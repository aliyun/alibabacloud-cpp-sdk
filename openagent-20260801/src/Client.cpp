#include <darabonba/Core.hpp>
#include <alibabacloud/OpenAgent20260801.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/Convert.hpp>
#include <darabonba/encode/Encoder.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::OpenApi::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::OpenAgent20260801::Models;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{

AlibabaCloud::OpenAgent20260801::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "OpenAgent";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("openagent", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
}


string Client::getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint) {
  if (!Darabonba::isNull(endpoint)) {
    return endpoint;
  }

  if (!Darabonba::isNull(endpointMap) && !Darabonba::isNull(endpointMap.at(regionId))) {
    return endpointMap.at(regionId);
  }

  return Utils::Utils::getEndpointRules(productId, regionId, endpointRule, network, suffix);
}

/**
 * @summary Cancels a run.
 *
 * @description Cancels a specified run and returns the run status after the cancellation.
 *
 * @param request CancelRunRequest
 * @param headers CancelRunHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelRunResponse
 */
CancelRunResponse Client::cancelRunWithOptions(const string &sessionId, const string &runId, const CancelRunRequest &request, const CancelRunHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasReason()) {
    body["reason"] = request.getReason();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXOpenAgentIdempotencyKey()) {
    realHeaders["X-OpenAgent-Idempotency-Key"] = Darabonba::Convert::stringVal(headers.getXOpenAgentIdempotencyKey());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CancelRun"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId) , "/runs/" , Darabonba::Encode::Encoder::percentEncode(runId) , "/cancel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelRunResponse>();
}

/**
 * @summary Cancels a run.
 *
 * @description Cancels a specified run and returns the run status after the cancellation.
 *
 * @param request CancelRunRequest
 * @return CancelRunResponse
 */
CancelRunResponse Client::cancelRun(const string &sessionId, const string &runId, const CancelRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CancelRunHeaders headers = CancelRunHeaders();
  return cancelRunWithOptions(sessionId, runId, request, headers, runtime);
}

/**
 * @summary Creates an attachment upload task for a session.
 *
 * @description Creates an upload task for a single attachment in a specified session and returns the OSS direct form-based upload URL and signature parameters. To send a file to a session in a single request, you must sequentially perform OSS direct form-based upload, call FinishAttachmentsUploadTask, and then call SendMessage.
 * ### Attachment upload limits
 * The default configurations for session attachment uploads are as follows (the actual limits enforced by the server prevail):
 * - **Supported image formats (lowercase file name extensions without a leading dot)**: `jpg`, `jpeg`, `png`, `bmp`, and `webp`.
 * - **Supported document and compressed archive formats (lowercase file name extensions without a leading dot)**:
 *   - Text documents: `md`, `markdown`, `pdf`, `doc`, `docx`, `dot`, `dotx`, `docm`, `dotm`, `rtf`, and `odt`.
 *   - Spreadsheets: `xls`, `xlsx`, `xlsm`, `csv`, and `tsv`.
 *   - Presentations: `ppt`, `pptx`, `potx`, `pptm`, `potm`, and `ppsm`.
 *   - Compressed archives: `zip`, `tar`, `gz`, `tgz`, `bz2`, and `xz`.
 * - **Maximum size of a single file**: `100 MB` (`104,857,600` bytes).
 * - **Maximum number of attachments per session message**: A single message can contain up to **5 images** and **3 documents or compressed archive files**.
 * ### Orchestration flow for session file upload and sending
 * To send a local file to a session and trigger processing, follow these four steps in order (perform Steps 1 to 3 for each file to be sent; if you want to send multiple files in a single message, you can include them all in the `attachments` array in Step 4 after all uploads are confirmed):
 * 1. **Create an upload task (`CreateAttachmentsUploadTask`)**: Pass the `sessionId`, the original file name `sourceName`, and the lowercase file extension without a leading dot `fileExtension` to obtain the `fileId`, `workspacePath`, `uploadUrl`, `formFields`, and `expiresAt`. If the file extension is not allowed, the API directly returns HTTP `400` (`InvalidParameter.FileExtensionNotAllowed`).
 * 2. **Upload the file directly to OSS (`HTTP POST uploadUrl`)**: Before `expiresAt` expires, send a `multipart/form-data` form upload request to `uploadUrl`. You must submit all signature key-value pairs in `formFields` as form fields exactly as they are, and place them before the binary file field `file`. This request is sent directly to OSS and does not carry Alibaba Cloud OpenAPI signature headers. A successful upload returns HTTP `200` or `204`. If the maximum size of a single file is exceeded, OSS returns HTTP `400`.
 * 3. **Confirm upload completion (`FinishAttachmentsUploadTask`)**: Pass the `sessionId`, `fileId`, and the `sourceName`, `fileExtension`, and `workspacePath` that are consistent with those in Step 1 to confirm that the file has been written to the session workspace. You cannot reference the attachment in a message before completing this step.
 * 4. **Send a message with attachments (`SendMessage`)**: Pass the `fileId`, `sourceName`, `fileExtension`, `workspacePath`, and message text `content` in the `attachments` list, and consume the execution progress and results through the SSE event stream. If the number of attachments in a single message exceeds the limit, HTTP `429` `QuotaExceeded.AttachmentCount` is returned.
 * ```python
 * from pathlib import Path
 * import requests
 * def send_file_to_session(openapi_client, session_id: str, local_file_path: str, prompt: str) -> None:
 *     path = Path(local_file_path)
 *     source_name = path.name                        # Example: "report.md"
 *     file_ext = path.suffix.lstrip(".").lower()     # Example: "md" (lowercase, without a leading dot)
 *     # 1. Create a session attachment upload task (POST /openapi/v1/agent/sessions/{sessionId}/attachments/upload-tasks)
 *     create_resp = openapi_client.create_attachments_upload_task(
 *         session_id=session_id,
 *         body={
 *             "sourceName": source_name,
 *             "fileExtension": file_ext,
 *         },
 *     )
 *     upload_task = create_resp["data"]
 *     file_id = upload_task["fileId"]
 *     workspace_path = upload_task["workspacePath"]
 *     # 2. Upload the file directly to OSS via multipart/form-data before expiresAt (no OpenAPI signature headers required)
 *     # Note: All fields in formFields must be submitted as-is and placed before the file field (the default data + files order in requests satisfies this)
 *     with path.open("rb") as file_obj:
 *         oss_resp = requests.post(
 *             upload_task["uploadUrl"],
 *             data=upload_task["formFields"],
 *             files={"file": (source_name, file_obj, "application/octet-stream")},
 *             timeout=60,
 *         )
 *     if oss_resp.status_code not in (200, 204):
 *         raise RuntimeError(f"OSS form upload failed: HTTP {oss_resp.status_code}, {oss_resp.text}")
 *     # 3. Confirm attachment upload completion and write to the session workspace (PUT /openapi/v1/agent/sessions/{sessionId}/attachments/upload-tasks/{fileId}/finish)
 *     openapi_client.finish_attachments_upload_task(
 *         session_id=session_id,
 *         file_id=file_id,
 *         body={
 *             "sourceName": source_name,
 *             "fileExtension": file_ext,
 *             "workspacePath": workspace_path,
 *         },
 *     )
 *     # 4. Send a message with attachments and consume the SSE event stream (POST /openapi/v1/agent/sessions/{sessionId}/messages)
 *     sse_events = openapi_client.send_message(
 *         session_id=session_id,
 *         body={
 *             "type": "MESSAGE",
 *             "content": prompt,
 *             "attachments": [
 *                 {
 *                     "fileId": file_id,
 *                     "sourceName": source_name,
 *                     "fileExtension": file_ext,
 *                     "workspacePath": workspace_path,
 *                 }
 *             ],
 *         },
 *     )
 *     for event in sse_events:
 *         if event["type"] in ("TEXT_MESSAGE_CONTENT", "TEXT_MESSAGE_CHUNK"):
 *             print(event.get("delta", ""), end="", flush=True)
 *         elif event["type"] == "RUN_ERROR":
 *             raise RuntimeError(f"Run error: {event.get(\\"code\\")} - {event.get(\\"message\\")}")
 *         elif event["type"] == "RUN_FINISHED":
 *             # outcome.type being "success" indicates completion; if it is "interrupt", continue replying according to the interrupt protocol
 *             break
 * ```
 *
 * @param request CreateAttachmentsUploadTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAttachmentsUploadTaskResponse
 */
CreateAttachmentsUploadTaskResponse Client::createAttachmentsUploadTaskWithOptions(const string &sessionId, const CreateAttachmentsUploadTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFileExtension()) {
    body["fileExtension"] = request.getFileExtension();
  }

  if (!!request.hasSourceName()) {
    body["sourceName"] = request.getSourceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAttachmentsUploadTask"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId) , "/attachments/upload-tasks")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAttachmentsUploadTaskResponse>();
}

/**
 * @summary Creates an attachment upload task for a session.
 *
 * @description Creates an upload task for a single attachment in a specified session and returns the OSS direct form-based upload URL and signature parameters. To send a file to a session in a single request, you must sequentially perform OSS direct form-based upload, call FinishAttachmentsUploadTask, and then call SendMessage.
 * ### Attachment upload limits
 * The default configurations for session attachment uploads are as follows (the actual limits enforced by the server prevail):
 * - **Supported image formats (lowercase file name extensions without a leading dot)**: `jpg`, `jpeg`, `png`, `bmp`, and `webp`.
 * - **Supported document and compressed archive formats (lowercase file name extensions without a leading dot)**:
 *   - Text documents: `md`, `markdown`, `pdf`, `doc`, `docx`, `dot`, `dotx`, `docm`, `dotm`, `rtf`, and `odt`.
 *   - Spreadsheets: `xls`, `xlsx`, `xlsm`, `csv`, and `tsv`.
 *   - Presentations: `ppt`, `pptx`, `potx`, `pptm`, `potm`, and `ppsm`.
 *   - Compressed archives: `zip`, `tar`, `gz`, `tgz`, `bz2`, and `xz`.
 * - **Maximum size of a single file**: `100 MB` (`104,857,600` bytes).
 * - **Maximum number of attachments per session message**: A single message can contain up to **5 images** and **3 documents or compressed archive files**.
 * ### Orchestration flow for session file upload and sending
 * To send a local file to a session and trigger processing, follow these four steps in order (perform Steps 1 to 3 for each file to be sent; if you want to send multiple files in a single message, you can include them all in the `attachments` array in Step 4 after all uploads are confirmed):
 * 1. **Create an upload task (`CreateAttachmentsUploadTask`)**: Pass the `sessionId`, the original file name `sourceName`, and the lowercase file extension without a leading dot `fileExtension` to obtain the `fileId`, `workspacePath`, `uploadUrl`, `formFields`, and `expiresAt`. If the file extension is not allowed, the API directly returns HTTP `400` (`InvalidParameter.FileExtensionNotAllowed`).
 * 2. **Upload the file directly to OSS (`HTTP POST uploadUrl`)**: Before `expiresAt` expires, send a `multipart/form-data` form upload request to `uploadUrl`. You must submit all signature key-value pairs in `formFields` as form fields exactly as they are, and place them before the binary file field `file`. This request is sent directly to OSS and does not carry Alibaba Cloud OpenAPI signature headers. A successful upload returns HTTP `200` or `204`. If the maximum size of a single file is exceeded, OSS returns HTTP `400`.
 * 3. **Confirm upload completion (`FinishAttachmentsUploadTask`)**: Pass the `sessionId`, `fileId`, and the `sourceName`, `fileExtension`, and `workspacePath` that are consistent with those in Step 1 to confirm that the file has been written to the session workspace. You cannot reference the attachment in a message before completing this step.
 * 4. **Send a message with attachments (`SendMessage`)**: Pass the `fileId`, `sourceName`, `fileExtension`, `workspacePath`, and message text `content` in the `attachments` list, and consume the execution progress and results through the SSE event stream. If the number of attachments in a single message exceeds the limit, HTTP `429` `QuotaExceeded.AttachmentCount` is returned.
 * ```python
 * from pathlib import Path
 * import requests
 * def send_file_to_session(openapi_client, session_id: str, local_file_path: str, prompt: str) -> None:
 *     path = Path(local_file_path)
 *     source_name = path.name                        # Example: "report.md"
 *     file_ext = path.suffix.lstrip(".").lower()     # Example: "md" (lowercase, without a leading dot)
 *     # 1. Create a session attachment upload task (POST /openapi/v1/agent/sessions/{sessionId}/attachments/upload-tasks)
 *     create_resp = openapi_client.create_attachments_upload_task(
 *         session_id=session_id,
 *         body={
 *             "sourceName": source_name,
 *             "fileExtension": file_ext,
 *         },
 *     )
 *     upload_task = create_resp["data"]
 *     file_id = upload_task["fileId"]
 *     workspace_path = upload_task["workspacePath"]
 *     # 2. Upload the file directly to OSS via multipart/form-data before expiresAt (no OpenAPI signature headers required)
 *     # Note: All fields in formFields must be submitted as-is and placed before the file field (the default data + files order in requests satisfies this)
 *     with path.open("rb") as file_obj:
 *         oss_resp = requests.post(
 *             upload_task["uploadUrl"],
 *             data=upload_task["formFields"],
 *             files={"file": (source_name, file_obj, "application/octet-stream")},
 *             timeout=60,
 *         )
 *     if oss_resp.status_code not in (200, 204):
 *         raise RuntimeError(f"OSS form upload failed: HTTP {oss_resp.status_code}, {oss_resp.text}")
 *     # 3. Confirm attachment upload completion and write to the session workspace (PUT /openapi/v1/agent/sessions/{sessionId}/attachments/upload-tasks/{fileId}/finish)
 *     openapi_client.finish_attachments_upload_task(
 *         session_id=session_id,
 *         file_id=file_id,
 *         body={
 *             "sourceName": source_name,
 *             "fileExtension": file_ext,
 *             "workspacePath": workspace_path,
 *         },
 *     )
 *     # 4. Send a message with attachments and consume the SSE event stream (POST /openapi/v1/agent/sessions/{sessionId}/messages)
 *     sse_events = openapi_client.send_message(
 *         session_id=session_id,
 *         body={
 *             "type": "MESSAGE",
 *             "content": prompt,
 *             "attachments": [
 *                 {
 *                     "fileId": file_id,
 *                     "sourceName": source_name,
 *                     "fileExtension": file_ext,
 *                     "workspacePath": workspace_path,
 *                 }
 *             ],
 *         },
 *     )
 *     for event in sse_events:
 *         if event["type"] in ("TEXT_MESSAGE_CONTENT", "TEXT_MESSAGE_CHUNK"):
 *             print(event.get("delta", ""), end="", flush=True)
 *         elif event["type"] == "RUN_ERROR":
 *             raise RuntimeError(f"Run error: {event.get(\\"code\\")} - {event.get(\\"message\\")}")
 *         elif event["type"] == "RUN_FINISHED":
 *             # outcome.type being "success" indicates completion; if it is "interrupt", continue replying according to the interrupt protocol
 *             break
 * ```
 *
 * @param request CreateAttachmentsUploadTaskRequest
 * @return CreateAttachmentsUploadTaskResponse
 */
CreateAttachmentsUploadTaskResponse Client::createAttachmentsUploadTask(const string &sessionId, const CreateAttachmentsUploadTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAttachmentsUploadTaskWithOptions(sessionId, request, headers, runtime);
}

/**
 * @summary Creates a session.
 *
 * @description Creates a session and returns the session information. Use the returned sessionId for subsequent operations such as sending messages, querying records, and updating the session.
 *
 * @param request CreateSessionRequest
 * @param headers CreateSessionHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSessionResponse
 */
CreateSessionResponse Client::createSessionWithOptions(const CreateSessionRequest &request, const CreateSessionHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasTitle()) {
    body["title"] = request.getTitle();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXOpenAgentIdempotencyKey()) {
    realHeaders["X-OpenAgent-Idempotency-Key"] = Darabonba::Convert::stringVal(headers.getXOpenAgentIdempotencyKey());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSession"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSessionResponse>();
}

/**
 * @summary Creates a session.
 *
 * @description Creates a session and returns the session information. Use the returned sessionId for subsequent operations such as sending messages, querying records, and updating the session.
 *
 * @param request CreateSessionRequest
 * @return CreateSessionResponse
 */
CreateSessionResponse Client::createSession(const CreateSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateSessionHeaders headers = CreateSessionHeaders();
  return createSessionWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a session.
 *
 * @description Deletes a specified session. Returns a 404 Session.NotFound error if the session does not exist or has been deleted.
 *
 * @param request DeleteSessionRequest
 * @param headers DeleteSessionHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSessionResponse
 */
DeleteSessionResponse Client::deleteSessionWithOptions(const string &sessionId, const DeleteSessionRequest &request, const DeleteSessionHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXOpenAgentIdempotencyKey()) {
    realHeaders["X-OpenAgent-Idempotency-Key"] = Darabonba::Convert::stringVal(headers.getXOpenAgentIdempotencyKey());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSession"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSessionResponse>();
}

/**
 * @summary Deletes a session.
 *
 * @description Deletes a specified session. Returns a 404 Session.NotFound error if the session does not exist or has been deleted.
 *
 * @param request DeleteSessionRequest
 * @return DeleteSessionResponse
 */
DeleteSessionResponse Client::deleteSession(const string &sessionId, const DeleteSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteSessionHeaders headers = DeleteSessionHeaders();
  return deleteSessionWithOptions(sessionId, request, headers, runtime);
}

/**
 * @summary Completes a session attachment upload task.
 *
 * @description Confirms that a single attachment for a specified session has been uploaded to Object Storage Service (OSS) and written to the session workspace. To send a file to a session, you must complete CreateAttachmentsUploadTask, OSS form-based direct upload, and SendMessage in sequence.
 * ### Attachment upload limits
 * The default configurations for session attachment uploads are as follows. The actual limits are subject to the effective server-side configuration.
 * - **Supported image formats (lowercase extensions without a leading dot)**: `jpg`, `jpeg`, `png`, `bmp`, and `webp`.
 * - **Supported document and compressed archive formats (lowercase extensions without a leading dot)**:
 *   - Text documents: `md`, `markdown`, `pdf`, `doc`, `docx`, `dot`, `dotx`, `docm`, `dotm`, `rtf`, and `odt`.
 *   - Spreadsheet data: `xls`, `xlsx`, `xlsm`, `csv`, and `tsv`.
 *   - Presentations: `ppt`, `pptx`, `potx`, `pptm`, `potm`, and `ppsm`.
 *   - Compressed archives: `zip`, `tar`, `gz`, `tgz`, `bz2`, and `xz`.
 * - **Maximum size of a single file**: `100 MB` (`104,857,600` bytes).
 * - **Maximum number of attachments per session message**: A single message can contain up to **5 images** and **3 documents or compressed archive files**.
 * ### Orchestration flow for session file upload and sending
 * To send a local file to a session and trigger processing, follow these four steps in order. Perform Steps 1 to 3 for each file to be sent. If you want to send multiple files in a single message, you can include all confirmed files in the `attachments` array in Step 4.
 * 1. **Create an upload task (`CreateAttachmentsUploadTask`)**: Pass the `sessionId`, the original file name `sourceName`, and the lowercase file extension without a leading dot `fileExtension` to obtain the `fileId`, `workspacePath`, `uploadUrl`, `formFields`, and `expiresAt`. If the file extension is not allowed, the API operation directly returns HTTP `400` (`InvalidParameter.FileExtensionNotAllowed`).
 * 2. **Upload the file directly to OSS (`HTTP POST uploadUrl`)**: Before `expiresAt` expires, send a `multipart/form-data` form upload request to `uploadUrl`. You must submit all signature key-value pairs in `formFields` as form fields exactly as they are, and place them before the binary file field `file`. This request is sent directly to OSS and does not carry Alibaba Cloud OpenAPI signature headers. A successful upload returns HTTP `200` or `204`. If the maximum size of a single file is exceeded, OSS returns HTTP `400`.
 * 3. **Confirm upload completion (`FinishAttachmentsUploadTask`)**: Pass the `sessionId`, `fileId`, and the `sourceName`, `fileExtension`, and `workspacePath` that are consistent with those in Step 1 to confirm that the file has been written to the session workspace. You cannot reference the attachment in a message before completing this step.
 * 4. **Send a message with attachments (`SendMessage`)**: Pass the `fileId`, `sourceName`, `fileExtension`, `workspacePath`, and message text `content` in the `attachments` list, and consume the execution progress and results through the Server-Sent Events (SSE) event stream. If the number of attachments in a single message exceeds the limit, HTTP `429` `QuotaExceeded.AttachmentCount` is returned.
 * ```python
 * from pathlib import Path
 * import requests
 * def send_file_to_session(openapi_client, session_id: str, local_file_path: str, prompt: str) -> None:
 *     path = Path(local_file_path)
 *     source_name = path.name                        # Example: "report.md"
 *     file_ext = path.suffix.lstrip(".").lower()     # Example: "md" (lowercase, without a leading dot)
 *     # 1. Create a session attachment upload task (POST /openapi/v1/agent/sessions/{sessionId}/attachments/upload-tasks)
 *     create_resp = openapi_client.create_attachments_upload_task(
 *         session_id=session_id,
 *         body={
 *             "sourceName": source_name,
 *             "fileExtension": file_ext,
 *         },
 *     )
 *     upload_task = create_resp["data"]
 *     file_id = upload_task["fileId"]
 *     workspace_path = upload_task["workspacePath"]
 *     # 2. Upload the file directly to OSS via multipart/form-data before expiresAt (no OpenAPI signature headers required)
 *     # Note: All fields in formFields must be submitted exactly as they are and placed before the file field (the default data + files order in requests meets this requirement)
 *     with path.open("rb") as file_obj:
 *         oss_resp = requests.post(
 *             upload_task["uploadUrl"],
 *             data=upload_task["formFields"],
 *             files={"file": (source_name, file_obj, "application/octet-stream")},
 *             timeout=60,
 *         )
 *     if oss_resp.status_code not in (200, 204):
 *         raise RuntimeError(f"OSS form upload failed: HTTP {oss_resp.status_code}, {oss_resp.text}")
 *     # 3. Confirm that the attachment upload is complete and written to the session workspace (PUT /openapi/v1/agent/sessions/{sessionId}/attachments/upload-tasks/{fileId}/finish)
 *     openapi_client.finish_attachments_upload_task(
 *         session_id=session_id,
 *         file_id=file_id,
 *         body={
 *             "sourceName": source_name,
 *             "fileExtension": file_ext,
 *             "workspacePath": workspace_path,
 *         },
 *     )
 *     # 4. Send a message with attachments and consume the SSE event stream (POST /openapi/v1/agent/sessions/{sessionId}/messages)
 *     sse_events = openapi_client.send_message(
 *         session_id=session_id,
 *         body={
 *             "type": "MESSAGE",
 *             "content": prompt,
 *             "attachments": [
 *                 {
 *                     "fileId": file_id,
 *                     "sourceName": source_name,
 *                     "fileExtension": file_ext,
 *                     "workspacePath": workspace_path,
 *                 }
 *             ],
 *         },
 *     )
 *     for event in sse_events:
 *         if event["type"] in ("TEXT_MESSAGE_CONTENT", "TEXT_MESSAGE_CHUNK"):
 *             print(event.get("delta", ""), end="", flush=True)
 *         elif event["type"] == "RUN_ERROR":
 *             raise RuntimeError(f"Execution error: {event.get(\\"code\\")} - {event.get(\\"message\\")}")
 *         elif event["type"] == "RUN_FINISHED":
 *             # If outcome.type is "success", the execution is complete. If it is "interrupt", continue replying according to the interrupt protocol.
 *             break
 * ```
 *
 * @param request FinishAttachmentsUploadTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return FinishAttachmentsUploadTaskResponse
 */
FinishAttachmentsUploadTaskResponse Client::finishAttachmentsUploadTaskWithOptions(const string &sessionId, const string &fileId, const FinishAttachmentsUploadTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFileExtension()) {
    body["fileExtension"] = request.getFileExtension();
  }

  if (!!request.hasSourceName()) {
    body["sourceName"] = request.getSourceName();
  }

  if (!!request.hasWorkspacePath()) {
    body["workspacePath"] = request.getWorkspacePath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FinishAttachmentsUploadTask"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId) , "/attachments/upload-tasks/" , Darabonba::Encode::Encoder::percentEncode(fileId) , "/finish")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FinishAttachmentsUploadTaskResponse>();
}

/**
 * @summary Completes a session attachment upload task.
 *
 * @description Confirms that a single attachment for a specified session has been uploaded to Object Storage Service (OSS) and written to the session workspace. To send a file to a session, you must complete CreateAttachmentsUploadTask, OSS form-based direct upload, and SendMessage in sequence.
 * ### Attachment upload limits
 * The default configurations for session attachment uploads are as follows. The actual limits are subject to the effective server-side configuration.
 * - **Supported image formats (lowercase extensions without a leading dot)**: `jpg`, `jpeg`, `png`, `bmp`, and `webp`.
 * - **Supported document and compressed archive formats (lowercase extensions without a leading dot)**:
 *   - Text documents: `md`, `markdown`, `pdf`, `doc`, `docx`, `dot`, `dotx`, `docm`, `dotm`, `rtf`, and `odt`.
 *   - Spreadsheet data: `xls`, `xlsx`, `xlsm`, `csv`, and `tsv`.
 *   - Presentations: `ppt`, `pptx`, `potx`, `pptm`, `potm`, and `ppsm`.
 *   - Compressed archives: `zip`, `tar`, `gz`, `tgz`, `bz2`, and `xz`.
 * - **Maximum size of a single file**: `100 MB` (`104,857,600` bytes).
 * - **Maximum number of attachments per session message**: A single message can contain up to **5 images** and **3 documents or compressed archive files**.
 * ### Orchestration flow for session file upload and sending
 * To send a local file to a session and trigger processing, follow these four steps in order. Perform Steps 1 to 3 for each file to be sent. If you want to send multiple files in a single message, you can include all confirmed files in the `attachments` array in Step 4.
 * 1. **Create an upload task (`CreateAttachmentsUploadTask`)**: Pass the `sessionId`, the original file name `sourceName`, and the lowercase file extension without a leading dot `fileExtension` to obtain the `fileId`, `workspacePath`, `uploadUrl`, `formFields`, and `expiresAt`. If the file extension is not allowed, the API operation directly returns HTTP `400` (`InvalidParameter.FileExtensionNotAllowed`).
 * 2. **Upload the file directly to OSS (`HTTP POST uploadUrl`)**: Before `expiresAt` expires, send a `multipart/form-data` form upload request to `uploadUrl`. You must submit all signature key-value pairs in `formFields` as form fields exactly as they are, and place them before the binary file field `file`. This request is sent directly to OSS and does not carry Alibaba Cloud OpenAPI signature headers. A successful upload returns HTTP `200` or `204`. If the maximum size of a single file is exceeded, OSS returns HTTP `400`.
 * 3. **Confirm upload completion (`FinishAttachmentsUploadTask`)**: Pass the `sessionId`, `fileId`, and the `sourceName`, `fileExtension`, and `workspacePath` that are consistent with those in Step 1 to confirm that the file has been written to the session workspace. You cannot reference the attachment in a message before completing this step.
 * 4. **Send a message with attachments (`SendMessage`)**: Pass the `fileId`, `sourceName`, `fileExtension`, `workspacePath`, and message text `content` in the `attachments` list, and consume the execution progress and results through the Server-Sent Events (SSE) event stream. If the number of attachments in a single message exceeds the limit, HTTP `429` `QuotaExceeded.AttachmentCount` is returned.
 * ```python
 * from pathlib import Path
 * import requests
 * def send_file_to_session(openapi_client, session_id: str, local_file_path: str, prompt: str) -> None:
 *     path = Path(local_file_path)
 *     source_name = path.name                        # Example: "report.md"
 *     file_ext = path.suffix.lstrip(".").lower()     # Example: "md" (lowercase, without a leading dot)
 *     # 1. Create a session attachment upload task (POST /openapi/v1/agent/sessions/{sessionId}/attachments/upload-tasks)
 *     create_resp = openapi_client.create_attachments_upload_task(
 *         session_id=session_id,
 *         body={
 *             "sourceName": source_name,
 *             "fileExtension": file_ext,
 *         },
 *     )
 *     upload_task = create_resp["data"]
 *     file_id = upload_task["fileId"]
 *     workspace_path = upload_task["workspacePath"]
 *     # 2. Upload the file directly to OSS via multipart/form-data before expiresAt (no OpenAPI signature headers required)
 *     # Note: All fields in formFields must be submitted exactly as they are and placed before the file field (the default data + files order in requests meets this requirement)
 *     with path.open("rb") as file_obj:
 *         oss_resp = requests.post(
 *             upload_task["uploadUrl"],
 *             data=upload_task["formFields"],
 *             files={"file": (source_name, file_obj, "application/octet-stream")},
 *             timeout=60,
 *         )
 *     if oss_resp.status_code not in (200, 204):
 *         raise RuntimeError(f"OSS form upload failed: HTTP {oss_resp.status_code}, {oss_resp.text}")
 *     # 3. Confirm that the attachment upload is complete and written to the session workspace (PUT /openapi/v1/agent/sessions/{sessionId}/attachments/upload-tasks/{fileId}/finish)
 *     openapi_client.finish_attachments_upload_task(
 *         session_id=session_id,
 *         file_id=file_id,
 *         body={
 *             "sourceName": source_name,
 *             "fileExtension": file_ext,
 *             "workspacePath": workspace_path,
 *         },
 *     )
 *     # 4. Send a message with attachments and consume the SSE event stream (POST /openapi/v1/agent/sessions/{sessionId}/messages)
 *     sse_events = openapi_client.send_message(
 *         session_id=session_id,
 *         body={
 *             "type": "MESSAGE",
 *             "content": prompt,
 *             "attachments": [
 *                 {
 *                     "fileId": file_id,
 *                     "sourceName": source_name,
 *                     "fileExtension": file_ext,
 *                     "workspacePath": workspace_path,
 *                 }
 *             ],
 *         },
 *     )
 *     for event in sse_events:
 *         if event["type"] in ("TEXT_MESSAGE_CONTENT", "TEXT_MESSAGE_CHUNK"):
 *             print(event.get("delta", ""), end="", flush=True)
 *         elif event["type"] == "RUN_ERROR":
 *             raise RuntimeError(f"Execution error: {event.get(\\"code\\")} - {event.get(\\"message\\")}")
 *         elif event["type"] == "RUN_FINISHED":
 *             # If outcome.type is "success", the execution is complete. If it is "interrupt", continue replying according to the interrupt protocol.
 *             break
 * ```
 *
 * @param request FinishAttachmentsUploadTaskRequest
 * @return FinishAttachmentsUploadTaskResponse
 */
FinishAttachmentsUploadTaskResponse Client::finishAttachmentsUploadTask(const string &sessionId, const string &fileId, const FinishAttachmentsUploadTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return finishAttachmentsUploadTaskWithOptions(sessionId, fileId, request, headers, runtime);
}

/**
 * @summary Retrieves the download link for a scheduled job artifact.
 *
 * @description Retrieves a temporary HTTPS download link for a specified scheduled job artifact. You can first query scheduled jobs and their artifact information by calling ListAuthorizedJobSchedules and ListJobScheduleArtifacts, and then call this operation to obtain the temporary download link. The link is valid until the time specified by expiresAt.
 *
 * @param request GetJobWorkspaceFileUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobWorkspaceFileUrlResponse
 */
GetJobWorkspaceFileUrlResponse Client::getJobWorkspaceFileUrlWithOptions(const string &jobScheduleId, const string &jobExecutionId, const GetJobWorkspaceFileUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPath()) {
    query["path"] = request.getPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJobWorkspaceFileUrl"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/job-schedules/" , Darabonba::Encode::Encoder::percentEncode(jobScheduleId) , "/executions/" , Darabonba::Encode::Encoder::percentEncode(jobExecutionId) , "/workspace/files/download-url")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobWorkspaceFileUrlResponse>();
}

/**
 * @summary Retrieves the download link for a scheduled job artifact.
 *
 * @description Retrieves a temporary HTTPS download link for a specified scheduled job artifact. You can first query scheduled jobs and their artifact information by calling ListAuthorizedJobSchedules and ListJobScheduleArtifacts, and then call this operation to obtain the temporary download link. The link is valid until the time specified by expiresAt.
 *
 * @param request GetJobWorkspaceFileUrlRequest
 * @return GetJobWorkspaceFileUrlResponse
 */
GetJobWorkspaceFileUrlResponse Client::getJobWorkspaceFileUrl(const string &jobScheduleId, const string &jobExecutionId, const GetJobWorkspaceFileUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getJobWorkspaceFileUrlWithOptions(jobScheduleId, jobExecutionId, request, headers, runtime);
}

/**
 * @summary Queries the read-only mode.
 *
 * @description Queries the read-only mode switch for the current account. The switch is enabled by default if not configured.
 *
 * @param request GetReadonlyModeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetReadonlyModeResponse
 */
GetReadonlyModeResponse Client::getReadonlyModeWithOptions(const GetReadonlyModeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetReadonlyMode"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/user/configs/readonly")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetReadonlyModeResponse>();
}

/**
 * @summary Queries the read-only mode.
 *
 * @description Queries the read-only mode switch for the current account. The switch is enabled by default if not configured.
 *
 * @param request GetReadonlyModeRequest
 * @return GetReadonlyModeResponse
 */
GetReadonlyModeResponse Client::getReadonlyMode(const GetReadonlyModeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getReadonlyModeWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a run.
 *
 * @description Queries the status and interrupt information of a specified run.
 *
 * @param request GetRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRunResponse
 */
GetRunResponse Client::getRunWithOptions(const string &sessionId, const string &runId, const GetRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRun"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId) , "/runs/" , Darabonba::Encode::Encoder::percentEncode(runId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRunResponse>();
}

/**
 * @summary Queries a run.
 *
 * @description Queries the status and interrupt information of a specified run.
 *
 * @param request GetRunRequest
 * @return GetRunResponse
 */
GetRunResponse Client::getRun(const string &sessionId, const string &runId, const GetRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRunWithOptions(sessionId, runId, request, headers, runtime);
}

/**
 * @summary Queries a session.
 *
 * @description Queries the title, status, pinning information, and the ID and status of the most recent run of a specified session.
 *
 * @param request GetSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSessionResponse
 */
GetSessionResponse Client::getSessionWithOptions(const string &sessionId, const GetSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSession"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSessionResponse>();
}

/**
 * @summary Queries a session.
 *
 * @description Queries the title, status, pinning information, and the ID and status of the most recent run of a specified session.
 *
 * @param request GetSessionRequest
 * @return GetSessionResponse
 */
GetSessionResponse Client::getSession(const string &sessionId, const GetSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSessionWithOptions(sessionId, request, headers, runtime);
}

/**
 * @summary Retrieves the download link for a session workspace file.
 *
 * @description Retrieves a temporary HTTPS download link for a specified session workspace file. The path is obtained from the file paths returned by ListWorkspaceFiles, and the link is valid until the time specified by expiresAt.
 *
 * @param request GetWorkspaceFileUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceFileUrlResponse
 */
GetWorkspaceFileUrlResponse Client::getWorkspaceFileUrlWithOptions(const string &sessionId, const GetWorkspaceFileUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPath()) {
    query["path"] = request.getPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspaceFileUrl"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId) , "/workspace/files/download-url")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceFileUrlResponse>();
}

/**
 * @summary Retrieves the download link for a session workspace file.
 *
 * @description Retrieves a temporary HTTPS download link for a specified session workspace file. The path is obtained from the file paths returned by ListWorkspaceFiles, and the link is valid until the time specified by expiresAt.
 *
 * @param request GetWorkspaceFileUrlRequest
 * @return GetWorkspaceFileUrlResponse
 */
GetWorkspaceFileUrlResponse Client::getWorkspaceFileUrl(const string &sessionId, const GetWorkspaceFileUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getWorkspaceFileUrlWithOptions(sessionId, request, headers, runtime);
}

/**
 * @summary Lists session artifacts.
 *
 * @description Performs a paging query on the list of artifact files generated in regular sessions associated with the current identity. Supports filtering by file type and file name substring. Results are sorted in descending order by file modification time. After obtaining the sessionId and path of a returned entry, you can call GetWorkspaceFileUrl to obtain a temporary download URL.
 *
 * @param request ListArtifactsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListArtifactsResponse
 */
ListArtifactsResponse Client::listArtifactsWithOptions(const ListArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileTypes()) {
    query["fileTypes"] = request.getFileTypes();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListArtifacts"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/artifacts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListArtifactsResponse>();
}

/**
 * @summary Lists session artifacts.
 *
 * @description Performs a paging query on the list of artifact files generated in regular sessions associated with the current identity. Supports filtering by file type and file name substring. Results are sorted in descending order by file modification time. After obtaining the sessionId and path of a returned entry, you can call GetWorkspaceFileUrl to obtain a temporary download URL.
 *
 * @param request ListArtifactsRequest
 * @return ListArtifactsResponse
 */
ListArtifactsResponse Client::listArtifacts(const ListArtifactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listArtifactsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the scheduled tasks with artifact permissions.
 *
 * @description Performs a paging query of the scheduled nodes for which the current identity has the artifact viewing permission (openagent:ListJobScheduleArtifacts) and that contain at least one valid artifact record. The list includes both enabled and disabled nodes. After you obtain the jobScheduleId, you can invoke ListJobScheduleArtifacts to query the artifact files of the scheduled node.
 *
 * @param request ListAuthorizedJobSchedulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAuthorizedJobSchedulesResponse
 */
ListAuthorizedJobSchedulesResponse Client::listAuthorizedJobSchedulesWithOptions(const ListAuthorizedJobSchedulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAuthorizedJobSchedules"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/authorized-job-schedules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAuthorizedJobSchedulesResponse>();
}

/**
 * @summary Lists the scheduled tasks with artifact permissions.
 *
 * @description Performs a paging query of the scheduled nodes for which the current identity has the artifact viewing permission (openagent:ListJobScheduleArtifacts) and that contain at least one valid artifact record. The list includes both enabled and disabled nodes. After you obtain the jobScheduleId, you can invoke ListJobScheduleArtifacts to query the artifact files of the scheduled node.
 *
 * @param request ListAuthorizedJobSchedulesRequest
 * @return ListAuthorizedJobSchedulesResponse
 */
ListAuthorizedJobSchedulesResponse Client::listAuthorizedJobSchedules(const ListAuthorizedJobSchedulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAuthorizedJobSchedulesWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the artifacts of a scheduled task.
 *
 * @description Performs a paging query for the list of artifact files generated across all executions of the specified scheduled task. Supports filtering by file category and literal substring of the file name. The results are sorted in descending order by file modification time. You can call ListAuthorizedJobSchedules to obtain a jobScheduleId with artifact viewing permissions, and then pass it to this operation to query the artifact details under the task.
 *
 * @param request ListJobScheduleArtifactsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobScheduleArtifactsResponse
 */
ListJobScheduleArtifactsResponse Client::listJobScheduleArtifactsWithOptions(const string &jobScheduleId, const ListJobScheduleArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileTypes()) {
    query["fileTypes"] = request.getFileTypes();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListJobScheduleArtifacts"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/job-schedules/" , Darabonba::Encode::Encoder::percentEncode(jobScheduleId) , "/artifacts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobScheduleArtifactsResponse>();
}

/**
 * @summary Lists the artifacts of a scheduled task.
 *
 * @description Performs a paging query for the list of artifact files generated across all executions of the specified scheduled task. Supports filtering by file category and literal substring of the file name. The results are sorted in descending order by file modification time. You can call ListAuthorizedJobSchedules to obtain a jobScheduleId with artifact viewing permissions, and then pass it to this operation to query the artifact details under the task.
 *
 * @param request ListJobScheduleArtifactsRequest
 * @return ListJobScheduleArtifactsResponse
 */
ListJobScheduleArtifactsResponse Client::listJobScheduleArtifacts(const string &jobScheduleId, const ListJobScheduleArtifactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listJobScheduleArtifactsWithOptions(jobScheduleId, request, headers, runtime);
}

/**
 * @summary Lists messages.
 *
 * @description Performs a paged query on the message timeline of a specified session. Use the returned nextToken for paging to retrieve the next page.
 *
 * @param request ListMessagesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMessagesResponse
 */
ListMessagesResponse Client::listMessagesWithOptions(const string &sessionId, const ListMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRunId()) {
    query["runId"] = request.getRunId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMessages"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId) , "/messages")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMessagesResponse>();
}

/**
 * @summary Lists messages.
 *
 * @description Performs a paged query on the message timeline of a specified session. Use the returned nextToken for paging to retrieve the next page.
 *
 * @param request ListMessagesRequest
 * @return ListMessagesResponse
 */
ListMessagesResponse Client::listMessages(const string &sessionId, const ListMessagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMessagesWithOptions(sessionId, request, headers, runtime);
}

/**
 * @summary Lists the sessions.
 *
 * @description Performs a paged query for the list of sessions accessible to the identity used to invoke the API. Use the returned nextToken to retrieve the next page.
 *
 * @param request ListSessionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSessionsResponse
 */
ListSessionsResponse Client::listSessionsWithOptions(const ListSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSessions"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSessionsResponse>();
}

/**
 * @summary Lists the sessions.
 *
 * @description Performs a paged query for the list of sessions accessible to the identity used to invoke the API. Use the returned nextToken to retrieve the next page.
 *
 * @param request ListSessionsRequest
 * @return ListSessionsResponse
 */
ListSessionsResponse Client::listSessions(const ListSessionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSessionsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists files in a session workspace.
 *
 * @description Lists files in a specified session workspace by using a paged query. Supports paging and filtering by path prefix or file type. After obtaining the file path, you can invoke GetWorkspaceFileUrl to obtain a temporary download URL.
 *
 * @param request ListWorkspaceFilesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceFilesResponse
 */
ListWorkspaceFilesResponse Client::listWorkspaceFilesWithOptions(const string &sessionId, const ListWorkspaceFilesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPrefix()) {
    query["prefix"] = request.getPrefix();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaceFiles"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId) , "/workspace/files")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceFilesResponse>();
}

/**
 * @summary Lists files in a session workspace.
 *
 * @description Lists files in a specified session workspace by using a paged query. Supports paging and filtering by path prefix or file type. After obtaining the file path, you can invoke GetWorkspaceFileUrl to obtain a temporary download URL.
 *
 * @param request ListWorkspaceFilesRequest
 * @return ListWorkspaceFilesResponse
 */
ListWorkspaceFilesResponse Client::listWorkspaceFiles(const string &sessionId, const ListWorkspaceFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspaceFilesWithOptions(sessionId, request, headers, runtime);
}

/**
 * @summary Sends a message.
 *
 * @description Sends a message to a specified session, submits interrupt handling results, or reconnects to a specified run. Returns the run progress and results through a Server-Sent Events (SSE) stream.
 *
 * @param request SendMessageRequest
 * @param headers SendMessageHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendMessageResponse
 */
FutureGenerator<SendMessageResponse> Client::sendMessageWithSSE(const string &sessionId, const SendMessageRequest &request, const SendMessageHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttachments()) {
    body["attachments"] = request.getAttachments();
  }

  if (!!request.hasCommands()) {
    body["commands"] = request.getCommands();
  }

  if (!!request.hasContent()) {
    body["content"] = request.getContent();
  }

  if (!!request.hasModelId()) {
    body["modelId"] = request.getModelId();
  }

  if (!!request.hasResume()) {
    body["resume"] = request.getResume();
  }

  if (!!request.hasRunId()) {
    body["runId"] = request.getRunId();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXOpenAgentIdempotencyKey()) {
    realHeaders["X-OpenAgent-Idempotency-Key"] = Darabonba::Convert::stringVal(headers.getXOpenAgentIdempotencyKey());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SendMessage"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId) , "/messages")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      string data = resp.getEvent().getData();
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<SendMessageResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Sends a message.
 *
 * @description Sends a message to a specified session, submits interrupt handling results, or reconnects to a specified run. Returns the run progress and results through a Server-Sent Events (SSE) stream.
 *
 * @param request SendMessageRequest
 * @param headers SendMessageHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendMessageResponse
 */
SendMessageResponse Client::sendMessageWithOptions(const string &sessionId, const SendMessageRequest &request, const SendMessageHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttachments()) {
    body["attachments"] = request.getAttachments();
  }

  if (!!request.hasCommands()) {
    body["commands"] = request.getCommands();
  }

  if (!!request.hasContent()) {
    body["content"] = request.getContent();
  }

  if (!!request.hasModelId()) {
    body["modelId"] = request.getModelId();
  }

  if (!!request.hasResume()) {
    body["resume"] = request.getResume();
  }

  if (!!request.hasRunId()) {
    body["runId"] = request.getRunId();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXOpenAgentIdempotencyKey()) {
    realHeaders["X-OpenAgent-Idempotency-Key"] = Darabonba::Convert::stringVal(headers.getXOpenAgentIdempotencyKey());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SendMessage"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId) , "/messages")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendMessageResponse>();
}

/**
 * @summary Sends a message.
 *
 * @description Sends a message to a specified session, submits interrupt handling results, or reconnects to a specified run. Returns the run progress and results through a Server-Sent Events (SSE) stream.
 *
 * @param request SendMessageRequest
 * @return SendMessageResponse
 */
SendMessageResponse Client::sendMessage(const string &sessionId, const SendMessageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  SendMessageHeaders headers = SendMessageHeaders();
  return sendMessageWithOptions(sessionId, request, headers, runtime);
}

/**
 * @summary Updates the read-only mode.
 *
 * @description Enables or disables read-only mode for the current account.
 *
 * @param request UpdateReadonlyModeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateReadonlyModeResponse
 */
UpdateReadonlyModeResponse Client::updateReadonlyModeWithOptions(const UpdateReadonlyModeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasValue()) {
    body["value"] = request.getValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateReadonlyMode"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/user/configs/readonly")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateReadonlyModeResponse>();
}

/**
 * @summary Updates the read-only mode.
 *
 * @description Enables or disables read-only mode for the current account.
 *
 * @param request UpdateReadonlyModeRequest
 * @return UpdateReadonlyModeResponse
 */
UpdateReadonlyModeResponse Client::updateReadonlyMode(const UpdateReadonlyModeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateReadonlyModeWithOptions(request, headers, runtime);
}

/**
 * @summary Updates a session.
 *
 * @description Updates the title or pinned status of a specified session. Specify at least one of the title and pinned fields. Fields that are not passed remain unchanged.
 *
 * @param request UpdateSessionRequest
 * @param headers UpdateSessionHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSessionResponse
 */
UpdateSessionResponse Client::updateSessionWithOptions(const string &sessionId, const UpdateSessionRequest &request, const UpdateSessionHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPinned()) {
    body["pinned"] = request.getPinned();
  }

  if (!!request.hasTitle()) {
    body["title"] = request.getTitle();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXOpenAgentIdempotencyKey()) {
    realHeaders["X-OpenAgent-Idempotency-Key"] = Darabonba::Convert::stringVal(headers.getXOpenAgentIdempotencyKey());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateSession"},
    {"version" , "2026-08-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/openapi/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSessionResponse>();
}

/**
 * @summary Updates a session.
 *
 * @description Updates the title or pinned status of a specified session. Specify at least one of the title and pinned fields. Fields that are not passed remain unchanged.
 *
 * @param request UpdateSessionRequest
 * @return UpdateSessionResponse
 */
UpdateSessionResponse Client::updateSession(const string &sessionId, const UpdateSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateSessionHeaders headers = UpdateSessionHeaders();
  return updateSessionWithOptions(sessionId, request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
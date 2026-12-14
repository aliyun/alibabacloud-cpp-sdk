// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_OPENAGENT20260801_HPP_
#define ALIBABACLOUD_OPENAGENT20260801_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/OpenAgent20260801Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/OpenAgent20260801.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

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
      Models::CancelRunResponse cancelRunWithOptions(const string &sessionId, const string &runId, const Models::CancelRunRequest &request, const Models::CancelRunHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a run.
       *
       * @description Cancels a specified run and returns the run status after the cancellation.
       *
       * @param request CancelRunRequest
       * @return CancelRunResponse
       */
      Models::CancelRunResponse cancelRun(const string &sessionId, const string &runId, const Models::CancelRunRequest &request);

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
      Models::CreateAttachmentsUploadTaskResponse createAttachmentsUploadTaskWithOptions(const string &sessionId, const Models::CreateAttachmentsUploadTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateAttachmentsUploadTaskResponse createAttachmentsUploadTask(const string &sessionId, const Models::CreateAttachmentsUploadTaskRequest &request);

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
      Models::CreateSessionResponse createSessionWithOptions(const Models::CreateSessionRequest &request, const Models::CreateSessionHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a session.
       *
       * @description Creates a session and returns the session information. Use the returned sessionId for subsequent operations such as sending messages, querying records, and updating the session.
       *
       * @param request CreateSessionRequest
       * @return CreateSessionResponse
       */
      Models::CreateSessionResponse createSession(const Models::CreateSessionRequest &request);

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
      Models::DeleteSessionResponse deleteSessionWithOptions(const string &sessionId, const Models::DeleteSessionRequest &request, const Models::DeleteSessionHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a session.
       *
       * @description Deletes a specified session. Returns a 404 Session.NotFound error if the session does not exist or has been deleted.
       *
       * @param request DeleteSessionRequest
       * @return DeleteSessionResponse
       */
      Models::DeleteSessionResponse deleteSession(const string &sessionId, const Models::DeleteSessionRequest &request);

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
      Models::FinishAttachmentsUploadTaskResponse finishAttachmentsUploadTaskWithOptions(const string &sessionId, const string &fileId, const Models::FinishAttachmentsUploadTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::FinishAttachmentsUploadTaskResponse finishAttachmentsUploadTask(const string &sessionId, const string &fileId, const Models::FinishAttachmentsUploadTaskRequest &request);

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
      Models::GetJobWorkspaceFileUrlResponse getJobWorkspaceFileUrlWithOptions(const string &jobScheduleId, const string &jobExecutionId, const Models::GetJobWorkspaceFileUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download link for a scheduled job artifact.
       *
       * @description Retrieves a temporary HTTPS download link for a specified scheduled job artifact. You can first query scheduled jobs and their artifact information by calling ListAuthorizedJobSchedules and ListJobScheduleArtifacts, and then call this operation to obtain the temporary download link. The link is valid until the time specified by expiresAt.
       *
       * @param request GetJobWorkspaceFileUrlRequest
       * @return GetJobWorkspaceFileUrlResponse
       */
      Models::GetJobWorkspaceFileUrlResponse getJobWorkspaceFileUrl(const string &jobScheduleId, const string &jobExecutionId, const Models::GetJobWorkspaceFileUrlRequest &request);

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
      Models::GetReadonlyModeResponse getReadonlyModeWithOptions(const Models::GetReadonlyModeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the read-only mode.
       *
       * @description Queries the read-only mode switch for the current account. The switch is enabled by default if not configured.
       *
       * @param request GetReadonlyModeRequest
       * @return GetReadonlyModeResponse
       */
      Models::GetReadonlyModeResponse getReadonlyMode(const Models::GetReadonlyModeRequest &request);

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
      Models::GetRunResponse getRunWithOptions(const string &sessionId, const string &runId, const Models::GetRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a run.
       *
       * @description Queries the status and interrupt information of a specified run.
       *
       * @param request GetRunRequest
       * @return GetRunResponse
       */
      Models::GetRunResponse getRun(const string &sessionId, const string &runId, const Models::GetRunRequest &request);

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
      Models::GetSessionResponse getSessionWithOptions(const string &sessionId, const Models::GetSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a session.
       *
       * @description Queries the title, status, pinning information, and the ID and status of the most recent run of a specified session.
       *
       * @param request GetSessionRequest
       * @return GetSessionResponse
       */
      Models::GetSessionResponse getSession(const string &sessionId, const Models::GetSessionRequest &request);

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
      Models::GetWorkspaceFileUrlResponse getWorkspaceFileUrlWithOptions(const string &sessionId, const Models::GetWorkspaceFileUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download link for a session workspace file.
       *
       * @description Retrieves a temporary HTTPS download link for a specified session workspace file. The path is obtained from the file paths returned by ListWorkspaceFiles, and the link is valid until the time specified by expiresAt.
       *
       * @param request GetWorkspaceFileUrlRequest
       * @return GetWorkspaceFileUrlResponse
       */
      Models::GetWorkspaceFileUrlResponse getWorkspaceFileUrl(const string &sessionId, const Models::GetWorkspaceFileUrlRequest &request);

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
      Models::ListArtifactsResponse listArtifactsWithOptions(const Models::ListArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists session artifacts.
       *
       * @description Performs a paging query on the list of artifact files generated in regular sessions associated with the current identity. Supports filtering by file type and file name substring. Results are sorted in descending order by file modification time. After obtaining the sessionId and path of a returned entry, you can call GetWorkspaceFileUrl to obtain a temporary download URL.
       *
       * @param request ListArtifactsRequest
       * @return ListArtifactsResponse
       */
      Models::ListArtifactsResponse listArtifacts(const Models::ListArtifactsRequest &request);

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
      Models::ListAuthorizedJobSchedulesResponse listAuthorizedJobSchedulesWithOptions(const Models::ListAuthorizedJobSchedulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the scheduled tasks with artifact permissions.
       *
       * @description Performs a paging query of the scheduled nodes for which the current identity has the artifact viewing permission (openagent:ListJobScheduleArtifacts) and that contain at least one valid artifact record. The list includes both enabled and disabled nodes. After you obtain the jobScheduleId, you can invoke ListJobScheduleArtifacts to query the artifact files of the scheduled node.
       *
       * @param request ListAuthorizedJobSchedulesRequest
       * @return ListAuthorizedJobSchedulesResponse
       */
      Models::ListAuthorizedJobSchedulesResponse listAuthorizedJobSchedules(const Models::ListAuthorizedJobSchedulesRequest &request);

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
      Models::ListJobScheduleArtifactsResponse listJobScheduleArtifactsWithOptions(const string &jobScheduleId, const Models::ListJobScheduleArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the artifacts of a scheduled task.
       *
       * @description Performs a paging query for the list of artifact files generated across all executions of the specified scheduled task. Supports filtering by file category and literal substring of the file name. The results are sorted in descending order by file modification time. You can call ListAuthorizedJobSchedules to obtain a jobScheduleId with artifact viewing permissions, and then pass it to this operation to query the artifact details under the task.
       *
       * @param request ListJobScheduleArtifactsRequest
       * @return ListJobScheduleArtifactsResponse
       */
      Models::ListJobScheduleArtifactsResponse listJobScheduleArtifacts(const string &jobScheduleId, const Models::ListJobScheduleArtifactsRequest &request);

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
      Models::ListMessagesResponse listMessagesWithOptions(const string &sessionId, const Models::ListMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists messages.
       *
       * @description Performs a paged query on the message timeline of a specified session. Use the returned nextToken for paging to retrieve the next page.
       *
       * @param request ListMessagesRequest
       * @return ListMessagesResponse
       */
      Models::ListMessagesResponse listMessages(const string &sessionId, const Models::ListMessagesRequest &request);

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
      Models::ListSessionsResponse listSessionsWithOptions(const Models::ListSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the sessions.
       *
       * @description Performs a paged query for the list of sessions accessible to the identity used to invoke the API. Use the returned nextToken to retrieve the next page.
       *
       * @param request ListSessionsRequest
       * @return ListSessionsResponse
       */
      Models::ListSessionsResponse listSessions(const Models::ListSessionsRequest &request);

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
      Models::ListWorkspaceFilesResponse listWorkspaceFilesWithOptions(const string &sessionId, const Models::ListWorkspaceFilesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists files in a session workspace.
       *
       * @description Lists files in a specified session workspace by using a paged query. Supports paging and filtering by path prefix or file type. After obtaining the file path, you can invoke GetWorkspaceFileUrl to obtain a temporary download URL.
       *
       * @param request ListWorkspaceFilesRequest
       * @return ListWorkspaceFilesResponse
       */
      Models::ListWorkspaceFilesResponse listWorkspaceFiles(const string &sessionId, const Models::ListWorkspaceFilesRequest &request);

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
      FutureGenerator<Models::SendMessageResponse> sendMessageWithSSE(const string &sessionId, const Models::SendMessageRequest &request, const Models::SendMessageHeaders &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::SendMessageResponse sendMessageWithOptions(const string &sessionId, const Models::SendMessageRequest &request, const Models::SendMessageHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a message.
       *
       * @description Sends a message to a specified session, submits interrupt handling results, or reconnects to a specified run. Returns the run progress and results through a Server-Sent Events (SSE) stream.
       *
       * @param request SendMessageRequest
       * @return SendMessageResponse
       */
      Models::SendMessageResponse sendMessage(const string &sessionId, const Models::SendMessageRequest &request);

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
      Models::UpdateReadonlyModeResponse updateReadonlyModeWithOptions(const Models::UpdateReadonlyModeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the read-only mode.
       *
       * @description Enables or disables read-only mode for the current account.
       *
       * @param request UpdateReadonlyModeRequest
       * @return UpdateReadonlyModeResponse
       */
      Models::UpdateReadonlyModeResponse updateReadonlyMode(const Models::UpdateReadonlyModeRequest &request);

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
      Models::UpdateSessionResponse updateSessionWithOptions(const string &sessionId, const Models::UpdateSessionRequest &request, const Models::UpdateSessionHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a session.
       *
       * @description Updates the title or pinned status of a specified session. Specify at least one of the title and pinned fields. Fields that are not passed remain unchanged.
       *
       * @param request UpdateSessionRequest
       * @return UpdateSessionResponse
       */
      Models::UpdateSessionResponse updateSession(const string &sessionId, const Models::UpdateSessionRequest &request);
  };
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
#endif

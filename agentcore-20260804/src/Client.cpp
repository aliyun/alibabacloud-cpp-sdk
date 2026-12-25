#include <darabonba/Core.hpp>
#include <alibabacloud/AgentCore20260804.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/encode/Encoder.hpp>
#include <darabonba/Convert.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::AgentCore20260804::Models;
namespace AlibabaCloud
{
namespace AgentCore20260804
{

AlibabaCloud::AgentCore20260804::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "AgentCore";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("agentcore", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Extracts memories from text or messages, or directly writes organized memories. When the extract parameter is omitted or set to true, either the text parameter or non-empty messages must be provided. When the extract parameter is set to false, the memories parameter is used. When the sync parameter is omitted or set to true, the operation waits for processing to complete and returns memory references. An empty array is returned if no new memories are generated. When the sync parameter is set to false, a task ID is returned, and you can use GetMemoryTask to query the result. Direct writes do not create extraction tasks.
 *
 * @description Writes messages or text to a memory store to fetch long-term memory to retrieve and use later.
 * - If `sync` is omitted or set to `true`: waits for the extraction to complete and returns `memories`. Returns an empty array if no memories are extracted.
 * - If `sync` is set to `false`: returns a `taskId`. You can use [GetMemoryTask](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMemoryTask) to query the extraction progress and results.
 *
 * @param tmpReq AddMemoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddMemoriesResponse
 */
AddMemoriesResponse Client::addMemoriesWithOptions(const string &workspaceId, const string &memoryStoreName, const AddMemoriesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AddMemoriesShrinkRequest request = AddMemoriesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddMemories"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memories")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddMemoriesResponse>();
}

/**
 * @summary Extracts memories from text or messages, or directly writes organized memories. When the extract parameter is omitted or set to true, either the text parameter or non-empty messages must be provided. When the extract parameter is set to false, the memories parameter is used. When the sync parameter is omitted or set to true, the operation waits for processing to complete and returns memory references. An empty array is returned if no new memories are generated. When the sync parameter is set to false, a task ID is returned, and you can use GetMemoryTask to query the result. Direct writes do not create extraction tasks.
 *
 * @description Writes messages or text to a memory store to fetch long-term memory to retrieve and use later.
 * - If `sync` is omitted or set to `true`: waits for the extraction to complete and returns `memories`. Returns an empty array if no memories are extracted.
 * - If `sync` is set to `false`: returns a `taskId`. You can use [GetMemoryTask](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMemoryTask) to query the extraction progress and results.
 *
 * @param request AddMemoriesRequest
 * @return AddMemoriesResponse
 */
AddMemoriesResponse Client::addMemories(const string &workspaceId, const string &memoryStoreName, const AddMemoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addMemoriesWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Deletes multiple agent files or directories.
 *
 * @description Synchronously returns item-by-item results for up to eight files. Returns a 202 status code and a task ID when directories or more than eight items are included. A directory includes all its descendants.
 *
 * @param tmpReq BatchDeleteAgentFilesRequest
 * @param headers BatchDeleteAgentFilesHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchDeleteAgentFilesResponse
 */
BatchDeleteAgentFilesResponse Client::batchDeleteAgentFilesWithOptions(const string &workspaceId, const string &agentId, const BatchDeleteAgentFilesRequest &tmpReq, const BatchDeleteAgentFilesHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BatchDeleteAgentFilesShrinkRequest request = BatchDeleteAgentFilesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasIdempotencyKey()) {
    realHeaders["Idempotency-Key"] = Darabonba::Convert::stringVal(headers.getIdempotencyKey());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchDeleteAgentFiles"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/actions/batch-delete")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchDeleteAgentFilesResponse>();
}

/**
 * @summary Deletes multiple agent files or directories.
 *
 * @description Synchronously returns item-by-item results for up to eight files. Returns a 202 status code and a task ID when directories or more than eight items are included. A directory includes all its descendants.
 *
 * @param request BatchDeleteAgentFilesRequest
 * @return BatchDeleteAgentFilesResponse
 */
BatchDeleteAgentFilesResponse Client::batchDeleteAgentFiles(const string &workspaceId, const string &agentId, const BatchDeleteAgentFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  BatchDeleteAgentFilesHeaders headers = BatchDeleteAgentFilesHeaders();
  return batchDeleteAgentFilesWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Deletes models from a specified workspace in batches. If any model is in use, the entire batch request fails.
 *
 * @description Deletes models from a specified workspace in batches. If any model is in use, the entire batch request fails.
 *
 * @param tmpReq BatchDeleteModelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchDeleteModelsResponse
 */
BatchDeleteModelsResponse Client::batchDeleteModelsWithOptions(const string &workspaceId, const BatchDeleteModelsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BatchDeleteModelsShrinkRequest request = BatchDeleteModelsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchDeleteModels"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/models/actions/batch-delete")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchDeleteModelsResponse>();
}

/**
 * @summary Deletes models from a specified workspace in batches. If any model is in use, the entire batch request fails.
 *
 * @description Deletes models from a specified workspace in batches. If any model is in use, the entire batch request fails.
 *
 * @param request BatchDeleteModelsRequest
 * @return BatchDeleteModelsResponse
 */
BatchDeleteModelsResponse Client::batchDeleteModels(const string &workspaceId, const BatchDeleteModelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchDeleteModelsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Uploads multiple skill ZIP packages through OSS and returns the processing result for each skill.
 *
 * @description Imports multiple skill ZIP packages that have been uploaded to OSS into a workspace in batches, and returns the processing result for each skill.
 * OSS is used here to temporarily store the ZIP packages to be imported. First, call [GetSkillImportFileUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetSkillImportFileUrl) to obtain the upload URL and upload the files, and then call this operation. To check the package content and name conflicts in advance, call [PrecheckSkillUploadViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/PrecheckSkillUploadViaOss).
 *
 * @param tmpReq BatchUploadSkillsViaOssRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchUploadSkillsViaOssResponse
 */
BatchUploadSkillsViaOssResponse Client::batchUploadSkillsViaOssWithOptions(const string &workspaceId, const BatchUploadSkillsViaOssRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BatchUploadSkillsViaOssShrinkRequest request = BatchUploadSkillsViaOssShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchUploadSkillsViaOss"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skill-actions/batch-upload-via-oss")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchUploadSkillsViaOssResponse>();
}

/**
 * @summary Uploads multiple skill ZIP packages through OSS and returns the processing result for each skill.
 *
 * @description Imports multiple skill ZIP packages that have been uploaded to OSS into a workspace in batches, and returns the processing result for each skill.
 * OSS is used here to temporarily store the ZIP packages to be imported. First, call [GetSkillImportFileUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetSkillImportFileUrl) to obtain the upload URL and upload the files, and then call this operation. To check the package content and name conflicts in advance, call [PrecheckSkillUploadViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/PrecheckSkillUploadViaOss).
 *
 * @param request BatchUploadSkillsViaOssRequest
 * @return BatchUploadSkillsViaOssResponse
 */
BatchUploadSkillsViaOssResponse Client::batchUploadSkillsViaOss(const string &workspaceId, const BatchUploadSkillsViaOssRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchUploadSkillsViaOssWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Validates in batches whether the saved tool selections match the current tool definitions of the source MCPs based on a list of virtual MCP IDs.
 *
 * @description Compares the saved tools with the current tools of the source MCPs in batches based on a list of MCP IDs. After submission, GetMcp returns the validation details of the current MCP, and ListMcps returns the validation status of each MCP. You can also use the validationId to query the complete batch report. If the previous task of any MCP in the batch is in the PENDING, RUNNING, or PAUSED state, the entire batch returns a 409 error. You can re-validate immediately after the previous task reaches a terminal state.
 *
 * @param tmpReq BatchValidateVirtualMcpToolsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchValidateVirtualMcpToolsResponse
 */
BatchValidateVirtualMcpToolsResponse Client::batchValidateVirtualMcpToolsWithOptions(const string &workspaceId, const BatchValidateVirtualMcpToolsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BatchValidateVirtualMcpToolsShrinkRequest request = BatchValidateVirtualMcpToolsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchValidateVirtualMcpTools"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers/virtual-tools/validations")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchValidateVirtualMcpToolsResponse>();
}

/**
 * @summary Validates in batches whether the saved tool selections match the current tool definitions of the source MCPs based on a list of virtual MCP IDs.
 *
 * @description Compares the saved tools with the current tools of the source MCPs in batches based on a list of MCP IDs. After submission, GetMcp returns the validation details of the current MCP, and ListMcps returns the validation status of each MCP. You can also use the validationId to query the complete batch report. If the previous task of any MCP in the batch is in the PENDING, RUNNING, or PAUSED state, the entire batch returns a 409 error. You can re-validate immediately after the previous task reaches a terminal state.
 *
 * @param request BatchValidateVirtualMcpToolsRequest
 * @return BatchValidateVirtualMcpToolsResponse
 */
BatchValidateVirtualMcpToolsResponse Client::batchValidateVirtualMcpTools(const string &workspaceId, const BatchValidateVirtualMcpToolsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchValidateVirtualMcpToolsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary 申请知识库资产上传地址
 *
 * @description 登记资产上传会话，返回 assetId、uploadId 和实际状态；仅有效的 UPLOADING 会话返回限定其 original 对象的限时 PUT 地址。使用 PUT 上传文件二进制，不使用 JSON 或 multipart 包装，本期文件大小为 1 字节至 50 MiB。clientToken 可选；提供时，省略 assetId 将依据租户、工作空间、知识库和 clientToken 稳定派生资产 ID，便于首次响应丢失后的定位。同时省略 assetId 和 clientToken 时，每次请求创建新资产。未提供 clientToken 时按新的上传意图处理，不保证跨请求重试幂等。覆盖已有资产必须设置 overwrite=true；该参数仅授权覆盖，不强制重新导入。提供 clientToken 时，仅对该资产最近一次 Begin 保存的 token 幂等；后续 Begin（包括省略 clientToken 的请求）会替换最近请求标识。命中且规范化请求相同则复用上传会话，参数不同返回 409，包括 sourceETag 不同；token 不命中则按新的上传意图校验和受理，即使该 token 曾用于更早的上传。来源版本去重独立于 clientToken：指定稳定 assetId、overwrite=true 且提供 sourceETag 时，若来源身份及版本、导入参数和有效处理配置均未变化，即使未提供 clientToken，也可复用当前 uploadId 和加工代次；显式提供且命中最近 token 时仍要求完整规范化请求相同。复用有效 UPLOADING 会话时刷新同一对象路径的签名；复用 PENDING、PROCESSING 或 COMPLETED 会话时返回实际状态且不返回上传地址，PENDING 按相同 taskKey 补交调度，来源版本相同不表示处理完成。客户端 token 幂等命中后的失败状态只返回当前状态；新的上传意图遇到 FAILED、上传意图过期或来源、导入参数、有效处理配置变化时创建新的 uploadId、内部对象路径及加工代次。未提供 sourceETag 时不启用来源版本去重，可使用不同 clientToken 或不提供 clientToken，按新的上传意图重新导入；覆盖已有资产仍须 overwrite=true。新结果发布前仍使用旧发布版本。每个会话的原件对象仍必须禁止覆盖，签名头通过 headers 返回。完成 PUT 上传后，使用返回的 assetId 和 uploadId 调用 CompleteAssetUpload。携带 sourceETag 的 Begin 命中当前上传目标时，PENDING 会按相同 taskKey 补交调度，返回 PENDING、PROCESSING 或 COMPLETED 后无需再次上传或确认；显式提供相同 clientToken 且未传 sourceETag 的 PENDING 重放仍须重试 CompleteAssetUpload，以恢复受理结果未知的调度。
 *
 * @param tmpReq BeginAssetUploadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BeginAssetUploadResponse
 */
BeginAssetUploadResponse Client::beginAssetUploadWithOptions(const string &workspaceId, const string &knowledgeBaseId, const BeginAssetUploadRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BeginAssetUploadShrinkRequest request = BeginAssetUploadShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BeginAssetUpload"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/begin-upload")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BeginAssetUploadResponse>();
}

/**
 * @summary 申请知识库资产上传地址
 *
 * @description 登记资产上传会话，返回 assetId、uploadId 和实际状态；仅有效的 UPLOADING 会话返回限定其 original 对象的限时 PUT 地址。使用 PUT 上传文件二进制，不使用 JSON 或 multipart 包装，本期文件大小为 1 字节至 50 MiB。clientToken 可选；提供时，省略 assetId 将依据租户、工作空间、知识库和 clientToken 稳定派生资产 ID，便于首次响应丢失后的定位。同时省略 assetId 和 clientToken 时，每次请求创建新资产。未提供 clientToken 时按新的上传意图处理，不保证跨请求重试幂等。覆盖已有资产必须设置 overwrite=true；该参数仅授权覆盖，不强制重新导入。提供 clientToken 时，仅对该资产最近一次 Begin 保存的 token 幂等；后续 Begin（包括省略 clientToken 的请求）会替换最近请求标识。命中且规范化请求相同则复用上传会话，参数不同返回 409，包括 sourceETag 不同；token 不命中则按新的上传意图校验和受理，即使该 token 曾用于更早的上传。来源版本去重独立于 clientToken：指定稳定 assetId、overwrite=true 且提供 sourceETag 时，若来源身份及版本、导入参数和有效处理配置均未变化，即使未提供 clientToken，也可复用当前 uploadId 和加工代次；显式提供且命中最近 token 时仍要求完整规范化请求相同。复用有效 UPLOADING 会话时刷新同一对象路径的签名；复用 PENDING、PROCESSING 或 COMPLETED 会话时返回实际状态且不返回上传地址，PENDING 按相同 taskKey 补交调度，来源版本相同不表示处理完成。客户端 token 幂等命中后的失败状态只返回当前状态；新的上传意图遇到 FAILED、上传意图过期或来源、导入参数、有效处理配置变化时创建新的 uploadId、内部对象路径及加工代次。未提供 sourceETag 时不启用来源版本去重，可使用不同 clientToken 或不提供 clientToken，按新的上传意图重新导入；覆盖已有资产仍须 overwrite=true。新结果发布前仍使用旧发布版本。每个会话的原件对象仍必须禁止覆盖，签名头通过 headers 返回。完成 PUT 上传后，使用返回的 assetId 和 uploadId 调用 CompleteAssetUpload。携带 sourceETag 的 Begin 命中当前上传目标时，PENDING 会按相同 taskKey 补交调度，返回 PENDING、PROCESSING 或 COMPLETED 后无需再次上传或确认；显式提供相同 clientToken 且未传 sourceETag 的 PENDING 重放仍须重试 CompleteAssetUpload，以恢复受理结果未知的调度。
 *
 * @param request BeginAssetUploadRequest
 * @return BeginAssetUploadResponse
 */
BeginAssetUploadResponse Client::beginAssetUpload(const string &workspaceId, const string &knowledgeBaseId, const BeginAssetUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return beginAssetUploadWithOptions(workspaceId, knowledgeBaseId, request, headers, runtime);
}

/**
 * @summary Stops the file upload for an agent.
 *
 * @description Stops a specified upload session. Returns 200 if the session is stopped, 202 if the cancellation is in progress, and 409 if a final submission conflict occurs.
 *
 * @param request CancelAgentFileUploadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelAgentFileUploadResponse
 */
CancelAgentFileUploadResponse Client::cancelAgentFileUploadWithOptions(const string &workspaceId, const string &agentId, const string &uploadId, const CancelAgentFileUploadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelAgentFileUpload"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/uploads/" , Darabonba::Encode::Encoder::percentEncode(uploadId) , "/cancel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelAgentFileUploadResponse>();
}

/**
 * @summary Stops the file upload for an agent.
 *
 * @description Stops a specified upload session. Returns 200 if the session is stopped, 202 if the cancellation is in progress, and 409 if a final submission conflict occurs.
 *
 * @param request CancelAgentFileUploadRequest
 * @return CancelAgentFileUploadResponse
 */
CancelAgentFileUploadResponse Client::cancelAgentFileUpload(const string &workspaceId, const string &agentId, const string &uploadId, const CancelAgentFileUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return cancelAgentFileUploadWithOptions(workspaceId, agentId, uploadId, request, headers, runtime);
}

/**
 * @summary Submits an Agent file upload.
 *
 * @description Verifies the staged files in the current session and processes the publication, returning a 202 status code and the original task ID.
 *
 * @param tmpReq CommitAgentFileUploadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CommitAgentFileUploadResponse
 */
CommitAgentFileUploadResponse Client::commitAgentFileUploadWithOptions(const string &workspaceId, const string &agentId, const string &uploadId, const CommitAgentFileUploadRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CommitAgentFileUploadShrinkRequest request = CommitAgentFileUploadShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CommitAgentFileUpload"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/uploads/" , Darabonba::Encode::Encoder::percentEncode(uploadId) , "/commit")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CommitAgentFileUploadResponse>();
}

/**
 * @summary Submits an Agent file upload.
 *
 * @description Verifies the staged files in the current session and processes the publication, returning a 202 status code and the original task ID.
 *
 * @param request CommitAgentFileUploadRequest
 * @return CommitAgentFileUploadResponse
 */
CommitAgentFileUploadResponse Client::commitAgentFileUpload(const string &workspaceId, const string &agentId, const string &uploadId, const CommitAgentFileUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return commitAgentFileUploadWithOptions(workspaceId, agentId, uploadId, request, headers, runtime);
}

/**
 * @summary Confirms a specified upload session by using the workspaceId, knowledgeBaseId, and assetId in the path and the uploadId in the request body. The server verifies tenant and resource ownership, requires the uploadId to match the current upload session and the upload_epoch to equal the current next_epoch, and then performs a HEAD operation on the bound original object to verify its existence, actual size of 1 byte to 50 MiB, and content type. Using the metadata and chunking configuration saved upon acceptance, it enters the pending state through a CAS operation that includes the upload identity, target generation, UPLOADING status, and deletion marker. Repeatedly confirming the same accepted upload that is still the current target returns the existing status without incrementing the generation or creating a new task. If the scheduling acceptance result is unknown, it resubmits using the same taskKey. When a subsequent overwrite upload, edit, or rebuild replaces the target, a late Complete request returns a status conflict and must not overwrite the new task or resurrect deleted assets. Non-retryable processing failures remain FAILED and are not requeued by Complete.
 *
 * @description Confirms a specified upload session by using the workspaceId, knowledgeBaseId, and assetId in the path and the uploadId in the request body. The server verifies tenant and resource ownership, requires the uploadId to match the current upload session and the upload_epoch to equal the current next_epoch, and then performs a HEAD operation on the bound original object to verify its existence, actual size of 1 byte to 50 MiB, and content type. Using the metadata and chunking configuration saved upon acceptance, it enters the pending state through a CAS operation that includes the upload identity, target generation, UPLOADING status, and deletion marker. Repeatedly confirming the same accepted upload that is still the current target returns the existing status without incrementing the generation or creating a new task. If the scheduling acceptance result is unknown, it resubmits using the same taskKey. When a subsequent overwrite upload, edit, or rebuild replaces the target, a late Complete request returns a status conflict and must not overwrite the new task or resurrect deleted assets. Non-retryable processing failures remain FAILED and are not requeued by Complete.
 *
 * @param tmpReq CompleteAssetUploadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CompleteAssetUploadResponse
 */
CompleteAssetUploadResponse Client::completeAssetUploadWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const CompleteAssetUploadRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CompleteAssetUploadShrinkRequest request = CompleteAssetUploadShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CompleteAssetUpload"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/complete-upload")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CompleteAssetUploadResponse>();
}

/**
 * @summary Confirms a specified upload session by using the workspaceId, knowledgeBaseId, and assetId in the path and the uploadId in the request body. The server verifies tenant and resource ownership, requires the uploadId to match the current upload session and the upload_epoch to equal the current next_epoch, and then performs a HEAD operation on the bound original object to verify its existence, actual size of 1 byte to 50 MiB, and content type. Using the metadata and chunking configuration saved upon acceptance, it enters the pending state through a CAS operation that includes the upload identity, target generation, UPLOADING status, and deletion marker. Repeatedly confirming the same accepted upload that is still the current target returns the existing status without incrementing the generation or creating a new task. If the scheduling acceptance result is unknown, it resubmits using the same taskKey. When a subsequent overwrite upload, edit, or rebuild replaces the target, a late Complete request returns a status conflict and must not overwrite the new task or resurrect deleted assets. Non-retryable processing failures remain FAILED and are not requeued by Complete.
 *
 * @description Confirms a specified upload session by using the workspaceId, knowledgeBaseId, and assetId in the path and the uploadId in the request body. The server verifies tenant and resource ownership, requires the uploadId to match the current upload session and the upload_epoch to equal the current next_epoch, and then performs a HEAD operation on the bound original object to verify its existence, actual size of 1 byte to 50 MiB, and content type. Using the metadata and chunking configuration saved upon acceptance, it enters the pending state through a CAS operation that includes the upload identity, target generation, UPLOADING status, and deletion marker. Repeatedly confirming the same accepted upload that is still the current target returns the existing status without incrementing the generation or creating a new task. If the scheduling acceptance result is unknown, it resubmits using the same taskKey. When a subsequent overwrite upload, edit, or rebuild replaces the target, a late Complete request returns a status conflict and must not overwrite the new task or resurrect deleted assets. Non-retryable processing failures remain FAILED and are not requeued by Complete.
 *
 * @param request CompleteAssetUploadRequest
 * @return CompleteAssetUploadResponse
 */
CompleteAssetUploadResponse Client::completeAssetUpload(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const CompleteAssetUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return completeAssetUploadWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Submits the chunks of a protected original document in a knowledge base.
 *
 * @description Decrypts each chunk, verifies the original document size and SHA-256 hash, and registers the asset only after successful verification. You can retry with the same parameters. After a successful submission, initiate processing separately.
 *
 * @param tmpReq CompleteProtectedOriginalUploadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CompleteProtectedOriginalUploadResponse
 */
CompleteProtectedOriginalUploadResponse Client::completeProtectedOriginalUploadWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const CompleteProtectedOriginalUploadRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CompleteProtectedOriginalUploadShrinkRequest request = CompleteProtectedOriginalUploadShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CompleteProtectedOriginalUpload"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/original/complete")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CompleteProtectedOriginalUploadResponse>();
}

/**
 * @summary Submits the chunks of a protected original document in a knowledge base.
 *
 * @description Decrypts each chunk, verifies the original document size and SHA-256 hash, and registers the asset only after successful verification. You can retry with the same parameters. After a successful submission, initiate processing separately.
 *
 * @param request CompleteProtectedOriginalUploadRequest
 * @return CompleteProtectedOriginalUploadResponse
 */
CompleteProtectedOriginalUploadResponse Client::completeProtectedOriginalUpload(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const CompleteProtectedOriginalUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return completeProtectedOriginalUploadWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Converts an MCP service to free-edit mode.
 *
 * @description Converts an MCP service installed from a marketplace template to free-edit mode so that you can directly modify the service configuration. After the conversion, the original source and tag information are retained, and the template editing restrictions are removed. The service no longer appears on the use case page associated with the template.
 *
 * @param request ConvertMcpToFreeEditRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConvertMcpToFreeEditResponse
 */
ConvertMcpToFreeEditResponse Client::convertMcpToFreeEditWithOptions(const string &workspaceId, const string &mcpServerId, const ConvertMcpToFreeEditRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConvertMcpToFreeEdit"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId) , "/convert-to-free-edit")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConvertMcpToFreeEditResponse>();
}

/**
 * @summary Converts an MCP service to free-edit mode.
 *
 * @description Converts an MCP service installed from a marketplace template to free-edit mode so that you can directly modify the service configuration. After the conversion, the original source and tag information are retained, and the template editing restrictions are removed. The service no longer appears on the use case page associated with the template.
 *
 * @param request ConvertMcpToFreeEditRequest
 * @return ConvertMcpToFreeEditResponse
 */
ConvertMcpToFreeEditResponse Client::convertMcpToFreeEdit(const string &workspaceId, const string &mcpServerId, const ConvertMcpToFreeEditRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return convertMcpToFreeEditWithOptions(workspaceId, mcpServerId, request, headers, runtime);
}

/**
 * @summary Creates an agent file directory.
 *
 * @description Creates a subdirectory in the selected parent directory.
 *
 * @param tmpReq CreateAgentDirectoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentDirectoryResponse
 */
CreateAgentDirectoryResponse Client::createAgentDirectoryWithOptions(const string &workspaceId, const string &agentId, const CreateAgentDirectoryRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAgentDirectoryShrinkRequest request = CreateAgentDirectoryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAgentDirectory"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/directories")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentDirectoryResponse>();
}

/**
 * @summary Creates an agent file directory.
 *
 * @description Creates a subdirectory in the selected parent directory.
 *
 * @param request CreateAgentDirectoryRequest
 * @return CreateAgentDirectoryResponse
 */
CreateAgentDirectoryResponse Client::createAgentDirectory(const string &workspaceId, const string &agentId, const CreateAgentDirectoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAgentDirectoryWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Requests the download of agent files.
 *
 * @description Returns the download URL directly for a single file, or returns a 202 status code and an archive task ID for a directory or multiple selections.
 *
 * @param tmpReq CreateAgentFileDownloadRequest
 * @param headers CreateAgentFileDownloadHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentFileDownloadResponse
 */
CreateAgentFileDownloadResponse Client::createAgentFileDownloadWithOptions(const string &workspaceId, const string &agentId, const CreateAgentFileDownloadRequest &tmpReq, const CreateAgentFileDownloadHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAgentFileDownloadShrinkRequest request = CreateAgentFileDownloadShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasIdempotencyKey()) {
    realHeaders["Idempotency-Key"] = Darabonba::Convert::stringVal(headers.getIdempotencyKey());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAgentFileDownload"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/downloads")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentFileDownloadResponse>();
}

/**
 * @summary Requests the download of agent files.
 *
 * @description Returns the download URL directly for a single file, or returns a 202 status code and an archive task ID for a directory or multiple selections.
 *
 * @param request CreateAgentFileDownloadRequest
 * @return CreateAgentFileDownloadResponse
 */
CreateAgentFileDownloadResponse Client::createAgentFileDownload(const string &workspaceId, const string &agentId, const CreateAgentFileDownloadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateAgentFileDownloadHeaders headers = CreateAgentFileDownloadHeaders();
  return createAgentFileDownloadWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Initiates a file upload request for an agent.
 *
 * @description Returns an independent upload session, task, and temporary upload credentials for each file after the entire batch is validated and pre-allocated.
 *
 * @param tmpReq CreateAgentFileUploadRequest
 * @param headers CreateAgentFileUploadHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentFileUploadResponse
 */
CreateAgentFileUploadResponse Client::createAgentFileUploadWithOptions(const string &workspaceId, const string &agentId, const CreateAgentFileUploadRequest &tmpReq, const CreateAgentFileUploadHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAgentFileUploadShrinkRequest request = CreateAgentFileUploadShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasIdempotencyKey()) {
    realHeaders["Idempotency-Key"] = Darabonba::Convert::stringVal(headers.getIdempotencyKey());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAgentFileUpload"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/uploads")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentFileUploadResponse>();
}

/**
 * @summary Initiates a file upload request for an agent.
 *
 * @description Returns an independent upload session, task, and temporary upload credentials for each file after the entire batch is validated and pre-allocated.
 *
 * @param request CreateAgentFileUploadRequest
 * @return CreateAgentFileUploadResponse
 */
CreateAgentFileUploadResponse Client::createAgentFileUpload(const string &workspaceId, const string &agentId, const CreateAgentFileUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateAgentFileUploadHeaders headers = CreateAgentFileUploadHeaders();
  return createAgentFileUploadWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Creates an IM channel for a specified agent and binds it to a publicly accessible ServiceEndpoint.
 *
 * @description Creates an IM channel for an agent to route messages from instant messaging platforms to the agent. During creation, a publicly accessible service endpoint (`ServiceEndpoint`) is bound. After the channel is created, you can query its configuration and status by calling [GetAgentIMChannel](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentIMChannel).
 *
 * @param tmpReq CreateAgentIMChannelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentIMChannelResponse
 */
CreateAgentIMChannelResponse Client::createAgentIMChannelWithOptions(const string &workspaceId, const string &agentId, const CreateAgentIMChannelRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAgentIMChannelShrinkRequest request = CreateAgentIMChannelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAgentIMChannel"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/im-channels")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentIMChannelResponse>();
}

/**
 * @summary Creates an IM channel for a specified agent and binds it to a publicly accessible ServiceEndpoint.
 *
 * @description Creates an IM channel for an agent to route messages from instant messaging platforms to the agent. During creation, a publicly accessible service endpoint (`ServiceEndpoint`) is bound. After the channel is created, you can query its configuration and status by calling [GetAgentIMChannel](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentIMChannel).
 *
 * @param request CreateAgentIMChannelRequest
 * @return CreateAgentIMChannelResponse
 */
CreateAgentIMChannelResponse Client::createAgentIMChannel(const string &workspaceId, const string &agentId, const CreateAgentIMChannelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAgentIMChannelWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Creates an AgentSpec in a specified workspace and generates the first draft version. Returns a resource conflict error if an AgentSpec with the same name already exists.
 *
 * @description Creates an agent template (AgentSpec) and generates the first draft version for editing reusable agent configurations. The creation fails if a template with the same name already exists in the same workspace. After creation, you can query the template and version information by calling [GetAgentSpec](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentSpec).
 *
 * @param tmpReq CreateAgentSpecRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentSpecResponse
 */
CreateAgentSpecResponse Client::createAgentSpecWithOptions(const string &workspaceId, const CreateAgentSpecRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAgentSpecShrinkRequest request = CreateAgentSpecShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAgentSpec"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentSpecResponse>();
}

/**
 * @summary Creates an AgentSpec in a specified workspace and generates the first draft version. Returns a resource conflict error if an AgentSpec with the same name already exists.
 *
 * @description Creates an agent template (AgentSpec) and generates the first draft version for editing reusable agent configurations. The creation fails if a template with the same name already exists in the same workspace. After creation, you can query the template and version information by calling [GetAgentSpec](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentSpec).
 *
 * @param request CreateAgentSpecRequest
 * @return CreateAgentSpecResponse
 */
CreateAgentSpecResponse Client::createAgentSpec(const string &workspaceId, const CreateAgentSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAgentSpecWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a new draft version for an existing AgentSpec. The AgentSpec must exist and cannot have a draft currently being edited.
 *
 * @description Creates a new draft version for an existing agent template (AgentSpec) to modify and publish the next version of the configuration.
 * The template must already exist and cannot have a draft currently being edited.
 *
 * @param tmpReq CreateAgentSpecVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentSpecVersionResponse
 */
CreateAgentSpecVersionResponse Client::createAgentSpecVersionWithOptions(const string &workspaceId, const string &agentSpecName, const CreateAgentSpecVersionRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAgentSpecVersionShrinkRequest request = CreateAgentSpecVersionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAgentSpecVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs/" , Darabonba::Encode::Encoder::percentEncode(agentSpecName) , "/versions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentSpecVersionResponse>();
}

/**
 * @summary Creates a new draft version for an existing AgentSpec. The AgentSpec must exist and cannot have a draft currently being edited.
 *
 * @description Creates a new draft version for an existing agent template (AgentSpec) to modify and publish the next version of the configuration.
 * The template must already exist and cannot have a draft currently being edited.
 *
 * @param request CreateAgentSpecVersionRequest
 * @return CreateAgentSpecVersionResponse
 */
CreateAgentSpecVersionResponse Client::createAgentSpecVersion(const string &workspaceId, const string &agentSpecName, const CreateAgentSpecVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAgentSpecVersionWithOptions(workspaceId, agentSpecName, request, headers, runtime);
}

/**
 * @summary Saves an agent version.
 *
 * @description Saves the currently effective configuration of a specified managed or custom agent as an immutable fixed version, and archives the version template and artifacts. This operation only saves the version and does not deploy an instance. Other types of agents, such as external agents, do not support versions and return AgentVersionSubtypeUnsupported. The latest publication of the agent must be effective, meaning latestSpecVersion is equal to effectiveSpecVersion. The system generates an incrementing version number, agentVersion, such as v1 and v2, for each agent. The version number is unique within the agent, and the sequence numbers of deleted versions are not reused. This version number is used for querying and deleting versions, and for referencing versions in service endpoints. Each agent can retain up to 50 undeleted versions. If the limit is reached, AgentVersionQuotaExceeded is returned. You can continue to save versions after deleting unused ones. Duplicate submissions with the same versionName and publication sequence number return the existing version and are not subject to the limit. If the versionName is the same but the publication sequence number is different, AgentVersionAlreadyExists is returned.
 *
 * @param tmpReq CreateAgentVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentVersionResponse
 */
CreateAgentVersionResponse Client::createAgentVersionWithOptions(const string &workspaceId, const string &agentId, const CreateAgentVersionRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAgentVersionShrinkRequest request = CreateAgentVersionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAgentVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/versions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentVersionResponse>();
}

/**
 * @summary Saves an agent version.
 *
 * @description Saves the currently effective configuration of a specified managed or custom agent as an immutable fixed version, and archives the version template and artifacts. This operation only saves the version and does not deploy an instance. Other types of agents, such as external agents, do not support versions and return AgentVersionSubtypeUnsupported. The latest publication of the agent must be effective, meaning latestSpecVersion is equal to effectiveSpecVersion. The system generates an incrementing version number, agentVersion, such as v1 and v2, for each agent. The version number is unique within the agent, and the sequence numbers of deleted versions are not reused. This version number is used for querying and deleting versions, and for referencing versions in service endpoints. Each agent can retain up to 50 undeleted versions. If the limit is reached, AgentVersionQuotaExceeded is returned. You can continue to save versions after deleting unused ones. Duplicate submissions with the same versionName and publication sequence number return the existing version and are not subject to the limit. If the versionName is the same but the publication sequence number is different, AgentVersionAlreadyExists is returned.
 *
 * @param request CreateAgentVersionRequest
 * @return CreateAgentVersionResponse
 */
CreateAgentVersionResponse Client::createAgentVersion(const string &workspaceId, const string &agentId, const CreateAgentVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAgentVersionWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Creates an apiKey or mcpHeader credential in a workspace for agents or MCP to access external services. The credential content is submitted as a JSON string, and masked results are returned when queried.
 *
 * @description Creates an apiKey or mcpHeader credential in a workspace for agents or MCP to access external services.
 * ### Credential types
 * - `apiKey`: `credentialMetadata` is a JSON string that contains only a non-empty `apiKey`. Do not submit `resourceScope` and `resourceRefs`.
 * - `mcpHeader`: `credentialMetadata` is a JSON string that contains a non-empty `headers` array. Each item contains a non-empty `name` and `value`, which are used to configure MCP request headers.
 * ### MCP header scope
 * You must specify `resourceScope` when creating an `mcpHeader` credential:
 * - `ALL`: Applies to all MCP services. Omit `resourceRefs`.
 * - `SPECIFIED`: Applies to specified MCP services. `resourceRefs` must be a non-empty array. For each item, set `resourceType=mcpServer` and specify `resourceId`.
 * ### Subsequent queries
 * Use [GetCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCredential) or [ListCredentials](https://api.aliyun.com/document/AgentCore/2026-08-04/ListCredentials) to query credentials. For `apiKey`, a masked value is returned. For `mcpHeader`, only the header names are returned, and the header values are not returned.
 *
 * @param tmpReq CreateCredentialRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCredentialResponse
 */
CreateCredentialResponse Client::createCredentialWithOptions(const string &workspaceId, const CreateCredentialRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateCredentialShrinkRequest request = CreateCredentialShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateCredential"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/credentials")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCredentialResponse>();
}

/**
 * @summary Creates an apiKey or mcpHeader credential in a workspace for agents or MCP to access external services. The credential content is submitted as a JSON string, and masked results are returned when queried.
 *
 * @description Creates an apiKey or mcpHeader credential in a workspace for agents or MCP to access external services.
 * ### Credential types
 * - `apiKey`: `credentialMetadata` is a JSON string that contains only a non-empty `apiKey`. Do not submit `resourceScope` and `resourceRefs`.
 * - `mcpHeader`: `credentialMetadata` is a JSON string that contains a non-empty `headers` array. Each item contains a non-empty `name` and `value`, which are used to configure MCP request headers.
 * ### MCP header scope
 * You must specify `resourceScope` when creating an `mcpHeader` credential:
 * - `ALL`: Applies to all MCP services. Omit `resourceRefs`.
 * - `SPECIFIED`: Applies to specified MCP services. `resourceRefs` must be a non-empty array. For each item, set `resourceType=mcpServer` and specify `resourceId`.
 * ### Subsequent queries
 * Use [GetCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCredential) or [ListCredentials](https://api.aliyun.com/document/AgentCore/2026-08-04/ListCredentials) to query credentials. For `apiKey`, a masked value is returned. For `mcpHeader`, only the header names are returned, and the header values are not returned.
 *
 * @param request CreateCredentialRequest
 * @return CreateCredentialResponse
 */
CreateCredentialResponse Client::createCredential(const string &workspaceId, const CreateCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createCredentialWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a custom code or image agent in a specified workspace. Supports code package, ACR image, and custom image deployments, and executes the deployment asynchronously.
 *
 * @description Deploys a user-provided code package or container image as an agent in a workspace. This corresponds to the "Custom Code / Image" creation method in the console.
 * ### Before you begin
 * Prepare a writable workspace and submit name, roleArn, artifact, and runtime. In runtime, specify both compute and sessionPolicy. roleArn is the RAM role used by the agent to access your cloud resources.
 * ### Select a deployment method
 * | Deployment method | Required configuration |
 * | --- | --- |
 * | ACR image | artifact.port, and type=acr, instanceId, namespace, repo, and tag in artifact.container. |
 * | Custom image | artifact.port, artifact.container.type=custom, and a complete customImage. The clientToken query parameter is required. |
 * | Code package | artifact.port, and sourceUri, languageRuntime, and entrypoint in artifact.code. |
 * artifact.code and artifact.container are mutually exclusive. The service listening port ranges from 1 to 65535. You can specify a startup command for a container image through artifact.container.entrypoint. If omitted, the default startup method of the image is used.
 * ### Code package
 * - ZIP and TAR.GZ formats are supported. The compressed package size ranges from 1 to 500,000,000 bytes. Dependencies must be included in the package. The platform does not install dependencies or perform online builds.
 * - Invoke [ListAgentCodeRuntimes](https://api.aliyun.com/document/AgentCore/2026-08-04/ListAgentCodeRuntimes) to query the currently active `languageRuntime` values.
 * - For local files, first invoke [GetAgentCodePackageUploadUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentCodePackageUploadUrl). Upload the file directly by using the upload method, URL, and request headers returned in the response, and then commit `sourceUri`.
 * - `sourceUri` supports `oss://` or HTTPS object URLs with standard OSS public domain names, including signed URLs. For private OSS objects, the workspace role must have read permissions. You can first invoke [GetAgentCodePackageOssRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentCodePackageOssRamAuthorizeUrl) to complete the authorization.
 * - Read permissions, object existence, and size are checked during commit, and a fixed copy is saved. If the transfer failed, the agent configuration is not created. Archive integrity and decompression are checked when the instance starts.
 * - `entrypoint` is the startup command executed in the `/code` folder, such as `python main.py`. The command does not automatically execute shell pipelines or expand environment variables. For complex startup logic, write the logic into a script within the package.
 * Sample request body for a code package (the runtime environment is subject to the query result):
 * ```json
 * {
 *   "name": "code-agent",
 *   "roleArn": "acs:ram::1234567890123456:role/AgentRuntimeRole",
 *   "artifact": {
 *     "port": 8000,
 *     "code": {
 *       "sourceUri": "oss://example-code-bucket/releases/agent.zip",
 *       "languageRuntime": "python3.12",
 *       "entrypoint": "python main.py"
 *     }
 *   },
 *   "runtime": {
 *     "compute": {
 *       "computeClass": "STANDARD"
 *     },
 *     "sessionPolicy": {
 *       "type": "AFFINITY"
 *     }
 *   }
 * }
 * ```
 * ### Custom image
 * Specify the full image address in customImage.image. Tags or digests are supported. Do not include the protocol or user information. Configure the image pull network separately in customImage.pullNetwork:
 * | Pull method | Configuration |
 * | --- | --- |
 * | Public network | type=public. Do not specify VPC fields. |
 * | VPC | type=vpc. Specify vpcId, vSwitchId, and securityGroupId. |
 * If repository authentication is required, specify both customImage.username and customImage.password. For anonymous access, omit both. The password is not returned in the response. The image pull network and the agent runtime network are configured separately.
 * useImageCache=true applies only to ACR images. For custom images and code packages, set this field to false or omit it.
 * ### Runtime configuration
 * Omitted fields in runtime.hpa use the following default values:
 * | Field | Default value | Valid values and description |
 * | --- | --- | --- |
 * | enabled | false | Specifies whether to enable auto scaling. |
 * | minSandboxCount | 1 | The minimum number of instances. Valid values: 0 to 100. |
 * | maxSandboxCount | 10 | The maximum number of instances. Valid values: 0 to 100. This value cannot be less than the minimum value. |
 * | maxConcurrentSessionsPerSandbox | 20 | The maximum number of concurrent sessions per instance. Valid values: 1 to 20. |
 * | sessionTtlSeconds | 600 | The maximum idle time for a session, in seconds. Valid values: 60 to 86400. |
 * When sessionPolicy.type=ISOLATED_HEADER_FIELD, you must provide a valid HTTP request header name in headerName. Do not specify this field for other policies.
 * When network is omitted, the default access policy on the agent side is used. Actual access is still subject to the workspace network restrictions. When submitting access items, specify the corresponding enabled field.
 * The total number of items in ossMounts and agenticFsMounts cannot exceed 10. The mount target mountPath uses an absolute path in the container, such as /data/train. It cannot conflict with platform-reserved directories, and cannot be duplicated or form parent-child directory overrides.
 * File mounts allow the agent to access persistent data. When using AgenticFS, you can call [GetWorkspaceAgenticFsMountRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspaceAgenticFsMountRamAuthorizeUrl) to authorize the access point.
 * The path for an OSS mount must be a non-empty directory prefix in the bucket. The server for an AgenticFS mount is the AccessPoint domain name, without a protocol, port, or path. The path is an existing non-empty relative directory in the AccessPoint. You cannot mount the root directory of the AccessPoint. If readOnly is omitted, it defaults to false.
 * Environment variable names must be non-empty and unique in the list. Values are strings, and empty strings are allowed. When configuring healthCheck, you must specify port. Omitting the health check means no health check is configured. When configuring logging.sls, specify both non-empty project and logstore.
 * ### Query results and retries
 * A successful response indicates that the request has been accepted. Save the agentId and call [GetCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgent). Check latestVersionStatus, latestExecutionError, status, and sandboxPhaseCounts to confirm the configuration processing and instance status.
 * You must provide the clientToken query parameter when submitting a custom image. It is optional for ACR image and code package submissions. The token length is 1 to 128 characters. Letters, digits, periods, underscores, colons, and hyphens are allowed. Reuse the original token for retries of the same submission. The same parameters return the existing accepted result. Use a new token for different submission content.
 *
 * @param tmpReq CreateCustomAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCustomAgentResponse
 */
CreateCustomAgentResponse Client::createCustomAgentWithOptions(const string &workspaceId, const CreateCustomAgentRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateCustomAgentShrinkRequest request = CreateCustomAgentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateCustomAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/custom-agents")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCustomAgentResponse>();
}

/**
 * @summary Creates a custom code or image agent in a specified workspace. Supports code package, ACR image, and custom image deployments, and executes the deployment asynchronously.
 *
 * @description Deploys a user-provided code package or container image as an agent in a workspace. This corresponds to the "Custom Code / Image" creation method in the console.
 * ### Before you begin
 * Prepare a writable workspace and submit name, roleArn, artifact, and runtime. In runtime, specify both compute and sessionPolicy. roleArn is the RAM role used by the agent to access your cloud resources.
 * ### Select a deployment method
 * | Deployment method | Required configuration |
 * | --- | --- |
 * | ACR image | artifact.port, and type=acr, instanceId, namespace, repo, and tag in artifact.container. |
 * | Custom image | artifact.port, artifact.container.type=custom, and a complete customImage. The clientToken query parameter is required. |
 * | Code package | artifact.port, and sourceUri, languageRuntime, and entrypoint in artifact.code. |
 * artifact.code and artifact.container are mutually exclusive. The service listening port ranges from 1 to 65535. You can specify a startup command for a container image through artifact.container.entrypoint. If omitted, the default startup method of the image is used.
 * ### Code package
 * - ZIP and TAR.GZ formats are supported. The compressed package size ranges from 1 to 500,000,000 bytes. Dependencies must be included in the package. The platform does not install dependencies or perform online builds.
 * - Invoke [ListAgentCodeRuntimes](https://api.aliyun.com/document/AgentCore/2026-08-04/ListAgentCodeRuntimes) to query the currently active `languageRuntime` values.
 * - For local files, first invoke [GetAgentCodePackageUploadUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentCodePackageUploadUrl). Upload the file directly by using the upload method, URL, and request headers returned in the response, and then commit `sourceUri`.
 * - `sourceUri` supports `oss://` or HTTPS object URLs with standard OSS public domain names, including signed URLs. For private OSS objects, the workspace role must have read permissions. You can first invoke [GetAgentCodePackageOssRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentCodePackageOssRamAuthorizeUrl) to complete the authorization.
 * - Read permissions, object existence, and size are checked during commit, and a fixed copy is saved. If the transfer failed, the agent configuration is not created. Archive integrity and decompression are checked when the instance starts.
 * - `entrypoint` is the startup command executed in the `/code` folder, such as `python main.py`. The command does not automatically execute shell pipelines or expand environment variables. For complex startup logic, write the logic into a script within the package.
 * Sample request body for a code package (the runtime environment is subject to the query result):
 * ```json
 * {
 *   "name": "code-agent",
 *   "roleArn": "acs:ram::1234567890123456:role/AgentRuntimeRole",
 *   "artifact": {
 *     "port": 8000,
 *     "code": {
 *       "sourceUri": "oss://example-code-bucket/releases/agent.zip",
 *       "languageRuntime": "python3.12",
 *       "entrypoint": "python main.py"
 *     }
 *   },
 *   "runtime": {
 *     "compute": {
 *       "computeClass": "STANDARD"
 *     },
 *     "sessionPolicy": {
 *       "type": "AFFINITY"
 *     }
 *   }
 * }
 * ```
 * ### Custom image
 * Specify the full image address in customImage.image. Tags or digests are supported. Do not include the protocol or user information. Configure the image pull network separately in customImage.pullNetwork:
 * | Pull method | Configuration |
 * | --- | --- |
 * | Public network | type=public. Do not specify VPC fields. |
 * | VPC | type=vpc. Specify vpcId, vSwitchId, and securityGroupId. |
 * If repository authentication is required, specify both customImage.username and customImage.password. For anonymous access, omit both. The password is not returned in the response. The image pull network and the agent runtime network are configured separately.
 * useImageCache=true applies only to ACR images. For custom images and code packages, set this field to false or omit it.
 * ### Runtime configuration
 * Omitted fields in runtime.hpa use the following default values:
 * | Field | Default value | Valid values and description |
 * | --- | --- | --- |
 * | enabled | false | Specifies whether to enable auto scaling. |
 * | minSandboxCount | 1 | The minimum number of instances. Valid values: 0 to 100. |
 * | maxSandboxCount | 10 | The maximum number of instances. Valid values: 0 to 100. This value cannot be less than the minimum value. |
 * | maxConcurrentSessionsPerSandbox | 20 | The maximum number of concurrent sessions per instance. Valid values: 1 to 20. |
 * | sessionTtlSeconds | 600 | The maximum idle time for a session, in seconds. Valid values: 60 to 86400. |
 * When sessionPolicy.type=ISOLATED_HEADER_FIELD, you must provide a valid HTTP request header name in headerName. Do not specify this field for other policies.
 * When network is omitted, the default access policy on the agent side is used. Actual access is still subject to the workspace network restrictions. When submitting access items, specify the corresponding enabled field.
 * The total number of items in ossMounts and agenticFsMounts cannot exceed 10. The mount target mountPath uses an absolute path in the container, such as /data/train. It cannot conflict with platform-reserved directories, and cannot be duplicated or form parent-child directory overrides.
 * File mounts allow the agent to access persistent data. When using AgenticFS, you can call [GetWorkspaceAgenticFsMountRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspaceAgenticFsMountRamAuthorizeUrl) to authorize the access point.
 * The path for an OSS mount must be a non-empty directory prefix in the bucket. The server for an AgenticFS mount is the AccessPoint domain name, without a protocol, port, or path. The path is an existing non-empty relative directory in the AccessPoint. You cannot mount the root directory of the AccessPoint. If readOnly is omitted, it defaults to false.
 * Environment variable names must be non-empty and unique in the list. Values are strings, and empty strings are allowed. When configuring healthCheck, you must specify port. Omitting the health check means no health check is configured. When configuring logging.sls, specify both non-empty project and logstore.
 * ### Query results and retries
 * A successful response indicates that the request has been accepted. Save the agentId and call [GetCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgent). Check latestVersionStatus, latestExecutionError, status, and sandboxPhaseCounts to confirm the configuration processing and instance status.
 * You must provide the clientToken query parameter when submitting a custom image. It is optional for ACR image and code package submissions. The token length is 1 to 128 characters. Letters, digits, periods, underscores, colons, and hyphens are allowed. Reuse the original token for retries of the same submission. The same parameters return the existing accepted result. Use a new token for different submission content.
 *
 * @param request CreateCustomAgentRequest
 * @return CreateCustomAgentResponse
 */
CreateCustomAgentResponse Client::createCustomAgent(const string &workspaceId, const CreateCustomAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createCustomAgentWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Issues a local debugging token for a running high-code agent in a specified workspace. The latest configuration of the agent must be in effect. The workspace must have inbound access enabled for the selected network and debug routing prepared. The token is valid for 1 hour from the time of issuance. You can call this operation again to obtain a new token after the token expires.
 *
 * @param request CreateCustomAgentDebugTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCustomAgentDebugTokenResponse
 */
CreateCustomAgentDebugTokenResponse Client::createCustomAgentDebugTokenWithOptions(const string &workspaceId, const string &agentId, const CreateCustomAgentDebugTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNetworkType()) {
    query["networkType"] = request.getNetworkType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCustomAgentDebugToken"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/custom-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/debug/token")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCustomAgentDebugTokenResponse>();
}

/**
 * @summary Issues a local debugging token for a running high-code agent in a specified workspace. The latest configuration of the agent must be in effect. The workspace must have inbound access enabled for the selected network and debug routing prepared. The token is valid for 1 hour from the time of issuance. You can call this operation again to obtain a new token after the token expires.
 *
 * @param request CreateCustomAgentDebugTokenRequest
 * @return CreateCustomAgentDebugTokenResponse
 */
CreateCustomAgentDebugTokenResponse Client::createCustomAgentDebugToken(const string &workspaceId, const string &agentId, const CreateCustomAgentDebugTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createCustomAgentDebugTokenWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Writes messages, summaries, or session fork events in batches. Each batch supports 1 to 100 events and returns the write result for each event in the same order as the request. A successful request does not indicate that every event is written successfully or that memory extraction is complete. The session title and metadata are set only when the session is created for the first time. Subsequent writes do not update existing session information.
 *
 * @description Writes messages, summaries, or session fork events in batches. Each batch supports 1 to 100 events and returns the write result for each event in the same order as the request. A successful request does not indicate that every event is written successfully or that memory extraction is complete. The session title and metadata are set only when the session is created for the first time. Subsequent writes do not update existing session information.
 *
 * @param tmpReq CreateEventsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEventsResponse
 */
CreateEventsResponse Client::createEventsWithOptions(const string &workspaceId, const string &memoryStoreName, const CreateEventsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateEventsShrinkRequest request = CreateEventsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateEvents"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/events")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEventsResponse>();
}

/**
 * @summary Writes messages, summaries, or session fork events in batches. Each batch supports 1 to 100 events and returns the write result for each event in the same order as the request. A successful request does not indicate that every event is written successfully or that memory extraction is complete. The session title and metadata are set only when the session is created for the first time. Subsequent writes do not update existing session information.
 *
 * @description Writes messages, summaries, or session fork events in batches. Each batch supports 1 to 100 events and returns the write result for each event in the same order as the request. A successful request does not indicate that every event is written successfully or that memory extraction is complete. The session title and metadata are set only when the session is created for the first time. Subsequent writes do not update existing session information.
 *
 * @param request CreateEventsRequest
 * @return CreateEventsResponse
 */
CreateEventsResponse Client::createEvents(const string &workspaceId, const string &memoryStoreName, const CreateEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createEventsWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Creates an agent that runs in an external environment, saves the configurations for the platform model, instructions, tools, and skills, and asynchronously processes the onboarding configuration.
 *
 * @description Registers an agent hosted in the user\\"s runtime environment, which corresponds to the "Managed Agent" in the console. After registration, you can continue to obtain onboarding information and complete the connection.
 * ### Configure a managed agent
 * Provide `name`, and select the configuration based on the model source:
 * | `modelSource` | Model configuration |
 * | --- | --- |
 * | `PLATFORM` | Uses a platform model. Provide `model.modelConnectionId` and `model.modelName`. |
 * | `RUNTIME` | The model is managed by the external runtime environment. Do not submit `model`. |
 * If `modelSource` is omitted but `model` is provided, it is processed as `PLATFORM`. If both are omitted, the agent cannot be created.
 * Configure instructions, MCP tools, and skills through `instruction`, `tools`, and `skills`. You can also reference an agent template through `template.aiRegistry`. The external process is deployed by the caller. This operation does not create a platform runtime instance.
 * ### Onboarding sequence
 * **Step 1:** After creation, save the `agentId` and call [GetExternalAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgent) to query the configuration processing result.
 * **Step 2:** After the latest configuration takes effect, call [GetExternalAgentBootstrapOptions](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgentBootstrapOptions) to obtain the available onboarding networks.
 * **Step 3:** Select an available network and call [CreateExternalAgentBootstrapToken](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateExternalAgentBootstrapToken) to obtain the onboarding token and CMS configuration. The external process completes the onboarding.
 * `clientToken` is a reserved query parameter and currently does not provide idempotency guarantees.
 *
 * @param tmpReq CreateExternalAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateExternalAgentResponse
 */
CreateExternalAgentResponse Client::createExternalAgentWithOptions(const string &workspaceId, const CreateExternalAgentRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateExternalAgentShrinkRequest request = CreateExternalAgentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateExternalAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/external-agents")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateExternalAgentResponse>();
}

/**
 * @summary Creates an agent that runs in an external environment, saves the configurations for the platform model, instructions, tools, and skills, and asynchronously processes the onboarding configuration.
 *
 * @description Registers an agent hosted in the user\\"s runtime environment, which corresponds to the "Managed Agent" in the console. After registration, you can continue to obtain onboarding information and complete the connection.
 * ### Configure a managed agent
 * Provide `name`, and select the configuration based on the model source:
 * | `modelSource` | Model configuration |
 * | --- | --- |
 * | `PLATFORM` | Uses a platform model. Provide `model.modelConnectionId` and `model.modelName`. |
 * | `RUNTIME` | The model is managed by the external runtime environment. Do not submit `model`. |
 * If `modelSource` is omitted but `model` is provided, it is processed as `PLATFORM`. If both are omitted, the agent cannot be created.
 * Configure instructions, MCP tools, and skills through `instruction`, `tools`, and `skills`. You can also reference an agent template through `template.aiRegistry`. The external process is deployed by the caller. This operation does not create a platform runtime instance.
 * ### Onboarding sequence
 * **Step 1:** After creation, save the `agentId` and call [GetExternalAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgent) to query the configuration processing result.
 * **Step 2:** After the latest configuration takes effect, call [GetExternalAgentBootstrapOptions](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgentBootstrapOptions) to obtain the available onboarding networks.
 * **Step 3:** Select an available network and call [CreateExternalAgentBootstrapToken](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateExternalAgentBootstrapToken) to obtain the onboarding token and CMS configuration. The external process completes the onboarding.
 * `clientToken` is a reserved query parameter and currently does not provide idempotency guarantees.
 *
 * @param request CreateExternalAgentRequest
 * @return CreateExternalAgentResponse
 */
CreateExternalAgentResponse Client::createExternalAgent(const string &workspaceId, const CreateExternalAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createExternalAgentWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Issues a network access token for an active managed agent and returns the CMS configuration.
 *
 * @description Issues an access token and connection configurations for a registered and active managed agent to complete onboarding in the runtime environment where the agent resides.
 * ### Prerequisites and parameters
 * The managed agent must be in the running state, and the latest configuration must be in effect. First, query the available networks by calling [GetExternalAgentBootstrapOptions](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgentBootstrapOptions).
 * Pass `networkType` as a query parameter. Valid values: `INTRANET` (internal network) and `INTERNET` (Internet). The selected endpoint must be available.
 * ### Use the response
 * Pass the `bootstrapToken` to the external runtime process to complete onboarding. The `tokenFingerprint` is used to identify the token and cannot be used as a substitute for the token. The `cms` field contains the observability reporting configuration for the corresponding network. Configure the endpoint, workspace, and license key as provided in the response.
 *
 * @param request CreateExternalAgentBootstrapTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateExternalAgentBootstrapTokenResponse
 */
CreateExternalAgentBootstrapTokenResponse Client::createExternalAgentBootstrapTokenWithOptions(const string &workspaceId, const string &agentId, const CreateExternalAgentBootstrapTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNetworkType()) {
    query["networkType"] = request.getNetworkType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateExternalAgentBootstrapToken"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/external-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/bootstrap/create")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateExternalAgentBootstrapTokenResponse>();
}

/**
 * @summary Issues a network access token for an active managed agent and returns the CMS configuration.
 *
 * @description Issues an access token and connection configurations for a registered and active managed agent to complete onboarding in the runtime environment where the agent resides.
 * ### Prerequisites and parameters
 * The managed agent must be in the running state, and the latest configuration must be in effect. First, query the available networks by calling [GetExternalAgentBootstrapOptions](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgentBootstrapOptions).
 * Pass `networkType` as a query parameter. Valid values: `INTRANET` (internal network) and `INTERNET` (Internet). The selected endpoint must be available.
 * ### Use the response
 * Pass the `bootstrapToken` to the external runtime process to complete onboarding. The `tokenFingerprint` is used to identify the token and cannot be used as a substitute for the token. The `cms` field contains the observability reporting configuration for the corresponding network. Configure the endpoint, workspace, and license key as provided in the response.
 *
 * @param request CreateExternalAgentBootstrapTokenRequest
 * @return CreateExternalAgentBootstrapTokenResponse
 */
CreateExternalAgentBootstrapTokenResponse Client::createExternalAgentBootstrapToken(const string &workspaceId, const string &agentId, const CreateExternalAgentBootstrapTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createExternalAgentBootstrapTokenWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Integrates DingTalk, Lark, or a custom identity source into a workspace for enterprise account logon and user synchronization.
 *
 * @description Integrates an enterprise identity source into a workspace to allow application users to log on with enterprise accounts or synchronize users from the enterprise address book to the workspace.
 * DingTalk, Lark, and custom identity sources (CustomSSO) are supported. A workspace can be bound to only one identity source. To change the integration method, you must unbind the current identity source first.
 * ### Select an integration method
 * | Integration method | Scenario | Task completed by this operation |
 * | --- | --- | --- |
 * | DingTalk or Lark | The enterprise already uses DingTalk or Lark and wants to integrate enterprise accounts and the address book. | Saves the enterprise application credentials and establishes a binding for subsequent logon and address book synchronization configuration. |
 * | Custom identity source (CustomSSO) | The enterprise wants to integrate its own identity authentication and user management system. | Creates a shared user pool to prepare for subsequent SAML single sign-on (SSO) and SCIM user synchronization configuration. |
 * A user pool is used to store application users and identity integration configurations. SAML handles enterprise account logon. SCIM handles provisioning users from the enterprise identity system to the user pool. You can configure these two capabilities separately.
 * ### Bind DingTalk or Lark
 * Enter the enterprise application credentials in metadata. DingTalk requires appKey, appSecret, and corpId. Lark requires appId and appSecret.
 * Logon is enabled by default. A user synchronization task is executed by default upon the first binding. If you want to select departments before synchronization, set syncOnBind to false.
 * Subsequent address book change synchronization is controlled by syncEnabled and is disabled by default. When enabled, you must also provide encryptKey and verificationToken.
 * ### Bind a custom identity source
 * When you create a CustomSSO binding, you only need to specify the identity source type:
 * ```http
 * POST /workspaces/{workspaceId}/identity-providers
 * {"identityProviderType":"CustomSSO"}
 * ```
 * This call only creates a user pool. Logon and user synchronization are disabled by default. Do not fill in metadata or enable loginEnabled and syncEnabled during creation.
 * After creation, query the progress by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider). A return value of WAITING_CONFIGURATION indicates that the user pool is created and you can proceed with the integration configuration:
 * - **Integrate enterprise account logon**: Call [GetIdentityProviderServiceProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderServiceProvider) to obtain the SAML integration information of AgentCore and configure it in the enterprise identity system. Then, call [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider) to save the SAML configuration of the enterprise identity system and enable logon as needed.
 * - **Integrate user synchronization**: Call [PrepareIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/PrepareIdentityProviderSCIM) to obtain the SCIM receiving endpoint and credentials, and configure them in the enterprise identity system. After the external configuration is complete, call [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM) to enable AgentCore user synchronization.
 * The two processes are independent of each other. You can select one or both based on your business requirements.
 *
 * @param tmpReq CreateIdentityProviderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateIdentityProviderResponse
 */
CreateIdentityProviderResponse Client::createIdentityProviderWithOptions(const string &workspaceId, const CreateIdentityProviderRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateIdentityProviderShrinkRequest request = CreateIdentityProviderShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateIdentityProvider"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/identity-providers")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateIdentityProviderResponse>();
}

/**
 * @summary Integrates DingTalk, Lark, or a custom identity source into a workspace for enterprise account logon and user synchronization.
 *
 * @description Integrates an enterprise identity source into a workspace to allow application users to log on with enterprise accounts or synchronize users from the enterprise address book to the workspace.
 * DingTalk, Lark, and custom identity sources (CustomSSO) are supported. A workspace can be bound to only one identity source. To change the integration method, you must unbind the current identity source first.
 * ### Select an integration method
 * | Integration method | Scenario | Task completed by this operation |
 * | --- | --- | --- |
 * | DingTalk or Lark | The enterprise already uses DingTalk or Lark and wants to integrate enterprise accounts and the address book. | Saves the enterprise application credentials and establishes a binding for subsequent logon and address book synchronization configuration. |
 * | Custom identity source (CustomSSO) | The enterprise wants to integrate its own identity authentication and user management system. | Creates a shared user pool to prepare for subsequent SAML single sign-on (SSO) and SCIM user synchronization configuration. |
 * A user pool is used to store application users and identity integration configurations. SAML handles enterprise account logon. SCIM handles provisioning users from the enterprise identity system to the user pool. You can configure these two capabilities separately.
 * ### Bind DingTalk or Lark
 * Enter the enterprise application credentials in metadata. DingTalk requires appKey, appSecret, and corpId. Lark requires appId and appSecret.
 * Logon is enabled by default. A user synchronization task is executed by default upon the first binding. If you want to select departments before synchronization, set syncOnBind to false.
 * Subsequent address book change synchronization is controlled by syncEnabled and is disabled by default. When enabled, you must also provide encryptKey and verificationToken.
 * ### Bind a custom identity source
 * When you create a CustomSSO binding, you only need to specify the identity source type:
 * ```http
 * POST /workspaces/{workspaceId}/identity-providers
 * {"identityProviderType":"CustomSSO"}
 * ```
 * This call only creates a user pool. Logon and user synchronization are disabled by default. Do not fill in metadata or enable loginEnabled and syncEnabled during creation.
 * After creation, query the progress by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider). A return value of WAITING_CONFIGURATION indicates that the user pool is created and you can proceed with the integration configuration:
 * - **Integrate enterprise account logon**: Call [GetIdentityProviderServiceProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderServiceProvider) to obtain the SAML integration information of AgentCore and configure it in the enterprise identity system. Then, call [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider) to save the SAML configuration of the enterprise identity system and enable logon as needed.
 * - **Integrate user synchronization**: Call [PrepareIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/PrepareIdentityProviderSCIM) to obtain the SCIM receiving endpoint and credentials, and configure them in the enterprise identity system. After the external configuration is complete, call [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM) to enable AgentCore user synchronization.
 * The two processes are independent of each other. You can select one or both based on your business requirements.
 *
 * @param request CreateIdentityProviderRequest
 * @return CreateIdentityProviderResponse
 */
CreateIdentityProviderResponse Client::createIdentityProvider(const string &workspaceId, const CreateIdentityProviderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createIdentityProviderWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Issues a SCIM credential explicitly and returns the plaintext token only for the current request. A maximum of two credentials are allowed per pool. This operation does not automatically revoke old credentials or enable AgentCore user synchronization.
 *
 * @description Creates a SCIM access token to authorize an enterprise identity system to send user provisioning requests to AgentCore. For example, if you plan to replace the token used by your enterprise identity system, you can create a new token first and revoke the old one after the switchover is complete.
 * SCIM is a user provisioning protocol. The enterprise identity system sends user information by using the receiving endpoint and the access token.
 * ### Before you begin
 * A `CustomSSO` binding is created, and the SCIM receiving endpoint is enabled by calling [PrepareIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/PrepareIdentityProviderSCIM).
 * A maximum of two SCIM credentials can be retained in the same user pool. If the limit is reached, call [ListIdentityProviderSCIMCredentials](https://api.aliyun.com/document/AgentCore/2026-08-04/ListIdentityProviderSCIMCredentials) to view existing credentials and revoke the credentials that are no longer in use.
 * ### What to do next
 * **Step 1:** Save the plaintext of the `token` in the response. The token is returned only when it is created. You can only query the credential summary later.
 * **Step 2:** Configure the receiving endpoint and the new token in the enterprise identity system.
 * **Step 3:** After you confirm that the enterprise identity system uses the new token, call [DeleteIdentityProviderSCIMCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/DeleteIdentityProviderSCIMCredential) to revoke the old token as needed.
 * If the creation response is lost, query the credential list to verify the creation result. This prevents duplicate creations that consume the credential quota. The user synchronization switch is configured separately by calling [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM).
 *
 * @param request CreateIdentityProviderSCIMCredentialRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateIdentityProviderSCIMCredentialResponse
 */
CreateIdentityProviderSCIMCredentialResponse Client::createIdentityProviderSCIMCredentialWithOptions(const string &workspaceId, const CreateIdentityProviderSCIMCredentialRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateIdentityProviderSCIMCredential"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/scim-provisioning/credentials")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateIdentityProviderSCIMCredentialResponse>();
}

/**
 * @summary Issues a SCIM credential explicitly and returns the plaintext token only for the current request. A maximum of two credentials are allowed per pool. This operation does not automatically revoke old credentials or enable AgentCore user synchronization.
 *
 * @description Creates a SCIM access token to authorize an enterprise identity system to send user provisioning requests to AgentCore. For example, if you plan to replace the token used by your enterprise identity system, you can create a new token first and revoke the old one after the switchover is complete.
 * SCIM is a user provisioning protocol. The enterprise identity system sends user information by using the receiving endpoint and the access token.
 * ### Before you begin
 * A `CustomSSO` binding is created, and the SCIM receiving endpoint is enabled by calling [PrepareIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/PrepareIdentityProviderSCIM).
 * A maximum of two SCIM credentials can be retained in the same user pool. If the limit is reached, call [ListIdentityProviderSCIMCredentials](https://api.aliyun.com/document/AgentCore/2026-08-04/ListIdentityProviderSCIMCredentials) to view existing credentials and revoke the credentials that are no longer in use.
 * ### What to do next
 * **Step 1:** Save the plaintext of the `token` in the response. The token is returned only when it is created. You can only query the credential summary later.
 * **Step 2:** Configure the receiving endpoint and the new token in the enterprise identity system.
 * **Step 3:** After you confirm that the enterprise identity system uses the new token, call [DeleteIdentityProviderSCIMCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/DeleteIdentityProviderSCIMCredential) to revoke the old token as needed.
 * If the creation response is lost, query the credential list to verify the creation result. This prevents duplicate creations that consume the credential quota. The user synchronization switch is configured separately by calling [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM).
 *
 * @param request CreateIdentityProviderSCIMCredentialRequest
 * @return CreateIdentityProviderSCIMCredentialResponse
 */
CreateIdentityProviderSCIMCredentialResponse Client::createIdentityProviderSCIMCredential(const string &workspaceId, const CreateIdentityProviderSCIMCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createIdentityProviderSCIMCredentialWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Initiates manual synchronization for an identity provider.
 *
 * @description Synchronizes users from an enterprise identity provider to a workspace based on the saved department scope. This is applicable for importing users for the first time or manually updating workspace users after adjusting the synchronization scope.
 * ### Prerequisites
 * - The identity provider is configured and its status is `READY`. You can also re-initiate synchronization if the status is `SYNC_FAILED` after a previous synchronization failure.
 * - The user pool is ready, and no identity provider operations are in progress.
 * - Manual synchronization uses the saved `syncScope`. You do not need to enable `syncEnabled`, which is used for subsequent directory change synchronization.
 * ### Steps for synchronizing by department
 * **Step 1:** Query departments by calling [ListIdentityProviderDepartments](https://api.aliyun.com/document/AgentCore/2026-08-04/ListIdentityProviderDepartments) and select the scope to synchronize.
 * **Step 2:** Save the `syncScope` by calling [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider), and then call [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider) to wait for the configuration processing to complete.
 * **Step 3:** Call this operation to initiate synchronization and save the returned `taskId`.
 * **Step 4:** Query the progress by calling [GetIdentityProviderSyncJob](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSyncJob). After the synchronization is complete, view the workspace user list.
 * If you want to select departments before the initial synchronization, set `syncOnBind=false` when creating the identity provider, and then perform the preceding steps.
 * ### Synchronization results and re-execution
 * Synchronization is subject to the maximum number of users allowed in the workspace. Narrowing the synchronization scope does not automatically delete users that have already been synchronized.
 * Each successful initiation creates a new synchronization task. If a request times out or the response is lost, check the identity provider status by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider) before deciding whether to resubmit the request.
 *
 * @param request CreateIdentityProviderSyncJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateIdentityProviderSyncJobResponse
 */
CreateIdentityProviderSyncJobResponse Client::createIdentityProviderSyncJobWithOptions(const string &workspaceId, const string &identityProviderType, const CreateIdentityProviderSyncJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateIdentityProviderSyncJob"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/identity-providers/" , Darabonba::Encode::Encoder::percentEncode(identityProviderType) , "/sync-jobs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateIdentityProviderSyncJobResponse>();
}

/**
 * @summary Initiates manual synchronization for an identity provider.
 *
 * @description Synchronizes users from an enterprise identity provider to a workspace based on the saved department scope. This is applicable for importing users for the first time or manually updating workspace users after adjusting the synchronization scope.
 * ### Prerequisites
 * - The identity provider is configured and its status is `READY`. You can also re-initiate synchronization if the status is `SYNC_FAILED` after a previous synchronization failure.
 * - The user pool is ready, and no identity provider operations are in progress.
 * - Manual synchronization uses the saved `syncScope`. You do not need to enable `syncEnabled`, which is used for subsequent directory change synchronization.
 * ### Steps for synchronizing by department
 * **Step 1:** Query departments by calling [ListIdentityProviderDepartments](https://api.aliyun.com/document/AgentCore/2026-08-04/ListIdentityProviderDepartments) and select the scope to synchronize.
 * **Step 2:** Save the `syncScope` by calling [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider), and then call [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider) to wait for the configuration processing to complete.
 * **Step 3:** Call this operation to initiate synchronization and save the returned `taskId`.
 * **Step 4:** Query the progress by calling [GetIdentityProviderSyncJob](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSyncJob). After the synchronization is complete, view the workspace user list.
 * If you want to select departments before the initial synchronization, set `syncOnBind=false` when creating the identity provider, and then perform the preceding steps.
 * ### Synchronization results and re-execution
 * Synchronization is subject to the maximum number of users allowed in the workspace. Narrowing the synchronization scope does not automatically delete users that have already been synchronized.
 * Each successful initiation creates a new synchronization task. If a request times out or the response is lost, check the identity provider status by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider) before deciding whether to resubmit the request.
 *
 * @param request CreateIdentityProviderSyncJobRequest
 * @return CreateIdentityProviderSyncJobResponse
 */
CreateIdentityProviderSyncJobResponse Client::createIdentityProviderSyncJob(const string &workspaceId, const string &identityProviderType, const CreateIdentityProviderSyncJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createIdentityProviderSyncJobWithOptions(workspaceId, identityProviderType, request, headers, runtime);
}

/**
 * @summary Creates or reuses a cache for an ACR Enterprise Edition image in a workspace, and returns the cache status upon acceptance.
 *
 * @description Pre-builds or reuses an ACR Enterprise Edition image cache for custom code or image agents for subsequent deployment and startup.
 * ### Request parameters
 * regionId, workspaceId, and clientToken are passed as query parameters. The region must match the entry endpoint and the workspace.
 * The JSON request body provides acrInstanceId, namespace, repository, and tag. For repository, specify only the repository name without repeating the namespace. The source repository must have pull authorization for the workspace resource role. You can obtain the authorization URL by calling [GetWorkspaceAcrRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspaceAcrRamAuthorizeUrl).
 * ### Transfer network
 * Both accessInternet and accessVpc must be provided, and at least one must be set to true. The server validates this based on the workspace network conditions. These parameters control the source reading and transfer for the current operation and do not modify the runtime network of the agent.
 * ### Acceptance and readiness
 * A successful response returns the current cache snapshot. PENDING indicates that the cache is being prepared, READY indicates that the cache is ready, and FAILED indicates a failure. For failures, check the error field. Save the imageId and call [GetImageCache](https://api.aliyun.com/document/AgentCore/2026-08-04/GetImageCache) to query subsequent results. The digest field may be empty if the image digest has not been parsed.
 * Currently, clientToken is only validated to ensure it is not empty. It does not guarantee deduplication or recovery of the original acceptance result based on this token. If the result is not confirmed, query the existing cache first.
 *
 * @param tmpReq CreateImageCacheRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateImageCacheResponse
 */
CreateImageCacheResponse Client::createImageCacheWithOptions(const CreateImageCacheRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateImageCacheShrinkRequest request = CreateImageCacheShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateImageCache"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/image-caches")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateImageCacheResponse>();
}

/**
 * @summary Creates or reuses a cache for an ACR Enterprise Edition image in a workspace, and returns the cache status upon acceptance.
 *
 * @description Pre-builds or reuses an ACR Enterprise Edition image cache for custom code or image agents for subsequent deployment and startup.
 * ### Request parameters
 * regionId, workspaceId, and clientToken are passed as query parameters. The region must match the entry endpoint and the workspace.
 * The JSON request body provides acrInstanceId, namespace, repository, and tag. For repository, specify only the repository name without repeating the namespace. The source repository must have pull authorization for the workspace resource role. You can obtain the authorization URL by calling [GetWorkspaceAcrRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspaceAcrRamAuthorizeUrl).
 * ### Transfer network
 * Both accessInternet and accessVpc must be provided, and at least one must be set to true. The server validates this based on the workspace network conditions. These parameters control the source reading and transfer for the current operation and do not modify the runtime network of the agent.
 * ### Acceptance and readiness
 * A successful response returns the current cache snapshot. PENDING indicates that the cache is being prepared, READY indicates that the cache is ready, and FAILED indicates a failure. For failures, check the error field. Save the imageId and call [GetImageCache](https://api.aliyun.com/document/AgentCore/2026-08-04/GetImageCache) to query subsequent results. The digest field may be empty if the image digest has not been parsed.
 * Currently, clientToken is only validated to ensure it is not empty. It does not guarantee deduplication or recovery of the original acceptance result based on this token. If the result is not confirmed, query the existing cache first.
 *
 * @param request CreateImageCacheRequest
 * @return CreateImageCacheResponse
 */
CreateImageCacheResponse Client::createImageCache(const CreateImageCacheRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createImageCacheWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a knowledge base in a specified workspace of the current tenant, and persistently binds the trusted tenantId and workspaceId. The creation process is asynchronous, and the response returns the resource status. You can query the status and lastError by calling GetKnowledgeBase or ListKnowledgeBases.
 *
 * @description Creates a knowledge base in a specified workspace. Multimodal capabilities are enabled by default for standard platform libraries. The creation process is asynchronous. You can query the status and lastError by calling GetKnowledgeBase or ListKnowledgeBases.
 *
 * @param tmpReq CreateKnowledgeBaseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateKnowledgeBaseResponse
 */
CreateKnowledgeBaseResponse Client::createKnowledgeBaseWithOptions(const string &workspaceId, const CreateKnowledgeBaseRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateKnowledgeBaseShrinkRequest request = CreateKnowledgeBaseShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateKnowledgeBase"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateKnowledgeBaseResponse>();
}

/**
 * @summary Creates a knowledge base in a specified workspace of the current tenant, and persistently binds the trusted tenantId and workspaceId. The creation process is asynchronous, and the response returns the resource status. You can query the status and lastError by calling GetKnowledgeBase or ListKnowledgeBases.
 *
 * @description Creates a knowledge base in a specified workspace. Multimodal capabilities are enabled by default for standard platform libraries. The creation process is asynchronous. You can query the status and lastError by calling GetKnowledgeBase or ListKnowledgeBases.
 *
 * @param request CreateKnowledgeBaseRequest
 * @return CreateKnowledgeBaseResponse
 */
CreateKnowledgeBaseResponse Client::createKnowledgeBase(const string &workspaceId, const CreateKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createKnowledgeBaseWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a managed Harness agent in a specified workspace, configures the harness, model, skills, and runtime resources, and deploys it asynchronously.
 *
 * @description Creates an agent by using a platform-managed runtime framework. This corresponds to the Managed Harness creation method in the console, where you can configure models, instructions, and skills.
 * ### Required configurations
 * Submit `name`, `model`, and `runtime`. The `runtime` parameter must include both `compute` and `sessionPolicy`. The agent is deployed and run by the platform. You do not need to provide a code package or container image.
 * ### Harness and models
 * | Harness | Model and connector configurations |
 * | --- | --- |
 * | `qwenpaw` | This type is used by default if `harness` is omitted during creation. Set `model.modelConnectionId` to the workspace model connection ID, and set `model.modelName` to the name of a model created under this connection. |
 * | `qodercli` | The qodercli connector must be enabled in the workspace. Set `model.modelConnectionId` to the model identifier returned by `ListConnectorModels`. `model.modelName` can be omitted. |
 * `harness` is an object, such as `{"type":"qwenpaw"}`. For qodercli, set `harness.configuration.connectorServiceAccountKey` to the account key record ID returned by `ListConnectors`, not the original service account key. This field can be omitted if there is only one key record, but it must be specified if there are multiple records. `connectorServiceAccountName` is the account name. Do not specify these two binding fields for qwenpaw.
 * The harness type cannot be changed after creation.
 * ### Instructions, templates, and skills
 * `skills` uses the skill names in the workspace AI Registry. If `sourceType=REFERENCE`, versions are referenced by `versionSelector`: use `LABEL` with a tag name, or `VERSION` with a specific version number. If the selector is omitted, `LABEL/latest` is used. If `sourceType=STATIC`, static files included in the package are used, and no version selector is provided.
 * For `template.aiRegistry`, specify the agent template name and an optional version. If the version is omitted during creation, the published version is resolved and fixed. When a template is used, `instruction`, `promptVariables`, and `subAgents` are derived from the template, and the corresponding fields in the current request do not take effect. Explicit skills and template skills are recorded separately. You can query the target and effective versions by using `configuredSkills` and `skills`.
 * If no template is used, you can set instructions by using `instruction`, declare variables by using `promptVariables`, and configure up to 20 sub-agents by using `subAgents`. The name and instruction of each sub-agent cannot be empty, and the name of each sub-agent must be unique. Tools currently use `tools[].type=MCP`.
 * ### Runtime configurations and mounts
 * Fields omitted in `runtime.hpa` use the following default values:
 * | Field | Default value | Valid values and description |
 * | --- | --- | --- |
 * | `enabled` | `false` | Specifies whether to enable elastic scaling. |
 * | `minSandboxCount` | `1` | The minimum number of instances. Valid values: 0 to 100. |
 * | `maxSandboxCount` | `10` | The maximum number of instances. Valid values: 0 to 100. The value cannot be less than the minimum number. |
 * | `maxConcurrentSessionsPerSandbox` | `20` | The maximum number of concurrent sessions per instance. Valid values: 1 to 100. |
 * | `sessionTtlSeconds` | `600` | The maximum idle time for a session, in seconds. Valid values: 20 to 86400. |
 * If `sessionPolicy.type=ISOLATED_HEADER_FIELD`, you must provide `headerName`. Do not specify this field for other policies.
 * If `network` is provided, you must specify both `accessInternet.enabled` and `accessVpc.enabled`. Actual access is restricted by the workspace network configurations.
 * The total number of `ossMounts` and `agenticFsMounts` cannot exceed 10. The mount target `mountPath` uses an absolute path in the container, such as `/data/train`. It cannot conflict with platform-reserved directories, and it cannot be duplicated or form parent-child directory overwrites.
 * File mounts are used to allow the agent to access persistent data. When you use AgenticFS, you can first complete access point authorization by using `GetWorkspaceAgenticFsMountRamAuthorizeUrl`.
 * The `path` for an OSS mount must be a non-empty directory prefix in a bucket. The `server` for an AgenticFS mount is the access point domain name, without a protocol, port, or path. The `path` is an existing non-empty relative directory in the access point. You cannot mount the root directory of the access point. If `readOnly` is omitted, the default value is `false`.
 * `environment.variables` configures environment variables, and `environment.credentialReferences` references workspace credentials. Environment variable names must be non-empty and unique, and values must be strings.
 * ### Query deployment results
 * A successful response indicates that the request is accepted. Save the `agentId` and use `GetManagedAgent` to query `latestVersionStatus`, `status`, and `sandboxPhaseCounts` to confirm the configuration processing and instance status. `clientToken` is a reserved query parameter and currently does not provide idempotency guarantees.
 *
 * @param tmpReq CreateManagedAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateManagedAgentResponse
 */
CreateManagedAgentResponse Client::createManagedAgentWithOptions(const string &workspaceId, const CreateManagedAgentRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateManagedAgentShrinkRequest request = CreateManagedAgentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateManagedAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/managed-agents")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateManagedAgentResponse>();
}

/**
 * @summary Creates a managed Harness agent in a specified workspace, configures the harness, model, skills, and runtime resources, and deploys it asynchronously.
 *
 * @description Creates an agent by using a platform-managed runtime framework. This corresponds to the Managed Harness creation method in the console, where you can configure models, instructions, and skills.
 * ### Required configurations
 * Submit `name`, `model`, and `runtime`. The `runtime` parameter must include both `compute` and `sessionPolicy`. The agent is deployed and run by the platform. You do not need to provide a code package or container image.
 * ### Harness and models
 * | Harness | Model and connector configurations |
 * | --- | --- |
 * | `qwenpaw` | This type is used by default if `harness` is omitted during creation. Set `model.modelConnectionId` to the workspace model connection ID, and set `model.modelName` to the name of a model created under this connection. |
 * | `qodercli` | The qodercli connector must be enabled in the workspace. Set `model.modelConnectionId` to the model identifier returned by `ListConnectorModels`. `model.modelName` can be omitted. |
 * `harness` is an object, such as `{"type":"qwenpaw"}`. For qodercli, set `harness.configuration.connectorServiceAccountKey` to the account key record ID returned by `ListConnectors`, not the original service account key. This field can be omitted if there is only one key record, but it must be specified if there are multiple records. `connectorServiceAccountName` is the account name. Do not specify these two binding fields for qwenpaw.
 * The harness type cannot be changed after creation.
 * ### Instructions, templates, and skills
 * `skills` uses the skill names in the workspace AI Registry. If `sourceType=REFERENCE`, versions are referenced by `versionSelector`: use `LABEL` with a tag name, or `VERSION` with a specific version number. If the selector is omitted, `LABEL/latest` is used. If `sourceType=STATIC`, static files included in the package are used, and no version selector is provided.
 * For `template.aiRegistry`, specify the agent template name and an optional version. If the version is omitted during creation, the published version is resolved and fixed. When a template is used, `instruction`, `promptVariables`, and `subAgents` are derived from the template, and the corresponding fields in the current request do not take effect. Explicit skills and template skills are recorded separately. You can query the target and effective versions by using `configuredSkills` and `skills`.
 * If no template is used, you can set instructions by using `instruction`, declare variables by using `promptVariables`, and configure up to 20 sub-agents by using `subAgents`. The name and instruction of each sub-agent cannot be empty, and the name of each sub-agent must be unique. Tools currently use `tools[].type=MCP`.
 * ### Runtime configurations and mounts
 * Fields omitted in `runtime.hpa` use the following default values:
 * | Field | Default value | Valid values and description |
 * | --- | --- | --- |
 * | `enabled` | `false` | Specifies whether to enable elastic scaling. |
 * | `minSandboxCount` | `1` | The minimum number of instances. Valid values: 0 to 100. |
 * | `maxSandboxCount` | `10` | The maximum number of instances. Valid values: 0 to 100. The value cannot be less than the minimum number. |
 * | `maxConcurrentSessionsPerSandbox` | `20` | The maximum number of concurrent sessions per instance. Valid values: 1 to 100. |
 * | `sessionTtlSeconds` | `600` | The maximum idle time for a session, in seconds. Valid values: 20 to 86400. |
 * If `sessionPolicy.type=ISOLATED_HEADER_FIELD`, you must provide `headerName`. Do not specify this field for other policies.
 * If `network` is provided, you must specify both `accessInternet.enabled` and `accessVpc.enabled`. Actual access is restricted by the workspace network configurations.
 * The total number of `ossMounts` and `agenticFsMounts` cannot exceed 10. The mount target `mountPath` uses an absolute path in the container, such as `/data/train`. It cannot conflict with platform-reserved directories, and it cannot be duplicated or form parent-child directory overwrites.
 * File mounts are used to allow the agent to access persistent data. When you use AgenticFS, you can first complete access point authorization by using `GetWorkspaceAgenticFsMountRamAuthorizeUrl`.
 * The `path` for an OSS mount must be a non-empty directory prefix in a bucket. The `server` for an AgenticFS mount is the access point domain name, without a protocol, port, or path. The `path` is an existing non-empty relative directory in the access point. You cannot mount the root directory of the access point. If `readOnly` is omitted, the default value is `false`.
 * `environment.variables` configures environment variables, and `environment.credentialReferences` references workspace credentials. Environment variable names must be non-empty and unique, and values must be strings.
 * ### Query deployment results
 * A successful response indicates that the request is accepted. Save the `agentId` and use `GetManagedAgent` to query `latestVersionStatus`, `status`, and `sandboxPhaseCounts` to confirm the configuration processing and instance status. `clientToken` is a reserved query parameter and currently does not provide idempotency guarantees.
 *
 * @param request CreateManagedAgentRequest
 * @return CreateManagedAgentResponse
 */
CreateManagedAgentResponse Client::createManagedAgent(const string &workspaceId, const CreateManagedAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createManagedAgentWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates an MCP service in a specified workspace. The creation process is asynchronous. You can check the returned status or use the query API to confirm whether the service is ready.
 *
 * @description Creates an MCP service in a workspace for agents to use the tools provided by the service.
 * The creation process is executed asynchronously. After submission, call [GetMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcp) to check whether the service is ready.
 * When deploying with a local code package, first call [GetMcpCodePackageUploadUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcpCodePackageUploadUrl) to obtain the URL and upload the file, and then fill the returned code package token into the deployment configuration.
 * The clientToken parameter does not provide idempotency guarantees. If the request result is not confirmed, query existing services before deciding whether to create a new one.
 *
 * @param tmpReq CreateMcpRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMcpResponse
 */
CreateMcpResponse Client::createMcpWithOptions(const string &workspaceId, const CreateMcpRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateMcpShrinkRequest request = CreateMcpShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMcp"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMcpResponse>();
}

/**
 * @summary Creates an MCP service in a specified workspace. The creation process is asynchronous. You can check the returned status or use the query API to confirm whether the service is ready.
 *
 * @description Creates an MCP service in a workspace for agents to use the tools provided by the service.
 * The creation process is executed asynchronously. After submission, call [GetMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcp) to check whether the service is ready.
 * When deploying with a local code package, first call [GetMcpCodePackageUploadUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcpCodePackageUploadUrl) to obtain the URL and upload the file, and then fill the returned code package token into the deployment configuration.
 * The clientToken parameter does not provide idempotency guarantees. If the request result is not confirmed, query existing services before deciding whether to create a new one.
 *
 * @param request CreateMcpRequest
 * @return CreateMcpResponse
 */
CreateMcpResponse Client::createMcp(const string &workspaceId, const CreateMcpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMcpWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates an extraction rule for a memory store, specifying the rule name, enabling status, and extraction strategy. After the rule is enabled, extraction is triggered when 8 pending extraction events accumulate in a session or when no new pending extraction events are added for 60 consecutive seconds.
 *
 * @description Creates an extraction rule for a memory store, specifying the rule name, enabling status, and extraction strategy. After the rule is enabled, extraction is triggered when 8 pending extraction events accumulate in a session or when no new pending extraction events are added for 60 consecutive seconds.
 *
 * @param tmpReq CreateMemoryRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMemoryRuleResponse
 */
CreateMemoryRuleResponse Client::createMemoryRuleWithOptions(const string &workspaceId, const string &memoryStoreName, const CreateMemoryRuleRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateMemoryRuleShrinkRequest request = CreateMemoryRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMemoryRule"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory-rules")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMemoryRuleResponse>();
}

/**
 * @summary Creates an extraction rule for a memory store, specifying the rule name, enabling status, and extraction strategy. After the rule is enabled, extraction is triggered when 8 pending extraction events accumulate in a session or when no new pending extraction events are added for 60 consecutive seconds.
 *
 * @description Creates an extraction rule for a memory store, specifying the rule name, enabling status, and extraction strategy. After the rule is enabled, extraction is triggered when 8 pending extraction events accumulate in a session or when no new pending extraction events are added for 60 consecutive seconds.
 *
 * @param request CreateMemoryRuleRequest
 * @return CreateMemoryRuleResponse
 */
CreateMemoryRuleResponse Client::createMemoryRule(const string &workspaceId, const string &memoryStoreName, const CreateMemoryRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMemoryRuleWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Creates a long-term memory store in a specified workspace.
 *
 * @description Creates a long-term memory store (MemoryStore) in a workspace to organize the long-term memories and source sessions of an agent.
 * After creation, you can write messages or text by using [AddMemories](https://api.aliyun.com/document/AgentCore/2026-08-04/AddMemories) and retrieve memories by semantics by using [SearchMemories](https://api.aliyun.com/document/AgentCore/2026-08-04/SearchMemories).
 *
 * @param tmpReq CreateMemoryStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMemoryStoreResponse
 */
CreateMemoryStoreResponse Client::createMemoryStoreWithOptions(const string &workspaceId, const CreateMemoryStoreRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateMemoryStoreShrinkRequest request = CreateMemoryStoreShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMemoryStore"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMemoryStoreResponse>();
}

/**
 * @summary Creates a long-term memory store in a specified workspace.
 *
 * @description Creates a long-term memory store (MemoryStore) in a workspace to organize the long-term memories and source sessions of an agent.
 * After creation, you can write messages or text by using [AddMemories](https://api.aliyun.com/document/AgentCore/2026-08-04/AddMemories) and retrieve memories by semantics by using [SearchMemories](https://api.aliyun.com/document/AgentCore/2026-08-04/SearchMemories).
 *
 * @param request CreateMemoryStoreRequest
 * @return CreateMemoryStoreResponse
 */
CreateMemoryStoreResponse Client::createMemoryStore(const string &workspaceId, const CreateMemoryStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMemoryStoreWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a model configuration under a model connection in a specified workspace for model creation.
 *
 * @description Creates a model configuration under a model connection in a workspace for model creation, allowing agents to select and invoke the model.
 *
 * @param tmpReq CreateModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateModelResponse
 */
CreateModelResponse Client::createModelWithOptions(const string &workspaceId, const CreateModelRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateModelShrinkRequest request = CreateModelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateModel"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/models")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateModelResponse>();
}

/**
 * @summary Creates a model configuration under a model connection in a specified workspace for model creation.
 *
 * @description Creates a model configuration under a model connection in a workspace for model creation, allowing agents to select and invoke the model.
 *
 * @param request CreateModelRequest
 * @return CreateModelResponse
 */
CreateModelResponse Client::createModel(const string &workspaceId, const CreateModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createModelWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a model connection in a specified workspace and configures the upstream model service endpoint, invoke protocol, and access credentials for model creation.
 *
 * @description Creates a model connection in a specified workspace and configures the upstream model service endpoint, invoke protocol, and access credentials for model creation.
 *
 * @param tmpReq CreateModelConnectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateModelConnectionResponse
 */
CreateModelConnectionResponse Client::createModelConnectionWithOptions(const string &workspaceId, const CreateModelConnectionRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateModelConnectionShrinkRequest request = CreateModelConnectionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateModelConnection"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/model-connections")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateModelConnectionResponse>();
}

/**
 * @summary Creates a model connection in a specified workspace and configures the upstream model service endpoint, invoke protocol, and access credentials for model creation.
 *
 * @description Creates a model connection in a specified workspace and configures the upstream model service endpoint, invoke protocol, and access credentials for model creation.
 *
 * @param request CreateModelConnectionRequest
 * @return CreateModelConnectionResponse
 */
CreateModelConnectionResponse Client::createModelConnection(const string &workspaceId, const CreateModelConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createModelConnectionWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates permission rules.
 *
 * @description Creates access rules in bulk for specified resources in a workspace to define which users or agents can or cannot access the resources.
 *
 * @param tmpReq CreatePermissionRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePermissionRulesResponse
 */
CreatePermissionRulesResponse Client::createPermissionRulesWithOptions(const string &workspaceId, const CreatePermissionRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreatePermissionRulesShrinkRequest request = CreatePermissionRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePermissionRules"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/permission-rules")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePermissionRulesResponse>();
}

/**
 * @summary Creates permission rules.
 *
 * @description Creates access rules in bulk for specified resources in a workspace to define which users or agents can or cannot access the resources.
 *
 * @param request CreatePermissionRulesRequest
 * @return CreatePermissionRulesResponse
 */
CreatePermissionRulesResponse Client::createPermissionRules(const string &workspaceId, const CreatePermissionRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPermissionRulesWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a service endpoint.
 *
 * @description Creates a named service endpoint that routes to a specific agent version within a specified workspace. For the Router type that runs independently, specifying target.agentVersion registers the independent deployment of the service endpoint. A successful response does not indicate that the deployment is complete. You must check the status of the service endpoint to confirm the deployment status. Service endpoints for collaboration components are created internally by the platform.
 *
 * @param tmpReq CreateServiceEndpointRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceEndpointResponse
 */
CreateServiceEndpointResponse Client::createServiceEndpointWithOptions(const string &workspaceId, const CreateServiceEndpointRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateServiceEndpointShrinkRequest request = CreateServiceEndpointShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateServiceEndpoint"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/service-endpoints")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceEndpointResponse>();
}

/**
 * @summary Creates a service endpoint.
 *
 * @description Creates a named service endpoint that routes to a specific agent version within a specified workspace. For the Router type that runs independently, specifying target.agentVersion registers the independent deployment of the service endpoint. A successful response does not indicate that the deployment is complete. You must check the status of the service endpoint to confirm the deployment status. Service endpoints for collaboration components are created internally by the platform.
 *
 * @param request CreateServiceEndpointRequest
 * @return CreateServiceEndpointResponse
 */
CreateServiceEndpointResponse Client::createServiceEndpoint(const string &workspaceId, const CreateServiceEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceEndpointWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a skill in a specified workspace and generates an editable draft version. You can derive the draft from an existing version, or specify a target version and a commit message.
 *
 * @description Creates a skill and its draft in a workspace for editing skill instructions and related resources. You can derive the draft from an existing version, or specify a target version and a commit message.
 *
 * @param tmpReq CreateSkillDraftRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSkillDraftResponse
 */
CreateSkillDraftResponse Client::createSkillDraftWithOptions(const string &workspaceId, const CreateSkillDraftRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateSkillDraftShrinkRequest request = CreateSkillDraftShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSkillDraft"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSkillDraftResponse>();
}

/**
 * @summary Creates a skill in a specified workspace and generates an editable draft version. You can derive the draft from an existing version, or specify a target version and a commit message.
 *
 * @description Creates a skill and its draft in a workspace for editing skill instructions and related resources. You can derive the draft from an existing version, or specify a target version and a commit message.
 *
 * @param request CreateSkillDraftRequest
 * @return CreateSkillDraftResponse
 */
CreateSkillDraftResponse Client::createSkillDraft(const string &workspaceId, const CreateSkillDraftRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSkillDraftWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a team in a specified workspace and configures user members and agent members at the same time. The user members must include exactly one member with the ADMIN role, and the agent members can only have the LEADER or WORKER role.
 *
 * @description Creates a team in a specified workspace and configures user members and agent members at the same time.
 *
 * @param tmpReq CreateTeamRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTeamResponse
 */
CreateTeamResponse Client::createTeamWithOptions(const string &workspaceId, const CreateTeamRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateTeamShrinkRequest request = CreateTeamShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateTeam"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/teams")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTeamResponse>();
}

/**
 * @summary Creates a team in a specified workspace and configures user members and agent members at the same time. The user members must include exactly one member with the ADMIN role, and the agent members can only have the LEADER or WORKER role.
 *
 * @description Creates a team in a specified workspace and configures user members and agent members at the same time.
 *
 * @param request CreateTeamRequest
 * @return CreateTeamResponse
 */
CreateTeamResponse Client::createTeam(const string &workspaceId, const CreateTeamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createTeamWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a user in a specified workspace. The username must be unique within the workspace, can contain only lowercase letters, digits, and hyphens, and cannot be a reserved name such as manager, admin, or any name starting with worker-. If the password is not specified, the server generates an initial password and returns it in the initialPassword field of the response.
 *
 * @description Creates a user in a workspace for member collaboration and application access, which is used for configuring team members and user logons.
 *
 * @param tmpReq CreateUserRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUserResponse
 */
CreateUserResponse Client::createUserWithOptions(const string &workspaceId, const CreateUserRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateUserShrinkRequest request = CreateUserShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateUser"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/users")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateUserResponse>();
}

/**
 * @summary Creates a user in a specified workspace. The username must be unique within the workspace, can contain only lowercase letters, digits, and hyphens, and cannot be a reserved name such as manager, admin, or any name starting with worker-. If the password is not specified, the server generates an initial password and returns it in the initialPassword field of the response.
 *
 * @description Creates a user in a workspace for member collaboration and application access, which is used for configuring team members and user logons.
 *
 * @param request CreateUserRequest
 * @return CreateUserResponse
 */
CreateUserResponse Client::createUser(const string &workspaceId, const CreateUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createUserWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates an AgentCore workspace as a resource scope for organizing agents, models, MCP services, and collaboration configurations.
 *
 * @description Creates an AgentCore workspace as a resource scope for organizing agents, models, MCP services, and collaboration configurations.
 * After the workspace is created, you can use the returned workspace ID to call [GetWorkspace](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspace) to query the details, and then manage agents and associated resources in the workspace. For network configuration fields and their dependencies, see the request parameters table.
 *
 * @param tmpReq CreateWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspaceWithOptions(const CreateWorkspaceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateWorkspaceShrinkRequest request = CreateWorkspaceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateWorkspace"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkspaceResponse>();
}

/**
 * @summary Creates an AgentCore workspace as a resource scope for organizing agents, models, MCP services, and collaboration configurations.
 *
 * @description Creates an AgentCore workspace as a resource scope for organizing agents, models, MCP services, and collaboration configurations.
 * After the workspace is created, you can use the returned workspace ID to call [GetWorkspace](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspace) to query the details, and then manage agents and associated resources in the workspace. For network configuration fields and their dependencies, see the request parameters table.
 *
 * @param request CreateWorkspaceRequest
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspace(const CreateWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createWorkspaceWithOptions(request, headers, runtime);
}

/**
 * @summary Configures the ACR Enterprise instance and pull role of the account that owns the image for the current workspace.
 *
 * @description Queries the instance name in the workspace region by using the specified role and then creates the configuration. Only one role is allowed for the same workspace and instance. Repeated creation returns a conflict.
 *
 * @param tmpReq CreateWorkspaceCrossAccountAcrConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceCrossAccountAcrConfigResponse
 */
CreateWorkspaceCrossAccountAcrConfigResponse Client::createWorkspaceCrossAccountAcrConfigWithOptions(const string &workspaceId, const CreateWorkspaceCrossAccountAcrConfigRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateWorkspaceCrossAccountAcrConfigShrinkRequest request = CreateWorkspaceCrossAccountAcrConfigShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateWorkspaceCrossAccountAcrConfig"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/cross-account-acr-configs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkspaceCrossAccountAcrConfigResponse>();
}

/**
 * @summary Configures the ACR Enterprise instance and pull role of the account that owns the image for the current workspace.
 *
 * @description Queries the instance name in the workspace region by using the specified role and then creates the configuration. Only one role is allowed for the same workspace and instance. Repeated creation returns a conflict.
 *
 * @param request CreateWorkspaceCrossAccountAcrConfigRequest
 * @return CreateWorkspaceCrossAccountAcrConfigResponse
 */
CreateWorkspaceCrossAccountAcrConfigResponse Client::createWorkspaceCrossAccountAcrConfig(const string &workspaceId, const CreateWorkspaceCrossAccountAcrConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createWorkspaceCrossAccountAcrConfigWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Calls a specified model through a published model connection to verify whether the model invocation link is available.
 *
 * @description Calls a specified model through a published model connection to verify whether the model invocation link is available.
 *
 * @param tmpReq DebugModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DebugModelResponse
 */
DebugModelResponse Client::debugModelWithOptions(const string &workspaceId, const string &modelId, const DebugModelRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DebugModelShrinkRequest request = DebugModelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DebugModel"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/models/" , Darabonba::Encode::Encoder::percentEncode(modelId) , "/actions/debug")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DebugModelResponse>();
}

/**
 * @summary Calls a specified model through a published model connection to verify whether the model invocation link is available.
 *
 * @description Calls a specified model through a published model connection to verify whether the model invocation link is available.
 *
 * @param request DebugModelRequest
 * @return DebugModelResponse
 */
DebugModelResponse Client::debugModel(const string &workspaceId, const string &modelId, const DebugModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return debugModelWithOptions(workspaceId, modelId, request, headers, runtime);
}

/**
 * @summary Deletes an access application.
 *
 * @description Deletes a specified access application and removes the access configuration of the application from the workspace.
 *
 * @param request DeleteAccessApplicationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAccessApplicationResponse
 */
DeleteAccessApplicationResponse Client::deleteAccessApplicationWithOptions(const string &workspaceId, const string &applicationId, const DeleteAccessApplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAccessApplication"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/access-applications/" , Darabonba::Encode::Encoder::percentEncode(applicationId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAccessApplicationResponse>();
}

/**
 * @summary Deletes an access application.
 *
 * @description Deletes a specified access application and removes the access configuration of the application from the workspace.
 *
 * @param request DeleteAccessApplicationRequest
 * @return DeleteAccessApplicationResponse
 */
DeleteAccessApplicationResponse Client::deleteAccessApplication(const string &workspaceId, const string &applicationId, const DeleteAccessApplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAccessApplicationWithOptions(workspaceId, applicationId, request, headers, runtime);
}

/**
 * @summary Deletes an agent file or directory.
 *
 * @description Directory deletion includes all descendants. Synchronous completion returns itemized results, while asynchronous processing returns a 202 status code and a task ID.
 *
 * @param tmpReq DeleteAgentFilesRequest
 * @param headers DeleteAgentFilesHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentFilesResponse
 */
DeleteAgentFilesResponse Client::deleteAgentFilesWithOptions(const string &workspaceId, const string &agentId, const DeleteAgentFilesRequest &tmpReq, const DeleteAgentFilesHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteAgentFilesShrinkRequest request = DeleteAgentFilesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasIdempotencyKey()) {
    realHeaders["Idempotency-Key"] = Darabonba::Convert::stringVal(headers.getIdempotencyKey());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteAgentFiles"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/deletions")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentFilesResponse>();
}

/**
 * @summary Deletes an agent file or directory.
 *
 * @description Directory deletion includes all descendants. Synchronous completion returns itemized results, while asynchronous processing returns a 202 status code and a task ID.
 *
 * @param request DeleteAgentFilesRequest
 * @return DeleteAgentFilesResponse
 */
DeleteAgentFilesResponse Client::deleteAgentFiles(const string &workspaceId, const string &agentId, const DeleteAgentFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteAgentFilesHeaders headers = DeleteAgentFilesHeaders();
  return deleteAgentFilesWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Deletes the IM channel of a specified agent.
 *
 * @description Deletes the IM channel of a specified agent.
 *
 * @param request DeleteAgentIMChannelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentIMChannelResponse
 */
DeleteAgentIMChannelResponse Client::deleteAgentIMChannelWithOptions(const string &workspaceId, const string &agentId, const string &imChannelId, const DeleteAgentIMChannelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgentIMChannel"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/im-channels/" , Darabonba::Encode::Encoder::percentEncode(imChannelId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentIMChannelResponse>();
}

/**
 * @summary Deletes the IM channel of a specified agent.
 *
 * @description Deletes the IM channel of a specified agent.
 *
 * @param request DeleteAgentIMChannelRequest
 * @return DeleteAgentIMChannelResponse
 */
DeleteAgentIMChannelResponse Client::deleteAgentIMChannel(const string &workspaceId, const string &agentId, const string &imChannelId, const DeleteAgentIMChannelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAgentIMChannelWithOptions(workspaceId, agentId, imChannelId, request, headers, runtime);
}

/**
 * @summary Deletes the specified AgentSpec and all its versions and metadata. The deletion operation is irreversible.
 *
 * @description Deletes the specified agent template and all its versions and metadata.
 * The deletion operation is irreversible.
 *
 * @param request DeleteAgentSpecRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentSpecResponse
 */
DeleteAgentSpecResponse Client::deleteAgentSpecWithOptions(const string &workspaceId, const string &agentSpecName, const DeleteAgentSpecRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgentSpec"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs/" , Darabonba::Encode::Encoder::percentEncode(agentSpecName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentSpecResponse>();
}

/**
 * @summary Deletes the specified AgentSpec and all its versions and metadata. The deletion operation is irreversible.
 *
 * @description Deletes the specified agent template and all its versions and metadata.
 * The deletion operation is irreversible.
 *
 * @param request DeleteAgentSpecRequest
 * @return DeleteAgentSpecResponse
 */
DeleteAgentSpecResponse Client::deleteAgentSpec(const string &workspaceId, const string &agentSpecName, const DeleteAgentSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAgentSpecWithOptions(workspaceId, agentSpecName, request, headers, runtime);
}

/**
 * @summary Deletes the draft version of the specified AgentSpec that is currently being edited and clears the draft version pointer.
 *
 * @description Deletes the draft version of the agent template (AgentSpec) that is currently being edited.
 *
 * @param request DeleteAgentSpecVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentSpecVersionResponse
 */
DeleteAgentSpecVersionResponse Client::deleteAgentSpecVersionWithOptions(const string &workspaceId, const string &agentSpecName, const DeleteAgentSpecVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgentSpecVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs/" , Darabonba::Encode::Encoder::percentEncode(agentSpecName) , "/draft")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentSpecVersionResponse>();
}

/**
 * @summary Deletes the draft version of the specified AgentSpec that is currently being edited and clears the draft version pointer.
 *
 * @description Deletes the draft version of the agent template (AgentSpec) that is currently being edited.
 *
 * @param request DeleteAgentSpecVersionRequest
 * @return DeleteAgentSpecVersionResponse
 */
DeleteAgentSpecVersionResponse Client::deleteAgentSpecVersion(const string &workspaceId, const string &agentSpecName, const DeleteAgentSpecVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAgentSpecVersionWithOptions(workspaceId, agentSpecName, request, headers, runtime);
}

/**
 * @summary Deletes a saved fixed version of a specified managed or custom agent.
 *
 * @description Deletes a saved fixed version of a specified managed or custom agent. You cannot delete versions that are still referenced by service endpoints or the system-maintained latest version.
 *
 * @param request DeleteAgentVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentVersionResponse
 */
DeleteAgentVersionResponse Client::deleteAgentVersionWithOptions(const string &workspaceId, const string &agentId, const string &agentVersion, const DeleteAgentVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgentVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(agentVersion))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentVersionResponse>();
}

/**
 * @summary Deletes a saved fixed version of a specified managed or custom agent.
 *
 * @description Deletes a saved fixed version of a specified managed or custom agent. You cannot delete versions that are still referenced by service endpoints or the system-maintained latest version.
 *
 * @param request DeleteAgentVersionRequest
 * @return DeleteAgentVersionResponse
 */
DeleteAgentVersionResponse Client::deleteAgentVersion(const string &workspaceId, const string &agentId, const string &agentVersion, const DeleteAgentVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAgentVersionWithOptions(workspaceId, agentId, agentVersion, request, headers, runtime);
}

/**
 * @summary Writes a deletion tombstone for an asset and initiates asynchronous cleanup. The server authenticates the request, verifies tenant and resource ownership, and checks for existing DELETING or DELETED tombstones. Duplicate requests for assets already in the deletion process return the current status without retriggering the deletion. For assets that are not yet deleted and are eligible for deletion, the control plane conditionally writes a tombstone. The response returns the registered processing status, which does not indicate that the physical data cleanup is complete.
 *
 * @description Writes a deletion tombstone for an asset and initiates asynchronous cleanup. The server authenticates the request, verifies tenant and resource ownership, and checks for existing DELETING or DELETED tombstones. Duplicate requests for assets already in the deletion process return the current status without retriggering the deletion. For assets that are not yet deleted and are eligible for deletion, the control plane conditionally writes a tombstone. The response returns the registered processing status, which does not indicate that the physical data cleanup is complete.
 *
 * @param request DeleteAssetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAssetResponse
 */
DeleteAssetResponse Client::deleteAssetWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const DeleteAssetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAsset"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAssetResponse>();
}

/**
 * @summary Writes a deletion tombstone for an asset and initiates asynchronous cleanup. The server authenticates the request, verifies tenant and resource ownership, and checks for existing DELETING or DELETED tombstones. Duplicate requests for assets already in the deletion process return the current status without retriggering the deletion. For assets that are not yet deleted and are eligible for deletion, the control plane conditionally writes a tombstone. The response returns the registered processing status, which does not indicate that the physical data cleanup is complete.
 *
 * @description Writes a deletion tombstone for an asset and initiates asynchronous cleanup. The server authenticates the request, verifies tenant and resource ownership, and checks for existing DELETING or DELETED tombstones. Duplicate requests for assets already in the deletion process return the current status without retriggering the deletion. For assets that are not yet deleted and are eligible for deletion, the control plane conditionally writes a tombstone. The response returns the registered processing status, which does not indicate that the physical data cleanup is complete.
 *
 * @param request DeleteAssetRequest
 * @return DeleteAssetResponse
 */
DeleteAssetResponse Client::deleteAsset(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const DeleteAssetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAssetWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Deletes a credential in a specified workspace and the ciphertext hosted in the credential service. After the credential is deleted, agents bound to the credential can no longer access its content.
 *
 * @description Deletes an access credential that is no longer used in a workspace.
 * If the credential is still bound to an MCP service, dissociate it before deletion.
 *
 * @param request DeleteCredentialRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCredentialResponse
 */
DeleteCredentialResponse Client::deleteCredentialWithOptions(const string &workspaceId, const string &credentialId, const DeleteCredentialRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCredential"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/credentials/" , Darabonba::Encode::Encoder::percentEncode(credentialId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCredentialResponse>();
}

/**
 * @summary Deletes a credential in a specified workspace and the ciphertext hosted in the credential service. After the credential is deleted, agents bound to the credential can no longer access its content.
 *
 * @description Deletes an access credential that is no longer used in a workspace.
 * If the credential is still bound to an MCP service, dissociate it before deletion.
 *
 * @param request DeleteCredentialRequest
 * @return DeleteCredentialResponse
 */
DeleteCredentialResponse Client::deleteCredential(const string &workspaceId, const string &credentialId, const DeleteCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteCredentialWithOptions(workspaceId, credentialId, request, headers, runtime);
}

/**
 * @summary Deletes a custom code or image agent in a specified workspace and asynchronously cleans up its associated platform resources.
 *
 * @description Deletes a custom code or image agent in a specified workspace and asynchronously cleans up its associated platform resources.
 * ### Prerequisites
 * The workspace must be writable. If the agent is still associated with a team, dissociate it from the team first.
 * ### Deletion results
 * A successful response indicates that the deletion request has been accepted. The response summary is typically `status=Deleting`. If the agent is already being deleted, a subsequent request returns the current summary.
 * Call [GetCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgent) to query the deletion progress. After the deletion is complete, a details query returns a resource not found error. Runtime resources are cleaned up in the background.
 *
 * @param request DeleteCustomAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomAgentResponse
 */
DeleteCustomAgentResponse Client::deleteCustomAgentWithOptions(const string &workspaceId, const string &agentId, const DeleteCustomAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCustomAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/custom-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomAgentResponse>();
}

/**
 * @summary Deletes a custom code or image agent in a specified workspace and asynchronously cleans up its associated platform resources.
 *
 * @description Deletes a custom code or image agent in a specified workspace and asynchronously cleans up its associated platform resources.
 * ### Prerequisites
 * The workspace must be writable. If the agent is still associated with a team, dissociate it from the team first.
 * ### Deletion results
 * A successful response indicates that the deletion request has been accepted. The response summary is typically `status=Deleting`. If the agent is already being deleted, a subsequent request returns the current summary.
 * Call [GetCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgent) to query the deletion progress. After the deletion is complete, a details query returns a resource not found error. Runtime resources are cleaned up in the background.
 *
 * @param request DeleteCustomAgentRequest
 * @return DeleteCustomAgentResponse
 */
DeleteCustomAgentResponse Client::deleteCustomAgent(const string &workspaceId, const string &agentId, const DeleteCustomAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteCustomAgentWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Deletes events written by a specified session in batches, supporting 1 to 100 event IDs per batch. Returns the deletion result for each event. Events inherited from a parent session cannot be deleted in a child session. Deleting events does not delete extracted memories.
 *
 * @description Deletes events written by a specified session in batches, supporting 1 to 100 event IDs per batch. Returns the deletion result for each event. Events inherited from a parent session cannot be deleted in a child session. Deleting events does not delete extracted memories.
 *
 * @param tmpReq DeleteEventsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEventsResponse
 */
DeleteEventsResponse Client::deleteEventsWithOptions(const string &workspaceId, const string &memoryStoreName, const DeleteEventsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteEventsShrinkRequest request = DeleteEventsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteEvents"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/events")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEventsResponse>();
}

/**
 * @summary Deletes events written by a specified session in batches, supporting 1 to 100 event IDs per batch. Returns the deletion result for each event. Events inherited from a parent session cannot be deleted in a child session. Deleting events does not delete extracted memories.
 *
 * @description Deletes events written by a specified session in batches, supporting 1 to 100 event IDs per batch. Returns the deletion result for each event. Events inherited from a parent session cannot be deleted in a child session. Deleting events does not delete extracted memories.
 *
 * @param request DeleteEventsRequest
 * @return DeleteEventsResponse
 */
DeleteEventsResponse Client::deleteEvents(const string &workspaceId, const string &memoryStoreName, const DeleteEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteEventsWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Deletes a managed agent in a specified workspace and asynchronously cleans up its associated platform resources.
 *
 * @description Deletes a managed agent in a specified workspace and asynchronously cleans up its associated platform resources.
 * ### Prerequisites
 * The workspace must be writable. If the agent is still associated with a team, dissociate it from the team first.
 * ### Deletion results
 * A successful response indicates that the deletion request has been accepted, and the response summary is typically `status=Deleting`. If the agent is already being deleted, a subsequent request returns the current summary.
 * Call [GetExternalAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgent) to query the deletion progress. After the deletion is complete, a details query returns a resource not found error. The processes and runtime environments of managed agents are managed by the caller.
 *
 * @param request DeleteExternalAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteExternalAgentResponse
 */
DeleteExternalAgentResponse Client::deleteExternalAgentWithOptions(const string &workspaceId, const string &agentId, const DeleteExternalAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteExternalAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/external-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteExternalAgentResponse>();
}

/**
 * @summary Deletes a managed agent in a specified workspace and asynchronously cleans up its associated platform resources.
 *
 * @description Deletes a managed agent in a specified workspace and asynchronously cleans up its associated platform resources.
 * ### Prerequisites
 * The workspace must be writable. If the agent is still associated with a team, dissociate it from the team first.
 * ### Deletion results
 * A successful response indicates that the deletion request has been accepted, and the response summary is typically `status=Deleting`. If the agent is already being deleted, a subsequent request returns the current summary.
 * Call [GetExternalAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgent) to query the deletion progress. After the deletion is complete, a details query returns a resource not found error. The processes and runtime environments of managed agents are managed by the caller.
 *
 * @param request DeleteExternalAgentRequest
 * @return DeleteExternalAgentResponse
 */
DeleteExternalAgentResponse Client::deleteExternalAgent(const string &workspaceId, const string &agentId, const DeleteExternalAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteExternalAgentWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Disconnects the identity source integration for a workspace. For CustomSSO, this operation clears the shared user pool and related SAML and SCIM resources. To disable only logon or synchronization, use the corresponding operations.
 *
 * @description Disconnects a workspace from an enterprise identity source. Use this operation to end identity federation or clear the current attachment before connecting to another identity source.
 * Disconnecting removes the AgentCore users and associated configurations imported from the identity source. For `CustomSSO`, this also clears the shared user pool and SAML and SCIM access resources. Applications created by users in the enterprise identity system must still be managed on the enterprise side.
 * ### Preparations before disconnecting
 * First, remove the reference relationships between the related users and collaboration teams. If any teams still reference these users, the operation rejects the disconnection request.
 * If you only want to temporarily disable a specific capability, you can retain the identity source binding. You can disable logon by using [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider) or disable SCIM synchronization by using [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM).
 * ### Verify the disconnection result
 * The disconnection is executed in the background. After the request is accepted, the system returns `DISCONNECTING`. You can query the progress by using [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider):
 * - If the query returns `IdentityProviderNotFound`, the binding is removed and the disconnection is complete.
 * - If the query returns `DISCONNECT_FAILED`, the cleanup failed. Some resources may have already been cleared. You can initiate the disconnection again.
 * You can bind a new identity source to the workspace only after the disconnection is complete.
 *
 * @param request DeleteIdentityProviderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIdentityProviderResponse
 */
DeleteIdentityProviderResponse Client::deleteIdentityProviderWithOptions(const string &workspaceId, const string &identityProviderType, const DeleteIdentityProviderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIdentityProvider"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/identity-providers/" , Darabonba::Encode::Encoder::percentEncode(identityProviderType))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIdentityProviderResponse>();
}

/**
 * @summary Disconnects the identity source integration for a workspace. For CustomSSO, this operation clears the shared user pool and related SAML and SCIM resources. To disable only logon or synchronization, use the corresponding operations.
 *
 * @description Disconnects a workspace from an enterprise identity source. Use this operation to end identity federation or clear the current attachment before connecting to another identity source.
 * Disconnecting removes the AgentCore users and associated configurations imported from the identity source. For `CustomSSO`, this also clears the shared user pool and SAML and SCIM access resources. Applications created by users in the enterprise identity system must still be managed on the enterprise side.
 * ### Preparations before disconnecting
 * First, remove the reference relationships between the related users and collaboration teams. If any teams still reference these users, the operation rejects the disconnection request.
 * If you only want to temporarily disable a specific capability, you can retain the identity source binding. You can disable logon by using [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider) or disable SCIM synchronization by using [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM).
 * ### Verify the disconnection result
 * The disconnection is executed in the background. After the request is accepted, the system returns `DISCONNECTING`. You can query the progress by using [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider):
 * - If the query returns `IdentityProviderNotFound`, the binding is removed and the disconnection is complete.
 * - If the query returns `DISCONNECT_FAILED`, the cleanup failed. Some resources may have already been cleared. You can initiate the disconnection again.
 * You can bind a new identity source to the workspace only after the disconnection is complete.
 *
 * @param request DeleteIdentityProviderRequest
 * @return DeleteIdentityProviderResponse
 */
DeleteIdentityProviderResponse Client::deleteIdentityProvider(const string &workspaceId, const string &identityProviderType, const DeleteIdentityProviderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteIdentityProviderWithOptions(workspaceId, identityProviderType, request, headers, runtime);
}

/**
 * @summary Revokes a specified SCIM credential. This operation does not automatically create a new token, modify the access configuration synchronization switch, or disable SAML logon.
 *
 * @description Revokes a SCIM access token to deactivate an old token or clean up unused or expired credentials.
 * A SCIM token is used to authorize an enterprise identity system to send user provisioning requests to a user pool. After revocation, the enterprise identity system can no longer use the token to access the SCIM endpoint.
 * ### Usage
 * **Step 1:** Query the credential list by calling [ListIdentityProviderSCIMCredentials](https://api.aliyun.com/document/AgentCore/2026-08-04/ListIdentityProviderSCIMCredentials) to obtain the target `credentialId`.
 * **Step 2:** If the enterprise identity system is still using the token, configure another valid token for it first.
 * **Step 3:** Call this operation to revoke the target credential, and then refresh the list to confirm the result.
 * This operation only revokes the specified token. Synchronized users, other tokens, logon configurations, and the user synchronization switch are retained. To disable user synchronization, call [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM).
 *
 * @param request DeleteIdentityProviderSCIMCredentialRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIdentityProviderSCIMCredentialResponse
 */
DeleteIdentityProviderSCIMCredentialResponse Client::deleteIdentityProviderSCIMCredentialWithOptions(const string &workspaceId, const string &credentialId, const DeleteIdentityProviderSCIMCredentialRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIdentityProviderSCIMCredential"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/scim-provisioning/credentials/" , Darabonba::Encode::Encoder::percentEncode(credentialId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIdentityProviderSCIMCredentialResponse>();
}

/**
 * @summary Revokes a specified SCIM credential. This operation does not automatically create a new token, modify the access configuration synchronization switch, or disable SAML logon.
 *
 * @description Revokes a SCIM access token to deactivate an old token or clean up unused or expired credentials.
 * A SCIM token is used to authorize an enterprise identity system to send user provisioning requests to a user pool. After revocation, the enterprise identity system can no longer use the token to access the SCIM endpoint.
 * ### Usage
 * **Step 1:** Query the credential list by calling [ListIdentityProviderSCIMCredentials](https://api.aliyun.com/document/AgentCore/2026-08-04/ListIdentityProviderSCIMCredentials) to obtain the target `credentialId`.
 * **Step 2:** If the enterprise identity system is still using the token, configure another valid token for it first.
 * **Step 3:** Call this operation to revoke the target credential, and then refresh the list to confirm the result.
 * This operation only revokes the specified token. Synchronized users, other tokens, logon configurations, and the user synchronization switch are retained. To disable user synchronization, call [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM).
 *
 * @param request DeleteIdentityProviderSCIMCredentialRequest
 * @return DeleteIdentityProviderSCIMCredentialResponse
 */
DeleteIdentityProviderSCIMCredentialResponse Client::deleteIdentityProviderSCIMCredential(const string &workspaceId, const string &credentialId, const DeleteIdentityProviderSCIMCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteIdentityProviderSCIMCredentialWithOptions(workspaceId, credentialId, request, headers, runtime);
}

/**
 * @summary Deletes the image cache association in a workspace and checks agent references and instance usage before submission.
 *
 * @description Deletes the image cache association in a workspace and checks agent references and instance usage before submission.
 * ### Deletion conditions
 * The deletion request is rejected if the cache is still referenced by an agent with the cache switch enabled, or if the cache is still in use by instances or being released. You can first query agentCount, canDelete, and deleteBlockReason by calling [GetImageCache](https://api.aliyun.com/document/AgentCore/2026-08-04/GetImageCache).
 * ### Query results
 * The imageId in the response corresponds to this request. The current implementation of deletionPending returns false. To confirm whether the cache is still visible, call [GetImageCache](https://api.aliyun.com/document/AgentCore/2026-08-04/GetImageCache) or [ListImageCaches](https://api.aliyun.com/document/AgentCore/2026-08-04/ListImageCaches).
 * This operation deletes the cache association in the specified workspace. It does not delete the source ACR repository or the source image.
 *
 * @param request DeleteImageCacheRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteImageCacheResponse
 */
DeleteImageCacheResponse Client::deleteImageCacheWithOptions(const string &imageId, const DeleteImageCacheRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteImageCache"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/image-caches/" , Darabonba::Encode::Encoder::percentEncode(imageId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteImageCacheResponse>();
}

/**
 * @summary Deletes the image cache association in a workspace and checks agent references and instance usage before submission.
 *
 * @description Deletes the image cache association in a workspace and checks agent references and instance usage before submission.
 * ### Deletion conditions
 * The deletion request is rejected if the cache is still referenced by an agent with the cache switch enabled, or if the cache is still in use by instances or being released. You can first query agentCount, canDelete, and deleteBlockReason by calling [GetImageCache](https://api.aliyun.com/document/AgentCore/2026-08-04/GetImageCache).
 * ### Query results
 * The imageId in the response corresponds to this request. The current implementation of deletionPending returns false. To confirm whether the cache is still visible, call [GetImageCache](https://api.aliyun.com/document/AgentCore/2026-08-04/GetImageCache) or [ListImageCaches](https://api.aliyun.com/document/AgentCore/2026-08-04/ListImageCaches).
 * This operation deletes the cache association in the specified workspace. It does not delete the source ACR repository or the source image.
 *
 * @param request DeleteImageCacheRequest
 * @return DeleteImageCacheResponse
 */
DeleteImageCacheResponse Client::deleteImageCache(const string &imageId, const DeleteImageCacheRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteImageCacheWithOptions(imageId, request, headers, runtime);
}

/**
 * @summary Asynchronously deletes a knowledge base. It first verifies the trusted tenant identity, workspace ownership, and knowledge base access permissions. If the resource is already in the Deleting or Deleted state, a repeated deletion request returns the current state without initiating the cleanup process again. After the deletion is accepted, GetKnowledgeBase returns that the resource does not exist, and ListKnowledgeBases no longer displays the resource. The system continues to clean up physical data in the background.
 *
 * @description Asynchronously deletes a knowledge base. It first verifies the trusted tenant identity, workspace ownership, and knowledge base access permissions. If the resource is already in the DELETING or DELETED state, a repeated deletion request returns the current state without initiating the cleanup process again. After the deletion is accepted, GetKnowledgeBase returns that the resource does not exist, and ListKnowledgeBases no longer displays the resource. The system continues to clean up physical data in the background.
 *
 * @param request DeleteKnowledgeBaseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteKnowledgeBaseResponse
 */
DeleteKnowledgeBaseResponse Client::deleteKnowledgeBaseWithOptions(const string &workspaceId, const string &knowledgeBaseId, const DeleteKnowledgeBaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteKnowledgeBase"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteKnowledgeBaseResponse>();
}

/**
 * @summary Asynchronously deletes a knowledge base. It first verifies the trusted tenant identity, workspace ownership, and knowledge base access permissions. If the resource is already in the Deleting or Deleted state, a repeated deletion request returns the current state without initiating the cleanup process again. After the deletion is accepted, GetKnowledgeBase returns that the resource does not exist, and ListKnowledgeBases no longer displays the resource. The system continues to clean up physical data in the background.
 *
 * @description Asynchronously deletes a knowledge base. It first verifies the trusted tenant identity, workspace ownership, and knowledge base access permissions. If the resource is already in the DELETING or DELETED state, a repeated deletion request returns the current state without initiating the cleanup process again. After the deletion is accepted, GetKnowledgeBase returns that the resource does not exist, and ListKnowledgeBases no longer displays the resource. The system continues to clean up physical data in the background.
 *
 * @param request DeleteKnowledgeBaseRequest
 * @return DeleteKnowledgeBaseResponse
 */
DeleteKnowledgeBaseResponse Client::deleteKnowledgeBase(const string &workspaceId, const string &knowledgeBaseId, const DeleteKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteKnowledgeBaseWithOptions(workspaceId, knowledgeBaseId, request, headers, runtime);
}

/**
 * @summary Deletes a managed Harness agent in a specified workspace and asynchronously cleans up its platform-associated resources.
 *
 * @description Deletes a managed Harness agent in a specified workspace and asynchronously cleans up its platform-associated resources.
 * ### Prerequisites
 * The workspace must be writable. If the agent is still associated with a team, dissociate it from the team first.
 * ### Deletion results
 * A successful response indicates that the deletion request has been accepted, and the response summary is typically `status=Deleting`. If the agent is already being deleted, a subsequent request returns the current summary.
 * Query the deletion progress by calling [GetManagedAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetManagedAgent). After the deletion is complete, a details query returns a resource not found error. Runtime resources are cleaned up in the background.
 *
 * @param request DeleteManagedAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteManagedAgentResponse
 */
DeleteManagedAgentResponse Client::deleteManagedAgentWithOptions(const string &workspaceId, const string &agentId, const DeleteManagedAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteManagedAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/managed-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteManagedAgentResponse>();
}

/**
 * @summary Deletes a managed Harness agent in a specified workspace and asynchronously cleans up its platform-associated resources.
 *
 * @description Deletes a managed Harness agent in a specified workspace and asynchronously cleans up its platform-associated resources.
 * ### Prerequisites
 * The workspace must be writable. If the agent is still associated with a team, dissociate it from the team first.
 * ### Deletion results
 * A successful response indicates that the deletion request has been accepted, and the response summary is typically `status=Deleting`. If the agent is already being deleted, a subsequent request returns the current summary.
 * Query the deletion progress by calling [GetManagedAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetManagedAgent). After the deletion is complete, a details query returns a resource not found error. Runtime resources are cleaned up in the background.
 *
 * @param request DeleteManagedAgentRequest
 * @return DeleteManagedAgentResponse
 */
DeleteManagedAgentResponse Client::deleteManagedAgent(const string &workspaceId, const string &agentId, const DeleteManagedAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteManagedAgentWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Deletes a specified MCP service. The deletion is an asynchronous process. After the process is complete, the MCP service is no longer returned.
 *
 * @description Deletes a specified MCP service.
 * The deletion is an asynchronous process. After the process is complete, the MCP service is no longer returned.
 *
 * @param request DeleteMcpRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMcpResponse
 */
DeleteMcpResponse Client::deleteMcpWithOptions(const string &mcpServerId, const string &workspaceId, const DeleteMcpRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMcp"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMcpResponse>();
}

/**
 * @summary Deletes a specified MCP service. The deletion is an asynchronous process. After the process is complete, the MCP service is no longer returned.
 *
 * @description Deletes a specified MCP service.
 * The deletion is an asynchronous process. After the process is complete, the MCP service is no longer returned.
 *
 * @param request DeleteMcpRequest
 * @return DeleteMcpResponse
 */
DeleteMcpResponse Client::deleteMcp(const string &mcpServerId, const string &workspaceId, const DeleteMcpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMcpWithOptions(mcpServerId, workspaceId, request, headers, runtime);
}

/**
 * @summary Deletes a long-term memory based on the memory ID.
 *
 * @description Deletes a long-term memory based on the memory ID.
 *
 * @param request DeleteMemoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMemoryResponse
 */
DeleteMemoryResponse Client::deleteMemoryWithOptions(const string &workspaceId, const string &memoryStoreName, const string &memoryId, const DeleteMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMemory"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memories/" , Darabonba::Encode::Encoder::percentEncode(memoryId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMemoryResponse>();
}

/**
 * @summary Deletes a long-term memory based on the memory ID.
 *
 * @description Deletes a long-term memory based on the memory ID.
 *
 * @param request DeleteMemoryRequest
 * @return DeleteMemoryResponse
 */
DeleteMemoryResponse Client::deleteMemory(const string &workspaceId, const string &memoryStoreName, const string &memoryId, const DeleteMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMemoryWithOptions(workspaceId, memoryStoreName, memoryId, request, headers, runtime);
}

/**
 * @summary Deletes a specified memory rule. Subsequent new content is no longer extracted by using this rule. Existing memories are retained. Repeated deletion of the same rule returns a success response.
 *
 * @description Deletes a specified memory rule. Subsequent new content is no longer extracted by using this rule. Existing memories are retained. Repeated deletion of the same rule returns a success response.
 *
 * @param request DeleteMemoryRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMemoryRuleResponse
 */
DeleteMemoryRuleResponse Client::deleteMemoryRuleWithOptions(const string &workspaceId, const string &memoryStoreName, const string &ruleId, const DeleteMemoryRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMemoryRule"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMemoryRuleResponse>();
}

/**
 * @summary Deletes a specified memory rule. Subsequent new content is no longer extracted by using this rule. Existing memories are retained. Repeated deletion of the same rule returns a success response.
 *
 * @description Deletes a specified memory rule. Subsequent new content is no longer extracted by using this rule. Existing memories are retained. Repeated deletion of the same rule returns a success response.
 *
 * @param request DeleteMemoryRuleRequest
 * @return DeleteMemoryRuleResponse
 */
DeleteMemoryRuleResponse Client::deleteMemoryRule(const string &workspaceId, const string &memoryStoreName, const string &ruleId, const DeleteMemoryRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMemoryRuleWithOptions(workspaceId, memoryStoreName, ruleId, request, headers, runtime);
}

/**
 * @summary Deletes a session and its queryable event history within a specified association scope. If you write to the same association scope and session ID again, a new session is created. You cannot query the historical content of the deleted session. Extracted memories are retained after the session is deleted.
 *
 * @description Deletes a session and its queryable event history within a specified association scope. If you write to the same association scope and session ID again, a new session is created. You cannot query the historical content of the deleted session. Extracted memories are retained after the session is deleted.
 *
 * @param request DeleteMemorySessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMemorySessionResponse
 */
DeleteMemorySessionResponse Client::deleteMemorySessionWithOptions(const string &workspaceId, const string &memoryStoreName, const string &sessionId, const DeleteMemorySessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasTeamId()) {
    query["teamId"] = request.getTeamId();
  }

  if (!!request.hasUserId()) {
    query["userId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMemorySession"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory-sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMemorySessionResponse>();
}

/**
 * @summary Deletes a session and its queryable event history within a specified association scope. If you write to the same association scope and session ID again, a new session is created. You cannot query the historical content of the deleted session. Extracted memories are retained after the session is deleted.
 *
 * @description Deletes a session and its queryable event history within a specified association scope. If you write to the same association scope and session ID again, a new session is created. You cannot query the historical content of the deleted session. Extracted memories are retained after the session is deleted.
 *
 * @param request DeleteMemorySessionRequest
 * @return DeleteMemorySessionResponse
 */
DeleteMemorySessionResponse Client::deleteMemorySession(const string &workspaceId, const string &memoryStoreName, const string &sessionId, const DeleteMemorySessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMemorySessionWithOptions(workspaceId, memoryStoreName, sessionId, request, headers, runtime);
}

/**
 * @summary Asynchronously deletes a MemoryStore and all long-term memory within it.
 *
 * @description Asynchronously deletes a specified long-term memory store (MemoryStore) and all long-term memories within it.
 *
 * @param request DeleteMemoryStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMemoryStoreResponse
 */
DeleteMemoryStoreResponse Client::deleteMemoryStoreWithOptions(const string &workspaceId, const string &memoryStoreName, const DeleteMemoryStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMemoryStore"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMemoryStoreResponse>();
}

/**
 * @summary Asynchronously deletes a MemoryStore and all long-term memory within it.
 *
 * @description Asynchronously deletes a specified long-term memory store (MemoryStore) and all long-term memories within it.
 *
 * @param request DeleteMemoryStoreRequest
 * @return DeleteMemoryStoreResponse
 */
DeleteMemoryStoreResponse Client::deleteMemoryStore(const string &workspaceId, const string &memoryStoreName, const DeleteMemoryStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMemoryStoreWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Deletes a model in a specified workspace. Models that are in use cannot be deleted.
 *
 * @description Deletes a model in a specified workspace. Models that are in use cannot be deleted.
 *
 * @param request DeleteModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteModelResponse
 */
DeleteModelResponse Client::deleteModelWithOptions(const string &workspaceId, const string &modelId, const DeleteModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteModel"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/models/" , Darabonba::Encode::Encoder::percentEncode(modelId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteModelResponse>();
}

/**
 * @summary Deletes a model in a specified workspace. Models that are in use cannot be deleted.
 *
 * @description Deletes a model in a specified workspace. Models that are in use cannot be deleted.
 *
 * @param request DeleteModelRequest
 * @return DeleteModelResponse
 */
DeleteModelResponse Client::deleteModel(const string &workspaceId, const string &modelId, const DeleteModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteModelWithOptions(workspaceId, modelId, request, headers, runtime);
}

/**
 * @summary Submits an asynchronous deletion task for a specified model connection. The connection cannot be deleted if associated models or runtime references exist.
 *
 * @description Submits an asynchronous deletion task for a specified model connection. The connection cannot be deleted if associated models or runtime references exist.
 *
 * @param request DeleteModelConnectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteModelConnectionResponse
 */
DeleteModelConnectionResponse Client::deleteModelConnectionWithOptions(const string &workspaceId, const string &connectionId, const DeleteModelConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteModelConnection"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/model-connections/" , Darabonba::Encode::Encoder::percentEncode(connectionId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteModelConnectionResponse>();
}

/**
 * @summary Submits an asynchronous deletion task for a specified model connection. The connection cannot be deleted if associated models or runtime references exist.
 *
 * @description Submits an asynchronous deletion task for a specified model connection. The connection cannot be deleted if associated models or runtime references exist.
 *
 * @param request DeleteModelConnectionRequest
 * @return DeleteModelConnectionResponse
 */
DeleteModelConnectionResponse Client::deleteModelConnection(const string &workspaceId, const string &connectionId, const DeleteModelConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteModelConnectionWithOptions(workspaceId, connectionId, request, headers, runtime);
}

/**
 * @summary Deletes a permission rule.
 *
 * @description Deletes an access rule in a workspace and revokes the configuration of the rule. Repeated deletions still return a success response.
 *
 * @param request DeletePermissionRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePermissionRuleResponse
 */
DeletePermissionRuleResponse Client::deletePermissionRuleWithOptions(const string &workspaceId, const string &permissionRuleId, const DeletePermissionRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePermissionRule"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/permission-rules/" , Darabonba::Encode::Encoder::percentEncode(permissionRuleId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePermissionRuleResponse>();
}

/**
 * @summary Deletes a permission rule.
 *
 * @description Deletes an access rule in a workspace and revokes the configuration of the rule. Repeated deletions still return a success response.
 *
 * @param request DeletePermissionRuleRequest
 * @return DeletePermissionRuleResponse
 */
DeletePermissionRuleResponse Client::deletePermissionRule(const string &workspaceId, const string &permissionRuleId, const DeletePermissionRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePermissionRuleWithOptions(workspaceId, permissionRuleId, request, headers, runtime);
}

/**
 * @summary Deletes a skill and its related version data from the specified workspace. This operation is irreversible.
 *
 * @description Deletes a skill and its related version data from the specified workspace.
 * This operation is irreversible.
 *
 * @param request DeleteSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSkillResponse
 */
DeleteSkillResponse Client::deleteSkillWithOptions(const string &workspaceId, const string &skillName, const DeleteSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSkill"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSkillResponse>();
}

/**
 * @summary Deletes a skill and its related version data from the specified workspace. This operation is irreversible.
 *
 * @description Deletes a skill and its related version data from the specified workspace.
 * This operation is irreversible.
 *
 * @param request DeleteSkillRequest
 * @return DeleteSkillResponse
 */
DeleteSkillResponse Client::deleteSkill(const string &workspaceId, const string &skillName, const DeleteSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSkillWithOptions(workspaceId, skillName, request, headers, runtime);
}

/**
 * @summary Deletes the draft version of the specified skill that is currently being edited.
 *
 * @description Deletes the draft of a skill that is being edited in normal version mode.
 * In `HEAD` mode, a persistent draft is used, and draft deletion is not supported. To modify the content, continue editing the draft. To remove the entire skill, use [DeleteSkill](https://api.aliyun.com/document/AgentCore/2026-08-04/DeleteSkill).
 *
 * @param request DeleteSkillDraftRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSkillDraftResponse
 */
DeleteSkillDraftResponse Client::deleteSkillDraftWithOptions(const string &workspaceId, const string &skillName, const DeleteSkillDraftRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSkillDraft"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/draft")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSkillDraftResponse>();
}

/**
 * @summary Deletes the draft version of the specified skill that is currently being edited.
 *
 * @description Deletes the draft of a skill that is being edited in normal version mode.
 * In `HEAD` mode, a persistent draft is used, and draft deletion is not supported. To modify the content, continue editing the draft. To remove the entire skill, use [DeleteSkill](https://api.aliyun.com/document/AgentCore/2026-08-04/DeleteSkill).
 *
 * @param request DeleteSkillDraftRequest
 * @return DeleteSkillDraftResponse
 */
DeleteSkillDraftResponse Client::deleteSkillDraft(const string &workspaceId, const string &skillName, const DeleteSkillDraftRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSkillDraftWithOptions(workspaceId, skillName, request, headers, runtime);
}

/**
 * @summary Deletes a team in a specified workspace. Deleting a team does not delete the users and agents within it, but only dissociates the members.
 *
 * @description Deletes a team in a specified workspace.
 *
 * @param request DeleteTeamRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTeamResponse
 */
DeleteTeamResponse Client::deleteTeamWithOptions(const string &workspaceId, const string &teamId, const DeleteTeamRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteTeam"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/teams/" , Darabonba::Encode::Encoder::percentEncode(teamId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTeamResponse>();
}

/**
 * @summary Deletes a team in a specified workspace. Deleting a team does not delete the users and agents within it, but only dissociates the members.
 *
 * @description Deletes a team in a specified workspace.
 *
 * @param request DeleteTeamRequest
 * @return DeleteTeamResponse
 */
DeleteTeamResponse Client::deleteTeam(const string &workspaceId, const string &teamId, const DeleteTeamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteTeamWithOptions(workspaceId, teamId, request, headers, runtime);
}

/**
 * @summary Deletes a user from a specified workspace. A user cannot be deleted if they are still a member of any team. Remove the user from the team first.
 *
 * @description Deletes a user from a specified workspace.
 *
 * @param request DeleteUserRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserResponse
 */
DeleteUserResponse Client::deleteUserWithOptions(const string &workspaceId, const string &agentCoreUserId, const DeleteUserRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUser"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(agentCoreUserId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUserResponse>();
}

/**
 * @summary Deletes a user from a specified workspace. A user cannot be deleted if they are still a member of any team. Remove the user from the team first.
 *
 * @description Deletes a user from a specified workspace.
 *
 * @param request DeleteUserRequest
 * @return DeleteUserResponse
 */
DeleteUserResponse Client::deleteUser(const string &workspaceId, const string &agentCoreUserId, const DeleteUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteUserWithOptions(workspaceId, agentCoreUserId, request, headers, runtime);
}

/**
 * @summary Deletes a workspace that is no longer in use and ends the management lifecycle of the workspace.
 *
 * @description Deletes a workspace that is no longer in use and ends the management lifecycle of the workspace.
 * Repeated requests to delete the same workspace in the `Deleting` or `Deleted` state are processed idempotently.
 *
 * @param request DeleteWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkspaceResponse
 */
DeleteWorkspaceResponse Client::deleteWorkspaceWithOptions(const string &workspaceId, const DeleteWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkspace"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkspaceResponse>();
}

/**
 * @summary Deletes a workspace that is no longer in use and ends the management lifecycle of the workspace.
 *
 * @description Deletes a workspace that is no longer in use and ends the management lifecycle of the workspace.
 * Repeated requests to delete the same workspace in the `Deleting` or `Deleted` state are processed idempotently.
 *
 * @param request DeleteWorkspaceRequest
 * @return DeleteWorkspaceResponse
 */
DeleteWorkspaceResponse Client::deleteWorkspace(const string &workspaceId, const DeleteWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteWorkspaceWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Deletes the shared pull configuration of the current workspace for a specified ACR instance.
 *
 * @description Before deletion, the system rechecks running versions, submitted versions that still depend on the configuration, in-flight deployments, release operations, or cache replication tasks. If dependencies exist, corresponding conflicts are returned. Upon success, only the configuration of the current workspace is removed.
 *
 * @param request DeleteWorkspaceCrossAccountAcrConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkspaceCrossAccountAcrConfigResponse
 */
DeleteWorkspaceCrossAccountAcrConfigResponse Client::deleteWorkspaceCrossAccountAcrConfigWithOptions(const string &workspaceId, const string &instanceId, const DeleteWorkspaceCrossAccountAcrConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkspaceCrossAccountAcrConfig"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/cross-account-acr-configs/" , Darabonba::Encode::Encoder::percentEncode(instanceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkspaceCrossAccountAcrConfigResponse>();
}

/**
 * @summary Deletes the shared pull configuration of the current workspace for a specified ACR instance.
 *
 * @description Before deletion, the system rechecks running versions, submitted versions that still depend on the configuration, in-flight deployments, release operations, or cache replication tasks. If dependencies exist, corresponding conflicts are returned. Upon success, only the configuration of the current workspace is removed.
 *
 * @param request DeleteWorkspaceCrossAccountAcrConfigRequest
 * @return DeleteWorkspaceCrossAccountAcrConfigResponse
 */
DeleteWorkspaceCrossAccountAcrConfigResponse Client::deleteWorkspaceCrossAccountAcrConfig(const string &workspaceId, const string &instanceId, const DeleteWorkspaceCrossAccountAcrConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteWorkspaceCrossAccountAcrConfigWithOptions(workspaceId, instanceId, request, headers, runtime);
}

/**
 * @summary Disables the QoderCLI connector in a specified workspace. The connector can be disabled only when no agents are using it. After it is disabled, the connector and its service account key configuration are removed.
 *
 * @description Disables the QoderCLI connector in a workspace.
 *
 * @param request DisableConnectorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableConnectorResponse
 */
DisableConnectorResponse Client::disableConnectorWithOptions(const string &workspaceId, const string &connectorName, const DisableConnectorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableConnector"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/connectors/" , Darabonba::Encode::Encoder::percentEncode(connectorName) , "/actions/disable")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableConnectorResponse>();
}

/**
 * @summary Disables the QoderCLI connector in a specified workspace. The connector can be disabled only when no agents are using it. After it is disabled, the connector and its service account key configuration are removed.
 *
 * @description Disables the QoderCLI connector in a workspace.
 *
 * @param request DisableConnectorRequest
 * @return DisableConnectorResponse
 */
DisableConnectorResponse Client::disableConnector(const string &workspaceId, const string &connectorName, const DisableConnectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableConnectorWithOptions(workspaceId, connectorName, request, headers, runtime);
}

/**
 * @summary Retrieves the OSS presigned download URL for a specified AgentSpec to download the AgentSpec ZIP package.
 *
 * @description Retrieves the OSS presigned download URL for a specified agent template to download the agent template ZIP package.
 *
 * @param request DownloadAgentSpecViaOssRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DownloadAgentSpecViaOssResponse
 */
DownloadAgentSpecViaOssResponse Client::downloadAgentSpecViaOssWithOptions(const string &workspaceId, const string &agentSpecName, const DownloadAgentSpecViaOssRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentSpecVersion()) {
    query["agentSpecVersion"] = request.getAgentSpecVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DownloadAgentSpecViaOss"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs/" , Darabonba::Encode::Encoder::percentEncode(agentSpecName) , "/actions/download-via-oss")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DownloadAgentSpecViaOssResponse>();
}

/**
 * @summary Retrieves the OSS presigned download URL for a specified AgentSpec to download the AgentSpec ZIP package.
 *
 * @description Retrieves the OSS presigned download URL for a specified agent template to download the agent template ZIP package.
 *
 * @param request DownloadAgentSpecViaOssRequest
 * @return DownloadAgentSpecViaOssResponse
 */
DownloadAgentSpecViaOssResponse Client::downloadAgentSpecViaOss(const string &workspaceId, const string &agentSpecName, const DownloadAgentSpecViaOssRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return downloadAgentSpecViaOssWithOptions(workspaceId, agentSpecName, request, headers, runtime);
}

/**
 * @summary Downloads the protected original file of a knowledge base.
 *
 * @description Reads and unseals the original file by using the customer key bound to the knowledge base. Verifies the current authorization and original file version before returning the file.
 *
 * @param request DownloadProtectedOriginalRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DownloadProtectedOriginalResponse
 */
DownloadProtectedOriginalResponse Client::downloadProtectedOriginalWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const DownloadProtectedOriginalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DownloadProtectedOriginal"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/original/content")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DownloadProtectedOriginalResponse>();
}

/**
 * @summary Downloads the protected original file of a knowledge base.
 *
 * @description Reads and unseals the original file by using the customer key bound to the knowledge base. Verifies the current authorization and original file version before returning the file.
 *
 * @param request DownloadProtectedOriginalRequest
 * @return DownloadProtectedOriginalResponse
 */
DownloadProtectedOriginalResponse Client::downloadProtectedOriginal(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const DownloadProtectedOriginalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return downloadProtectedOriginalWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Downloads a part of a protected original file in a knowledge base.
 *
 * @description Re-verifies the authorization of the original file on each read. After concatenating the parts in sequence, verifies the SHA-256 hash of the complete file.
 *
 * @param request DownloadProtectedOriginalPartRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DownloadProtectedOriginalPartResponse
 */
DownloadProtectedOriginalPartResponse Client::downloadProtectedOriginalPartWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const string &partNumber, const DownloadProtectedOriginalPartRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DownloadProtectedOriginalPart"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/original/parts/" , Darabonba::Encode::Encoder::percentEncode(partNumber))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DownloadProtectedOriginalPartResponse>();
}

/**
 * @summary Downloads a part of a protected original file in a knowledge base.
 *
 * @description Re-verifies the authorization of the original file on each read. After concatenating the parts in sequence, verifies the SHA-256 hash of the complete file.
 *
 * @param request DownloadProtectedOriginalPartRequest
 * @return DownloadProtectedOriginalPartResponse
 */
DownloadProtectedOriginalPartResponse Client::downloadProtectedOriginalPart(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const string &partNumber, const DownloadProtectedOriginalPartRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return downloadProtectedOriginalPartWithOptions(workspaceId, knowledgeBaseId, assetId, partNumber, request, headers, runtime);
}

/**
 * @summary Retrieves the OSS pre-signed download URL for a specified skill version to download the corresponding skill ZIP package.
 *
 * @description Retrieves the OSS pre-signed download URL for a specified skill version to download the corresponding skill ZIP package.
 *
 * @param request DownloadSkillVersionViaOssRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DownloadSkillVersionViaOssResponse
 */
DownloadSkillVersionViaOssResponse Client::downloadSkillVersionViaOssWithOptions(const string &workspaceId, const string &skillName, const string &skillVersion, const DownloadSkillVersionViaOssRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DownloadSkillVersionViaOss"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(skillVersion) , "/actions/download-via-oss")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DownloadSkillVersionViaOssResponse>();
}

/**
 * @summary Retrieves the OSS pre-signed download URL for a specified skill version to download the corresponding skill ZIP package.
 *
 * @description Retrieves the OSS pre-signed download URL for a specified skill version to download the corresponding skill ZIP package.
 *
 * @param request DownloadSkillVersionViaOssRequest
 * @return DownloadSkillVersionViaOssResponse
 */
DownloadSkillVersionViaOssResponse Client::downloadSkillVersionViaOss(const string &workspaceId, const string &skillName, const string &skillVersion, const DownloadSkillVersionViaOssRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return downloadSkillVersionViaOssWithOptions(workspaceId, skillName, skillVersion, request, headers, runtime);
}

/**
 * @summary Enables the QoderCLI connector in a specified workspace. The request must provide a site, an API key, and at least one service account key. The service verifies all account keys before saving the configuration.
 *
 * @description Enables the QoderCLI connector in a workspace. Before enabling the connector, verify the credentials by calling [VerifyConnector](https://api.aliyun.com/document/AgentCore/2026-08-04/VerifyConnector).
 *
 * @param tmpReq EnableConnectorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableConnectorResponse
 */
EnableConnectorResponse Client::enableConnectorWithOptions(const string &workspaceId, const string &connectorName, const EnableConnectorRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  EnableConnectorShrinkRequest request = EnableConnectorShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "EnableConnector"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/connectors/" , Darabonba::Encode::Encoder::percentEncode(connectorName) , "/actions/enable")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableConnectorResponse>();
}

/**
 * @summary Enables the QoderCLI connector in a specified workspace. The request must provide a site, an API key, and at least one service account key. The service verifies all account keys before saving the configuration.
 *
 * @description Enables the QoderCLI connector in a workspace. Before enabling the connector, verify the credentials by calling [VerifyConnector](https://api.aliyun.com/document/AgentCore/2026-08-04/VerifyConnector).
 *
 * @param request EnableConnectorRequest
 * @return EnableConnectorResponse
 */
EnableConnectorResponse Client::enableConnector(const string &workspaceId, const string &connectorName, const EnableConnectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableConnectorWithOptions(workspaceId, connectorName, request, headers, runtime);
}

/**
 * @summary Retrieves a custom image preparation task by using a submitted client token and queries the current progress.
 *
 * @description Uses the `clientToken` from a create or update request to retrieve a custom image preparation task. This allows you to continue querying the processing progress if the request response is lost.
 * ### Search scope
 * Pass the `clientToken` used when submitting [CreateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateCustomAgent) or [UpdateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateCustomAgent) as a query parameter, and use the original workspace.
 * The preparation task can be retrieved only if the submission result includes `imagePreparation`. If no corresponding preparation task exists, a resource not found error is returned.
 * ### Query phases
 * | `phase` | Description |
 * | --- | --- |
 * | `QUEUED`, `CHECKING` | Queued or checking the source. |
 * | `COPYING` | Copying the image. |
 * | `STARTING` | Starting the target version. |
 * | `HEALTH_CHECKING` | Waiting for the target version instances to be ready. |
 * | `SUCCEEDED` | The target version deployment succeeded. |
 * | `FAILED` | The preparation or deployment failed. Check `failedPhase` and `error`. |
 * | `CANCELLED` | The target version was replaced by a subsequent configuration or canceled. |
 * After you find the task, you can use preparationId to call [GetCustomAgentImagePreparation](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgentImagePreparation) to continuously query the task status.
 *
 * @param request FindCustomAgentImagePreparationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return FindCustomAgentImagePreparationResponse
 */
FindCustomAgentImagePreparationResponse Client::findCustomAgentImagePreparationWithOptions(const string &workspaceId, const FindCustomAgentImagePreparationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FindCustomAgentImagePreparation"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/custom-image-preparations")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FindCustomAgentImagePreparationResponse>();
}

/**
 * @summary Retrieves a custom image preparation task by using a submitted client token and queries the current progress.
 *
 * @description Uses the `clientToken` from a create or update request to retrieve a custom image preparation task. This allows you to continue querying the processing progress if the request response is lost.
 * ### Search scope
 * Pass the `clientToken` used when submitting [CreateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateCustomAgent) or [UpdateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateCustomAgent) as a query parameter, and use the original workspace.
 * The preparation task can be retrieved only if the submission result includes `imagePreparation`. If no corresponding preparation task exists, a resource not found error is returned.
 * ### Query phases
 * | `phase` | Description |
 * | --- | --- |
 * | `QUEUED`, `CHECKING` | Queued or checking the source. |
 * | `COPYING` | Copying the image. |
 * | `STARTING` | Starting the target version. |
 * | `HEALTH_CHECKING` | Waiting for the target version instances to be ready. |
 * | `SUCCEEDED` | The target version deployment succeeded. |
 * | `FAILED` | The preparation or deployment failed. Check `failedPhase` and `error`. |
 * | `CANCELLED` | The target version was replaced by a subsequent configuration or canceled. |
 * After you find the task, you can use preparationId to call [GetCustomAgentImagePreparation](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgentImagePreparation) to continuously query the task status.
 *
 * @param request FindCustomAgentImagePreparationRequest
 * @return FindCustomAgentImagePreparationResponse
 */
FindCustomAgentImagePreparationResponse Client::findCustomAgentImagePreparation(const string &workspaceId, const FindCustomAgentImagePreparationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return findCustomAgentImagePreparationWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Forcibly publishes the specified skill version by bypassing the standard review process.
 *
 * @description Forcibly publishes the specified skill version by bypassing the standard review process.
 *
 * @param tmpReq ForcePublishSkillVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ForcePublishSkillVersionResponse
 */
ForcePublishSkillVersionResponse Client::forcePublishSkillVersionWithOptions(const string &workspaceId, const string &skillName, const string &skillVersion, const ForcePublishSkillVersionRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ForcePublishSkillVersionShrinkRequest request = ForcePublishSkillVersionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ForcePublishSkillVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(skillVersion) , "/actions/force-publish")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ForcePublishSkillVersionResponse>();
}

/**
 * @summary Forcibly publishes the specified skill version by bypassing the standard review process.
 *
 * @description Forcibly publishes the specified skill version by bypassing the standard review process.
 *
 * @param request ForcePublishSkillVersionRequest
 * @return ForcePublishSkillVersionResponse
 */
ForcePublishSkillVersionResponse Client::forcePublishSkillVersion(const string &workspaceId, const string &skillName, const string &skillVersion, const ForcePublishSkillVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return forcePublishSkillVersionWithOptions(workspaceId, skillName, skillVersion, request, headers, runtime);
}

/**
 * @summary Queries the access application.
 *
 * @description Queries the configuration of an access application in a workspace to view the application integration information and user source settings.
 * The query result does not include the plaintext of the application secret. The secret is returned only when the application is created.
 *
 * @param request GetAccessApplicationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAccessApplicationResponse
 */
GetAccessApplicationResponse Client::getAccessApplicationWithOptions(const string &workspaceId, const string &applicationId, const GetAccessApplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAccessApplication"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/access-applications/" , Darabonba::Encode::Encoder::percentEncode(applicationId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAccessApplicationResponse>();
}

/**
 * @summary Queries the access application.
 *
 * @description Queries the configuration of an access application in a workspace to view the application integration information and user source settings.
 * The query result does not include the plaintext of the application secret. The secret is returned only when the application is created.
 *
 * @param request GetAccessApplicationRequest
 * @return GetAccessApplicationResponse
 */
GetAccessApplicationResponse Client::getAccessApplication(const string &workspaceId, const string &applicationId, const GetAccessApplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAccessApplicationWithOptions(workspaceId, applicationId, request, headers, runtime);
}

/**
 * @summary Retrieves the time-limited read-only download URL of the currently saved fixed code package for a custom code or image agent.
 *
 * @description Retrieves the download URL of the currently saved code package for a custom code or image agent. You can use the URL to download, inspect, or reuse the fixed code package.
 * ### Download scope
 * Locates the fixed code package referenced by the currently saved configuration by using `workspaceId` and `agentId`. This applies to code packages uploaded from a local machine or imported from OSS. Arbitrary bucket names, object keys, or historical version parameters are not accepted.
 * The current configuration must be deployed as a code package and the fixed package must be available. You do not need to wait for the running instance to be ready. An error is returned if the object has been changed, is missing, or is unreadable.
 * ### Use the response
 * Use `downloadUrl` to download the file. The `fileName`, `fileSize`, `format`, `etag`, and `crc64` fields describe the corresponding fixed package. The `fileSize` is measured in bytes. The `resourceVersionId` identifies the saved configuration version that corresponds to this download.
 * The URL is valid for up to 10 minutes and does not exceed the validity period of the underlying credentials. The exact expiration time is specified by `expiresAt`. Retrieve a new URL after the current one expires.
 *
 * @param request GetAgentCodePackageDownloadUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentCodePackageDownloadUrlResponse
 */
GetAgentCodePackageDownloadUrlResponse Client::getAgentCodePackageDownloadUrlWithOptions(const string &workspaceId, const string &agentId, const GetAgentCodePackageDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentCodePackageDownloadUrl"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/custom-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/code-package/download-url")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentCodePackageDownloadUrlResponse>();
}

/**
 * @summary Retrieves the time-limited read-only download URL of the currently saved fixed code package for a custom code or image agent.
 *
 * @description Retrieves the download URL of the currently saved code package for a custom code or image agent. You can use the URL to download, inspect, or reuse the fixed code package.
 * ### Download scope
 * Locates the fixed code package referenced by the currently saved configuration by using `workspaceId` and `agentId`. This applies to code packages uploaded from a local machine or imported from OSS. Arbitrary bucket names, object keys, or historical version parameters are not accepted.
 * The current configuration must be deployed as a code package and the fixed package must be available. You do not need to wait for the running instance to be ready. An error is returned if the object has been changed, is missing, or is unreadable.
 * ### Use the response
 * Use `downloadUrl` to download the file. The `fileName`, `fileSize`, `format`, `etag`, and `crc64` fields describe the corresponding fixed package. The `fileSize` is measured in bytes. The `resourceVersionId` identifies the saved configuration version that corresponds to this download.
 * The URL is valid for up to 10 minutes and does not exceed the validity period of the underlying credentials. The exact expiration time is specified by `expiresAt`. Retrieve a new URL after the current one expires.
 *
 * @param request GetAgentCodePackageDownloadUrlRequest
 * @return GetAgentCodePackageDownloadUrlResponse
 */
GetAgentCodePackageDownloadUrlResponse Client::getAgentCodePackageDownloadUrl(const string &workspaceId, const string &agentId, const GetAgentCodePackageDownloadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentCodePackageDownloadUrlWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Generates a RAM authorization link for a specified code package source bucket for the workspace resource role.
 *
 * @description Generates an authorization link for the workspace resource role to read the code package source bucket, which is used to complete authorization before deploying an existing OSS code package.
 * ### Authorization steps
 * **Step 1:** Provide the `ossBucketName` to obtain the `authorizeUrl` for the current workspace resource role.
 * **Step 2:** Open the returned URL and confirm the authorization.
 * **Step 3:** Call [VerifyAgentCodePackageOssRamAuthorization](https://api.aliyun.com/document/AgentCore/2026-08-04/VerifyAgentCodePackageOssRamAuthorization) to query the policy binding status. To verify a specific code package object, call [ValidateAgentCodePackageFromOss](https://api.aliyun.com/document/AgentCore/2026-08-04/ValidateAgentCodePackageFromOss).
 * ### Authorization scope
 * The role is selected by the server and cannot be overridden by the caller. This authorization reuses the `OSSObjectRestoreCustom` template, which includes permissions such as reading, writing, and deleting objects, and is not a read-only authorization. Existing authorizations for the same role and bucket can be reused.
 * Obtaining the URL itself does not complete the authorization, transfer the code package, or modify the default OSS binding of the workspace.
 *
 * @param request GetAgentCodePackageOssRamAuthorizeUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentCodePackageOssRamAuthorizeUrlResponse
 */
GetAgentCodePackageOssRamAuthorizeUrlResponse Client::getAgentCodePackageOssRamAuthorizeUrlWithOptions(const string &workspaceId, const GetAgentCodePackageOssRamAuthorizeUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOssBucketName()) {
    query["ossBucketName"] = request.getOssBucketName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentCodePackageOssRamAuthorizeUrl"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-code-packages/oss/authorize")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentCodePackageOssRamAuthorizeUrlResponse>();
}

/**
 * @summary Generates a RAM authorization link for a specified code package source bucket for the workspace resource role.
 *
 * @description Generates an authorization link for the workspace resource role to read the code package source bucket, which is used to complete authorization before deploying an existing OSS code package.
 * ### Authorization steps
 * **Step 1:** Provide the `ossBucketName` to obtain the `authorizeUrl` for the current workspace resource role.
 * **Step 2:** Open the returned URL and confirm the authorization.
 * **Step 3:** Call [VerifyAgentCodePackageOssRamAuthorization](https://api.aliyun.com/document/AgentCore/2026-08-04/VerifyAgentCodePackageOssRamAuthorization) to query the policy binding status. To verify a specific code package object, call [ValidateAgentCodePackageFromOss](https://api.aliyun.com/document/AgentCore/2026-08-04/ValidateAgentCodePackageFromOss).
 * ### Authorization scope
 * The role is selected by the server and cannot be overridden by the caller. This authorization reuses the `OSSObjectRestoreCustom` template, which includes permissions such as reading, writing, and deleting objects, and is not a read-only authorization. Existing authorizations for the same role and bucket can be reused.
 * Obtaining the URL itself does not complete the authorization, transfer the code package, or modify the default OSS binding of the workspace.
 *
 * @param request GetAgentCodePackageOssRamAuthorizeUrlRequest
 * @return GetAgentCodePackageOssRamAuthorizeUrlResponse
 */
GetAgentCodePackageOssRamAuthorizeUrlResponse Client::getAgentCodePackageOssRamAuthorizeUrl(const string &workspaceId, const GetAgentCodePackageOssRamAuthorizeUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentCodePackageOssRamAuthorizeUrlWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Generates a time-limited upload URL for a local code package and returns the upload method, request headers, and the sourceUri for subsequent deployment.
 *
 * @description Obtains a time-limited direct upload URL and upload requirements for a local code package. After the upload is complete, use the returned sourceUri to submit the agent deployment.
 * ### Request conditions
 * | Field | Requirement |
 * | --- | --- |
 * | fileName | The name of the ZIP or TAR.GZ file without folders. Maximum length: 255 characters. |
 * | format | zip or tar.gz. Must match the file name extension. |
 * | fileSize | The size of the compressed package in bytes. Valid values: 1 to 500000000. |
 * ### Upload and deployment
 * **Step 1:** Use the uploadMethod, uploadUrl, and headers from the response to upload the file directly. This operation only generates the URL and does not upload the file content.
 * **Step 2:** After the upload is complete, specify the sourceUri in the artifact.code.sourceUri parameter of [CreateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateCustomAgent) or [UpdateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateCustomAgent), and provide the languageRuntime, entrypoint, and service port.
 * **Step 3:** During creation or update, the actual object and its size are verified again. The configuration is saved after the object is transferred to a fixed replica.
 * The upload URL is valid for up to 10 minutes and does not exceed the expiration time of the underlying temporary credentials. The exact expiration time is subject to expiresAt. If the URL expires, obtain a new one and use the original link and request headers from the response.
 *
 * @param tmpReq GetAgentCodePackageUploadUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentCodePackageUploadUrlResponse
 */
GetAgentCodePackageUploadUrlResponse Client::getAgentCodePackageUploadUrlWithOptions(const string &workspaceId, const GetAgentCodePackageUploadUrlRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetAgentCodePackageUploadUrlShrinkRequest request = GetAgentCodePackageUploadUrlShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetAgentCodePackageUploadUrl"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-code-packages/upload-url")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentCodePackageUploadUrlResponse>();
}

/**
 * @summary Generates a time-limited upload URL for a local code package and returns the upload method, request headers, and the sourceUri for subsequent deployment.
 *
 * @description Obtains a time-limited direct upload URL and upload requirements for a local code package. After the upload is complete, use the returned sourceUri to submit the agent deployment.
 * ### Request conditions
 * | Field | Requirement |
 * | --- | --- |
 * | fileName | The name of the ZIP or TAR.GZ file without folders. Maximum length: 255 characters. |
 * | format | zip or tar.gz. Must match the file name extension. |
 * | fileSize | The size of the compressed package in bytes. Valid values: 1 to 500000000. |
 * ### Upload and deployment
 * **Step 1:** Use the uploadMethod, uploadUrl, and headers from the response to upload the file directly. This operation only generates the URL and does not upload the file content.
 * **Step 2:** After the upload is complete, specify the sourceUri in the artifact.code.sourceUri parameter of [CreateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateCustomAgent) or [UpdateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateCustomAgent), and provide the languageRuntime, entrypoint, and service port.
 * **Step 3:** During creation or update, the actual object and its size are verified again. The configuration is saved after the object is transferred to a fixed replica.
 * The upload URL is valid for up to 10 minutes and does not exceed the expiration time of the underlying temporary credentials. The exact expiration time is subject to expiresAt. If the URL expires, obtain a new one and use the original link and request headers from the response.
 *
 * @param request GetAgentCodePackageUploadUrlRequest
 * @return GetAgentCodePackageUploadUrlResponse
 */
GetAgentCodePackageUploadUrlResponse Client::getAgentCodePackageUploadUrl(const string &workspaceId, const GetAgentCodePackageUploadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentCodePackageUploadUrlWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Previews a text file of an agent.
 *
 * @description Returns the text of the specified file and indicates whether the content is truncated.
 *
 * @param request GetAgentFilePreviewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentFilePreviewResponse
 */
GetAgentFilePreviewResponse Client::getAgentFilePreviewWithOptions(const string &workspaceId, const string &agentId, const GetAgentFilePreviewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPath()) {
    query["path"] = request.getPath();
  }

  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentFilePreview"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/preview")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentFilePreviewResponse>();
}

/**
 * @summary Previews a text file of an agent.
 *
 * @description Returns the text of the specified file and indicates whether the content is truncated.
 *
 * @param request GetAgentFilePreviewRequest
 * @return GetAgentFilePreviewResponse
 */
GetAgentFilePreviewResponse Client::getAgentFilePreview(const string &workspaceId, const string &agentId, const GetAgentFilePreviewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentFilePreviewWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Queries agent file tasks.
 *
 * @description Returns the upload progress, archive download URL, or itemized deletion results based on the task type.
 *
 * @param request GetAgentFileTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentFileTaskResponse
 */
GetAgentFileTaskResponse Client::getAgentFileTaskWithOptions(const string &workspaceId, const string &agentId, const string &taskId, const GetAgentFileTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentFileTask"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentFileTaskResponse>();
}

/**
 * @summary Queries agent file tasks.
 *
 * @description Returns the upload progress, archive download URL, or itemized deletion results based on the task type.
 *
 * @param request GetAgentFileTaskRequest
 * @return GetAgentFileTaskResponse
 */
GetAgentFileTaskResponse Client::getAgentFileTask(const string &workspaceId, const string &agentId, const string &taskId, const GetAgentFileTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentFileTaskWithOptions(workspaceId, agentId, taskId, request, headers, runtime);
}

/**
 * @summary Queries the file space usage of an agent.
 *
 * @description Retrieves the latest capacity snapshot, reserved bytes, and currently allowed operations.
 *
 * @param request GetAgentFileUsageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentFileUsageResponse
 */
GetAgentFileUsageResponse Client::getAgentFileUsageWithOptions(const string &workspaceId, const string &agentId, const GetAgentFileUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentFileUsage"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/usage")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentFileUsageResponse>();
}

/**
 * @summary Queries the file space usage of an agent.
 *
 * @description Retrieves the latest capacity snapshot, reserved bytes, and currently allowed operations.
 *
 * @param request GetAgentFileUsageRequest
 * @return GetAgentFileUsageResponse
 */
GetAgentFileUsageResponse Client::getAgentFileUsage(const string &workspaceId, const string &agentId, const GetAgentFileUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentFileUsageWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified agent IM channel.
 *
 * @description Queries the details of a specified agent IM channel.
 *
 * @param request GetAgentIMChannelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentIMChannelResponse
 */
GetAgentIMChannelResponse Client::getAgentIMChannelWithOptions(const string &workspaceId, const string &agentId, const string &imChannelId, const GetAgentIMChannelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentIMChannel"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/im-channels/" , Darabonba::Encode::Encoder::percentEncode(imChannelId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentIMChannelResponse>();
}

/**
 * @summary Queries the details of a specified agent IM channel.
 *
 * @description Queries the details of a specified agent IM channel.
 *
 * @param request GetAgentIMChannelRequest
 * @return GetAgentIMChannelResponse
 */
GetAgentIMChannelResponse Client::getAgentIMChannel(const string &workspaceId, const string &agentId, const string &imChannelId, const GetAgentIMChannelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentIMChannelWithOptions(workspaceId, agentId, imChannelId, request, headers, runtime);
}

/**
 * @summary Queries the governance details of a specified AgentSpec, including basic information, governance pointers, and summaries of all versions.
 *
 * @description Queries the basic information, version status, and summaries of all versions of an agent template (AgentSpec) for viewing the template and selecting a version.
 *
 * @param request GetAgentSpecRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentSpecResponse
 */
GetAgentSpecResponse Client::getAgentSpecWithOptions(const string &workspaceId, const string &agentSpecName, const GetAgentSpecRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentSpec"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs/" , Darabonba::Encode::Encoder::percentEncode(agentSpecName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentSpecResponse>();
}

/**
 * @summary Queries the governance details of a specified AgentSpec, including basic information, governance pointers, and summaries of all versions.
 *
 * @description Queries the basic information, version status, and summaries of all versions of an agent template (AgentSpec) for viewing the template and selecting a version.
 *
 * @param request GetAgentSpecRequest
 * @return GetAgentSpecResponse
 */
GetAgentSpecResponse Client::getAgentSpec(const string &workspaceId, const string &agentSpecName, const GetAgentSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentSpecWithOptions(workspaceId, agentSpecName, request, headers, runtime);
}

/**
 * @summary Retrieves the OSS presigned upload URL and object name required to import an AgentSpec ZIP package. After the upload is complete, you can call the AgentSpec OSS upload API operation to complete the import.
 *
 * @description Retrieves the upload URL for an agent template (AgentSpec) ZIP package to import the template from a local file.
 * Files are transferred through Object Storage Service (OSS). First, upload the file by using the returned URL, and then call [UploadAgentSpecViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/UploadAgentSpecViaOss) to complete the import.
 *
 * @param request GetAgentSpecImportFileUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentSpecImportFileUrlResponse
 */
GetAgentSpecImportFileUrlResponse Client::getAgentSpecImportFileUrlWithOptions(const string &workspaceId, const GetAgentSpecImportFileUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContentType()) {
    query["contentType"] = request.getContentType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentSpecImportFileUrl"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-spec-actions/get-import-file-url")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentSpecImportFileUrlResponse>();
}

/**
 * @summary Retrieves the OSS presigned upload URL and object name required to import an AgentSpec ZIP package. After the upload is complete, you can call the AgentSpec OSS upload API operation to complete the import.
 *
 * @description Retrieves the upload URL for an agent template (AgentSpec) ZIP package to import the template from a local file.
 * Files are transferred through Object Storage Service (OSS). First, upload the file by using the returned URL, and then call [UploadAgentSpecViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/UploadAgentSpecViaOss) to complete the import.
 *
 * @param request GetAgentSpecImportFileUrlRequest
 * @return GetAgentSpecImportFileUrlResponse
 */
GetAgentSpecImportFileUrlResponse Client::getAgentSpecImportFileUrl(const string &workspaceId, const GetAgentSpecImportFileUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentSpecImportFileUrlWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the full content of the latest version of a specified AgentSpec for editing or viewing the latest version.
 *
 * @description Queries the full content of the latest version of an agent template (AgentSpec) for viewing or editing the latest version.
 *
 * @param request GetAgentSpecLatestRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentSpecLatestResponse
 */
GetAgentSpecLatestResponse Client::getAgentSpecLatestWithOptions(const string &workspaceId, const string &agentSpecName, const GetAgentSpecLatestRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentSpecLatest"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs/" , Darabonba::Encode::Encoder::percentEncode(agentSpecName) , "/latest")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentSpecLatestResponse>();
}

/**
 * @summary Queries the full content of the latest version of a specified AgentSpec for editing or viewing the latest version.
 *
 * @description Queries the full content of the latest version of an agent template (AgentSpec) for viewing or editing the latest version.
 *
 * @param request GetAgentSpecLatestRequest
 * @return GetAgentSpecLatestResponse
 */
GetAgentSpecLatestResponse Client::getAgentSpecLatest(const string &workspaceId, const string &agentSpecName, const GetAgentSpecLatestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentSpecLatestWithOptions(workspaceId, agentSpecName, request, headers, runtime);
}

/**
 * @summary Queries the complete content of a specified AgentSpec version, including the manifest content, resource files, and metadata.
 *
 * @description Queries the complete content of a specified agent template version, including the manifest content, resource files, and metadata.
 *
 * @param request GetAgentSpecVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentSpecVersionResponse
 */
GetAgentSpecVersionResponse Client::getAgentSpecVersionWithOptions(const string &workspaceId, const string &agentSpecName, const string &agentSpecVersion, const GetAgentSpecVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentSpecVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs/" , Darabonba::Encode::Encoder::percentEncode(agentSpecName) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(agentSpecVersion))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentSpecVersionResponse>();
}

/**
 * @summary Queries the complete content of a specified AgentSpec version, including the manifest content, resource files, and metadata.
 *
 * @description Queries the complete content of a specified agent template version, including the manifest content, resource files, and metadata.
 *
 * @param request GetAgentSpecVersionRequest
 * @return GetAgentSpecVersionResponse
 */
GetAgentSpecVersionResponse Client::getAgentSpecVersion(const string &workspaceId, const string &agentSpecName, const string &agentSpecVersion, const GetAgentSpecVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentSpecVersionWithOptions(workspaceId, agentSpecName, agentSpecVersion, request, headers, runtime);
}

/**
 * @summary Queries the details of an agent version.
 *
 * @description Queries the details of a saved fixed version for a specified managed or custom agent. The configuration field returns the agent configuration at the time the version was saved.
 *
 * @param request GetAgentVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentVersionResponse
 */
GetAgentVersionResponse Client::getAgentVersionWithOptions(const string &workspaceId, const string &agentId, const string &agentVersion, const GetAgentVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(agentVersion))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentVersionResponse>();
}

/**
 * @summary Queries the details of an agent version.
 *
 * @description Queries the details of a saved fixed version for a specified managed or custom agent. The configuration field returns the agent configuration at the time the version was saved.
 *
 * @param request GetAgentVersionRequest
 * @return GetAgentVersionResponse
 */
GetAgentVersionResponse Client::getAgentVersion(const string &workspaceId, const string &agentId, const string &agentVersion, const GetAgentVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentVersionWithOptions(workspaceId, agentId, agentVersion, request, headers, runtime);
}

/**
 * @summary Queries the asset management properties and current processing status. Poll the status parameter of this operation until it returns COMPLETED or FAILED for upload, rebuild, and chunk content editing operations. Refer to lastError for failure causes. The publishedResultAvailable parameter indicates whether the published result is still available. This operation does not accept a clientToken and does not return receipts for chunk updates or historical modifications. A resource not found error is returned after a deletion request is accepted.
 *
 * @description Queries the asset management properties and current processing status. Poll the status parameter of this operation until it returns COMPLETED or FAILED for upload, rebuild, and chunk content editing operations. Refer to lastError for failure causes. The publishedResultAvailable parameter indicates whether the published result is still available. This operation does not accept a clientToken and does not return receipts for chunk updates or historical modifications. A resource not found error is returned after a deletion request is accepted.
 *
 * @param request GetAssetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAssetResponse
 */
GetAssetResponse Client::getAssetWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const GetAssetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAsset"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAssetResponse>();
}

/**
 * @summary Queries the asset management properties and current processing status. Poll the status parameter of this operation until it returns COMPLETED or FAILED for upload, rebuild, and chunk content editing operations. Refer to lastError for failure causes. The publishedResultAvailable parameter indicates whether the published result is still available. This operation does not accept a clientToken and does not return receipts for chunk updates or historical modifications. A resource not found error is returned after a deletion request is accepted.
 *
 * @description Queries the asset management properties and current processing status. Poll the status parameter of this operation until it returns COMPLETED or FAILED for upload, rebuild, and chunk content editing operations. Refer to lastError for failure causes. The publishedResultAvailable parameter indicates whether the published result is still available. This operation does not accept a clientToken and does not return receipts for chunk updates or historical modifications. A resource not found error is returned after a deletion request is accepted.
 *
 * @param request GetAssetRequest
 * @return GetAssetResponse
 */
GetAssetResponse Client::getAsset(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const GetAssetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAssetWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Returns the time-limited download URL for the published original file of an asset by using a unified Object Storage Service (OSS) public endpoint. Returns a status conflict if the asset is not published during initial processing. The published original file remains downloadable during re-chunking or editing, subject to validation of current permissions, enabled status, and deletion status.
 *
 * @description Retrieves the download URL for the original file of a published asset. The URL is valid for up to 15 minutes, and each download connection is limited to 1 MB/s. Returns a status conflict before the initial publication. The published original file remains downloadable during re-chunking or editing.
 *
 * @param request GetAssetDownloadUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAssetDownloadUrlResponse
 */
GetAssetDownloadUrlResponse Client::getAssetDownloadUrlWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const GetAssetDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAssetDownloadUrl"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/download-url")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAssetDownloadUrlResponse>();
}

/**
 * @summary Returns the time-limited download URL for the published original file of an asset by using a unified Object Storage Service (OSS) public endpoint. Returns a status conflict if the asset is not published during initial processing. The published original file remains downloadable during re-chunking or editing, subject to validation of current permissions, enabled status, and deletion status.
 *
 * @description Retrieves the download URL for the original file of a published asset. The URL is valid for up to 15 minutes, and each download connection is limited to 1 MB/s. Returns a status conflict before the initial publication. The published original file remains downloadable during re-chunking or editing.
 *
 * @param request GetAssetDownloadUrlRequest
 * @return GetAssetDownloadUrlResponse
 */
GetAssetDownloadUrlResponse Client::getAssetDownloadUrl(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const GetAssetDownloadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAssetDownloadUrlWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Queries a chunk in the currently published generation by its 1-based logical sequence number within an asset and verifies the ownership relationship between the chunk and the asset.
 *
 * @description Queries a published chunk by asset ID and 1-based chunk sequence number.
 *
 * @param request GetChunkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetChunkResponse
 */
GetChunkResponse Client::getChunkWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const string &chunkSeq, const GetChunkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetChunk"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/chunks/" , Darabonba::Encode::Encoder::percentEncode(chunkSeq))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetChunkResponse>();
}

/**
 * @summary Queries a chunk in the currently published generation by its 1-based logical sequence number within an asset and verifies the ownership relationship between the chunk and the asset.
 *
 * @description Queries a published chunk by asset ID and 1-based chunk sequence number.
 *
 * @param request GetChunkRequest
 * @return GetChunkResponse
 */
GetChunkResponse Client::getChunk(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const string &chunkSeq, const GetChunkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getChunkWithOptions(workspaceId, knowledgeBaseId, assetId, chunkSeq, request, headers, runtime);
}

/**
 * @summary Retrieves a temporary signed download URL for a knowledge base chunk by using a media access token. Supported media types include images, audio clips, video clips, and representative video frames.
 *
 * @description ## Procedure
 * 1. Obtain the `mediaToken` of the target chunk from `data.chunks[]` in `SearchKnowledgeBase`, `data` in `GetChunk`, or `items[]` in `ListChunks`. This token is not returned for text chunks.
 * 2. Call this operation in the original workspace and knowledge base, and pass `mediaToken` as a query parameter. If `mediaVariant` is omitted, image chunks return images, and audio and video chunks return their corresponding clips. To obtain a representative frame image of a video clip, set `mediaVariant` to `FRAME`.
 * 3. Send an HTTPS GET request to `data.mediaUrl` to download the media before the time specified by `data.expiresAt`. To download the original asset, call `GetAssetDownloadUrl`.
 * ## Permissions and validity period
 * - Both Alibaba Cloud accounts and RAM users can call this operation. RAM users must have the `agentcore:GetChunkMediaUrl` permission on the target knowledge base. If you only have search permissions, you can set `mediaReturnMode=URL` when calling `SearchKnowledgeBase` to directly obtain the download URLs of media in the search results.
 * - A `mediaToken` is valid for 15 minutes from the time it is signed. The download URL has an independent timer starting from its generation and is valid for up to 15 minutes, subject to `data.expiresAt`.
 * - After a new version is released, tokens of the old version become invalid. If an asset or chunk is disabled or deleted, you can no longer obtain its download URL, although previously issued URLs may remain available until they expire. Do not log tokens, full request URLs, or download URLs.
 * ## FAQ
 * - `400 InvalidParameter` indicates an invalid parameter. Check whether `mediaToken` is empty or exceeds 512 characters, whether query parameters are duplicated, and the value and case of `mediaVariant`.
 * - `403 Forbidden.AccessDenied` or `403 NoPermission` indicates that the system will deny access. Check whether the caller has the permission to invoke the `agentcore:GetChunkMediaUrl` operation on the target knowledge base.
 * - If you receive `404 Resource.NotFound`, verify the workspace and knowledge base, re-query published and enabled chunks, and use a new token. If the request failed only when `FRAME` is requested, confirm that the video has a representative frame, or use `CLIP` to obtain the video clip.
 *
 * @param request GetChunkMediaUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetChunkMediaUrlResponse
 */
GetChunkMediaUrlResponse Client::getChunkMediaUrlWithOptions(const string &workspaceId, const string &knowledgeBaseId, const GetChunkMediaUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaToken()) {
    query["mediaToken"] = request.getMediaToken();
  }

  if (!!request.hasMediaVariant()) {
    query["mediaVariant"] = request.getMediaVariant();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetChunkMediaUrl"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/chunks/media-url")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetChunkMediaUrlResponse>();
}

/**
 * @summary Retrieves a temporary signed download URL for a knowledge base chunk by using a media access token. Supported media types include images, audio clips, video clips, and representative video frames.
 *
 * @description ## Procedure
 * 1. Obtain the `mediaToken` of the target chunk from `data.chunks[]` in `SearchKnowledgeBase`, `data` in `GetChunk`, or `items[]` in `ListChunks`. This token is not returned for text chunks.
 * 2. Call this operation in the original workspace and knowledge base, and pass `mediaToken` as a query parameter. If `mediaVariant` is omitted, image chunks return images, and audio and video chunks return their corresponding clips. To obtain a representative frame image of a video clip, set `mediaVariant` to `FRAME`.
 * 3. Send an HTTPS GET request to `data.mediaUrl` to download the media before the time specified by `data.expiresAt`. To download the original asset, call `GetAssetDownloadUrl`.
 * ## Permissions and validity period
 * - Both Alibaba Cloud accounts and RAM users can call this operation. RAM users must have the `agentcore:GetChunkMediaUrl` permission on the target knowledge base. If you only have search permissions, you can set `mediaReturnMode=URL` when calling `SearchKnowledgeBase` to directly obtain the download URLs of media in the search results.
 * - A `mediaToken` is valid for 15 minutes from the time it is signed. The download URL has an independent timer starting from its generation and is valid for up to 15 minutes, subject to `data.expiresAt`.
 * - After a new version is released, tokens of the old version become invalid. If an asset or chunk is disabled or deleted, you can no longer obtain its download URL, although previously issued URLs may remain available until they expire. Do not log tokens, full request URLs, or download URLs.
 * ## FAQ
 * - `400 InvalidParameter` indicates an invalid parameter. Check whether `mediaToken` is empty or exceeds 512 characters, whether query parameters are duplicated, and the value and case of `mediaVariant`.
 * - `403 Forbidden.AccessDenied` or `403 NoPermission` indicates that the system will deny access. Check whether the caller has the permission to invoke the `agentcore:GetChunkMediaUrl` operation on the target knowledge base.
 * - If you receive `404 Resource.NotFound`, verify the workspace and knowledge base, re-query published and enabled chunks, and use a new token. If the request failed only when `FRAME` is requested, confirm that the video has a representative frame, or use `CLIP` to obtain the video clip.
 *
 * @param request GetChunkMediaUrlRequest
 * @return GetChunkMediaUrlResponse
 */
GetChunkMediaUrlResponse Client::getChunkMediaUrl(const string &workspaceId, const string &knowledgeBaseId, const GetChunkMediaUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getChunkMediaUrlWithOptions(workspaceId, knowledgeBaseId, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified credential and returns the list of agents bound to the credential. The credential content is returned in a masked format.
 *
 * @description Queries the details of a specified credential and returns the list of agents bound to the credential.
 * ### Response content
 * Queries the credential type, description, scope of application, and binding information. The `apiKey` and `mcpHeader` types are supported.
 * - `apiKey`: The key value is returned in a masked format.
 * - `mcpHeader`: The configured header name is returned, but the header value is not returned. The `resourceType` of the applicable resource is `mcpServer`.
 * To modify the configuration, call [UpdateCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateCredential).
 *
 * @param request GetCredentialRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCredentialResponse
 */
GetCredentialResponse Client::getCredentialWithOptions(const string &workspaceId, const string &credentialId, const GetCredentialRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCredential"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/credentials/" , Darabonba::Encode::Encoder::percentEncode(credentialId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCredentialResponse>();
}

/**
 * @summary Queries the details of a specified credential and returns the list of agents bound to the credential. The credential content is returned in a masked format.
 *
 * @description Queries the details of a specified credential and returns the list of agents bound to the credential.
 * ### Response content
 * Queries the credential type, description, scope of application, and binding information. The `apiKey` and `mcpHeader` types are supported.
 * - `apiKey`: The key value is returned in a masked format.
 * - `mcpHeader`: The configured header name is returned, but the header value is not returned. The `resourceType` of the applicable resource is `mcpServer`.
 * To modify the configuration, call [UpdateCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateCredential).
 *
 * @param request GetCredentialRequest
 * @return GetCredentialResponse
 */
GetCredentialResponse Client::getCredential(const string &workspaceId, const string &credentialId, const GetCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCredentialWithOptions(workspaceId, credentialId, request, headers, runtime);
}

/**
 * @summary Queries the latest deployment configuration, version processing results, code package or image information, and running instance status for a custom code or image agent.
 *
 * @description Queries the configuration, artifacts, and running status of a custom code or image agent to confirm the processing and activation results of creation or update operations.
 * ### Query configuration processing results
 * After a creation or update, you can poll this operation. The returned configuration belongs to the latest submitted version and may not yet be in effect.
 * | Field | Description |
 * | --- | --- |
 * | `latestSpecVersion` | The latest expected configuration version. |
 * | `effectiveSpecVersion` | The currently effective configuration version. |
 * | `latestVersionStatus` | The processing status of the latest expected version. |
 * | `latestExecutionError` | The reason why the latest version is waiting for a retry or has failed, and whether it will be automatically retried. |
 * | `status` | The overall status of the agent. |
 * | `sandboxPhaseCounts` | The snapshot of the number of running instances in each phase. |
 * `pending`, `processing`, and `waiting_retry` indicate that processing is continuing. `succeeded` indicates that the configuration has been successfully processed. If the status is `failed`, troubleshoot the issue by referring to `latestExecutionError`. Instance status and configuration processing status are queried separately.
 * ### Code packages and images
 * In code package mode, `artifact.code.sourceUri` is the saved fixed package URL, and `codePackageInfo` provides the package information. To download the current fixed package, call [GetAgentCodePackageDownloadUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentCodePackageDownloadUrl).
 * In image mode, `customImage` is the most recently saved custom source, and `currentImage` is the image source of the effective version. The two may differ. You can use `imagePreparation.preparationId` to call [GetCustomAgentImagePreparation](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgentImagePreparation) to query the preparation and deployment phases of the custom image. `imageCachePreparation.statusAtAcceptance` only indicates the cache status at the time of acceptance.
 * The response does not return the image repository password. When you query an agent that does not exist, has been deleted, or does not belong to the specified workspace, a resource not found error is returned.
 *
 * @param request GetCustomAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCustomAgentResponse
 */
GetCustomAgentResponse Client::getCustomAgentWithOptions(const string &workspaceId, const string &agentId, const GetCustomAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCustomAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/custom-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCustomAgentResponse>();
}

/**
 * @summary Queries the latest deployment configuration, version processing results, code package or image information, and running instance status for a custom code or image agent.
 *
 * @description Queries the configuration, artifacts, and running status of a custom code or image agent to confirm the processing and activation results of creation or update operations.
 * ### Query configuration processing results
 * After a creation or update, you can poll this operation. The returned configuration belongs to the latest submitted version and may not yet be in effect.
 * | Field | Description |
 * | --- | --- |
 * | `latestSpecVersion` | The latest expected configuration version. |
 * | `effectiveSpecVersion` | The currently effective configuration version. |
 * | `latestVersionStatus` | The processing status of the latest expected version. |
 * | `latestExecutionError` | The reason why the latest version is waiting for a retry or has failed, and whether it will be automatically retried. |
 * | `status` | The overall status of the agent. |
 * | `sandboxPhaseCounts` | The snapshot of the number of running instances in each phase. |
 * `pending`, `processing`, and `waiting_retry` indicate that processing is continuing. `succeeded` indicates that the configuration has been successfully processed. If the status is `failed`, troubleshoot the issue by referring to `latestExecutionError`. Instance status and configuration processing status are queried separately.
 * ### Code packages and images
 * In code package mode, `artifact.code.sourceUri` is the saved fixed package URL, and `codePackageInfo` provides the package information. To download the current fixed package, call [GetAgentCodePackageDownloadUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentCodePackageDownloadUrl).
 * In image mode, `customImage` is the most recently saved custom source, and `currentImage` is the image source of the effective version. The two may differ. You can use `imagePreparation.preparationId` to call [GetCustomAgentImagePreparation](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgentImagePreparation) to query the preparation and deployment phases of the custom image. `imageCachePreparation.statusAtAcceptance` only indicates the cache status at the time of acceptance.
 * The response does not return the image repository password. When you query an agent that does not exist, has been deleted, or does not belong to the specified workspace, a resource not found error is returned.
 *
 * @param request GetCustomAgentRequest
 * @return GetCustomAgentResponse
 */
GetCustomAgentResponse Client::getCustomAgent(const string &workspaceId, const string &agentId, const GetCustomAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCustomAgentWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Queries the preparation and deployment progress of the current submission for a custom image by preparation task ID.
 *
 * @description Queries the processing progress of image checking, copying, and starting by preparation task ID to track the results of the current custom image submission.
 * ### Obtain the task identifier
 * Pass the value of imagePreparation.preparationId from the response of creating or updating a custom code or image agent as is for preparationId. It identifies the task of the current submission, not the running instance ID.
 * ### Determine completion
 * | phase | Meaning |
 * | --- | --- |
 * | QUEUED, CHECKING | Queued or checking the source. |
 * | COPYING | Copying the image. |
 * | STARTING | Starting the target version. |
 * | HEALTH_CHECKING | Waiting for the target version instance to be ready. |
 * | SUCCEEDED | The target version is deployed successfully in this submission. |
 * | FAILED | The preparation or deployment failed in this submission. Check failedPhase and error. |
 * | CANCELLED | The target version in this submission has been replaced by a subsequent configuration or canceled. |
 * The query only reads the status and does not recreate the copy task. SUCCEEDED applies to the target version in this submission. Seeing only old instances running does not indicate that the current submission is complete. If the configuration version is replaced by a subsequent submission, the current task may return CANCELLED.
 * If the create or update response is lost, you can call [FindCustomAgentImagePreparation](https://api.aliyun.com/document/AgentCore/2026-08-04/FindCustomAgentImagePreparation) with the clientToken used at that time to retrieve the preparation task.
 *
 * @param request GetCustomAgentImagePreparationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCustomAgentImagePreparationResponse
 */
GetCustomAgentImagePreparationResponse Client::getCustomAgentImagePreparationWithOptions(const string &workspaceId, const string &preparationId, const GetCustomAgentImagePreparationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCustomAgentImagePreparation"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/custom-image-preparations/" , Darabonba::Encode::Encoder::percentEncode(preparationId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCustomAgentImagePreparationResponse>();
}

/**
 * @summary Queries the preparation and deployment progress of the current submission for a custom image by preparation task ID.
 *
 * @description Queries the processing progress of image checking, copying, and starting by preparation task ID to track the results of the current custom image submission.
 * ### Obtain the task identifier
 * Pass the value of imagePreparation.preparationId from the response of creating or updating a custom code or image agent as is for preparationId. It identifies the task of the current submission, not the running instance ID.
 * ### Determine completion
 * | phase | Meaning |
 * | --- | --- |
 * | QUEUED, CHECKING | Queued or checking the source. |
 * | COPYING | Copying the image. |
 * | STARTING | Starting the target version. |
 * | HEALTH_CHECKING | Waiting for the target version instance to be ready. |
 * | SUCCEEDED | The target version is deployed successfully in this submission. |
 * | FAILED | The preparation or deployment failed in this submission. Check failedPhase and error. |
 * | CANCELLED | The target version in this submission has been replaced by a subsequent configuration or canceled. |
 * The query only reads the status and does not recreate the copy task. SUCCEEDED applies to the target version in this submission. Seeing only old instances running does not indicate that the current submission is complete. If the configuration version is replaced by a subsequent submission, the current task may return CANCELLED.
 * If the create or update response is lost, you can call [FindCustomAgentImagePreparation](https://api.aliyun.com/document/AgentCore/2026-08-04/FindCustomAgentImagePreparation) with the clientToken used at that time to retrieve the preparation task.
 *
 * @param request GetCustomAgentImagePreparationRequest
 * @return GetCustomAgentImagePreparationResponse
 */
GetCustomAgentImagePreparationResponse Client::getCustomAgentImagePreparation(const string &workspaceId, const string &preparationId, const GetCustomAgentImagePreparationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCustomAgentImagePreparationWithOptions(workspaceId, preparationId, request, headers, runtime);
}

/**
 * @summary Queries the configuration, model source, version processing status, and external runtime status of a managed agent.
 *
 * @description Queries the platform configuration, version processing status, and external runtime status of a managed agent to verify onboarding and configuration effectiveness.
 * ### Configuration processing and runtime status
 * `latestSpecVersion` and `latestVersionStatus` indicate the latest submitted configuration and its processing status. `status` represents the platform resource status, and `externalAgentStatus` represents the external runtime status. A successfully accepted configuration does not indicate that the external process is connected.
 * `modelSource=PLATFORM` indicates that the returned model configuration is used. `RUNTIME` indicates that the model is managed by the external environment. `configuredSkills` indicates explicit skill configurations, and `skills` represents the aggregated skill information.
 * ### External onboarding
 * After the configuration takes effect, call [GetExternalAgentBootstrapOptions](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgentBootstrapOptions) to query available networks, and then call [CreateExternalAgentBootstrapToken](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateExternalAgentBootstrapToken) to obtain onboarding information. If the agent does not exist, has been deleted, or does not belong to the workspace, a resource not found error is returned.
 *
 * @param request GetExternalAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetExternalAgentResponse
 */
GetExternalAgentResponse Client::getExternalAgentWithOptions(const string &workspaceId, const string &agentId, const GetExternalAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetExternalAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/external-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetExternalAgentResponse>();
}

/**
 * @summary Queries the configuration, model source, version processing status, and external runtime status of a managed agent.
 *
 * @description Queries the platform configuration, version processing status, and external runtime status of a managed agent to verify onboarding and configuration effectiveness.
 * ### Configuration processing and runtime status
 * `latestSpecVersion` and `latestVersionStatus` indicate the latest submitted configuration and its processing status. `status` represents the platform resource status, and `externalAgentStatus` represents the external runtime status. A successfully accepted configuration does not indicate that the external process is connected.
 * `modelSource=PLATFORM` indicates that the returned model configuration is used. `RUNTIME` indicates that the model is managed by the external environment. `configuredSkills` indicates explicit skill configurations, and `skills` represents the aggregated skill information.
 * ### External onboarding
 * After the configuration takes effect, call [GetExternalAgentBootstrapOptions](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgentBootstrapOptions) to query available networks, and then call [CreateExternalAgentBootstrapToken](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateExternalAgentBootstrapToken) to obtain onboarding information. If the agent does not exist, has been deleted, or does not belong to the workspace, a resource not found error is returned.
 *
 * @param request GetExternalAgentRequest
 * @return GetExternalAgentResponse
 */
GetExternalAgentResponse Client::getExternalAgent(const string &workspaceId, const string &agentId, const GetExternalAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getExternalAgentWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Queries the available internal and public network access options for a managed agent.
 *
 * @description Queries the available public and internal network access methods for a managed agent to select the network for subsequent connections.
 * ### Prerequisites
 * The managed agent must be in the running state, and the latest desired configuration must have taken effect. If the configuration is still being created, updated, or has not fully taken effect, query the status first by calling [GetExternalAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgent).
 * ### Select an access network
 * In the response, the networkType in networkOptions is INTRANET or INTERNET, and available indicates whether the corresponding access endpoint is available. Select a network where available is true and call [CreateExternalAgentBootstrapToken](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateExternalAgentBootstrapToken) to obtain the corresponding access information.
 *
 * @param request GetExternalAgentBootstrapOptionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetExternalAgentBootstrapOptionsResponse
 */
GetExternalAgentBootstrapOptionsResponse Client::getExternalAgentBootstrapOptionsWithOptions(const string &workspaceId, const string &agentId, const GetExternalAgentBootstrapOptionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetExternalAgentBootstrapOptions"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/external-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/bootstrap/options")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetExternalAgentBootstrapOptionsResponse>();
}

/**
 * @summary Queries the available internal and public network access options for a managed agent.
 *
 * @description Queries the available public and internal network access methods for a managed agent to select the network for subsequent connections.
 * ### Prerequisites
 * The managed agent must be in the running state, and the latest desired configuration must have taken effect. If the configuration is still being created, updated, or has not fully taken effect, query the status first by calling [GetExternalAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgent).
 * ### Select an access network
 * In the response, the networkType in networkOptions is INTRANET or INTERNET, and available indicates whether the corresponding access endpoint is available. Select a network where available is true and call [CreateExternalAgentBootstrapToken](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateExternalAgentBootstrapToken) to obtain the corresponding access information.
 *
 * @param request GetExternalAgentBootstrapOptionsRequest
 * @return GetExternalAgentBootstrapOptionsResponse
 */
GetExternalAgentBootstrapOptionsResponse Client::getExternalAgentBootstrapOptions(const string &workspaceId, const string &agentId, const GetExternalAgentBootstrapOptionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getExternalAgentBootstrapOptionsWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Queries the binding and expected configuration of a specified identity provider. When SAML is configured for CustomSSO, this operation reads back the actual upstream SSO configuration. The SCIM status is queried through a separate API operation.
 *
 * @description Queries the enterprise identity providers bound to a workspace. You can use this operation to view the access configuration, logon and user synchronization switches, and configuration processing progress.
 * For a custom identity provider (`CustomSSO`), this operation also retrieves the saved SAML logon configuration for viewing or modifying enterprise single sign-on (SSO) settings.
 * ### Understand the query results
 * | Information | Purpose |
 * | --- | --- |
 * | `identityProviderType` | The currently connected identity provider: DingTalk, Lark, or a custom identity provider. |
 * | `loginEnabled` | Indicates whether enterprise account logon is enabled. |
 * | `saml` | The saved SAML configuration of the enterprise identity system, which is used to backfill when you edit the configuration. |
 * | `configuration` | The actual SAML configuration read from the identity service, which is used to verify whether the logon configuration has taken effect. |
 * | `status` | The processing progress of the identity provider attachment or logon configuration. |
 * When `CustomSSO` returns `WAITING_CONFIGURATION`, the user pool is ready and the SAML logon configuration is pending. You can call [GetIdentityProviderServiceProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderServiceProvider) to obtain the access information of AgentCore and continue configuring enterprise single sign-on.
 * After you save the logon configuration, you can query `status` to track the processing progress. `READY` indicates that the configuration is processed. To check whether logon is enabled, you must also verify `loginEnabled` and `configuration`.
 * ### Query the user synchronization status
 * SAML logon and SCIM user synchronization are configured separately. SCIM is used to provision users from the enterprise identity system to the user pool in advance. You can query the receiver configuration and synchronization task results by calling [GetIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSCIM).
 *
 * @param request GetIdentityProviderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIdentityProviderResponse
 */
GetIdentityProviderResponse Client::getIdentityProviderWithOptions(const string &workspaceId, const string &identityProviderType, const GetIdentityProviderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIdentityProvider"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/identity-providers/" , Darabonba::Encode::Encoder::percentEncode(identityProviderType))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIdentityProviderResponse>();
}

/**
 * @summary Queries the binding and expected configuration of a specified identity provider. When SAML is configured for CustomSSO, this operation reads back the actual upstream SSO configuration. The SCIM status is queried through a separate API operation.
 *
 * @description Queries the enterprise identity providers bound to a workspace. You can use this operation to view the access configuration, logon and user synchronization switches, and configuration processing progress.
 * For a custom identity provider (`CustomSSO`), this operation also retrieves the saved SAML logon configuration for viewing or modifying enterprise single sign-on (SSO) settings.
 * ### Understand the query results
 * | Information | Purpose |
 * | --- | --- |
 * | `identityProviderType` | The currently connected identity provider: DingTalk, Lark, or a custom identity provider. |
 * | `loginEnabled` | Indicates whether enterprise account logon is enabled. |
 * | `saml` | The saved SAML configuration of the enterprise identity system, which is used to backfill when you edit the configuration. |
 * | `configuration` | The actual SAML configuration read from the identity service, which is used to verify whether the logon configuration has taken effect. |
 * | `status` | The processing progress of the identity provider attachment or logon configuration. |
 * When `CustomSSO` returns `WAITING_CONFIGURATION`, the user pool is ready and the SAML logon configuration is pending. You can call [GetIdentityProviderServiceProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderServiceProvider) to obtain the access information of AgentCore and continue configuring enterprise single sign-on.
 * After you save the logon configuration, you can query `status` to track the processing progress. `READY` indicates that the configuration is processed. To check whether logon is enabled, you must also verify `loginEnabled` and `configuration`.
 * ### Query the user synchronization status
 * SAML logon and SCIM user synchronization are configured separately. SCIM is used to provision users from the enterprise identity system to the user pool in advance. You can query the receiver configuration and synchronization task results by calling [GetIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSCIM).
 *
 * @param request GetIdentityProviderRequest
 * @return GetIdentityProviderResponse
 */
GetIdentityProviderResponse Client::getIdentityProvider(const string &workspaceId, const string &identityProviderType, const GetIdentityProviderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getIdentityProviderWithOptions(workspaceId, identityProviderType, request, headers, runtime);
}

/**
 * @summary Queries the actual SCIM receiving configuration, the expected AgentCore synchronization switch, and the status of the most recent independent SCIM task. SAML configuration is not required in advance.
 *
 * @description Queries the access configuration and processing progress of SCIM user synchronization to determine whether the receiving end is ready, whether AgentCore user synchronization is enabled, and whether the most recent synchronization operation is completed.
 * SCIM is a user provisioning protocol. The enterprise identity system sends user information to the user pool through the receiving URL and access token. After AgentCore user synchronization is enabled, users in the user pool are imported into the workspace.
 * ### How to interpret query results
 * | Field | Business meaning |
 * | --- | --- |
 * | `configuration` | The actual status and accept URL of the SCIM accept endpoint. |
 * | `syncEnabled` | The expected switch for AgentCore user synchronization. |
 * | `operationStatus` | The execution result of the most recent operation to enable or disable synchronization. An empty string "" is returned if no historical tasks exist. |
 * | `status` | The SCIM accessed state derived from the accept endpoint configuration, credentials, and operation results. |
 * ### Proceed based on the status
 * | `status` | Current stage | Next step |
 * | --- | --- | --- |
 * | `UNCONFIGURED` | The receiving end is not ready. | Call [PrepareIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/PrepareIdentityProviderSCIM) to prepare for access. |
 * | `WAITING_CONFIGURATION` | The URL and valid credentials are available. Waiting for the enterprise-side configuration to be completed and synchronization to be enabled. | Configure the URL and token in the enterprise identity system, and then call [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM). |
 * | `UPDATING` | Synchronization is being enabled or disabled. | Continue to query this operation and wait for the operation to complete. |
 * | `READY` | Synchronization is enabled, the current enabling task is successful, and the receiving end and credentials are still available. | You can view the synchronized workspace users. |
 * | `DISABLED` | Synchronization is disabled. Existing configurations, credentials, and users are retained. | To reconnect, check and prepare the receiving end first, and then enable synchronization. |
 * | `UPDATE_FAILED` | The operation failed, or the enabled configuration and credentials are no longer available. | Check the operation result and access configuration in combination with `operationStatus`. |
 * This operation queries the SCIM status. The SAML enterprise account logon configuration is queried through [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider). `READY` reflects the result of the current enabling operation. The user assignment and provisioning status in the enterprise identity system must still be verified on the enterprise side.
 *
 * @param request GetIdentityProviderSCIMRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIdentityProviderSCIMResponse
 */
GetIdentityProviderSCIMResponse Client::getIdentityProviderSCIMWithOptions(const string &workspaceId, const GetIdentityProviderSCIMRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIdentityProviderSCIM"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/scim-provisioning")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIdentityProviderSCIMResponse>();
}

/**
 * @summary Queries the actual SCIM receiving configuration, the expected AgentCore synchronization switch, and the status of the most recent independent SCIM task. SAML configuration is not required in advance.
 *
 * @description Queries the access configuration and processing progress of SCIM user synchronization to determine whether the receiving end is ready, whether AgentCore user synchronization is enabled, and whether the most recent synchronization operation is completed.
 * SCIM is a user provisioning protocol. The enterprise identity system sends user information to the user pool through the receiving URL and access token. After AgentCore user synchronization is enabled, users in the user pool are imported into the workspace.
 * ### How to interpret query results
 * | Field | Business meaning |
 * | --- | --- |
 * | `configuration` | The actual status and accept URL of the SCIM accept endpoint. |
 * | `syncEnabled` | The expected switch for AgentCore user synchronization. |
 * | `operationStatus` | The execution result of the most recent operation to enable or disable synchronization. An empty string "" is returned if no historical tasks exist. |
 * | `status` | The SCIM accessed state derived from the accept endpoint configuration, credentials, and operation results. |
 * ### Proceed based on the status
 * | `status` | Current stage | Next step |
 * | --- | --- | --- |
 * | `UNCONFIGURED` | The receiving end is not ready. | Call [PrepareIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/PrepareIdentityProviderSCIM) to prepare for access. |
 * | `WAITING_CONFIGURATION` | The URL and valid credentials are available. Waiting for the enterprise-side configuration to be completed and synchronization to be enabled. | Configure the URL and token in the enterprise identity system, and then call [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM). |
 * | `UPDATING` | Synchronization is being enabled or disabled. | Continue to query this operation and wait for the operation to complete. |
 * | `READY` | Synchronization is enabled, the current enabling task is successful, and the receiving end and credentials are still available. | You can view the synchronized workspace users. |
 * | `DISABLED` | Synchronization is disabled. Existing configurations, credentials, and users are retained. | To reconnect, check and prepare the receiving end first, and then enable synchronization. |
 * | `UPDATE_FAILED` | The operation failed, or the enabled configuration and credentials are no longer available. | Check the operation result and access configuration in combination with `operationStatus`. |
 * This operation queries the SCIM status. The SAML enterprise account logon configuration is queried through [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider). `READY` reflects the result of the current enabling operation. The user assignment and provisioning status in the enterprise identity system must still be verified on the enterprise side.
 *
 * @param request GetIdentityProviderSCIMRequest
 * @return GetIdentityProviderSCIMResponse
 */
GetIdentityProviderSCIMResponse Client::getIdentityProviderSCIM(const string &workspaceId, const GetIdentityProviderSCIMRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getIdentityProviderSCIMWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the SAML service provider (SP) information for CustomSSO, including the Entity ID, ACS URL, and SP metadata XML, to help users configure an external IdP.
 *
 * @description Retrieves the SAML service provider (SP) access information of AgentCore for configuring single sign-on (SSO) in an enterprise identity provider (IdP).
 * An SP is a service provider that receives logon assertions. An IdP is an enterprise identity provider that verifies user identities and issues logon assertions. This operation returns the SP information on the AgentCore side.
 * ### Before you begin
 * The workspace is bound to `CustomSSO`, and the shared user pool is initialized. The `protocol` parameter is required and must be set to `SAML`.
 * You can call the [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider) operation to query the binding information. After the user pool becomes available, you can retrieve the SP information and then complete the SAML configuration.
 * ### Request example
 * ```http
 * GET /workspaces/{workspaceId}/identity-providers/CustomSSO/service-provider?protocol=SAML
 * ```
 * ### Response information
 * | Field | Purpose |
 * | --- | --- |
 * | `protocol` | The access protocol. This operation returns `SAML`. |
 * | `entityId` | The SP identifier of AgentCore. Configure this value as the service provider Entity ID in the enterprise IdP. |
 * | `acsUrl` | The URL where AgentCore receives SAML logon assertions. Configure this value as the ACS URL in the enterprise IdP. |
 * | `metadataXml` | The SP metadata XML. Use this file to import the SP configuration in an enterprise IdP that supports metadata import. |
 * ### Configuration procedure
 * **Step 1:** Call this operation to retrieve the SP information, and configure the SP identifier and assertion receiving URL of AgentCore in the enterprise IdP.
 * **Step 2:** Export the metadata XML from the enterprise IdP and save it to AgentCore by calling the [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider) operation.
 * **Step 3:** After the configuration is complete, enable single sign-on by setting `loginEnabled` as needed.
 *
 * @param request GetIdentityProviderServiceProviderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIdentityProviderServiceProviderResponse
 */
GetIdentityProviderServiceProviderResponse Client::getIdentityProviderServiceProviderWithOptions(const string &workspaceId, const string &identityProviderType, const GetIdentityProviderServiceProviderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProtocol()) {
    query["protocol"] = request.getProtocol();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIdentityProviderServiceProvider"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/identity-providers/" , Darabonba::Encode::Encoder::percentEncode(identityProviderType) , "/service-provider")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIdentityProviderServiceProviderResponse>();
}

/**
 * @summary Queries the SAML service provider (SP) information for CustomSSO, including the Entity ID, ACS URL, and SP metadata XML, to help users configure an external IdP.
 *
 * @description Retrieves the SAML service provider (SP) access information of AgentCore for configuring single sign-on (SSO) in an enterprise identity provider (IdP).
 * An SP is a service provider that receives logon assertions. An IdP is an enterprise identity provider that verifies user identities and issues logon assertions. This operation returns the SP information on the AgentCore side.
 * ### Before you begin
 * The workspace is bound to `CustomSSO`, and the shared user pool is initialized. The `protocol` parameter is required and must be set to `SAML`.
 * You can call the [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider) operation to query the binding information. After the user pool becomes available, you can retrieve the SP information and then complete the SAML configuration.
 * ### Request example
 * ```http
 * GET /workspaces/{workspaceId}/identity-providers/CustomSSO/service-provider?protocol=SAML
 * ```
 * ### Response information
 * | Field | Purpose |
 * | --- | --- |
 * | `protocol` | The access protocol. This operation returns `SAML`. |
 * | `entityId` | The SP identifier of AgentCore. Configure this value as the service provider Entity ID in the enterprise IdP. |
 * | `acsUrl` | The URL where AgentCore receives SAML logon assertions. Configure this value as the ACS URL in the enterprise IdP. |
 * | `metadataXml` | The SP metadata XML. Use this file to import the SP configuration in an enterprise IdP that supports metadata import. |
 * ### Configuration procedure
 * **Step 1:** Call this operation to retrieve the SP information, and configure the SP identifier and assertion receiving URL of AgentCore in the enterprise IdP.
 * **Step 2:** Export the metadata XML from the enterprise IdP and save it to AgentCore by calling the [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider) operation.
 * **Step 3:** After the configuration is complete, enable single sign-on by setting `loginEnabled` as needed.
 *
 * @param request GetIdentityProviderServiceProviderRequest
 * @return GetIdentityProviderServiceProviderResponse
 */
GetIdentityProviderServiceProviderResponse Client::getIdentityProviderServiceProvider(const string &workspaceId, const string &identityProviderType, const GetIdentityProviderServiceProviderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getIdentityProviderServiceProviderWithOptions(workspaceId, identityProviderType, request, headers, runtime);
}

/**
 * @summary Queries an identity provider synchronization task.
 *
 * @description Queries the progress, number of processed users, and failure reasons of a user synchronization task to track whether manual synchronization is complete.
 * Use the taskId returned by [CreateIdentityProviderSyncJob](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSyncJob) and keep the same workspace and identity provider.
 * ### Determine synchronization results
 * | `status` | Meaning and what to do next |
 * | --- | --- |
 * | `PENDING`, `RUNNING` | The node is not yet complete. You can continue to query it. |
 * | `PAUSED` | The node is paused and has not ended. |
 * | `SUCCESS` | The synchronization is complete. You can view the workspace users. |
 * | `FAILED` | The synchronization failed. Check `failureReason`. |
 * | `CANCELED` | The node is canceled. |
 * `syncedUserCount` is the number of processed users, including updated existing users. It is not the number of newly added users and cannot be directly used as a completion percentage. If the count is not yet available, `null` is returned.
 *
 * @param request GetIdentityProviderSyncJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIdentityProviderSyncJobResponse
 */
GetIdentityProviderSyncJobResponse Client::getIdentityProviderSyncJobWithOptions(const string &workspaceId, const string &identityProviderType, const string &taskId, const GetIdentityProviderSyncJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIdentityProviderSyncJob"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/identity-providers/" , Darabonba::Encode::Encoder::percentEncode(identityProviderType) , "/sync-jobs/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIdentityProviderSyncJobResponse>();
}

/**
 * @summary Queries an identity provider synchronization task.
 *
 * @description Queries the progress, number of processed users, and failure reasons of a user synchronization task to track whether manual synchronization is complete.
 * Use the taskId returned by [CreateIdentityProviderSyncJob](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSyncJob) and keep the same workspace and identity provider.
 * ### Determine synchronization results
 * | `status` | Meaning and what to do next |
 * | --- | --- |
 * | `PENDING`, `RUNNING` | The node is not yet complete. You can continue to query it. |
 * | `PAUSED` | The node is paused and has not ended. |
 * | `SUCCESS` | The synchronization is complete. You can view the workspace users. |
 * | `FAILED` | The synchronization failed. Check `failureReason`. |
 * | `CANCELED` | The node is canceled. |
 * `syncedUserCount` is the number of processed users, including updated existing users. It is not the number of newly added users and cannot be directly used as a completion percentage. If the count is not yet available, `null` is returned.
 *
 * @param request GetIdentityProviderSyncJobRequest
 * @return GetIdentityProviderSyncJobResponse
 */
GetIdentityProviderSyncJobResponse Client::getIdentityProviderSyncJob(const string &workspaceId, const string &identityProviderType, const string &taskId, const GetIdentityProviderSyncJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getIdentityProviderSyncJobWithOptions(workspaceId, identityProviderType, taskId, request, headers, runtime);
}

/**
 * @summary Queries the synchronization scope of an identity provider.
 *
 * @description Queries the saved user synchronization scope, checks whether the selected departments are valid, and views the estimated number of departments and users involved. You can use this operation to verify the scope before initiating a manual synchronization.
 * ### View the synchronization scope
 * | `syncScope.mode` | Synchronization scope |
 * | --- | --- |
 * | `AllAuthorized` | The address book scope authorized for the enterprise application. The specific scope is determined by the enterprise\\"s authorization. |
 * | `SelectedDepartments` | The saved scope of specified departments. Use `selectedDepartments` to view the selected departments and their validity. |
 * This operation reads the saved configurations. After adjusting the department selection, save the changes by calling [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider) before querying the estimated results. To browse the complete department tree, use [ListIdentityProviderDepartments](https://api.aliyun.com/document/AgentCore/2026-08-04/ListIdentityProviderDepartments).
 * ### Use user count estimation
 * You can use `expandedDepartmentCount` and `estimatedUserCount` only when `estimateStatus` is `Ready` and the counts are not `null`. Counts that have not been obtained return `null` and must not be treated as 0.
 * After confirming the scope, initiate the synchronization by calling [CreateIdentityProviderSyncJob](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSyncJob).
 *
 * @param request GetIdentityProviderSyncScopeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIdentityProviderSyncScopeResponse
 */
GetIdentityProviderSyncScopeResponse Client::getIdentityProviderSyncScopeWithOptions(const string &workspaceId, const string &identityProviderType, const GetIdentityProviderSyncScopeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIdentityProviderSyncScope"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/identity-providers/" , Darabonba::Encode::Encoder::percentEncode(identityProviderType) , "/sync-scope")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIdentityProviderSyncScopeResponse>();
}

/**
 * @summary Queries the synchronization scope of an identity provider.
 *
 * @description Queries the saved user synchronization scope, checks whether the selected departments are valid, and views the estimated number of departments and users involved. You can use this operation to verify the scope before initiating a manual synchronization.
 * ### View the synchronization scope
 * | `syncScope.mode` | Synchronization scope |
 * | --- | --- |
 * | `AllAuthorized` | The address book scope authorized for the enterprise application. The specific scope is determined by the enterprise\\"s authorization. |
 * | `SelectedDepartments` | The saved scope of specified departments. Use `selectedDepartments` to view the selected departments and their validity. |
 * This operation reads the saved configurations. After adjusting the department selection, save the changes by calling [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider) before querying the estimated results. To browse the complete department tree, use [ListIdentityProviderDepartments](https://api.aliyun.com/document/AgentCore/2026-08-04/ListIdentityProviderDepartments).
 * ### Use user count estimation
 * You can use `expandedDepartmentCount` and `estimatedUserCount` only when `estimateStatus` is `Ready` and the counts are not `null`. Counts that have not been obtained return `null` and must not be treated as 0.
 * After confirming the scope, initiate the synchronization by calling [CreateIdentityProviderSyncJob](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSyncJob).
 *
 * @param request GetIdentityProviderSyncScopeRequest
 * @return GetIdentityProviderSyncScopeResponse
 */
GetIdentityProviderSyncScopeResponse Client::getIdentityProviderSyncScope(const string &workspaceId, const string &identityProviderType, const GetIdentityProviderSyncScopeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getIdentityProviderSyncScopeWithOptions(workspaceId, identityProviderType, request, headers, runtime);
}

/**
 * @summary Queries the status, digest, size, and deletion conditions of an image cache in a specified workspace.
 *
 * @description Queries the creation status and usage of an image cache to determine whether the cache is available and meets the deletion conditions.
 * ### Cache status
 * | `status` | Meaning |
 * | --- | --- |
 * | `PENDING` | Preparing. Continue to query. |
 * | `READY` | Ready. |
 * | `FAILED` | Preparation failed. Troubleshoot based on the `error` field. |
 * | `DELETING` | Deleting. |
 * | `DISABLED` | Disabled. |
 * The `digest` is provided after the source resolution is completed. The unit of `cacheSizeBytes` is bytes, and it may be empty when the cache is not yet available.
 * ### Usage and deletion
 * `agentCount` indicates the number of agents that have enabled the cache switch and reference this cache. `canDelete` and `deleteBlockReason` indicate whether the cache can be deleted and the reason for blocking deletion. Deletion requests will recheck the usage.
 * The query scope of this operation is determined by `regionId`, `workspaceId`, and `imageId`.
 *
 * @param request GetImageCacheRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetImageCacheResponse
 */
GetImageCacheResponse Client::getImageCacheWithOptions(const string &imageId, const GetImageCacheRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetImageCache"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/image-caches/" , Darabonba::Encode::Encoder::percentEncode(imageId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetImageCacheResponse>();
}

/**
 * @summary Queries the status, digest, size, and deletion conditions of an image cache in a specified workspace.
 *
 * @description Queries the creation status and usage of an image cache to determine whether the cache is available and meets the deletion conditions.
 * ### Cache status
 * | `status` | Meaning |
 * | --- | --- |
 * | `PENDING` | Preparing. Continue to query. |
 * | `READY` | Ready. |
 * | `FAILED` | Preparation failed. Troubleshoot based on the `error` field. |
 * | `DELETING` | Deleting. |
 * | `DISABLED` | Disabled. |
 * The `digest` is provided after the source resolution is completed. The unit of `cacheSizeBytes` is bytes, and it may be empty when the cache is not yet available.
 * ### Usage and deletion
 * `agentCount` indicates the number of agents that have enabled the cache switch and reference this cache. `canDelete` and `deleteBlockReason` indicate whether the cache can be deleted and the reason for blocking deletion. Deletion requests will recheck the usage.
 * The query scope of this operation is determined by `regionId`, `workspaceId`, and `imageId`.
 *
 * @param request GetImageCacheRequest
 * @return GetImageCacheResponse
 */
GetImageCacheResponse Client::getImageCache(const string &imageId, const GetImageCacheRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getImageCacheWithOptions(imageId, request, headers, runtime);
}

/**
 * @summary Queries the public information, configuration, and current lifecycle status of a knowledge base in a specified workspace of the current tenant. Retrieves the creation and deletion progress and failure causes through the status and lastError fields.
 *
 * @description Queries the configuration and status of a specified knowledge base. Use the status field to check the creation progress and refer to the lastError field for why it failed. The intelligent pattern does not return specific model, vector dimensions, and chunking configurations.
 *
 * @param request GetKnowledgeBaseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetKnowledgeBaseResponse
 */
GetKnowledgeBaseResponse Client::getKnowledgeBaseWithOptions(const string &workspaceId, const string &knowledgeBaseId, const GetKnowledgeBaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetKnowledgeBase"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetKnowledgeBaseResponse>();
}

/**
 * @summary Queries the public information, configuration, and current lifecycle status of a knowledge base in a specified workspace of the current tenant. Retrieves the creation and deletion progress and failure causes through the status and lastError fields.
 *
 * @description Queries the configuration and status of a specified knowledge base. Use the status field to check the creation progress and refer to the lastError field for why it failed. The intelligent pattern does not return specific model, vector dimensions, and chunking configurations.
 *
 * @param request GetKnowledgeBaseRequest
 * @return GetKnowledgeBaseResponse
 */
GetKnowledgeBaseResponse Client::getKnowledgeBase(const string &workspaceId, const string &knowledgeBaseId, const GetKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getKnowledgeBaseWithOptions(workspaceId, knowledgeBaseId, request, headers, runtime);
}

/**
 * @summary Queries the latest configuration, Harness and skill versions, configuration processing status, and running instance statistics of a managed Harness agent.
 *
 * @description Queries the configuration, skill versions, and running status of a managed Harness agent to view the current configuration and its processing results.
 * ### Configuration and running status
 * This operation returns the latest submitted configuration, which may still be processing. Use the following fields to determine the update progress and running status:
 * | Field | Purpose |
 * | --- | --- |
 * | `latestSpecVersion` | The latest submitted expected configuration version. |
 * | `latestVersionStatus` | The processing status of the expected version. |
 * | `status` | The overall status of the agent. |
 * | `sandboxPhaseCounts` | The current snapshot of the number of instances in each phase. |
 * Successful configuration processing does not mean that all old instances have been replaced. To view specific instances or active sessions, call [ListSandboxes](https://api.aliyun.com/document/AgentCore/2026-08-04/ListSandboxes) and [ListSandboxSessions](https://api.aliyun.com/document/AgentCore/2026-08-04/ListSandboxSessions).
 * ### Harness and skill versions
 * `harness.type` indicates the runtime framework determined at creation. The `connectorServiceAccountKey` of qodercli returns the ID of the bound account key record, not the original key.
 * `configuredSkills` are explicitly configured skills. `skills` contains the aggregated results of templates and explicit configurations. `resolvedVersion` is the current target version, and `appliedVersion` is the version that has taken effect at runtime. These two versions may differ during an update. `fromTemplate=true` indicates that the skill comes from a template.
 * If you query an agent that does not exist, has been deleted, or does not belong to the specified workspace, a resource not found error is returned.
 *
 * @param request GetManagedAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetManagedAgentResponse
 */
GetManagedAgentResponse Client::getManagedAgentWithOptions(const string &workspaceId, const string &agentId, const GetManagedAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetManagedAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/managed-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetManagedAgentResponse>();
}

/**
 * @summary Queries the latest configuration, Harness and skill versions, configuration processing status, and running instance statistics of a managed Harness agent.
 *
 * @description Queries the configuration, skill versions, and running status of a managed Harness agent to view the current configuration and its processing results.
 * ### Configuration and running status
 * This operation returns the latest submitted configuration, which may still be processing. Use the following fields to determine the update progress and running status:
 * | Field | Purpose |
 * | --- | --- |
 * | `latestSpecVersion` | The latest submitted expected configuration version. |
 * | `latestVersionStatus` | The processing status of the expected version. |
 * | `status` | The overall status of the agent. |
 * | `sandboxPhaseCounts` | The current snapshot of the number of instances in each phase. |
 * Successful configuration processing does not mean that all old instances have been replaced. To view specific instances or active sessions, call [ListSandboxes](https://api.aliyun.com/document/AgentCore/2026-08-04/ListSandboxes) and [ListSandboxSessions](https://api.aliyun.com/document/AgentCore/2026-08-04/ListSandboxSessions).
 * ### Harness and skill versions
 * `harness.type` indicates the runtime framework determined at creation. The `connectorServiceAccountKey` of qodercli returns the ID of the bound account key record, not the original key.
 * `configuredSkills` are explicitly configured skills. `skills` contains the aggregated results of templates and explicit configurations. `resolvedVersion` is the current target version, and `appliedVersion` is the version that has taken effect at runtime. These two versions may differ during an update. `fromTemplate=true` indicates that the skill comes from a template.
 * If you query an agent that does not exist, has been deleted, or does not belong to the specified workspace, a resource not found error is returned.
 *
 * @param request GetManagedAgentRequest
 * @return GetManagedAgentResponse
 */
GetManagedAgentResponse Client::getManagedAgent(const string &workspaceId, const string &agentId, const GetManagedAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getManagedAgentWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified MCP service, such as the address, type, status, authentication configuration, and protocol.
 *
 * @description Queries the details of a specified MCP service, such as the address, type, status, authentication configuration, and protocol.
 *
 * @param request GetMcpRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMcpResponse
 */
GetMcpResponse Client::getMcpWithOptions(const string &workspaceId, const string &mcpServerId, const GetMcpRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMcp"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMcpResponse>();
}

/**
 * @summary Queries the details of a specified MCP service, such as the address, type, status, authentication configuration, and protocol.
 *
 * @description Queries the details of a specified MCP service, such as the address, type, status, authentication configuration, and protocol.
 *
 * @param request GetMcpRequest
 * @return GetMcpResponse
 */
GetMcpResponse Client::getMcp(const string &workspaceId, const string &mcpServerId, const GetMcpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMcpWithOptions(workspaceId, mcpServerId, request, headers, runtime);
}

/**
 * @summary Returns a time-limited presigned upload URL and a temporary code package token. After the upload is complete, the token can be directly used to create or update a code deployment.
 *
 * @description Retrieves a temporary upload URL for a local MCP code package to create or update an MCP service of the code deployment type.
 * ### Upload and deployment steps
 * **Step 1:** Prepare a ZIP code package, specify the file name in `fileName`, and call this operation to obtain the upload information.
 * **Step 2:** Use the returned `uploadMethod`, `uploadUrl`, and `headers` to upload the file content. The package size cannot exceed `maxSize`. The current limit is 50 MiB (52,428,800 bytes).
 * **Step 3:** After the upload is complete, submit the `codePackageToken` to the code deployment configuration in [CreateMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateMcp) or [UpdateMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateMcp).
 * **Step 4:** After submitting the deployment, query the service status through [GetMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcp).
 * ### Validity period
 * For the expiration time of the upload URL, see `expiresAt`. For the expiration time of the temporary code package, see `artifactExpiresAt`. Complete the upload and deployment within the corresponding time limits. If the upload URL expires, obtain it again.
 *
 * @param tmpReq GetMcpCodePackageUploadUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMcpCodePackageUploadUrlResponse
 */
GetMcpCodePackageUploadUrlResponse Client::getMcpCodePackageUploadUrlWithOptions(const string &workspaceId, const GetMcpCodePackageUploadUrlRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetMcpCodePackageUploadUrlShrinkRequest request = GetMcpCodePackageUploadUrlShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetMcpCodePackageUploadUrl"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-server-actions/get-code-package-upload-url")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMcpCodePackageUploadUrlResponse>();
}

/**
 * @summary Returns a time-limited presigned upload URL and a temporary code package token. After the upload is complete, the token can be directly used to create or update a code deployment.
 *
 * @description Retrieves a temporary upload URL for a local MCP code package to create or update an MCP service of the code deployment type.
 * ### Upload and deployment steps
 * **Step 1:** Prepare a ZIP code package, specify the file name in `fileName`, and call this operation to obtain the upload information.
 * **Step 2:** Use the returned `uploadMethod`, `uploadUrl`, and `headers` to upload the file content. The package size cannot exceed `maxSize`. The current limit is 50 MiB (52,428,800 bytes).
 * **Step 3:** After the upload is complete, submit the `codePackageToken` to the code deployment configuration in [CreateMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateMcp) or [UpdateMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateMcp).
 * **Step 4:** After submitting the deployment, query the service status through [GetMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcp).
 * ### Validity period
 * For the expiration time of the upload URL, see `expiresAt`. For the expiration time of the temporary code package, see `artifactExpiresAt`. Complete the upload and deployment within the corresponding time limits. If the upload URL expires, obtain it again.
 *
 * @param request GetMcpCodePackageUploadUrlRequest
 * @return GetMcpCodePackageUploadUrlResponse
 */
GetMcpCodePackageUploadUrlResponse Client::getMcpCodePackageUploadUrl(const string &workspaceId, const GetMcpCodePackageUploadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMcpCodePackageUploadUrlWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the details of an MCP marketplace template.
 *
 * @description Queries the capabilities, parameters, and version information of an MCP marketplace template to help you select a template and prepare for installation and configuration. Returns the current template version and the installation form schema.
 *
 * @param request GetMcpMarketItemRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMcpMarketItemResponse
 */
GetMcpMarketItemResponse Client::getMcpMarketItemWithOptions(const string &workspaceId, const string &marketItemId, const GetMcpMarketItemRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMcpMarketItem"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-market/items/" , Darabonba::Encode::Encoder::percentEncode(marketItemId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMcpMarketItemResponse>();
}

/**
 * @summary Queries the details of an MCP marketplace template.
 *
 * @description Queries the capabilities, parameters, and version information of an MCP marketplace template to help you select a template and prepare for installation and configuration. Returns the current template version and the installation form schema.
 *
 * @param request GetMcpMarketItemRequest
 * @return GetMcpMarketItemResponse
 */
GetMcpMarketItemResponse Client::getMcpMarketItem(const string &workspaceId, const string &marketItemId, const GetMcpMarketItemRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMcpMarketItemWithOptions(workspaceId, marketItemId, request, headers, runtime);
}

/**
 * @summary Queries the content, associated scope, metadata, source, type, and validity status based on the memory ID.
 *
 * @description Queries a long-term memory based on the memory ID.
 *
 * @param request GetMemoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMemoryResponse
 */
GetMemoryResponse Client::getMemoryWithOptions(const string &workspaceId, const string &memoryStoreName, const string &memoryId, const GetMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMemory"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memories/" , Darabonba::Encode::Encoder::percentEncode(memoryId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMemoryResponse>();
}

/**
 * @summary Queries the content, associated scope, metadata, source, type, and validity status based on the memory ID.
 *
 * @description Queries a long-term memory based on the memory ID.
 *
 * @param request GetMemoryRequest
 * @return GetMemoryResponse
 */
GetMemoryResponse Client::getMemory(const string &workspaceId, const string &memoryStoreName, const string &memoryId, const GetMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMemoryWithOptions(workspaceId, memoryStoreName, memoryId, request, headers, runtime);
}

/**
 * @summary Queries the configuration and task statistics of a specified memory rule, including the number of tasks and the latest execution status.
 *
 * @description Queries the configuration and task statistics of a specified memory rule, including the number of tasks and the latest execution status.
 *
 * @param request GetMemoryRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMemoryRuleResponse
 */
GetMemoryRuleResponse Client::getMemoryRuleWithOptions(const string &workspaceId, const string &memoryStoreName, const string &ruleId, const GetMemoryRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMemoryRule"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMemoryRuleResponse>();
}

/**
 * @summary Queries the configuration and task statistics of a specified memory rule, including the number of tasks and the latest execution status.
 *
 * @description Queries the configuration and task statistics of a specified memory rule, including the number of tasks and the latest execution status.
 *
 * @param request GetMemoryRuleRequest
 * @return GetMemoryRuleResponse
 */
GetMemoryRuleResponse Client::getMemoryRule(const string &workspaceId, const string &memoryStoreName, const string &ruleId, const GetMemoryRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMemoryRuleWithOptions(workspaceId, memoryStoreName, ruleId, request, headers, runtime);
}

/**
 * @summary Queries the public information and current status of a MemoryStore in a specified workspace.
 *
 * @description Queries the configuration and current status of a long-term memory store (MemoryStore) to view memory store information.
 *
 * @param request GetMemoryStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMemoryStoreResponse
 */
GetMemoryStoreResponse Client::getMemoryStoreWithOptions(const string &workspaceId, const string &memoryStoreName, const GetMemoryStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMemoryStore"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMemoryStoreResponse>();
}

/**
 * @summary Queries the public information and current status of a MemoryStore in a specified workspace.
 *
 * @description Queries the configuration and current status of a long-term memory store (MemoryStore) to view memory store information.
 *
 * @param request GetMemoryStoreRequest
 * @return GetMemoryStoreResponse
 */
GetMemoryStoreResponse Client::getMemoryStore(const string &workspaceId, const string &memoryStoreName, const GetMemoryStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMemoryStoreWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Queries the status, input, execute results, and error message of a memory extraction node. A successful node may not generate new memories. If a fault occurs, check the error field for the cause.
 *
 * @description Queries the progress and results of a memory extraction task by using the `taskId` returned from the asynchronous write operation of [AddMemories](https://api.aliyun.com/document/AgentCore/2026-08-04/AddMemories).
 *
 * @param request GetMemoryTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMemoryTaskResponse
 */
GetMemoryTaskResponse Client::getMemoryTaskWithOptions(const string &workspaceId, const string &memoryStoreName, const string &taskId, const GetMemoryTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMemoryTask"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory-tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMemoryTaskResponse>();
}

/**
 * @summary Queries the status, input, execute results, and error message of a memory extraction node. A successful node may not generate new memories. If a fault occurs, check the error field for the cause.
 *
 * @description Queries the progress and results of a memory extraction task by using the `taskId` returned from the asynchronous write operation of [AddMemories](https://api.aliyun.com/document/AgentCore/2026-08-04/AddMemories).
 *
 * @param request GetMemoryTaskRequest
 * @return GetMemoryTaskResponse
 */
GetMemoryTaskResponse Client::getMemoryTask(const string &workspaceId, const string &memoryStoreName, const string &taskId, const GetMemoryTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMemoryTaskWithOptions(workspaceId, memoryStoreName, taskId, request, headers, runtime);
}

/**
 * @summary Queries the detailed configuration and region of a model in a specified workspace.
 *
 * @description Queries the detailed configuration and region of a model in a specified workspace.
 *
 * @param request GetModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetModelResponse
 */
GetModelResponse Client::getModelWithOptions(const string &workspaceId, const string &modelId, const GetModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetModel"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/models/" , Darabonba::Encode::Encoder::percentEncode(modelId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetModelResponse>();
}

/**
 * @summary Queries the detailed configuration and region of a model in a specified workspace.
 *
 * @description Queries the detailed configuration and region of a model in a specified workspace.
 *
 * @param request GetModelRequest
 * @return GetModelResponse
 */
GetModelResponse Client::getModel(const string &workspaceId, const string &modelId, const GetModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getModelWithOptions(workspaceId, modelId, request, headers, runtime);
}

/**
 * @summary Queries the detailed configuration, credential configuration status, publish status, and region of a specified model connection.
 *
 * @description Queries the detailed configuration, credential configuration status, publish status, and region of a specified model connection.
 *
 * @param request GetModelConnectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetModelConnectionResponse
 */
GetModelConnectionResponse Client::getModelConnectionWithOptions(const string &workspaceId, const string &connectionId, const GetModelConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetModelConnection"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/model-connections/" , Darabonba::Encode::Encoder::percentEncode(connectionId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetModelConnectionResponse>();
}

/**
 * @summary Queries the detailed configuration, credential configuration status, publish status, and region of a specified model connection.
 *
 * @description Queries the detailed configuration, credential configuration status, publish status, and region of a specified model connection.
 *
 * @param request GetModelConnectionRequest
 * @return GetModelConnectionResponse
 */
GetModelConnectionResponse Client::getModelConnection(const string &workspaceId, const string &connectionId, const GetModelConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getModelConnectionWithOptions(workspaceId, connectionId, request, headers, runtime);
}

/**
 * @summary Queries the overall result of a specified sandbox rebuild task. Always use the initial operationId returned by RebuildSandbox without tracking the rebuild task and subsequent creation tasks separately. Only the SUCCEEDED status indicates completion. Do not treat UNKNOWN, a missing status, or query exceptions as success, and do not automatically resubmit the rebuild request.
 *
 * @description Always use the initial operationId returned by RebuildSandbox for the query. Magic aggregates and returns the rebuildOutcome result from Runtime Manager, so the frontend does not need to track Claim tasks. Only SUCCEEDED indicates overall completion. Do not treat UNKNOWN, missing fields, or query exceptions as success, and do not automatically resubmit the rebuild. You can specify the endpoint runtime version by using serviceEndpointId. If omitted, the default latest runtime identity is used.
 *
 * @param request GetSandboxRebuildOperationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSandboxRebuildOperationResponse
 */
GetSandboxRebuildOperationResponse Client::getSandboxRebuildOperationWithOptions(const string &workspaceId, const string &agentId, const string &sandboxId, const string &operationId, const GetSandboxRebuildOperationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSandboxRebuildOperation"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/managed-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/sandboxes/" , Darabonba::Encode::Encoder::percentEncode(sandboxId) , "/rebuild-operations/" , Darabonba::Encode::Encoder::percentEncode(operationId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSandboxRebuildOperationResponse>();
}

/**
 * @summary Queries the overall result of a specified sandbox rebuild task. Always use the initial operationId returned by RebuildSandbox without tracking the rebuild task and subsequent creation tasks separately. Only the SUCCEEDED status indicates completion. Do not treat UNKNOWN, a missing status, or query exceptions as success, and do not automatically resubmit the rebuild request.
 *
 * @description Always use the initial operationId returned by RebuildSandbox for the query. Magic aggregates and returns the rebuildOutcome result from Runtime Manager, so the frontend does not need to track Claim tasks. Only SUCCEEDED indicates overall completion. Do not treat UNKNOWN, missing fields, or query exceptions as success, and do not automatically resubmit the rebuild. You can specify the endpoint runtime version by using serviceEndpointId. If omitted, the default latest runtime identity is used.
 *
 * @param request GetSandboxRebuildOperationRequest
 * @return GetSandboxRebuildOperationResponse
 */
GetSandboxRebuildOperationResponse Client::getSandboxRebuildOperation(const string &workspaceId, const string &agentId, const string &sandboxId, const string &operationId, const GetSandboxRebuildOperationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSandboxRebuildOperationWithOptions(workspaceId, agentId, sandboxId, operationId, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified service endpoint, including the target route, access address, authentication configuration, and current status.
 *
 * @description Queries the service endpoint of an agent or collaboration component to obtain a stable access address, authentication configuration, and current status.
 * A service endpoint associates an access address with a specified agent version or workspace collaboration component. You can use the target route and address list in the response to verify the access target.
 *
 * @param request GetServiceEndpointRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceEndpointResponse
 */
GetServiceEndpointResponse Client::getServiceEndpointWithOptions(const string &workspaceId, const string &serviceEndpointId, const GetServiceEndpointRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetServiceEndpoint"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/service-endpoints/" , Darabonba::Encode::Encoder::percentEncode(serviceEndpointId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceEndpointResponse>();
}

/**
 * @summary Queries the details of a specified service endpoint, including the target route, access address, authentication configuration, and current status.
 *
 * @description Queries the service endpoint of an agent or collaboration component to obtain a stable access address, authentication configuration, and current status.
 * A service endpoint associates an access address with a specified agent version or workspace collaboration component. You can use the target route and address list in the response to verify the access target.
 *
 * @param request GetServiceEndpointRequest
 * @return GetServiceEndpointResponse
 */
GetServiceEndpointResponse Client::getServiceEndpoint(const string &workspaceId, const string &serviceEndpointId, const GetServiceEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getServiceEndpointWithOptions(workspaceId, serviceEndpointId, request, headers, runtime);
}

/**
 * @summary Queries the currently active API key and its invocation method for a service endpoint in a specified workspace.
 *
 * @description Retrieves the currently active API key and invocation method for a service endpoint to allow external applications to access the endpoint.
 * The endpoint must have API_KEY authentication enabled and access credentials ready. Keep the returned API key secure.
 *
 * @param request GetServiceEndpointApiKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceEndpointApiKeyResponse
 */
GetServiceEndpointApiKeyResponse Client::getServiceEndpointApiKeyWithOptions(const string &workspaceId, const string &serviceEndpointId, const GetServiceEndpointApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetServiceEndpointApiKey"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/service-endpoints/" , Darabonba::Encode::Encoder::percentEncode(serviceEndpointId) , "/api-key/get")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceEndpointApiKeyResponse>();
}

/**
 * @summary Queries the currently active API key and its invocation method for a service endpoint in a specified workspace.
 *
 * @description Retrieves the currently active API key and invocation method for a service endpoint to allow external applications to access the endpoint.
 * The endpoint must have API_KEY authentication enabled and access credentials ready. Keep the returned API key secure.
 *
 * @param request GetServiceEndpointApiKeyRequest
 * @return GetServiceEndpointApiKeyResponse
 */
GetServiceEndpointApiKeyResponse Client::getServiceEndpointApiKey(const string &workspaceId, const string &serviceEndpointId, const GetServiceEndpointApiKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getServiceEndpointApiKeyWithOptions(workspaceId, serviceEndpointId, request, headers, runtime);
}

/**
 * @summary Queries the basic information, version status, tags, visibility scope, and version list of a specified skill.
 *
 * @description Queries the basic information, version status, tags, visibility scope, and version list of a specified skill.
 *
 * @param request GetSkillDetailRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSkillDetailResponse
 */
GetSkillDetailResponse Client::getSkillDetailWithOptions(const string &workspaceId, const string &skillName, const GetSkillDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSkillDetail"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSkillDetailResponse>();
}

/**
 * @summary Queries the basic information, version status, tags, visibility scope, and version list of a specified skill.
 *
 * @description Queries the basic information, version status, tags, visibility scope, and version list of a specified skill.
 *
 * @param request GetSkillDetailRequest
 * @return GetSkillDetailResponse
 */
GetSkillDetailResponse Client::getSkillDetail(const string &workspaceId, const string &skillName, const GetSkillDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSkillDetailWithOptions(workspaceId, skillName, request, headers, runtime);
}

/**
 * @summary Retrieves the OSS presigned upload URL and object name required to import a skill ZIP package. After the upload is complete, call the skill OSS upload API to complete the import.
 *
 * @description Retrieves the upload URL for a skill ZIP package to import a skill from a local file.
 * Files are transferred through Object Storage Service (OSS): first upload the file using the returned URL, and then call [UploadSkillViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/UploadSkillViaOss) to complete the import. To check the package content and conflicts, call [PrecheckSkillUploadViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/PrecheckSkillUploadViaOss) first.
 *
 * @param request GetSkillImportFileUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSkillImportFileUrlResponse
 */
GetSkillImportFileUrlResponse Client::getSkillImportFileUrlWithOptions(const string &workspaceId, const GetSkillImportFileUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContentType()) {
    query["contentType"] = request.getContentType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSkillImportFileUrl"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skill-actions/get-import-file-url")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSkillImportFileUrlResponse>();
}

/**
 * @summary Retrieves the OSS presigned upload URL and object name required to import a skill ZIP package. After the upload is complete, call the skill OSS upload API to complete the import.
 *
 * @description Retrieves the upload URL for a skill ZIP package to import a skill from a local file.
 * Files are transferred through Object Storage Service (OSS): first upload the file using the returned URL, and then call [UploadSkillViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/UploadSkillViaOss) to complete the import. To check the package content and conflicts, call [PrecheckSkillUploadViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/PrecheckSkillUploadViaOss) first.
 *
 * @param request GetSkillImportFileUrlRequest
 * @return GetSkillImportFileUrlResponse
 */
GetSkillImportFileUrlResponse Client::getSkillImportFileUrl(const string &workspaceId, const GetSkillImportFileUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSkillImportFileUrlWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the complete details of a specified skill version, including version metadata, skill content, and associated resources.
 *
 * @description Queries the complete details of a specified skill version, including version metadata, skill content, and associated resources.
 *
 * @param request GetSkillVersionDetailRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSkillVersionDetailResponse
 */
GetSkillVersionDetailResponse Client::getSkillVersionDetailWithOptions(const string &workspaceId, const string &skillName, const string &skillVersion, const GetSkillVersionDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSkillVersionDetail"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(skillVersion))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSkillVersionDetailResponse>();
}

/**
 * @summary Queries the complete details of a specified skill version, including version metadata, skill content, and associated resources.
 *
 * @description Queries the complete details of a specified skill version, including version metadata, skill content, and associated resources.
 *
 * @param request GetSkillVersionDetailRequest
 * @return GetSkillVersionDetailResponse
 */
GetSkillVersionDetailResponse Client::getSkillVersionDetail(const string &workspaceId, const string &skillName, const string &skillVersion, const GetSkillVersionDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSkillVersionDetailWithOptions(workspaceId, skillName, skillVersion, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified team. The response also returns the complete attributes and team roles of each user and agent member in the team.
 *
 * @description Queries the details of a specified team. The response also returns the complete attributes and team roles of each user and agent member in the team.
 *
 * @param request GetTeamRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTeamResponse
 */
GetTeamResponse Client::getTeamWithOptions(const string &workspaceId, const string &teamId, const GetTeamRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTeam"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/teams/" , Darabonba::Encode::Encoder::percentEncode(teamId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTeamResponse>();
}

/**
 * @summary Queries the details of a specified team. The response also returns the complete attributes and team roles of each user and agent member in the team.
 *
 * @description Queries the details of a specified team. The response also returns the complete attributes and team roles of each user and agent member in the team.
 *
 * @param request GetTeamRequest
 * @return GetTeamResponse
 */
GetTeamResponse Client::getTeam(const string &workspaceId, const string &teamId, const GetTeamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTeamWithOptions(workspaceId, teamId, request, headers, runtime);
}

/**
 * @summary Queries the details of a specific user in a specified workspace. Returns an error if the user does not exist.
 *
 * @description Queries the details of a specific user in a specified workspace.
 *
 * @param request GetUserRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserResponse
 */
GetUserResponse Client::getUserWithOptions(const string &workspaceId, const string &agentCoreUserId, const GetUserRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUser"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(agentCoreUserId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserResponse>();
}

/**
 * @summary Queries the details of a specific user in a specified workspace. Returns an error if the user does not exist.
 *
 * @description Queries the details of a specific user in a specified workspace.
 *
 * @param request GetUserRequest
 * @return GetUserResponse
 */
GetUserResponse Client::getUser(const string &workspaceId, const string &agentCoreUserId, const GetUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getUserWithOptions(workspaceId, agentCoreUserId, request, headers, runtime);
}

/**
 * @summary Queries the execution status, detailed validation report, and failure causes of an asynchronous validation task for virtual MCP tools.
 *
 * @description Queries the status, report, and failure causes of an asynchronous validation task. You can continue to query the task before it finishes. PAUSED indicates that the task is paused. COMPLETED, PARTIAL_FAILED, FAILED, and CANCELED are terminal states. When querying a failed task, the API operation itself still succeeds. You can determine the task failure by checking data.status, failureCode, and failureMessage. The validation only returns a report and does not modify the gateway tool configurations.
 *
 * @param request GetVirtualMcpToolValidationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVirtualMcpToolValidationResponse
 */
GetVirtualMcpToolValidationResponse Client::getVirtualMcpToolValidationWithOptions(const string &workspaceId, const string &validationId, const GetVirtualMcpToolValidationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVirtualMcpToolValidation"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers/virtual-tools/validations/" , Darabonba::Encode::Encoder::percentEncode(validationId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVirtualMcpToolValidationResponse>();
}

/**
 * @summary Queries the execution status, detailed validation report, and failure causes of an asynchronous validation task for virtual MCP tools.
 *
 * @description Queries the status, report, and failure causes of an asynchronous validation task. You can continue to query the task before it finishes. PAUSED indicates that the task is paused. COMPLETED, PARTIAL_FAILED, FAILED, and CANCELED are terminal states. When querying a failed task, the API operation itself still succeeds. You can determine the task failure by checking data.status, failureCode, and failureMessage. The validation only returns a report and does not modify the gateway tool configurations.
 *
 * @param request GetVirtualMcpToolValidationRequest
 * @return GetVirtualMcpToolValidationResponse
 */
GetVirtualMcpToolValidationResponse Client::getVirtualMcpToolValidation(const string &workspaceId, const string &validationId, const GetVirtualMcpToolValidationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getVirtualMcpToolValidationWithOptions(workspaceId, validationId, request, headers, runtime);
}

/**
 * @summary Queries the details of a workspace by workspace ID, including the lifecycle status, CMS workspace, AIRegistry namespace, and current network policies.
 *
 * @description Queries the basic information, associated resources, and network configurations of a workspace to check the status or verify the configurations.
 * The returned information includes the lifecycle status, associated observability workspace, AI Registry namespace, and current network policies.
 *
 * @param request GetWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceResponse
 */
GetWorkspaceResponse Client::getWorkspaceWithOptions(const string &workspaceId, const GetWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspace"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceResponse>();
}

/**
 * @summary Queries the details of a workspace by workspace ID, including the lifecycle status, CMS workspace, AIRegistry namespace, and current network policies.
 *
 * @description Queries the basic information, associated resources, and network configurations of a workspace to check the status or verify the configurations.
 * The returned information includes the lifecycle status, associated observability workspace, AI Registry namespace, and current network policies.
 *
 * @param request GetWorkspaceRequest
 * @return GetWorkspaceResponse
 */
GetWorkspaceResponse Client::getWorkspace(const string &workspaceId, const GetWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getWorkspaceWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Generates a RAM authorization link for the workspace resource role to pull images from a specified ACR Enterprise Edition repository.
 *
 * @description Generates an authorization link for the workspace resource role to pull images from a specified ACR Enterprise Edition repository, allowing you to complete access authorization before image deployment.
 * ### Request parameters
 * `workspaceId` identifies the workspace. `acrInstanceId`, `namespace`, and `repository` are passed as query parameters. `repository` is the repository name without the namespace.
 * ### Complete authorization
 * Open the `authorizeUrl` in the response and confirm the authorization. Then, call [VerifyWorkspaceAcrRamAuthorization](https://api.aliyun.com/document/AgentCore/2026-08-04/VerifyWorkspaceAcrRamAuthorization) to check the binding status. The role is selected by the server. `roleName` and `roleSource` indicate the selected role and its source, but do not indicate that the authorization is complete.
 * This authorization is used for ACR image deployment of custom agents and reading image cache sources. Obtaining the link itself does not pull images or create caches.
 *
 * @param request GetWorkspaceAcrRamAuthorizeUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceAcrRamAuthorizeUrlResponse
 */
GetWorkspaceAcrRamAuthorizeUrlResponse Client::getWorkspaceAcrRamAuthorizeUrlWithOptions(const string &workspaceId, const GetWorkspaceAcrRamAuthorizeUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcrInstanceId()) {
    query["acrInstanceId"] = request.getAcrInstanceId();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasRepository()) {
    query["repository"] = request.getRepository();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspaceAcrRamAuthorizeUrl"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/acr/authorize")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceAcrRamAuthorizeUrlResponse>();
}

/**
 * @summary Generates a RAM authorization link for the workspace resource role to pull images from a specified ACR Enterprise Edition repository.
 *
 * @description Generates an authorization link for the workspace resource role to pull images from a specified ACR Enterprise Edition repository, allowing you to complete access authorization before image deployment.
 * ### Request parameters
 * `workspaceId` identifies the workspace. `acrInstanceId`, `namespace`, and `repository` are passed as query parameters. `repository` is the repository name without the namespace.
 * ### Complete authorization
 * Open the `authorizeUrl` in the response and confirm the authorization. Then, call [VerifyWorkspaceAcrRamAuthorization](https://api.aliyun.com/document/AgentCore/2026-08-04/VerifyWorkspaceAcrRamAuthorization) to check the binding status. The role is selected by the server. `roleName` and `roleSource` indicate the selected role and its source, but do not indicate that the authorization is complete.
 * This authorization is used for ACR image deployment of custom agents and reading image cache sources. Obtaining the link itself does not pull images or create caches.
 *
 * @param request GetWorkspaceAcrRamAuthorizeUrlRequest
 * @return GetWorkspaceAcrRamAuthorizeUrlResponse
 */
GetWorkspaceAcrRamAuthorizeUrlResponse Client::getWorkspaceAcrRamAuthorizeUrl(const string &workspaceId, const GetWorkspaceAcrRamAuthorizeUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getWorkspaceAcrRamAuthorizeUrlWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves the RAM authorization page URL to grant the workspace resource role access to a specified AgenticFS access point before configuring NAS storage mounting for an agent.
 *
 * @description Retrieves the AgenticFS mount authorization URL to enable agents in a workspace to access a specified file space.
 * [AgenticFS](https://www.alibabacloud.com/help/en/nas/product-overview/agenticfs-overview) is a storage type of Apsara File Storage NAS designed for AI agents. It persistently stores files used by agents. AgenticSpace is the file space within AgenticFS, and an access point provides the mount entry.
 * ### Authorization and mounting steps
 * **Step 1:** Prepare a file system, an AgenticSpace, and an access point in NAS, and obtain the file system ID, access point ID, and domain name.
 * **Step 2:** Submit `fileSystemId`, `accessPointId`, and `server` as query parameters. For `server`, enter the access point domain name returned by the NAS `ListAccessPoints` operation, excluding the protocol, port, or path.
 * **Step 3:** Open the returned `authorizeUrl` to complete the authorization for the workspace resource role.
 * **Step 4:** Check the authorization status by calling [VerifyWorkspaceAgenticFsMountRamAuthorization](https://api.aliyun.com/document/AgentCore/2026-08-04/VerifyWorkspaceAgenticFsMountRamAuthorization).
 * **Step 5:** When creating or updating a custom code or image agent, or a managed Harness agent, specify the access point domain name, the relative directory `path`, and the container mount path `mountPath` in `agenticFsMounts`.
 * The access point must reside in the VPC associated with the workspace, and VPC access must be enabled for the agent. The mount directory must already exist. Use a non-empty relative directory within the access point for `path`, and use an absolute path within the container for `mountPath`.
 *
 * @param request GetWorkspaceAgenticFsMountRamAuthorizeUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceAgenticFsMountRamAuthorizeUrlResponse
 */
GetWorkspaceAgenticFsMountRamAuthorizeUrlResponse Client::getWorkspaceAgenticFsMountRamAuthorizeUrlWithOptions(const string &workspaceId, const GetWorkspaceAgenticFsMountRamAuthorizeUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessPointId()) {
    query["accessPointId"] = request.getAccessPointId();
  }

  if (!!request.hasFileSystemId()) {
    query["fileSystemId"] = request.getFileSystemId();
  }

  if (!!request.hasServer()) {
    query["server"] = request.getServer();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspaceAgenticFsMountRamAuthorizeUrl"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agentic-fs/authorize")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceAgenticFsMountRamAuthorizeUrlResponse>();
}

/**
 * @summary Retrieves the RAM authorization page URL to grant the workspace resource role access to a specified AgenticFS access point before configuring NAS storage mounting for an agent.
 *
 * @description Retrieves the AgenticFS mount authorization URL to enable agents in a workspace to access a specified file space.
 * [AgenticFS](https://www.alibabacloud.com/help/en/nas/product-overview/agenticfs-overview) is a storage type of Apsara File Storage NAS designed for AI agents. It persistently stores files used by agents. AgenticSpace is the file space within AgenticFS, and an access point provides the mount entry.
 * ### Authorization and mounting steps
 * **Step 1:** Prepare a file system, an AgenticSpace, and an access point in NAS, and obtain the file system ID, access point ID, and domain name.
 * **Step 2:** Submit `fileSystemId`, `accessPointId`, and `server` as query parameters. For `server`, enter the access point domain name returned by the NAS `ListAccessPoints` operation, excluding the protocol, port, or path.
 * **Step 3:** Open the returned `authorizeUrl` to complete the authorization for the workspace resource role.
 * **Step 4:** Check the authorization status by calling [VerifyWorkspaceAgenticFsMountRamAuthorization](https://api.aliyun.com/document/AgentCore/2026-08-04/VerifyWorkspaceAgenticFsMountRamAuthorization).
 * **Step 5:** When creating or updating a custom code or image agent, or a managed Harness agent, specify the access point domain name, the relative directory `path`, and the container mount path `mountPath` in `agenticFsMounts`.
 * The access point must reside in the VPC associated with the workspace, and VPC access must be enabled for the agent. The mount directory must already exist. Use a non-empty relative directory within the access point for `path`, and use an absolute path within the container for `mountPath`.
 *
 * @param request GetWorkspaceAgenticFsMountRamAuthorizeUrlRequest
 * @return GetWorkspaceAgenticFsMountRamAuthorizeUrlResponse
 */
GetWorkspaceAgenticFsMountRamAuthorizeUrlResponse Client::getWorkspaceAgenticFsMountRamAuthorizeUrl(const string &workspaceId, const GetWorkspaceAgenticFsMountRamAuthorizeUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getWorkspaceAgenticFsMountRamAuthorizeUrlWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the activation status and configuration of a specified workspace component. The collaboration value corresponds to the Collaboration component displayed in the console.
 *
 * @description Queries the status and configuration of the workspace collaboration component to check whether the component is activated and whether the configuration has taken effect.
 * Use `pluginName=collaboration` to specify the collaboration component. To activate the component, call [InstallWorkspacePlugin](https://api.aliyun.com/document/AgentCore/2026-08-04/InstallWorkspacePlugin).
 *
 * @param request GetWorkspacePluginRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspacePluginResponse
 */
GetWorkspacePluginResponse Client::getWorkspacePluginWithOptions(const string &workspaceId, const string &pluginName, const GetWorkspacePluginRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspacePlugin"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/plugins/" , Darabonba::Encode::Encoder::percentEncode(pluginName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspacePluginResponse>();
}

/**
 * @summary Queries the activation status and configuration of a specified workspace component. The collaboration value corresponds to the Collaboration component displayed in the console.
 *
 * @description Queries the status and configuration of the workspace collaboration component to check whether the component is activated and whether the configuration has taken effect.
 * Use `pluginName=collaboration` to specify the collaboration component. To activate the component, call [InstallWorkspacePlugin](https://api.aliyun.com/document/AgentCore/2026-08-04/InstallWorkspacePlugin).
 *
 * @param request GetWorkspacePluginRequest
 * @return GetWorkspacePluginResponse
 */
GetWorkspacePluginResponse Client::getWorkspacePlugin(const string &workspaceId, const string &pluginName, const GetWorkspacePluginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getWorkspacePluginWithOptions(workspaceId, pluginName, request, headers, runtime);
}

/**
 * @summary Installs an MCP marketplace template.
 *
 * @description Creates an MCP service by using a marketplace template to reuse the tool capabilities and configurations provided by the template.
 * First, call [GetMcpMarketItem](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcpMarketItem) to view the template versions and required parameters, and then submit the configuration based on the selected version. After the service is created, call [GetMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcp) to query the service status.
 *
 * @param tmpReq InstallMcpMarketItemRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InstallMcpMarketItemResponse
 */
InstallMcpMarketItemResponse Client::installMcpMarketItemWithOptions(const string &workspaceId, const string &marketItemId, const InstallMcpMarketItemRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  InstallMcpMarketItemShrinkRequest request = InstallMcpMarketItemShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasTemplateVersion()) {
    query["templateVersion"] = request.getTemplateVersion();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InstallMcpMarketItem"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-market/items/" , Darabonba::Encode::Encoder::percentEncode(marketItemId) , "/install")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InstallMcpMarketItemResponse>();
}

/**
 * @summary Installs an MCP marketplace template.
 *
 * @description Creates an MCP service by using a marketplace template to reuse the tool capabilities and configurations provided by the template.
 * First, call [GetMcpMarketItem](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcpMarketItem) to view the template versions and required parameters, and then submit the configuration based on the selected version. After the service is created, call [GetMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcp) to query the service status.
 *
 * @param request InstallMcpMarketItemRequest
 * @return InstallMcpMarketItemResponse
 */
InstallMcpMarketItemResponse Client::installMcpMarketItem(const string &workspaceId, const string &marketItemId, const InstallMcpMarketItemRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return installMcpMarketItemWithOptions(workspaceId, marketItemId, request, headers, runtime);
}

/**
 * @summary Enables a component for a workspace. This operation corresponds to enabling the collaboration component in the console. After the component is enabled, you can query its status and current configuration.
 *
 * @description Enables the collaboration component for a workspace and configures initial settings such as the network.
 * Set `pluginName` to `collaboration` to specify the collaboration component. The enabling process is executed asynchronously. After you submit the request, call [GetWorkspacePlugin](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspacePlugin) to check the component status and processing result.
 *
 * @param tmpReq InstallWorkspacePluginRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InstallWorkspacePluginResponse
 */
InstallWorkspacePluginResponse Client::installWorkspacePluginWithOptions(const string &workspaceId, const string &pluginName, const InstallWorkspacePluginRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  InstallWorkspacePluginShrinkRequest request = InstallWorkspacePluginShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InstallWorkspacePlugin"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/plugins/" , Darabonba::Encode::Encoder::percentEncode(pluginName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InstallWorkspacePluginResponse>();
}

/**
 * @summary Enables a component for a workspace. This operation corresponds to enabling the collaboration component in the console. After the component is enabled, you can query its status and current configuration.
 *
 * @description Enables the collaboration component for a workspace and configures initial settings such as the network.
 * Set `pluginName` to `collaboration` to specify the collaboration component. The enabling process is executed asynchronously. After you submit the request, call [GetWorkspacePlugin](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspacePlugin) to check the component status and processing result.
 *
 * @param request InstallWorkspacePluginRequest
 * @return InstallWorkspacePluginResponse
 */
InstallWorkspacePluginResponse Client::installWorkspacePlugin(const string &workspaceId, const string &pluginName, const InstallWorkspacePluginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return installWorkspacePluginWithOptions(workspaceId, pluginName, request, headers, runtime);
}

/**
 * @summary Queries the identity, names, and architectures of language runtime environments active for code package deployment by paged query with paging.
 *
 * @description Queries the available runtime environments for code package deployment of custom code or image agents, which are used to populate artifact.code.`languageRuntime`.
 * ### Select a runtime environment
 * Copy the `languageRuntime` from the response exactly as is into the `artifact.code.languageRuntime` parameter of [CreateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateCustomAgent) or [UpdateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateCustomAgent). The catalog is dynamically provided by the current platform version and does not return internal base image addresses.
 * ### Pagination rules
 * If `maxResults` is omitted or set to `0`, the default value is 10. If it is greater than 100, it is processed as 100. It cannot be a negative number. Omit `nextToken` for the first request. For subsequent requests, use the token returned in the previous response and keep the workspace unchanged. An empty token indicates that the query is complete. If the token becomes invalid due to changes in the runtime environment catalog, restart the query from the first page.
 * Regular updates, restarts, and scaling of existing agents continue to use their saved runtime images. When creating an agent or switching the language runtime environment, use the catalog currently returned by this operation.
 *
 * @param request ListAgentCodeRuntimesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentCodeRuntimesResponse
 */
ListAgentCodeRuntimesResponse Client::listAgentCodeRuntimesWithOptions(const string &workspaceId, const ListAgentCodeRuntimesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListAgentCodeRuntimes"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-code-runtimes")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentCodeRuntimesResponse>();
}

/**
 * @summary Queries the identity, names, and architectures of language runtime environments active for code package deployment by paged query with paging.
 *
 * @description Queries the available runtime environments for code package deployment of custom code or image agents, which are used to populate artifact.code.`languageRuntime`.
 * ### Select a runtime environment
 * Copy the `languageRuntime` from the response exactly as is into the `artifact.code.languageRuntime` parameter of [CreateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateCustomAgent) or [UpdateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateCustomAgent). The catalog is dynamically provided by the current platform version and does not return internal base image addresses.
 * ### Pagination rules
 * If `maxResults` is omitted or set to `0`, the default value is 10. If it is greater than 100, it is processed as 100. It cannot be a negative number. Omit `nextToken` for the first request. For subsequent requests, use the token returned in the previous response and keep the workspace unchanged. An empty token indicates that the query is complete. If the token becomes invalid due to changes in the runtime environment catalog, restart the query from the first page.
 * Regular updates, restarts, and scaling of existing agents continue to use their saved runtime images. When creating an agent or switching the language runtime environment, use the catalog currently returned by this operation.
 *
 * @param request ListAgentCodeRuntimesRequest
 * @return ListAgentCodeRuntimesResponse
 */
ListAgentCodeRuntimesResponse Client::listAgentCodeRuntimes(const string &workspaceId, const ListAgentCodeRuntimesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentCodeRuntimesWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Lists the file directory of an agent.
 *
 * @description Lists only the direct children of the specified directory and returns the total number of filtered items.
 *
 * @param request ListAgentFileEntriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentFileEntriesResponse
 */
ListAgentFileEntriesResponse Client::listAgentFileEntriesWithOptions(const string &workspaceId, const string &agentId, const ListAgentFileEntriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDirectory()) {
    query["directory"] = request.getDirectory();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasKind()) {
    query["kind"] = request.getKind();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  if (!!request.hasSkip()) {
    query["skip"] = request.getSkip();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgentFileEntries"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/entries")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentFileEntriesResponse>();
}

/**
 * @summary Lists the file directory of an agent.
 *
 * @description Lists only the direct children of the specified directory and returns the total number of filtered items.
 *
 * @param request ListAgentFileEntriesRequest
 * @return ListAgentFileEntriesResponse
 */
ListAgentFileEntriesResponse Client::listAgentFileEntries(const string &workspaceId, const string &agentId, const ListAgentFileEntriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentFileEntriesWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Queries the IM channels for a specified agent.
 *
 * @description Queries the IM channels for a specified agent.
 *
 * @param request ListAgentIMChannelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentIMChannelsResponse
 */
ListAgentIMChannelsResponse Client::listAgentIMChannelsWithOptions(const string &workspaceId, const string &agentId, const ListAgentIMChannelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannelType()) {
    query["channelType"] = request.getChannelType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgentIMChannels"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/im-channels")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentIMChannelsResponse>();
}

/**
 * @summary Queries the IM channels for a specified agent.
 *
 * @description Queries the IM channels for a specified agent.
 *
 * @param request ListAgentIMChannelsRequest
 * @return ListAgentIMChannelsResponse
 */
ListAgentIMChannelsResponse Client::listAgentIMChannels(const string &workspaceId, const string &agentId, const ListAgentIMChannelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentIMChannelsWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Performs a paging query for AgentSpecs in a specified workspace, and supports name search, sorting, and filtering by owner, visibility scope, and business labels.
 *
 * @description Performs a paging query for agent templates in a specified workspace, and supports name search, sorting, and filtering by owner, visibility scope, and business labels.
 *
 * @param request ListAgentSpecsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentSpecsResponse
 */
ListAgentSpecsResponse Client::listAgentSpecsWithOptions(const string &workspaceId, const ListAgentSpecsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentSpecName()) {
    query["agentSpecName"] = request.getAgentSpecName();
  }

  if (!!request.hasBizTag()) {
    query["bizTag"] = request.getBizTag();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasOwner()) {
    query["owner"] = request.getOwner();
  }

  if (!!request.hasPageNo()) {
    query["pageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasScope()) {
    query["scope"] = request.getScope();
  }

  if (!!request.hasSearch()) {
    query["search"] = request.getSearch();
  }

  if (!!request.hasWithCapabilities()) {
    query["withCapabilities"] = request.getWithCapabilities();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgentSpecs"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentSpecsResponse>();
}

/**
 * @summary Performs a paging query for AgentSpecs in a specified workspace, and supports name search, sorting, and filtering by owner, visibility scope, and business labels.
 *
 * @description Performs a paging query for agent templates in a specified workspace, and supports name search, sorting, and filtering by owner, visibility scope, and business labels.
 *
 * @param request ListAgentSpecsRequest
 * @return ListAgentSpecsResponse
 */
ListAgentSpecsResponse Client::listAgentSpecs(const string &workspaceId, const ListAgentSpecsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentSpecsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the teams to which specified agents belong. Specify the agent IDs to query by using agentIds. The operation returns the membership information of each agent in its teams, including the team ID, team name, and the role of the agent in the team.
 *
 * @description Queries the teams to which specified agents belong.
 *
 * @param tmpReq ListAgentTeamsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentTeamsResponse
 */
ListAgentTeamsResponse Client::listAgentTeamsWithOptions(const string &workspaceId, const ListAgentTeamsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAgentTeamsShrinkRequest request = ListAgentTeamsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListAgentTeams"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-team-memberships")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentTeamsResponse>();
}

/**
 * @summary Queries the teams to which specified agents belong. Specify the agent IDs to query by using agentIds. The operation returns the membership information of each agent in its teams, including the team ID, team name, and the role of the agent in the team.
 *
 * @description Queries the teams to which specified agents belong.
 *
 * @param request ListAgentTeamsRequest
 * @return ListAgentTeamsResponse
 */
ListAgentTeamsResponse Client::listAgentTeams(const string &workspaceId, const ListAgentTeamsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentTeamsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the list of agent versions.
 *
 * @description Performs a paging query for saved fixed versions of a specified managed or custom agent. The results are returned in descending order of creation time and do not include the latest version for system maintenance. The list items do not return the configuration. To view the configuration, call GetAgentVersion.
 *
 * @param request ListAgentVersionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentVersionsResponse
 */
ListAgentVersionsResponse Client::listAgentVersionsWithOptions(const string &workspaceId, const string &agentId, const ListAgentVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListAgentVersions"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/versions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentVersionsResponse>();
}

/**
 * @summary Queries the list of agent versions.
 *
 * @description Performs a paging query for saved fixed versions of a specified managed or custom agent. The results are returned in descending order of creation time and do not include the latest version for system maintenance. The list items do not return the configuration. To view the configuration, call GetAgentVersion.
 *
 * @param request ListAgentVersionsRequest
 * @return ListAgentVersionsResponse
 */
ListAgentVersionsResponse Client::listAgentVersions(const string &workspaceId, const string &agentId, const ListAgentVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentVersionsWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Performs a paged query of undeleted assets in a knowledge base based on the file name prefix and processing status. Results are sorted in descending order of the most recent upload time, and then in descending order of asset ID for assets uploaded at the same time. The upload time refers to the acceptance time of the most recent BeginAssetUpload request for a new upload. An overwrite upload updates this time, but replaying the same token or reusing the source to deduplicate does not. This is not the processing time. The list index is updated asynchronously and may experience a brief delay. The totalCount value is cached for 60 seconds based on the resource scope and filter conditions, and may be temporarily stale. Paging stops only when nextToken is empty. If a legacy table lacks the upload time column or sorting index, a ServiceUnavailable error is returned. In this case, use a newly created knowledge base.
 *
 * @description Performs a paged query of undeleted assets based on the file name prefix and processing status. Results are sorted in descending order of the time when the most recent upload was initiated, and then in descending order of asset ID for assets with the same upload time. An overwrite upload updates the sorting order, but reusing a session does not. List updates may experience a brief delay. An empty nextToken indicates that paging has reached the last page.
 *
 * @param request ListAssetsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAssetsResponse
 */
ListAssetsResponse Client::listAssetsWithOptions(const string &workspaceId, const string &knowledgeBaseId, const ListAssetsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileNamePrefix()) {
    query["fileNamePrefix"] = request.getFileNamePrefix();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAssets"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAssetsResponse>();
}

/**
 * @summary Performs a paged query of undeleted assets in a knowledge base based on the file name prefix and processing status. Results are sorted in descending order of the most recent upload time, and then in descending order of asset ID for assets uploaded at the same time. The upload time refers to the acceptance time of the most recent BeginAssetUpload request for a new upload. An overwrite upload updates this time, but replaying the same token or reusing the source to deduplicate does not. This is not the processing time. The list index is updated asynchronously and may experience a brief delay. The totalCount value is cached for 60 seconds based on the resource scope and filter conditions, and may be temporarily stale. Paging stops only when nextToken is empty. If a legacy table lacks the upload time column or sorting index, a ServiceUnavailable error is returned. In this case, use a newly created knowledge base.
 *
 * @description Performs a paged query of undeleted assets based on the file name prefix and processing status. Results are sorted in descending order of the time when the most recent upload was initiated, and then in descending order of asset ID for assets with the same upload time. An overwrite upload updates the sorting order, but reusing a session does not. List updates may experience a brief delay. An empty nextToken indicates that paging has reached the last page.
 *
 * @param request ListAssetsRequest
 * @return ListAssetsResponse
 */
ListAssetsResponse Client::listAssets(const string &workspaceId, const string &knowledgeBaseId, const ListAssetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAssetsWithOptions(workspaceId, knowledgeBaseId, request, headers, runtime);
}

/**
 * @summary Performs a paging query of currently published chunks in a knowledge base. You can filter the results by asset, keyword, and enabled status. If assetId is specified, the results are sorted by chunkSeq, and the nextToken is attached to the current publish result of the asset. If the publish result changes, a VersionConflict (409) error is returned. If assetId is not specified, the results are sorted by assetId and chunkSeq, and a full-knowledge-base snapshot is not guaranteed. The token is always attached to the tenant, workspace, knowledge base, filter conditions, and sorting order.
 *
 * @description Performs a paging query of published chunks in a knowledge base or a specified asset. It supports combined filtering by keyword, chunk type, and enabled status.
 *
 * @param request ListChunksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListChunksResponse
 */
ListChunksResponse Client::listChunksWithOptions(const string &workspaceId, const string &knowledgeBaseId, const ListChunksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAssetId()) {
    query["assetId"] = request.getAssetId();
  }

  if (!!request.hasChunkType()) {
    query["chunkType"] = request.getChunkType();
  }

  if (!!request.hasEnabled()) {
    query["enabled"] = request.getEnabled();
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
    {"action" , "ListChunks"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/chunks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListChunksResponse>();
}

/**
 * @summary Performs a paging query of currently published chunks in a knowledge base. You can filter the results by asset, keyword, and enabled status. If assetId is specified, the results are sorted by chunkSeq, and the nextToken is attached to the current publish result of the asset. If the publish result changes, a VersionConflict (409) error is returned. If assetId is not specified, the results are sorted by assetId and chunkSeq, and a full-knowledge-base snapshot is not guaranteed. The token is always attached to the tenant, workspace, knowledge base, filter conditions, and sorting order.
 *
 * @description Performs a paging query of published chunks in a knowledge base or a specified asset. It supports combined filtering by keyword, chunk type, and enabled status.
 *
 * @param request ListChunksRequest
 * @return ListChunksResponse
 */
ListChunksResponse Client::listChunks(const string &workspaceId, const string &knowledgeBaseId, const ListChunksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listChunksWithOptions(workspaceId, knowledgeBaseId, request, headers, runtime);
}

/**
 * @summary Queries the official and enterprise models available for the enabled QoderCLI connector. The service retrieves models in real time by using the saved API key and organization ID, and deduplicates them by model ID.
 *
 * @description Queries the official and enterprise models available for the enabled QoderCLI connector.
 * Queries the list of models available for a specified connector. Pagination is supported.
 *
 * @param request ListConnectorModelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConnectorModelsResponse
 */
ListConnectorModelsResponse Client::listConnectorModelsWithOptions(const string &workspaceId, const string &connectorName, const ListConnectorModelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectorKeyId()) {
    query["connectorKeyId"] = request.getConnectorKeyId();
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
    {"action" , "ListConnectorModels"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/connectors/" , Darabonba::Encode::Encoder::percentEncode(connectorName) , "/models")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConnectorModelsResponse>();
}

/**
 * @summary Queries the official and enterprise models available for the enabled QoderCLI connector. The service retrieves models in real time by using the saved API key and organization ID, and deduplicates them by model ID.
 *
 * @description Queries the official and enterprise models available for the enabled QoderCLI connector.
 * Queries the list of models available for a specified connector. Pagination is supported.
 *
 * @param request ListConnectorModelsRequest
 * @return ListConnectorModelsResponse
 */
ListConnectorModelsResponse Client::listConnectorModels(const string &workspaceId, const string &connectorName, const ListConnectorModelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConnectorModelsWithOptions(workspaceId, connectorName, request, headers, runtime);
}

/**
 * @summary Queries the list of connectors supported by a specified workspace, along with their status, number of bound agents, and configurations. The current version returns the QoderCLI connector.
 *
 * @description Queries the connectors supported by a workspace to view their activation status, configurations, and the number of bound agents.
 *
 * @param request ListConnectorsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConnectorsResponse
 */
ListConnectorsResponse Client::listConnectorsWithOptions(const string &workspaceId, const ListConnectorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListConnectors"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/connectors")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConnectorsResponse>();
}

/**
 * @summary Queries the list of connectors supported by a specified workspace, along with their status, number of bound agents, and configurations. The current version returns the QoderCLI connector.
 *
 * @description Queries the connectors supported by a workspace to view their activation status, configurations, and the number of bound agents.
 *
 * @param request ListConnectorsRequest
 * @return ListConnectorsResponse
 */
ListConnectorsResponse Client::listConnectors(const string &workspaceId, const ListConnectorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConnectorsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Performs a paged query for credentials in a specified workspace. Filters credentials by type using credentialType and by name using fuzzy match with nameLike. Specifies the maximum number of records per page using maxResults and retrieves the next page using nextToken. If maxResults is not specified, the server returns 10 records by default.
 *
 * @description Performs a paged query for credentials in a specified workspace.
 * ### Query and paging
 * Filters by `apiKey` or `mcpHeader` type using `credentialType`, and performs fuzzy filtering by name using `nameLike`.
 * Uses `maxResults` to specify the number of records per page and uses `nextToken` in the response to retrieve the next page. The returned credential content is desensitized. To query the details of a single credential, call [GetCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCredential).
 *
 * @param request ListCredentialsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCredentialsResponse
 */
ListCredentialsResponse Client::listCredentialsWithOptions(const string &workspaceId, const ListCredentialsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCredentialType()) {
    query["credentialType"] = request.getCredentialType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCredentials"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/credentials")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCredentialsResponse>();
}

/**
 * @summary Performs a paged query for credentials in a specified workspace. Filters credentials by type using credentialType and by name using fuzzy match with nameLike. Specifies the maximum number of records per page using maxResults and retrieves the next page using nextToken. If maxResults is not specified, the server returns 10 records by default.
 *
 * @description Performs a paged query for credentials in a specified workspace.
 * ### Query and paging
 * Filters by `apiKey` or `mcpHeader` type using `credentialType`, and performs fuzzy filtering by name using `nameLike`.
 * Uses `maxResults` to specify the number of records per page and uses `nextToken` in the response to retrieve the next page. The returned credential content is desensitized. To query the details of a single credential, call [GetCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCredential).
 *
 * @param request ListCredentialsRequest
 * @return ListCredentialsResponse
 */
ListCredentialsResponse Client::listCredentials(const string &workspaceId, const ListCredentialsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listCredentialsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Performs a paging query to retrieve the identifiers, deployment methods, and status summaries of custom code or image agents in a workspace.
 *
 * @description Performs a paging query to retrieve the identifiers, deployment methods, and status summaries of custom code or image agents in a workspace.
 * ### Paging query
 * When using paging, if `maxResults` is omitted or set to `0`, the default value is 20, and the maximum value is 100. Omit `nextToken` in the first request. For subsequent requests, pass the token from the previous response as is, and keep the same workspace and filter conditions. An empty token indicates that there are no more pages.
 * ### Response content
 * This operation returns the summary for the current page and does not return the complete deployment configurations or the errors that occur when you execute the latest configurations. Use `items[].agentId` to invoke [GetCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgent) to query the code packages, image sources, version execution results, and the status of running instances.
 *
 * @param request ListCustomAgentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomAgentsResponse
 */
ListCustomAgentsResponse Client::listCustomAgentsWithOptions(const string &workspaceId, const ListCustomAgentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListCustomAgents"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/custom-agents")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomAgentsResponse>();
}

/**
 * @summary Performs a paging query to retrieve the identifiers, deployment methods, and status summaries of custom code or image agents in a workspace.
 *
 * @description Performs a paging query to retrieve the identifiers, deployment methods, and status summaries of custom code or image agents in a workspace.
 * ### Paging query
 * When using paging, if `maxResults` is omitted or set to `0`, the default value is 20, and the maximum value is 100. Omit `nextToken` in the first request. For subsequent requests, pass the token from the previous response as is, and keep the same workspace and filter conditions. An empty token indicates that there are no more pages.
 * ### Response content
 * This operation returns the summary for the current page and does not return the complete deployment configurations or the errors that occur when you execute the latest configurations. Use `items[].agentId` to invoke [GetCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgent) to query the code packages, image sources, version execution results, and the status of running instances.
 *
 * @param request ListCustomAgentsRequest
 * @return ListCustomAgentsResponse
 */
ListCustomAgentsResponse Client::listCustomAgents(const string &workspaceId, const ListCustomAgentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listCustomAgentsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Performs a paged query on the events of a specified session in chronological order from oldest to newest, including the parent session history referenced when a session branch is created. The sessionId parameter is required, and other scope dimensions must match those used during write operations. Write or delete operations during paging may affect the results of subsequent pages.
 *
 * @description Performs a paged query on the events of a specified session in chronological order from oldest to newest, including the parent session history referenced when a session branch is created. The sessionId parameter is required, and other scope dimensions must match those used during write operations. Write or delete operations during paging may affect the results of subsequent pages.
 *
 * @param request ListEventsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEventsResponse
 */
ListEventsResponse Client::listEventsWithOptions(const string &workspaceId, const string &memoryStoreName, const ListEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasSessionId()) {
    query["sessionId"] = request.getSessionId();
  }

  if (!!request.hasTeamId()) {
    query["teamId"] = request.getTeamId();
  }

  if (!!request.hasUserId()) {
    query["userId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEvents"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/events")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEventsResponse>();
}

/**
 * @summary Performs a paged query on the events of a specified session in chronological order from oldest to newest, including the parent session history referenced when a session branch is created. The sessionId parameter is required, and other scope dimensions must match those used during write operations. Write or delete operations during paging may affect the results of subsequent pages.
 *
 * @description Performs a paged query on the events of a specified session in chronological order from oldest to newest, including the parent session history referenced when a session branch is created. The sessionId parameter is required, and other scope dimensions must match those used during write operations. Write or delete operations during paging may affect the results of subsequent pages.
 *
 * @param request ListEventsRequest
 * @return ListEventsResponse
 */
ListEventsResponse Client::listEvents(const string &workspaceId, const string &memoryStoreName, const ListEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEventsWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Queries the identity, configuration versions, and status summary of managed agents in a workspace by using paging.
 *
 * @description Queries the identity, configuration versions, and status summary of managed agents in a workspace by using paging.
 * ### Paging query
 * If `maxResults` is omitted or set to `0`, the default value is 20, and the maximum value is 100. Omit `nextToken` in the first request. For subsequent requests, pass the token returned in the previous response as is, and keep the same workspace and filter conditions. An empty token indicates that there are no more pages.
 * ### Response content
 * This operation returns the summary of managed agents. To query the complete models, instructions, tools, skills, and accessed state, call [GetExternalAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgent).
 *
 * @param request ListExternalAgentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListExternalAgentsResponse
 */
ListExternalAgentsResponse Client::listExternalAgentsWithOptions(const string &workspaceId, const ListExternalAgentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListExternalAgents"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/external-agents")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListExternalAgentsResponse>();
}

/**
 * @summary Queries the identity, configuration versions, and status summary of managed agents in a workspace by using paging.
 *
 * @description Queries the identity, configuration versions, and status summary of managed agents in a workspace by using paging.
 * ### Paging query
 * If `maxResults` is omitted or set to `0`, the default value is 20, and the maximum value is 100. Omit `nextToken` in the first request. For subsequent requests, pass the token returned in the previous response as is, and keep the same workspace and filter conditions. An empty token indicates that there are no more pages.
 * ### Response content
 * This operation returns the summary of managed agents. To query the complete models, instructions, tools, skills, and accessed state, call [GetExternalAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgent).
 *
 * @param request ListExternalAgentsRequest
 * @return ListExternalAgentsResponse
 */
ListExternalAgentsResponse Client::listExternalAgents(const string &workspaceId, const ListExternalAgentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listExternalAgentsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Performs a paged query for the departments of an identity provider by using paging.
 *
 * @description Performs a paged query for the list of DingTalk or Lark departments by parent department and paging. Use this operation when selecting or adjusting the user synchronization scope.
 * ### Prerequisites
 * The workspace is bound to a DingTalk or Lark identity provider. The user pool, application credentials, and address book read permissions are configured.
 * ### Query methods
 * - Omit parentDepartmentId to query the root level, or specify a department ID to query its direct child departments.
 * - hasChildren indicates whether a department can be expanded. After expanding a department, use its ID to query the next level.
 * - nextToken is used to retrieve the next page under the same parent department. An empty string indicates that no subsequent pages exist.
 * ### Total count and pagination
 * This operation does not calculate the total number of departments. totalCount currently returns JSON null, which does not mean the department count is 0. Use nextToken to determine whether to continue pagination.
 * ### Request example
 * ```http
 * GET /workspaces/{workspaceId}/identity-providers/{identityProviderType}/departments?maxResults=50
 * ```
 * ### Response example
 * The following example shows the response structure for an empty directory page. totalCount retains the null value actually returned by the operation.
 * ```json
 * {
 *   "requestId": "01234567-89AB-CDEF-0123-456789ABCDEF",
 *   "message": "success",
 *   "httpStatusCode": 200,
 *   "code": "SUCCESS",
 *   "success": true,
 *   "maxResults": 50,
 *   "nextToken": "",
 *   "totalCount": null,
 *   "items": []
 * }
 * ```
 * ### What to do next
 * After selecting the departments to synchronize, call [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider) to save the synchronization scope, and then call [CreateIdentityProviderSyncJob](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSyncJob) to initiate the synchronization as needed.
 *
 * @param request ListIdentityProviderDepartmentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIdentityProviderDepartmentsResponse
 */
ListIdentityProviderDepartmentsResponse Client::listIdentityProviderDepartmentsWithOptions(const string &workspaceId, const string &identityProviderType, const ListIdentityProviderDepartmentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasParentDepartmentId()) {
    query["parentDepartmentId"] = request.getParentDepartmentId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIdentityProviderDepartments"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/identity-providers/" , Darabonba::Encode::Encoder::percentEncode(identityProviderType) , "/departments")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIdentityProviderDepartmentsResponse>();
}

/**
 * @summary Performs a paged query for the departments of an identity provider by using paging.
 *
 * @description Performs a paged query for the list of DingTalk or Lark departments by parent department and paging. Use this operation when selecting or adjusting the user synchronization scope.
 * ### Prerequisites
 * The workspace is bound to a DingTalk or Lark identity provider. The user pool, application credentials, and address book read permissions are configured.
 * ### Query methods
 * - Omit parentDepartmentId to query the root level, or specify a department ID to query its direct child departments.
 * - hasChildren indicates whether a department can be expanded. After expanding a department, use its ID to query the next level.
 * - nextToken is used to retrieve the next page under the same parent department. An empty string indicates that no subsequent pages exist.
 * ### Total count and pagination
 * This operation does not calculate the total number of departments. totalCount currently returns JSON null, which does not mean the department count is 0. Use nextToken to determine whether to continue pagination.
 * ### Request example
 * ```http
 * GET /workspaces/{workspaceId}/identity-providers/{identityProviderType}/departments?maxResults=50
 * ```
 * ### Response example
 * The following example shows the response structure for an empty directory page. totalCount retains the null value actually returned by the operation.
 * ```json
 * {
 *   "requestId": "01234567-89AB-CDEF-0123-456789ABCDEF",
 *   "message": "success",
 *   "httpStatusCode": 200,
 *   "code": "SUCCESS",
 *   "success": true,
 *   "maxResults": 50,
 *   "nextToken": "",
 *   "totalCount": null,
 *   "items": []
 * }
 * ```
 * ### What to do next
 * After selecting the departments to synchronize, call [UpdateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProvider) to save the synchronization scope, and then call [CreateIdentityProviderSyncJob](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSyncJob) to initiate the synchronization as needed.
 *
 * @param request ListIdentityProviderDepartmentsRequest
 * @return ListIdentityProviderDepartmentsResponse
 */
ListIdentityProviderDepartmentsResponse Client::listIdentityProviderDepartments(const string &workspaceId, const string &identityProviderType, const ListIdentityProviderDepartmentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIdentityProviderDepartmentsWithOptions(workspaceId, identityProviderType, request, headers, runtime);
}

/**
 * @summary Queries the complete summary list of up to two SCIM credentials in a shared user pool. The plaintext token is not returned and pagination is not supported.
 *
 * @description Queries the list of SCIM access credentials to check which tokens are still valid, when they expire, and to select credentials that need to be revoked.
 * SCIM tokens are used to authorize enterprise identity systems to send user provisioning requests to the user pool. This operation returns credential summaries, including the credential ID, status, creation time, and expiration time. The plaintext token is only returned upon creation.
 * ### How to use the query results
 * - Credentials with the Enabled status that have not expired can continue to be used.
 * - To obtain a new token, call [CreateIdentityProviderSCIMCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSCIMCredential).
 * - To revoke a token, pass the target credentialId to [DeleteIdentityProviderSCIMCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/DeleteIdentityProviderSCIMCredential).
 * A single user pool can retain up to two SCIM credentials. The list may contain expired or disabled credentials. Clean up unused credentials before creating a new token.
 * ### Return method
 * This operation returns the complete array of credentials at once without using pagination parameters. If no credentials exist, the following is returned:
 * ```json
 * {"data":[]}
 * ```
 *
 * @param request ListIdentityProviderSCIMCredentialsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIdentityProviderSCIMCredentialsResponse
 */
ListIdentityProviderSCIMCredentialsResponse Client::listIdentityProviderSCIMCredentialsWithOptions(const string &workspaceId, const ListIdentityProviderSCIMCredentialsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIdentityProviderSCIMCredentials"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/scim-provisioning/credentials")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIdentityProviderSCIMCredentialsResponse>();
}

/**
 * @summary Queries the complete summary list of up to two SCIM credentials in a shared user pool. The plaintext token is not returned and pagination is not supported.
 *
 * @description Queries the list of SCIM access credentials to check which tokens are still valid, when they expire, and to select credentials that need to be revoked.
 * SCIM tokens are used to authorize enterprise identity systems to send user provisioning requests to the user pool. This operation returns credential summaries, including the credential ID, status, creation time, and expiration time. The plaintext token is only returned upon creation.
 * ### How to use the query results
 * - Credentials with the Enabled status that have not expired can continue to be used.
 * - To obtain a new token, call [CreateIdentityProviderSCIMCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSCIMCredential).
 * - To revoke a token, pass the target credentialId to [DeleteIdentityProviderSCIMCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/DeleteIdentityProviderSCIMCredential).
 * A single user pool can retain up to two SCIM credentials. The list may contain expired or disabled credentials. Clean up unused credentials before creating a new token.
 * ### Return method
 * This operation returns the complete array of credentials at once without using pagination parameters. If no credentials exist, the following is returned:
 * ```json
 * {"data":[]}
 * ```
 *
 * @param request ListIdentityProviderSCIMCredentialsRequest
 * @return ListIdentityProviderSCIMCredentialsResponse
 */
ListIdentityProviderSCIMCredentialsResponse Client::listIdentityProviderSCIMCredentials(const string &workspaceId, const ListIdentityProviderSCIMCredentialsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIdentityProviderSCIMCredentialsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the summary of identity provider bindings for a workspace, including CustomSSO. Returns local binding information without querying the actual upstream SAML or SCIM configurations.
 *
 * @description Queries the enterprise identity providers currently connected to a workspace. You can use this operation to display the identity provider list or check whether a binding exists before configuring a connection.
 * A workspace can be bound to at most one external identity provider: DingTalk, Lark, or a custom identity provider (`CustomSSO`). If no identity provider is bound, the returned `items` is an empty array.
 * ### What you can view in the list
 * The list returns the identity provider type, binding status, and the switches for logon and user synchronization. If the status of `CustomSSO` is `WAITING_CONFIGURATION`, it indicates that the user pool is ready and you can proceed to fill in the connection configurations.
 * This operation returns a binding summary. To view specific connection configurations, use the corresponding operations:
 * - [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider): Views the identity provider details and SAML logon configurations.
 * - [GetIdentityProviderServiceProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderServiceProvider): Retrieves the SAML connection information required to configure AgentCore in the enterprise identity system.
 * - [GetIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSCIM): Views the SCIM receiver configurations and user synchronization status.
 * ### Pagination
 * Currently, at most one binding is returned. `nextToken` should be omitted or passed as an empty string. The default value of `maxResults` is 10, and valid values are 1 to 100.
 *
 * @param request ListIdentityProvidersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIdentityProvidersResponse
 */
ListIdentityProvidersResponse Client::listIdentityProvidersWithOptions(const string &workspaceId, const ListIdentityProvidersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListIdentityProviders"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/identity-providers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIdentityProvidersResponse>();
}

/**
 * @summary Queries the summary of identity provider bindings for a workspace, including CustomSSO. Returns local binding information without querying the actual upstream SAML or SCIM configurations.
 *
 * @description Queries the enterprise identity providers currently connected to a workspace. You can use this operation to display the identity provider list or check whether a binding exists before configuring a connection.
 * A workspace can be bound to at most one external identity provider: DingTalk, Lark, or a custom identity provider (`CustomSSO`). If no identity provider is bound, the returned `items` is an empty array.
 * ### What you can view in the list
 * The list returns the identity provider type, binding status, and the switches for logon and user synchronization. If the status of `CustomSSO` is `WAITING_CONFIGURATION`, it indicates that the user pool is ready and you can proceed to fill in the connection configurations.
 * This operation returns a binding summary. To view specific connection configurations, use the corresponding operations:
 * - [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider): Views the identity provider details and SAML logon configurations.
 * - [GetIdentityProviderServiceProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderServiceProvider): Retrieves the SAML connection information required to configure AgentCore in the enterprise identity system.
 * - [GetIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSCIM): Views the SCIM receiver configurations and user synchronization status.
 * ### Pagination
 * Currently, at most one binding is returned. `nextToken` should be omitted or passed as an empty string. The default value of `maxResults` is 10, and valid values are 1 to 100.
 *
 * @param request ListIdentityProvidersRequest
 * @return ListIdentityProvidersResponse
 */
ListIdentityProvidersResponse Client::listIdentityProviders(const string &workspaceId, const ListIdentityProvidersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIdentityProvidersWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Performs a paged query on image caches in a workspace, and supports paging and filtering by image source and cache status.
 *
 * @description Performs a paged query on image caches in a workspace, and supports paging and filtering by image source and cache status.
 * ### Filter conditions
 * Provide regionId and workspaceId in the query parameters. You can filter by ACR instance, registry, namespace, repository, tag, digest, and status. Use imageRefContains to search for image address fragments.
 * ### Pagination rules
 * The default value of maxResults is 20. Valid values are 1 to 100. Omit nextToken for the first request. For subsequent requests, use the response token as is, and keep the workspace, region, page size, and all filter conditions unchanged. An empty token indicates that no more pages are available.
 * ### Response content
 * Each item includes the imageId, source, digest, status, size, reference count, and deletion conditions. PENDING only indicates that the cache is being prepared. For the cause of failure, see error. You can query a single cache by calling [GetImageCache](https://api.aliyun.com/document/AgentCore/2026-08-04/GetImageCache).
 *
 * @param request ListImageCachesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListImageCachesResponse
 */
ListImageCachesResponse Client::listImageCachesWithOptions(const ListImageCachesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcrInstanceId()) {
    query["acrInstanceId"] = request.getAcrInstanceId();
  }

  if (!!request.hasDigest()) {
    query["digest"] = request.getDigest();
  }

  if (!!request.hasImageRefContains()) {
    query["imageRefContains"] = request.getImageRefContains();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasRegistry()) {
    query["registry"] = request.getRegistry();
  }

  if (!!request.hasRepository()) {
    query["repository"] = request.getRepository();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTag()) {
    query["tag"] = request.getTag();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListImageCaches"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/image-caches")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListImageCachesResponse>();
}

/**
 * @summary Performs a paged query on image caches in a workspace, and supports paging and filtering by image source and cache status.
 *
 * @description Performs a paged query on image caches in a workspace, and supports paging and filtering by image source and cache status.
 * ### Filter conditions
 * Provide regionId and workspaceId in the query parameters. You can filter by ACR instance, registry, namespace, repository, tag, digest, and status. Use imageRefContains to search for image address fragments.
 * ### Pagination rules
 * The default value of maxResults is 20. Valid values are 1 to 100. Omit nextToken for the first request. For subsequent requests, use the response token as is, and keep the workspace, region, page size, and all filter conditions unchanged. An empty token indicates that no more pages are available.
 * ### Response content
 * Each item includes the imageId, source, digest, status, size, reference count, and deletion conditions. PENDING only indicates that the cache is being prepared. For the cause of failure, see error. You can query a single cache by calling [GetImageCache](https://api.aliyun.com/document/AgentCore/2026-08-04/GetImageCache).
 *
 * @param request ListImageCachesRequest
 * @return ListImageCachesResponse
 */
ListImageCachesResponse Client::listImageCaches(const ListImageCachesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listImageCachesWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query of knowledge bases in a specified workspace of the current tenant. Each returned item includes the status and lastError fields, which can be used to query the progress of knowledge base creation and deletion, and the cause of any failures.
 *
 * @description Performs a paging query of knowledge bases in a specified workspace. You can use the status field to check the creation progress and the lastError field to identify the cause of a failed operation. In intelligent mode, specific models, vector dimensions, and chunking configurations are not returned.
 *
 * @param request ListKnowledgeBasesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKnowledgeBasesResponse
 */
ListKnowledgeBasesResponse Client::listKnowledgeBasesWithOptions(const string &workspaceId, const ListKnowledgeBasesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListKnowledgeBases"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKnowledgeBasesResponse>();
}

/**
 * @summary Performs a paging query of knowledge bases in a specified workspace of the current tenant. Each returned item includes the status and lastError fields, which can be used to query the progress of knowledge base creation and deletion, and the cause of any failures.
 *
 * @description Performs a paging query of knowledge bases in a specified workspace. You can use the status field to check the creation progress and the lastError field to identify the cause of a failed operation. In intelligent mode, specific models, vector dimensions, and chunking configurations are not returned.
 *
 * @param request ListKnowledgeBasesRequest
 * @return ListKnowledgeBasesResponse
 */
ListKnowledgeBasesResponse Client::listKnowledgeBases(const string &workspaceId, const ListKnowledgeBasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listKnowledgeBasesWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the identity, Harness, configuration version, and status summary of managed Harness agents in a workspace by using paging.
 *
 * @description Queries the identity, Harness, configuration version, and status summary of managed Harness agents in a workspace by using paging.
 * ### Paged query
 * If `maxResults` is omitted or set to `0`, the default value is 20, and the maximum value is 100. Omit `nextToken` in the first request. For subsequent requests, pass the token returned in the previous response as is, and keep the same workspace and filter conditions. An empty token indicates that no more pages are available.
 * ### Response content
 * The list returns summary information, where `harness.type` indicates the runtime framework. To query the complete configuration, skill targets and effective versions, and instance status statistics, call [GetManagedAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetManagedAgent).
 *
 * @param request ListManagedAgentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListManagedAgentsResponse
 */
ListManagedAgentsResponse Client::listManagedAgentsWithOptions(const string &workspaceId, const ListManagedAgentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListManagedAgents"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/managed-agents")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListManagedAgentsResponse>();
}

/**
 * @summary Queries the identity, Harness, configuration version, and status summary of managed Harness agents in a workspace by using paging.
 *
 * @description Queries the identity, Harness, configuration version, and status summary of managed Harness agents in a workspace by using paging.
 * ### Paged query
 * If `maxResults` is omitted or set to `0`, the default value is 20, and the maximum value is 100. Omit `nextToken` in the first request. For subsequent requests, pass the token returned in the previous response as is, and keep the same workspace and filter conditions. An empty token indicates that no more pages are available.
 * ### Response content
 * The list returns summary information, where `harness.type` indicates the runtime framework. To query the complete configuration, skill targets and effective versions, and instance status statistics, call [GetManagedAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetManagedAgent).
 *
 * @param request ListManagedAgentsRequest
 * @return ListManagedAgentsResponse
 */
ListManagedAgentsResponse Client::listManagedAgents(const string &workspaceId, const ListManagedAgentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listManagedAgentsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries MCP marketplace templates.
 *
 * @description Queries installable official MCP marketplace templates for selecting required tool services. Supports filtering by keyword, usage tag, and MCP type.
 *
 * @param request ListMcpMarketItemsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMcpMarketItemsResponse
 */
ListMcpMarketItemsResponse Client::listMcpMarketItemsWithOptions(const string &workspaceId, const ListMcpMarketItemsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasMcpType()) {
    query["mcpType"] = request.getMcpType();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOfficialTag()) {
    query["officialTag"] = request.getOfficialTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMcpMarketItems"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-market/items")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMcpMarketItemsResponse>();
}

/**
 * @summary Queries MCP marketplace templates.
 *
 * @description Queries installable official MCP marketplace templates for selecting required tool services. Supports filtering by keyword, usage tag, and MCP type.
 *
 * @param request ListMcpMarketItemsRequest
 * @return ListMcpMarketItemsResponse
 */
ListMcpMarketItemsResponse Client::listMcpMarketItems(const string &workspaceId, const ListMcpMarketItemsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMcpMarketItemsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the list of virtual MCP or agent resources that reference a specified MCP service in the current workspace.
 *
 * @description Queries MCP references. Validation only returns a report and does not modify gateway tool configurations.
 *
 * @param request ListMcpReferencesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMcpReferencesResponse
 */
ListMcpReferencesResponse Client::listMcpReferencesWithOptions(const string &workspaceId, const string &mcpServerId, const ListMcpReferencesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListMcpReferences"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId) , "/references")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMcpReferencesResponse>();
}

/**
 * @summary Queries the list of virtual MCP or agent resources that reference a specified MCP service in the current workspace.
 *
 * @description Queries MCP references. Validation only returns a report and does not modify gateway tool configurations.
 *
 * @param request ListMcpReferencesRequest
 * @return ListMcpReferencesResponse
 */
ListMcpReferencesResponse Client::listMcpReferences(const string &workspaceId, const string &mcpServerId, const ListMcpReferencesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMcpReferencesWithOptions(workspaceId, mcpServerId, request, headers, runtime);
}

/**
 * @summary Queries the list of tools exposed by a specified MCP service and their input and output schemas.
 *
 * @description Queries the list of tools exposed by a specified MCP service and their input and output schemas.
 *
 * @param request ListMcpToolsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMcpToolsResponse
 */
ListMcpToolsResponse Client::listMcpToolsWithOptions(const string &workspaceId, const string &mcpServerId, const ListMcpToolsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListMcpTools"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId) , "/tools")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMcpToolsResponse>();
}

/**
 * @summary Queries the list of tools exposed by a specified MCP service and their input and output schemas.
 *
 * @description Queries the list of tools exposed by a specified MCP service and their input and output schemas.
 *
 * @param request ListMcpToolsRequest
 * @return ListMcpToolsResponse
 */
ListMcpToolsResponse Client::listMcpTools(const string &workspaceId, const string &mcpServerId, const ListMcpToolsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMcpToolsWithOptions(workspaceId, mcpServerId, request, headers, runtime);
}

/**
 * @summary Performs a paged query to retrieve the MCP services and their configurations and status in a specified workspace with paging.
 *
 * @description Performs a paged query to retrieve the MCP services and their configurations and status in a specified workspace with paging.
 *
 * @param request ListMcpsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMcpsResponse
 */
ListMcpsResponse Client::listMcpsWithOptions(const string &workspaceId, const ListMcpsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomTag()) {
    query["customTag"] = request.getCustomTag();
  }

  if (!!request.hasIncludeVirtualConfig()) {
    query["includeVirtualConfig"] = request.getIncludeVirtualConfig();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOfficialTag()) {
    query["officialTag"] = request.getOfficialTag();
  }

  if (!!request.hasSearchType()) {
    query["searchType"] = request.getSearchType();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  if (!!request.hasUsageActive()) {
    query["usageActive"] = request.getUsageActive();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMcps"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMcpsResponse>();
}

/**
 * @summary Performs a paged query to retrieve the MCP services and their configurations and status in a specified workspace with paging.
 *
 * @description Performs a paged query to retrieve the MCP services and their configurations and status in a specified workspace with paging.
 *
 * @param request ListMcpsRequest
 * @return ListMcpsResponse
 */
ListMcpsResponse Client::listMcps(const string &workspaceId, const ListMcpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMcpsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Performs a paging query for memories in a memory store. You can filter memories by associate scope, content type, source, validity status, and update time. Unspecified scope dimensions are not used for filtering. If valid is omitted, only valid memories are returned. If valid is set to false, revoked memories are returned.
 *
 * @description Performs a paging query for memories in a memory store. You can filter memories by associate scope, content type, source, validity status, and update time. Unspecified scope dimensions are not used for filtering. If valid is omitted, only valid memories are returned. If valid is set to false, revoked memories are returned.
 *
 * @param request ListMemoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMemoriesResponse
 */
ListMemoriesResponse Client::listMemoriesWithOptions(const string &workspaceId, const string &memoryStoreName, const ListMemoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasSessionId()) {
    query["sessionId"] = request.getSessionId();
  }

  if (!!request.hasSource()) {
    query["source"] = request.getSource();
  }

  if (!!request.hasTeamId()) {
    query["teamId"] = request.getTeamId();
  }

  if (!!request.hasTypes()) {
    query["types"] = request.getTypes();
  }

  if (!!request.hasUpdatedAtFrom()) {
    query["updatedAtFrom"] = request.getUpdatedAtFrom();
  }

  if (!!request.hasUpdatedAtTo()) {
    query["updatedAtTo"] = request.getUpdatedAtTo();
  }

  if (!!request.hasUserId()) {
    query["userId"] = request.getUserId();
  }

  if (!!request.hasValid()) {
    query["valid"] = request.getValid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMemories"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memories")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMemoriesResponse>();
}

/**
 * @summary Performs a paging query for memories in a memory store. You can filter memories by associate scope, content type, source, validity status, and update time. Unspecified scope dimensions are not used for filtering. If valid is omitted, only valid memories are returned. If valid is set to false, revoked memories are returned.
 *
 * @description Performs a paging query for memories in a memory store. You can filter memories by associate scope, content type, source, validity status, and update time. Unspecified scope dimensions are not used for filtering. If valid is omitted, only valid memories are returned. If valid is set to false, revoked memories are returned.
 *
 * @param request ListMemoriesRequest
 * @return ListMemoriesResponse
 */
ListMemoriesResponse Client::listMemories(const string &workspaceId, const string &memoryStoreName, const ListMemoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMemoriesWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Queries extraction rules in a memory store by using paging. Supports filtering by name and enabled status, and returns rule configurations.
 *
 * @description Queries extraction rules in a memory store by using paging. Supports filtering by name and enabled status, and returns rule configurations.
 *
 * @param request ListMemoryRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMemoryRulesResponse
 */
ListMemoryRulesResponse Client::listMemoryRulesWithOptions(const string &workspaceId, const string &memoryStoreName, const ListMemoryRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEnabled()) {
    query["enabled"] = request.getEnabled();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMemoryRules"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory-rules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMemoryRulesResponse>();
}

/**
 * @summary Queries extraction rules in a memory store by using paging. Supports filtering by name and enabled status, and returns rule configurations.
 *
 * @description Queries extraction rules in a memory store by using paging. Supports filtering by name and enabled status, and returns rule configurations.
 *
 * @param request ListMemoryRulesRequest
 * @return ListMemoryRulesResponse
 */
ListMemoryRulesResponse Client::listMemoryRules(const string &workspaceId, const string &memoryStoreName, const ListMemoryRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMemoryRulesWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Performs a paging query for raw messages by exact scope. SessionId is required, and at least one of UserId or AgentId must be provided.
 *
 * @description Performs a paging query for raw messages of a specific session in a memory store to view the session content used to generate long-term memory.
 * `SessionId` is required, and at least one of `UserId` or `AgentId` must be provided to identify the target session.
 *
 * @param request ListMemorySessionMessagesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMemorySessionMessagesResponse
 */
ListMemorySessionMessagesResponse Client::listMemorySessionMessagesWithOptions(const string &workspaceId, const string &memoryStoreName, const ListMemorySessionMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasSessionId()) {
    query["sessionId"] = request.getSessionId();
  }

  if (!!request.hasUserId()) {
    query["userId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMemorySessionMessages"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/messages")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMemorySessionMessagesResponse>();
}

/**
 * @summary Performs a paging query for raw messages by exact scope. SessionId is required, and at least one of UserId or AgentId must be provided.
 *
 * @description Performs a paging query for raw messages of a specific session in a memory store to view the session content used to generate long-term memory.
 * `SessionId` is required, and at least one of `UserId` or `AgentId` must be provided to identify the target session.
 *
 * @param request ListMemorySessionMessagesRequest
 * @return ListMemorySessionMessagesResponse
 */
ListMemorySessionMessagesResponse Client::listMemorySessionMessages(const string &workspaceId, const string &memoryStoreName, const ListMemorySessionMessagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMemorySessionMessagesWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Queries sessions in a memory store by using paging. You can filter sessions by user, team, or agent. Unspecified dimensions are not used for filtering.
 *
 * @description Queries sessions in a memory store by using paging. You can filter sessions by user, team, or agent. Unspecified dimensions are not used for filtering.
 *
 * @param request ListMemorySessionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMemorySessionsResponse
 */
ListMemorySessionsResponse Client::listMemorySessionsWithOptions(const string &workspaceId, const string &memoryStoreName, const ListMemorySessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasTeamId()) {
    query["teamId"] = request.getTeamId();
  }

  if (!!request.hasUserId()) {
    query["userId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMemorySessions"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/sessions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMemorySessionsResponse>();
}

/**
 * @summary Queries sessions in a memory store by using paging. You can filter sessions by user, team, or agent. Unspecified dimensions are not used for filtering.
 *
 * @description Queries sessions in a memory store by using paging. You can filter sessions by user, team, or agent. Unspecified dimensions are not used for filtering.
 *
 * @param request ListMemorySessionsRequest
 * @return ListMemorySessionsResponse
 */
ListMemorySessionsResponse Client::listMemorySessions(const string &workspaceId, const string &memoryStoreName, const ListMemorySessionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMemorySessionsWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Performs a paged query of MemoryStores in a specified workspace with paging support.
 *
 * @description Performs a paged query of the long-term memory stores (MemoryStores) in a workspace for selection or management with paging support.
 *
 * @param request ListMemoryStoresRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMemoryStoresResponse
 */
ListMemoryStoresResponse Client::listMemoryStoresWithOptions(const string &workspaceId, const ListMemoryStoresRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListMemoryStores"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMemoryStoresResponse>();
}

/**
 * @summary Performs a paged query of MemoryStores in a specified workspace with paging support.
 *
 * @description Performs a paged query of the long-term memory stores (MemoryStores) in a workspace for selection or management with paging support.
 *
 * @param request ListMemoryStoresRequest
 * @return ListMemoryStoresResponse
 */
ListMemoryStoresResponse Client::listMemoryStores(const string &workspaceId, const ListMemoryStoresRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMemoryStoresWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Performs a paging query on memory extraction nodes for a specified rule. The ruleId parameter is required. You can further filter nodes by status. If the specified rule does not exist or is deleted, a success response with an empty list is returned.
 *
 * @description Performs a paging query on memory extraction nodes for a specified rule. The ruleId parameter is required. You can further filter nodes by status. If the specified rule does not exist or is deleted, a success response with an empty list is returned.
 *
 * @param request ListMemoryTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMemoryTasksResponse
 */
ListMemoryTasksResponse Client::listMemoryTasksWithOptions(const string &workspaceId, const string &memoryStoreName, const ListMemoryTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRuleId()) {
    query["ruleId"] = request.getRuleId();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMemoryTasks"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory-tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMemoryTasksResponse>();
}

/**
 * @summary Performs a paging query on memory extraction nodes for a specified rule. The ruleId parameter is required. You can further filter nodes by status. If the specified rule does not exist or is deleted, a success response with an empty list is returned.
 *
 * @description Performs a paging query on memory extraction nodes for a specified rule. The ruleId parameter is required. You can further filter nodes by status. If the specified rule does not exist or is deleted, a success response with an empty list is returned.
 *
 * @param request ListMemoryTasksRequest
 * @return ListMemoryTasksResponse
 */
ListMemoryTasksResponse Client::listMemoryTasks(const string &workspaceId, const string &memoryStoreName, const ListMemoryTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMemoryTasksWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Performs a paged query for model connections in a specified workspace, supporting paging and filtering by name, provider type, and invoke protocol.
 *
 * @description Performs a paged query for model connections in a workspace to view configured model services with paging support.
 * - Use `Name` to filter by name and `SearchType` to specify exact match or fuzzy match.
 * - You can filter by model provider type and invoke protocol.
 *
 * @param request ListModelConnectionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListModelConnectionsResponse
 */
ListModelConnectionsResponse Client::listModelConnectionsWithOptions(const string &workspaceId, const ListModelConnectionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncludeModels()) {
    query["includeModels"] = request.getIncludeModels();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasProtocol()) {
    query["protocol"] = request.getProtocol();
  }

  if (!!request.hasProviderType()) {
    query["providerType"] = request.getProviderType();
  }

  if (!!request.hasSearchType()) {
    query["searchType"] = request.getSearchType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModelConnections"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/model-connections")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelConnectionsResponse>();
}

/**
 * @summary Performs a paged query for model connections in a specified workspace, supporting paging and filtering by name, provider type, and invoke protocol.
 *
 * @description Performs a paged query for model connections in a workspace to view configured model services with paging support.
 * - Use `Name` to filter by name and `SearchType` to specify exact match or fuzzy match.
 * - You can filter by model provider type and invoke protocol.
 *
 * @param request ListModelConnectionsRequest
 * @return ListModelConnectionsResponse
 */
ListModelConnectionsResponse Client::listModelConnections(const string &workspaceId, const ListModelConnectionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listModelConnectionsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries models in a specified workspace by using paging and supports filtering by model connection and model name.
 *
 * @description Queries models in a specified workspace by using paging and supports filtering by model connection and model name.
 *
 * @param request ListModelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListModelsResponse
 */
ListModelsResponse Client::listModelsWithOptions(const string &workspaceId, const ListModelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionId()) {
    query["connectionId"] = request.getConnectionId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasModelName()) {
    query["modelName"] = request.getModelName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModels"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/models")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelsResponse>();
}

/**
 * @summary Queries models in a specified workspace by using paging and supports filtering by model connection and model name.
 *
 * @description Queries models in a specified workspace by using paging and supports filtering by model connection and model name.
 *
 * @param request ListModelsRequest
 * @return ListModelsResponse
 */
ListModelsResponse Client::listModels(const string &workspaceId, const ListModelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listModelsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries permission rules.
 *
 * @description Performs a paging query of access rules by resource to check existing rules and their sources.
 *
 * @param request ListPermissionRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPermissionRulesResponse
 */
ListPermissionRulesResponse Client::listPermissionRulesWithOptions(const string &workspaceId, const ListPermissionRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPrincipalId()) {
    query["principalId"] = request.getPrincipalId();
  }

  if (!!request.hasPrincipalName()) {
    query["principalName"] = request.getPrincipalName();
  }

  if (!!request.hasPrincipalType()) {
    query["principalType"] = request.getPrincipalType();
  }

  if (!!request.hasResourceId()) {
    query["resourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasSource()) {
    query["source"] = request.getSource();
  }

  if (!!request.hasTarget()) {
    query["target"] = request.getTarget();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPermissionRules"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/permission-rules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPermissionRulesResponse>();
}

/**
 * @summary Queries permission rules.
 *
 * @description Performs a paging query of access rules by resource to check existing rules and their sources.
 *
 * @param request ListPermissionRulesRequest
 * @return ListPermissionRulesResponse
 */
ListPermissionRulesResponse Client::listPermissionRules(const string &workspaceId, const ListPermissionRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPermissionRulesWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the providers supported by the AgentCore built-in model catalog and their default service configurations.
 *
 * @description Queries the providers supported by the AgentCore built-in model catalog and their default service configurations.
 *
 * @param request ListPredefinedModelProvidersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPredefinedModelProvidersResponse
 */
ListPredefinedModelProvidersResponse Client::listPredefinedModelProvidersWithOptions(const ListPredefinedModelProvidersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPredefinedModelProviders"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/model-catalog/providers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPredefinedModelProvidersResponse>();
}

/**
 * @summary Queries the providers supported by the AgentCore built-in model catalog and their default service configurations.
 *
 * @description Queries the providers supported by the AgentCore built-in model catalog and their default service configurations.
 *
 * @param request ListPredefinedModelProvidersRequest
 * @return ListPredefinedModelProvidersResponse
 */
ListPredefinedModelProvidersResponse Client::listPredefinedModelProviders(const ListPredefinedModelProvidersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPredefinedModelProvidersWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the models and their capability information in the AgentCore built-in model catalog for a specified provider.
 *
 * @description Queries the models and their capability information in the AgentCore built-in model catalog for a specified provider.
 *
 * @param request ListPredefinedModelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPredefinedModelsResponse
 */
ListPredefinedModelsResponse Client::listPredefinedModelsWithOptions(const string &providerType, const ListPredefinedModelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPredefinedModels"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/model-catalog/providers/" , Darabonba::Encode::Encoder::percentEncode(providerType) , "/models")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPredefinedModelsResponse>();
}

/**
 * @summary Queries the models and their capability information in the AgentCore built-in model catalog for a specified provider.
 *
 * @description Queries the models and their capability information in the AgentCore built-in model catalog for a specified provider.
 *
 * @param request ListPredefinedModelsRequest
 * @return ListPredefinedModelsResponse
 */
ListPredefinedModelsResponse Client::listPredefinedModels(const string &providerType, const ListPredefinedModelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPredefinedModelsWithOptions(providerType, request, headers, runtime);
}

/**
 * @summary Lists protected knowledge base assets.
 *
 * @description Paginates results by original asset ID. Verifies the customer key and current authorization before returning the response. Returns the registration and processing status of the original assets, and indicates whether published results are currently available.
 *
 * @param request ListProtectedKnowledgeBaseAssetsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProtectedKnowledgeBaseAssetsResponse
 */
ListProtectedKnowledgeBaseAssetsResponse Client::listProtectedKnowledgeBaseAssetsWithOptions(const string &workspaceId, const string &knowledgeBaseId, const ListProtectedKnowledgeBaseAssetsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListProtectedKnowledgeBaseAssets"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/protected-assets")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProtectedKnowledgeBaseAssetsResponse>();
}

/**
 * @summary Lists protected knowledge base assets.
 *
 * @description Paginates results by original asset ID. Verifies the customer key and current authorization before returning the response. Returns the registration and processing status of the original assets, and indicates whether published results are currently available.
 *
 * @param request ListProtectedKnowledgeBaseAssetsRequest
 * @return ListProtectedKnowledgeBaseAssetsResponse
 */
ListProtectedKnowledgeBaseAssetsResponse Client::listProtectedKnowledgeBaseAssets(const string &workspaceId, const string &knowledgeBaseId, const ListProtectedKnowledgeBaseAssetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProtectedKnowledgeBaseAssetsWithOptions(workspaceId, knowledgeBaseId, request, headers, runtime);
}

/**
 * @summary Queries the current active sessions and their sources in a specified agent instance by using paging.
 *
 * @description Queries the active sessions in a specified running instance to view the current mapping between sessions and instances.
 * ### Query scope
 * Locates the instance by using workspaceId, agentId, and sandboxId. You can obtain the sandboxId from [ListSandboxes](https://api.aliyun.com/document/AgentCore/2026-08-04/ListSandboxes). This operation queries the current active sessions.
 * ### Pagination
 * The default value of maxResults is 20. Valid values: 1 to 100. Omit nextToken in the first request. For subsequent requests, use the returned token as is and keep the workspace, agent, instance, and page size unchanged. An empty token indicates that no more pages are available.
 * ### Session sources
 * The source can be API, CONSOLE_DEBUG, EXTERNAL_CHANNEL, or UNKNOWN. For external channels, the channel type is also returned. If no source information is provided, UNKNOWN is returned.
 *
 * @param request ListSandboxSessionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSandboxSessionsResponse
 */
ListSandboxSessionsResponse Client::listSandboxSessionsWithOptions(const string &workspaceId, const string &agentId, const string &sandboxId, const ListSandboxSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSandboxSessions"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/managed-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/sandboxes/" , Darabonba::Encode::Encoder::percentEncode(sandboxId) , "/sessions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSandboxSessionsResponse>();
}

/**
 * @summary Queries the current active sessions and their sources in a specified agent instance by using paging.
 *
 * @description Queries the active sessions in a specified running instance to view the current mapping between sessions and instances.
 * ### Query scope
 * Locates the instance by using workspaceId, agentId, and sandboxId. You can obtain the sandboxId from [ListSandboxes](https://api.aliyun.com/document/AgentCore/2026-08-04/ListSandboxes). This operation queries the current active sessions.
 * ### Pagination
 * The default value of maxResults is 20. Valid values: 1 to 100. Omit nextToken in the first request. For subsequent requests, use the returned token as is and keep the workspace, agent, instance, and page size unchanged. An empty token indicates that no more pages are available.
 * ### Session sources
 * The source can be API, CONSOLE_DEBUG, EXTERNAL_CHANNEL, or UNKNOWN. For external channels, the channel type is also returned. If no source information is provided, UNKNOWN is returned.
 *
 * @param request ListSandboxSessionsRequest
 * @return ListSandboxSessionsResponse
 */
ListSandboxSessionsResponse Client::listSandboxSessions(const string &workspaceId, const string &agentId, const string &sandboxId, const ListSandboxSessionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSandboxSessionsWithOptions(workspaceId, agentId, sandboxId, request, headers, runtime);
}

/**
 * @summary Performs a paging query on the running instances of an agent, and supports filtering by Sandbox ID and current valid session ID fragments.
 *
 * @description Queries the running instances (sandboxes) of an agent to view the instance distribution and current running status.
 * ### Filter instances
 * searchText matches Sandbox ID fragments, and sessionId matches current valid session ID fragments. Both are case-insensitive. If both are submitted at the same time, they are combined for filtering.
 * ### Pagination and status
 * The default value of maxResults is 20, and the valid values are 1 to 100. Omit nextToken for the first request. For subsequent requests, use the response token as is, and keep workspaceId, agentId, filter conditions, and maxResults unchanged. An empty token indicates that the query is complete.
 * phase indicates the instance phase, activeSessionCount indicates the number of current active sessions, and maxConcurrentSessions indicates the configured concurrency limit for a single instance. You can query the active sessions of an instance by calling ListSandboxSessions.
 * [ListSandboxSessions](https://api.aliyun.com/document/AgentCore/2026-08-04/ListSandboxSessions)
 *
 * @param request ListSandboxesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSandboxesResponse
 */
ListSandboxesResponse Client::listSandboxesWithOptions(const string &workspaceId, const string &agentId, const ListSandboxesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasSearchText()) {
    query["searchText"] = request.getSearchText();
  }

  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  if (!!request.hasSessionId()) {
    query["sessionId"] = request.getSessionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSandboxes"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/managed-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/sandboxes")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSandboxesResponse>();
}

/**
 * @summary Performs a paging query on the running instances of an agent, and supports filtering by Sandbox ID and current valid session ID fragments.
 *
 * @description Queries the running instances (sandboxes) of an agent to view the instance distribution and current running status.
 * ### Filter instances
 * searchText matches Sandbox ID fragments, and sessionId matches current valid session ID fragments. Both are case-insensitive. If both are submitted at the same time, they are combined for filtering.
 * ### Pagination and status
 * The default value of maxResults is 20, and the valid values are 1 to 100. Omit nextToken for the first request. For subsequent requests, use the response token as is, and keep workspaceId, agentId, filter conditions, and maxResults unchanged. An empty token indicates that the query is complete.
 * phase indicates the instance phase, activeSessionCount indicates the number of current active sessions, and maxConcurrentSessions indicates the configured concurrency limit for a single instance. You can query the active sessions of an instance by calling ListSandboxSessions.
 * [ListSandboxSessions](https://api.aliyun.com/document/AgentCore/2026-08-04/ListSandboxSessions)
 *
 * @param request ListSandboxesRequest
 * @return ListSandboxesResponse
 */
ListSandboxesResponse Client::listSandboxes(const string &workspaceId, const string &agentId, const ListSandboxesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSandboxesWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Performs a paged query of service endpoints in a specified workspace. The paging supports filtering by target type, agent, collaboration component, and status.
 *
 * @description Performs a paged query of service endpoints in a workspace. The paging helps find the access entries for agents or collaboration components.
 * - Use targetType, agentId, agentVersion, resourceBindingId, collaborationComponent, and status to filter results.
 * - Use maxResults to configure the Settings for the number of entries per page. If omitted, the default value is 20.
 * - Use the returned nextToken to query the next page.
 *
 * @param request ListServiceEndpointsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServiceEndpointsResponse
 */
ListServiceEndpointsResponse Client::listServiceEndpointsWithOptions(const string &workspaceId, const ListServiceEndpointsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasAgentVersion()) {
    query["agentVersion"] = request.getAgentVersion();
  }

  if (!!request.hasCollaborationComponent()) {
    query["collaborationComponent"] = request.getCollaborationComponent();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceBindingId()) {
    query["resourceBindingId"] = request.getResourceBindingId();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTargetType()) {
    query["targetType"] = request.getTargetType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServiceEndpoints"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/service-endpoints")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServiceEndpointsResponse>();
}

/**
 * @summary Performs a paged query of service endpoints in a specified workspace. The paging supports filtering by target type, agent, collaboration component, and status.
 *
 * @description Performs a paged query of service endpoints in a workspace. The paging helps find the access entries for agents or collaboration components.
 * - Use targetType, agentId, agentVersion, resourceBindingId, collaborationComponent, and status to filter results.
 * - Use maxResults to configure the Settings for the number of entries per page. If omitted, the default value is 20.
 * - Use the returned nextToken to query the next page.
 *
 * @param request ListServiceEndpointsRequest
 * @return ListServiceEndpointsResponse
 */
ListServiceEndpointsResponse Client::listServiceEndpoints(const string &workspaceId, const ListServiceEndpointsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listServiceEndpointsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the reference relationships of a skill.
 *
 * @description Queries the reference relationships of a specified skill to verify its usage before modifying or cleaning up skill assets.
 *
 * @param request ListSkillReferencesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSkillReferencesResponse
 */
ListSkillReferencesResponse Client::listSkillReferencesWithOptions(const string &workspaceId, const string &skillName, const ListSkillReferencesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNo()) {
    query["pageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRefType()) {
    query["refType"] = request.getRefType();
  }

  if (!!request.hasSelectorType()) {
    query["selectorType"] = request.getSelectorType();
  }

  if (!!request.hasSelectorValue()) {
    query["selectorValue"] = request.getSelectorValue();
  }

  if (!!request.hasSourceId()) {
    query["sourceId"] = request.getSourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSkillReferences"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/references")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSkillReferencesResponse>();
}

/**
 * @summary Queries the reference relationships of a skill.
 *
 * @description Queries the reference relationships of a specified skill to verify its usage before modifying or cleaning up skill assets.
 *
 * @param request ListSkillReferencesRequest
 * @return ListSkillReferencesResponse
 */
ListSkillReferencesResponse Client::listSkillReferences(const string &workspaceId, const string &skillName, const ListSkillReferencesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSkillReferencesWithOptions(workspaceId, skillName, request, headers, runtime);
}

/**
 * @summary Performs a paged query for skills in a specified workspace and returns the basic information, version statuses, and paging information of the skills.
 *
 * @description Performs a paged query for skills in a specified workspace and returns the basic information, version statuses, and paging information of the skills.
 *
 * @param request ListSkillsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSkillsResponse
 */
ListSkillsResponse Client::listSkillsWithOptions(const string &workspaceId, const ListSkillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasOwner()) {
    query["owner"] = request.getOwner();
  }

  if (!!request.hasPageNo()) {
    query["pageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasScope()) {
    query["scope"] = request.getScope();
  }

  if (!!request.hasSearch()) {
    query["search"] = request.getSearch();
  }

  if (!!request.hasSkillName()) {
    query["skillName"] = request.getSkillName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSkills"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSkillsResponse>();
}

/**
 * @summary Performs a paged query for skills in a specified workspace and returns the basic information, version statuses, and paging information of the skills.
 *
 * @description Performs a paged query for skills in a specified workspace and returns the basic information, version statuses, and paging information of the skills.
 *
 * @param request ListSkillsRequest
 * @return ListSkillsResponse
 */
ListSkillsResponse Client::listSkills(const string &workspaceId, const ListSkillsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSkillsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Performs a paging query for teams in a specified workspace. You can use nameLike to filter teams by fuzzy matching the team name, maxResults to specify the maximum number of records per page, and nextToken to retrieve the next page. If maxResults is not specified, the server returns 10 records by default. The member information in the list includes only the member identity, name, and team role.
 *
 * @description Performs a paging query for teams in a specified workspace.
 *
 * @param request ListTeamsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTeamsResponse
 */
ListTeamsResponse Client::listTeamsWithOptions(const string &workspaceId, const ListTeamsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTeams"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/teams")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTeamsResponse>();
}

/**
 * @summary Performs a paging query for teams in a specified workspace. You can use nameLike to filter teams by fuzzy matching the team name, maxResults to specify the maximum number of records per page, and nextToken to retrieve the next page. If maxResults is not specified, the server returns 10 records by default. The member information in the list includes only the member identity, name, and team role.
 *
 * @description Performs a paging query for teams in a specified workspace.
 *
 * @param request ListTeamsRequest
 * @return ListTeamsResponse
 */
ListTeamsResponse Client::listTeams(const string &workspaceId, const ListTeamsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTeamsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Performs a paging query for users in a specified workspace. You can use nameLike to filter users by fuzzy matching the username, maxResults to specify the maximum number of records per page, and nextToken to retrieve the next page. If maxResults is not specified, the server returns 10 records by default.
 *
 * @description Queries the application user directory in a workspace for viewing users and selecting team members.
 *
 * @param request ListUsersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUsersResponse
 */
ListUsersResponse Client::listUsersWithOptions(const string &workspaceId, const ListUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEmail()) {
    query["email"] = request.getEmail();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUsers"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/users")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUsersResponse>();
}

/**
 * @summary Performs a paging query for users in a specified workspace. You can use nameLike to filter users by fuzzy matching the username, maxResults to specify the maximum number of records per page, and nextToken to retrieve the next page. If maxResults is not specified, the server returns 10 records by default.
 *
 * @description Queries the application user directory in a workspace for viewing users and selecting team members.
 *
 * @param request ListUsersRequest
 * @return ListUsersResponse
 */
ListUsersResponse Client::listUsers(const string &workspaceId, const ListUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listUsersWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Lists the agents in the current workspace that have running versions using the instance. Each agent is returned only once.
 *
 * @description Collects statistics based on running versions, deduplicates by agentId, stably sorts, and then paginates the results. The current role, complete set, and pagination cursor correspond to the same snapshot.
 *
 * @param request ListWorkspaceCrossAccountAcrConfigAgentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceCrossAccountAcrConfigAgentsResponse
 */
ListWorkspaceCrossAccountAcrConfigAgentsResponse Client::listWorkspaceCrossAccountAcrConfigAgentsWithOptions(const string &workspaceId, const string &instanceId, const ListWorkspaceCrossAccountAcrConfigAgentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListWorkspaceCrossAccountAcrConfigAgents"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/cross-account-acr-configs/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/agents")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceCrossAccountAcrConfigAgentsResponse>();
}

/**
 * @summary Lists the agents in the current workspace that have running versions using the instance. Each agent is returned only once.
 *
 * @description Collects statistics based on running versions, deduplicates by agentId, stably sorts, and then paginates the results. The current role, complete set, and pagination cursor correspond to the same snapshot.
 *
 * @param request ListWorkspaceCrossAccountAcrConfigAgentsRequest
 * @return ListWorkspaceCrossAccountAcrConfigAgentsResponse
 */
ListWorkspaceCrossAccountAcrConfigAgentsResponse Client::listWorkspaceCrossAccountAcrConfigAgents(const string &workspaceId, const string &instanceId, const ListWorkspaceCrossAccountAcrConfigAgentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspaceCrossAccountAcrConfigAgentsWithOptions(workspaceId, instanceId, request, headers, runtime);
}

/**
 * @summary Performs a paged query to retrieve the cross-account ACR Enterprise instances and their pull roles configured in the current workspace with paging.
 *
 * @description Searches the current workspace by instance name, ID, or role ARN, filters all matching items, and then paginates the results.
 *
 * @param request ListWorkspaceCrossAccountAcrConfigsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceCrossAccountAcrConfigsResponse
 */
ListWorkspaceCrossAccountAcrConfigsResponse Client::listWorkspaceCrossAccountAcrConfigsWithOptions(const string &workspaceId, const ListWorkspaceCrossAccountAcrConfigsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "ListWorkspaceCrossAccountAcrConfigs"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/cross-account-acr-configs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceCrossAccountAcrConfigsResponse>();
}

/**
 * @summary Performs a paged query to retrieve the cross-account ACR Enterprise instances and their pull roles configured in the current workspace with paging.
 *
 * @description Searches the current workspace by instance name, ID, or role ARN, filters all matching items, and then paginates the results.
 *
 * @param request ListWorkspaceCrossAccountAcrConfigsRequest
 * @return ListWorkspaceCrossAccountAcrConfigsResponse
 */
ListWorkspaceCrossAccountAcrConfigsResponse Client::listWorkspaceCrossAccountAcrConfigs(const string &workspaceId, const ListWorkspaceCrossAccountAcrConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspaceCrossAccountAcrConfigsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Performs a paged query on workspaces under the current tenant with paging support. By default, the list does not return soft-deleted records whose status is Deleted. The server performs stable sorting on the results by creation order.
 *
 * @description Performs a paged query on workspaces accessible to the current account. This paging mechanism is used for selecting a workspace or viewing a workspace overview.
 * - Use `nameLike` to filter workspaces by name using fuzzy match.
 * - Use the `maxResults` Settings to specify the number of entries per page. If this parameter is omitted or set to `0`, the default value is 20.
 * - Use `nextToken` to query the next page, or use `skip` to skip a specified number of workspaces.
 * The list is sorted by creation order. By default, deleted (`Deleted`) workspaces are not returned.
 *
 * @param request ListWorkspacesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspacesWithOptions(const ListWorkspacesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSkip()) {
    query["skip"] = request.getSkip();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaces"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspacesResponse>();
}

/**
 * @summary Performs a paged query on workspaces under the current tenant with paging support. By default, the list does not return soft-deleted records whose status is Deleted. The server performs stable sorting on the results by creation order.
 *
 * @description Performs a paged query on workspaces accessible to the current account. This paging mechanism is used for selecting a workspace or viewing a workspace overview.
 * - Use `nameLike` to filter workspaces by name using fuzzy match.
 * - Use the `maxResults` Settings to specify the number of entries per page. If this parameter is omitted or set to `0`, the default value is 20.
 * - Use `nextToken` to query the next page, or use `skip` to skip a specified number of workspaces.
 * The list is sorted by creation order. By default, deleted (`Deleted`) workspaces are not returned.
 *
 * @param request ListWorkspacesRequest
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspaces(const ListWorkspacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspacesWithOptions(request, headers, runtime);
}

/**
 * @summary Takes the online version of a specified skill offline so that it is no longer used as the online version.
 *
 * @description Takes the online version of a specified skill offline so that it is no longer used as the online version.
 *
 * @param tmpReq OfflineSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return OfflineSkillResponse
 */
OfflineSkillResponse Client::offlineSkillWithOptions(const string &workspaceId, const string &skillName, const OfflineSkillRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  OfflineSkillShrinkRequest request = OfflineSkillShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "OfflineSkill"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/actions/offline")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OfflineSkillResponse>();
}

/**
 * @summary Takes the online version of a specified skill offline so that it is no longer used as the online version.
 *
 * @description Takes the online version of a specified skill offline so that it is no longer used as the online version.
 *
 * @param request OfflineSkillRequest
 * @return OfflineSkillResponse
 */
OfflineSkillResponse Client::offlineSkill(const string &workspaceId, const string &skillName, const OfflineSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return offlineSkillWithOptions(workspaceId, skillName, request, headers, runtime);
}

/**
 * @summary Sets the specified skill version as the online version.
 *
 * @description Sets the specified skill version as the online version.
 *
 * @param tmpReq OnlineSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnlineSkillResponse
 */
OnlineSkillResponse Client::onlineSkillWithOptions(const string &workspaceId, const string &skillName, const OnlineSkillRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  OnlineSkillShrinkRequest request = OnlineSkillShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "OnlineSkill"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/actions/online")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnlineSkillResponse>();
}

/**
 * @summary Sets the specified skill version as the online version.
 *
 * @description Sets the specified skill version as the online version.
 *
 * @param request OnlineSkillRequest
 * @return OnlineSkillResponse
 */
OnlineSkillResponse Client::onlineSkill(const string &workspaceId, const string &skillName, const OnlineSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return onlineSkillWithOptions(workspaceId, skillName, request, headers, runtime);
}

/**
 * @summary Parses and checks one or more skill ZIP packages uploaded to OSS, and returns the names, versions, and conflict check results.
 *
 * @description Checks one or more skill ZIP packages uploaded to OSS for skill names, versions, and import conflicts.
 * After the check passes, call [UploadSkillViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/UploadSkillViaOss) or [BatchUploadSkillsViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/BatchUploadSkillsViaOss) to import the skills into the workspace.
 *
 * @param tmpReq PrecheckSkillUploadViaOssRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PrecheckSkillUploadViaOssResponse
 */
PrecheckSkillUploadViaOssResponse Client::precheckSkillUploadViaOssWithOptions(const string &workspaceId, const PrecheckSkillUploadViaOssRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  PrecheckSkillUploadViaOssShrinkRequest request = PrecheckSkillUploadViaOssShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PrecheckSkillUploadViaOss"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skill-actions/precheck-upload-via-oss")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PrecheckSkillUploadViaOssResponse>();
}

/**
 * @summary Parses and checks one or more skill ZIP packages uploaded to OSS, and returns the names, versions, and conflict check results.
 *
 * @description Checks one or more skill ZIP packages uploaded to OSS for skill names, versions, and import conflicts.
 * After the check passes, call [UploadSkillViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/UploadSkillViaOss) or [BatchUploadSkillsViaOss](https://api.aliyun.com/document/AgentCore/2026-08-04/BatchUploadSkillsViaOss) to import the skills into the workspace.
 *
 * @param request PrecheckSkillUploadViaOssRequest
 * @return PrecheckSkillUploadViaOssResponse
 */
PrecheckSkillUploadViaOssResponse Client::precheckSkillUploadViaOss(const string &workspaceId, const PrecheckSkillUploadViaOssRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return precheckSkillUploadViaOssWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Prepares the SCIM receiving configuration and returns the provisioning URL and credential summary. Issues a token if no available credentials exist and returns the plaintext only in the current response, without automatically enabling AgentCore user synchronization.
 *
 * @description Prepares the receiving endpoint and access token for integrating an enterprise identity system with SCIM user synchronization. The enterprise identity system uses this information to provision users to the shared user pool of AgentCore.
 * SCIM is a user provisioning protocol. The enterprise identity system sends users to the receiving endpoint first, and then AgentCore synchronizes the users from the user pool to the workspace.
 * ### Before you begin
 * A `CustomSSO` binding has been created by calling [CreateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProvider), and the shared user pool is ready. SCIM integration can be performed independently of the SAML logon configuration.
 * ### What this operation prepares
 * This operation enables the SCIM receiving endpoint and returns the receiving URL and credential summary:
 * | Current credential status | Return result |
 * | --- | --- |
 * | Valid credentials that are not expired and have the status of `Enabled` exist | Reuses the existing credentials. The `token` field returns an empty string `""`. Use the previously saved token. |
 * | No available credentials exist | Creates a new credential. The `token` field returns the plaintext of the new token, which is returned only in the current response. |
 * The plaintext of an existing token cannot be queried again. If the token is lost, you can create a new token by calling [CreateIdentityProviderSCIMCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSCIMCredential). A single user pool can retain a maximum of two credentials. If the limit is reached, you must delete unused credentials first.
 * ### What to do next
 * **Step 1:** Configure the returned receiving URL and valid token in the SCIM user provisioning settings of the enterprise identity system.
 * **Step 2:** Complete the connection test and user assignment in the enterprise identity system.
 * **Step 3:** Enable AgentCore user synchronization by calling [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM), and then query the synchronization results by calling [GetIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSCIM).
 *
 * @param request PrepareIdentityProviderSCIMRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PrepareIdentityProviderSCIMResponse
 */
PrepareIdentityProviderSCIMResponse Client::prepareIdentityProviderSCIMWithOptions(const string &workspaceId, const PrepareIdentityProviderSCIMRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PrepareIdentityProviderSCIM"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/scim-provisioning/prepare")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PrepareIdentityProviderSCIMResponse>();
}

/**
 * @summary Prepares the SCIM receiving configuration and returns the provisioning URL and credential summary. Issues a token if no available credentials exist and returns the plaintext only in the current response, without automatically enabling AgentCore user synchronization.
 *
 * @description Prepares the receiving endpoint and access token for integrating an enterprise identity system with SCIM user synchronization. The enterprise identity system uses this information to provision users to the shared user pool of AgentCore.
 * SCIM is a user provisioning protocol. The enterprise identity system sends users to the receiving endpoint first, and then AgentCore synchronizes the users from the user pool to the workspace.
 * ### Before you begin
 * A `CustomSSO` binding has been created by calling [CreateIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProvider), and the shared user pool is ready. SCIM integration can be performed independently of the SAML logon configuration.
 * ### What this operation prepares
 * This operation enables the SCIM receiving endpoint and returns the receiving URL and credential summary:
 * | Current credential status | Return result |
 * | --- | --- |
 * | Valid credentials that are not expired and have the status of `Enabled` exist | Reuses the existing credentials. The `token` field returns an empty string `""`. Use the previously saved token. |
 * | No available credentials exist | Creates a new credential. The `token` field returns the plaintext of the new token, which is returned only in the current response. |
 * The plaintext of an existing token cannot be queried again. If the token is lost, you can create a new token by calling [CreateIdentityProviderSCIMCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSCIMCredential). A single user pool can retain a maximum of two credentials. If the limit is reached, you must delete unused credentials first.
 * ### What to do next
 * **Step 1:** Configure the returned receiving URL and valid token in the SCIM user provisioning settings of the enterprise identity system.
 * **Step 2:** Complete the connection test and user assignment in the enterprise identity system.
 * **Step 3:** Enable AgentCore user synchronization by calling [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM), and then query the synchronization results by calling [GetIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSCIM).
 *
 * @param request PrepareIdentityProviderSCIMRequest
 * @return PrepareIdentityProviderSCIMResponse
 */
PrepareIdentityProviderSCIMResponse Client::prepareIdentityProviderSCIM(const string &workspaceId, const PrepareIdentityProviderSCIMRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return prepareIdentityProviderSCIMWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Validates an MCP origin server.
 *
 * @description Validates a single direct-connect MCP or HTTP origin server before creating an MCP. This operation does not require an MCP resource ID, create resources, or persist probe results. For direct connections, the protocol, transport method, and version are not provided. The server discovers them automatically, prioritizing the modern protocol and falling back to the legacy protocol only if the modern one is unsupported. The returned backend protocol and transport method can be used for creation configurations and do not limit the protocol conversion compatibility of the gateway. If the direct connection protocol check passes but no capabilities are declared, the status is still SUCCESS. For HTTP, the operation validates the complete OpenAPI definition and origin server authentication configuration. It also sends a HEAD request without business parameters or origin server credentials to the configured address to check connectivity. It does not select or execute business APIs defined in the specification, nor does it verify whether the credentials are accepted by the origin server. It only accepts origin server configurations supported by the creation API, does not accept validation-specific headers, and does not execute tools/call. A success response from the API only indicates that the validation request has been processed. The actual origin server result is indicated by data.status.
 *
 * @param tmpReq ProbeMcpOriginRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ProbeMcpOriginResponse
 */
ProbeMcpOriginResponse Client::probeMcpOriginWithOptions(const string &workspaceId, const ProbeMcpOriginRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ProbeMcpOriginShrinkRequest request = ProbeMcpOriginShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ProbeMcpOrigin"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-origin-probes")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ProbeMcpOriginResponse>();
}

/**
 * @summary Validates an MCP origin server.
 *
 * @description Validates a single direct-connect MCP or HTTP origin server before creating an MCP. This operation does not require an MCP resource ID, create resources, or persist probe results. For direct connections, the protocol, transport method, and version are not provided. The server discovers them automatically, prioritizing the modern protocol and falling back to the legacy protocol only if the modern one is unsupported. The returned backend protocol and transport method can be used for creation configurations and do not limit the protocol conversion compatibility of the gateway. If the direct connection protocol check passes but no capabilities are declared, the status is still SUCCESS. For HTTP, the operation validates the complete OpenAPI definition and origin server authentication configuration. It also sends a HEAD request without business parameters or origin server credentials to the configured address to check connectivity. It does not select or execute business APIs defined in the specification, nor does it verify whether the credentials are accepted by the origin server. It only accepts origin server configurations supported by the creation API, does not accept validation-specific headers, and does not execute tools/call. A success response from the API only indicates that the validation request has been processed. The actual origin server result is indicated by data.status.
 *
 * @param request ProbeMcpOriginRequest
 * @return ProbeMcpOriginResponse
 */
ProbeMcpOriginResponse Client::probeMcpOrigin(const string &workspaceId, const ProbeMcpOriginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return probeMcpOriginWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Processes protected original documents in a knowledge base.
 *
 * @description Dispatches protected processing based on saved original documents after key verification. The task runs asynchronously. Query the publishedResultAvailable field of the asset to confirm that the result is published.
 *
 * @param request ProcessProtectedOriginalRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ProcessProtectedOriginalResponse
 */
ProcessProtectedOriginalResponse Client::processProtectedOriginalWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const ProcessProtectedOriginalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ProcessProtectedOriginal"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/original/process")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ProcessProtectedOriginalResponse>();
}

/**
 * @summary Processes protected original documents in a knowledge base.
 *
 * @description Dispatches protected processing based on saved original documents after key verification. The task runs asynchronously. Query the publishedResultAvailable field of the asset to confirm that the result is published.
 *
 * @param request ProcessProtectedOriginalRequest
 * @return ProcessProtectedOriginalResponse
 */
ProcessProtectedOriginalResponse Client::processProtectedOriginal(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const ProcessProtectedOriginalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return processProtectedOriginalWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Publishes a specified skill version and sets its status to published.
 *
 * @description Publishes a specified skill version and sets its status to published.
 *
 * @param tmpReq PublishSkillVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PublishSkillVersionResponse
 */
PublishSkillVersionResponse Client::publishSkillVersionWithOptions(const string &workspaceId, const string &skillName, const string &skillVersion, const PublishSkillVersionRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  PublishSkillVersionShrinkRequest request = PublishSkillVersionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PublishSkillVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(skillVersion) , "/actions/publish")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PublishSkillVersionResponse>();
}

/**
 * @summary Publishes a specified skill version and sets its status to published.
 *
 * @description Publishes a specified skill version and sets its status to published.
 *
 * @param request PublishSkillVersionRequest
 * @return PublishSkillVersionResponse
 */
PublishSkillVersionResponse Client::publishSkillVersion(const string &workspaceId, const string &skillName, const string &skillVersion, const PublishSkillVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return publishSkillVersionWithOptions(workspaceId, skillName, skillVersion, request, headers, runtime);
}

/**
 * @summary Submits a single sandbox image rebuild for a specified managed agent. Existing sessions may be interrupted. An HTTP 200 response only indicates that the request is accepted. Use the returned operationId to call GetSandboxRebuildOperation to query the overall result. Only a SUCCEEDED status indicates that the rebuild is complete. Do not automatically resubmit the rebuild if the query times out, returns UNKNOWN, or the result is unclear.
 *
 * @description Submits a single sandbox image rebuild for a specified managed agent. Existing sessions may be interrupted. An HTTP 200 response only indicates that the request is accepted. You must use the returned operationId to call GetSandboxRebuildOperation. Only an overall SUCCEEDED status indicates completion. Do not automatically resubmit the request if the query times out, returns UNKNOWN, or the result is unclear. You can specify the endpoint runtime version by using serviceEndpointId. If this parameter is omitted, the default latest runtime identity is used.
 *
 * @param request RebuildSandboxRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RebuildSandboxResponse
 */
RebuildSandboxResponse Client::rebuildSandboxWithOptions(const string &workspaceId, const string &agentId, const string &sandboxId, const RebuildSandboxRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RebuildSandbox"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/managed-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/sandboxes/" , Darabonba::Encode::Encoder::percentEncode(sandboxId) , "/rebuild")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RebuildSandboxResponse>();
}

/**
 * @summary Submits a single sandbox image rebuild for a specified managed agent. Existing sessions may be interrupted. An HTTP 200 response only indicates that the request is accepted. Use the returned operationId to call GetSandboxRebuildOperation to query the overall result. Only a SUCCEEDED status indicates that the rebuild is complete. Do not automatically resubmit the rebuild if the query times out, returns UNKNOWN, or the result is unclear.
 *
 * @description Submits a single sandbox image rebuild for a specified managed agent. Existing sessions may be interrupted. An HTTP 200 response only indicates that the request is accepted. You must use the returned operationId to call GetSandboxRebuildOperation. Only an overall SUCCEEDED status indicates completion. Do not automatically resubmit the request if the query times out, returns UNKNOWN, or the result is unclear. You can specify the endpoint runtime version by using serviceEndpointId. If this parameter is omitted, the default latest runtime identity is used.
 *
 * @param request RebuildSandboxRequest
 * @return RebuildSandboxResponse
 */
RebuildSandboxResponse Client::rebuildSandbox(const string &workspaceId, const string &agentId, const string &sandboxId, const RebuildSandboxRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return rebuildSandboxWithOptions(workspaceId, agentId, sandboxId, request, headers, runtime);
}

/**
 * @summary Reverts a specified skill version to an editable draft for further modification.
 *
 * @description Reverts a specified skill version to an editable draft for further modification.
 *
 * @param tmpReq RedraftSkillVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RedraftSkillVersionResponse
 */
RedraftSkillVersionResponse Client::redraftSkillVersionWithOptions(const string &workspaceId, const string &skillName, const string &skillVersion, const RedraftSkillVersionRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  RedraftSkillVersionShrinkRequest request = RedraftSkillVersionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RedraftSkillVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(skillVersion) , "/actions/redraft")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RedraftSkillVersionResponse>();
}

/**
 * @summary Reverts a specified skill version to an editable draft for further modification.
 *
 * @description Reverts a specified skill version to an editable draft for further modification.
 *
 * @param request RedraftSkillVersionRequest
 * @return RedraftSkillVersionResponse
 */
RedraftSkillVersionResponse Client::redraftSkillVersion(const string &workspaceId, const string &skillName, const string &skillVersion, const RedraftSkillVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return redraftSkillVersionWithOptions(workspaceId, skillName, skillVersion, request, headers, runtime);
}

/**
 * @summary Refreshes the file space usage of an agent.
 *
 * @description Returns HTTP 202 and a refresh ID. Use the capacity query API to retrieve the refresh results.
 *
 * @param request RefreshAgentFileUsageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefreshAgentFileUsageResponse
 */
RefreshAgentFileUsageResponse Client::refreshAgentFileUsageWithOptions(const string &workspaceId, const string &agentId, const RefreshAgentFileUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServiceEndpointId()) {
    query["serviceEndpointId"] = request.getServiceEndpointId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RefreshAgentFileUsage"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/file-space/usage/refresh")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefreshAgentFileUsageResponse>();
}

/**
 * @summary Refreshes the file space usage of an agent.
 *
 * @description Returns HTTP 202 and a refresh ID. Use the capacity query API to retrieve the refresh results.
 *
 * @param request RefreshAgentFileUsageRequest
 * @return RefreshAgentFileUsageResponse
 */
RefreshAgentFileUsageResponse Client::refreshAgentFileUsage(const string &workspaceId, const string &agentId, const RefreshAgentFileUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return refreshAgentFileUsageWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Resets the logon password of a specified user. Specify the user by using agentCoreUserId or username. At least one of the two parameters is required. This operation only supports users who use local password authentication in the workspace. If the password parameter is not specified, the server generates a random password and returns it in the response.
 *
 * @description Resets the logon password of a specified user.
 *
 * @param tmpReq ResetUserPasswordRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetUserPasswordResponse
 */
ResetUserPasswordResponse Client::resetUserPasswordWithOptions(const string &workspaceId, const ResetUserPasswordRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ResetUserPasswordShrinkRequest request = ResetUserPasswordShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ResetUserPassword"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/users/actions/reset-password")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetUserPasswordResponse>();
}

/**
 * @summary Resets the logon password of a specified user. Specify the user by using agentCoreUserId or username. At least one of the two parameters is required. This operation only supports users who use local password authentication in the workspace. If the password parameter is not specified, the server generates a random password and returns it in the response.
 *
 * @description Resets the logon password of a specified user.
 *
 * @param request ResetUserPasswordRequest
 * @return ResetUserPasswordResponse
 */
ResetUserPasswordResponse Client::resetUserPassword(const string &workspaceId, const ResetUserPasswordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return resetUserPasswordWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Resubmits the creation request for an ACR image cache in a specified workspace.
 *
 * @description Resubmits the creation request for an existing image cache to recreate caches that have not been successfully created.
 * ### Scope
 * Pass regionId, workspaceId, and clientToken as query parameters, and use imageId to locate the cache. This operation targets ACR-sourced caches and revalidates the source repository authorization before submission.
 * ### Query retry results
 * A successful response indicates that a retry acceptance snapshot is returned, which does not mean the creation is complete. Query through [GetImageCache](https://api.aliyun.com/document/AgentCore/2026-08-04/GetImageCache). READY indicates that the cache is ready. If the status is FAILED, check error.
 * Currently, clientToken is only validated to ensure it is not empty. It does not provide deduplication based on this identifier or guarantee the restoration of the original acceptance result.
 *
 * @param tmpReq RetryImageCacheRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RetryImageCacheResponse
 */
RetryImageCacheResponse Client::retryImageCacheWithOptions(const string &imageId, const RetryImageCacheRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  RetryImageCacheShrinkRequest request = RetryImageCacheShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RetryImageCache"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/image-caches/" , Darabonba::Encode::Encoder::percentEncode(imageId) , "/retry")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RetryImageCacheResponse>();
}

/**
 * @summary Resubmits the creation request for an ACR image cache in a specified workspace.
 *
 * @description Resubmits the creation request for an existing image cache to recreate caches that have not been successfully created.
 * ### Scope
 * Pass regionId, workspaceId, and clientToken as query parameters, and use imageId to locate the cache. This operation targets ACR-sourced caches and revalidates the source repository authorization before submission.
 * ### Query retry results
 * A successful response indicates that a retry acceptance snapshot is returned, which does not mean the creation is complete. Query through [GetImageCache](https://api.aliyun.com/document/AgentCore/2026-08-04/GetImageCache). READY indicates that the cache is ready. If the status is FAILED, check error.
 * Currently, clientToken is only validated to ensure it is not empty. It does not provide deduplication based on this identifier or guarantee the restoration of the original acceptance result.
 *
 * @param request RetryImageCacheRequest
 * @return RetryImageCacheResponse
 */
RetryImageCacheResponse Client::retryImageCache(const string &imageId, const RetryImageCacheRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return retryImageCacheWithOptions(imageId, request, headers, runtime);
}

/**
 * @summary Retries a failed memory task by reusing the original task ID, input, and extraction configuration. Only tasks in the FAILED state can be retried. After the retry, you can query the progress by calling GetMemoryTask.
 *
 * @description Only tasks in the FAILED state can be retried. In most cases, the original task ID is reused. If the previous failure was caused by an unavailable customer key, retrying after restoring authorization retains the failure record and returns a new task ID. Use the returned taskId to call GetMemoryTask and query the progress.
 *
 * @param request RetryMemoryTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RetryMemoryTaskResponse
 */
RetryMemoryTaskResponse Client::retryMemoryTaskWithOptions(const string &workspaceId, const string &memoryStoreName, const string &taskId, const RetryMemoryTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RetryMemoryTask"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory-tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId) , "/actions/retry")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RetryMemoryTaskResponse>();
}

/**
 * @summary Retries a failed memory task by reusing the original task ID, input, and extraction configuration. Only tasks in the FAILED state can be retried. After the retry, you can query the progress by calling GetMemoryTask.
 *
 * @description Only tasks in the FAILED state can be retried. In most cases, the original task ID is reused. If the previous failure was caused by an unavailable customer key, retrying after restoring authorization retains the failure record and returns a new task ID. Use the returned taskId to call GetMemoryTask and query the progress.
 *
 * @param request RetryMemoryTaskRequest
 * @return RetryMemoryTaskResponse
 */
RetryMemoryTaskResponse Client::retryMemoryTask(const string &workspaceId, const string &memoryStoreName, const string &taskId, const RetryMemoryTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return retryMemoryTaskWithOptions(workspaceId, memoryStoreName, taskId, request, headers, runtime);
}

/**
 * @summary Invalidates the specified memory while retaining its content. After revocation, the memory no longer participates in retrieval as a valid memory. You can query it by setting valid=false in ListMemories. Repeated revocations return a success response.
 *
 * @description Invalidates the specified memory while retaining its content. After revocation, the memory no longer participates in retrieval as a valid memory. You can query it by setting valid=false in ListMemories. Repeated revocations return a success response.
 *
 * @param request RevokeMemoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeMemoryResponse
 */
RevokeMemoryResponse Client::revokeMemoryWithOptions(const string &workspaceId, const string &memoryStoreName, const string &memoryId, const RevokeMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RevokeMemory"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memories/" , Darabonba::Encode::Encoder::percentEncode(memoryId) , "/actions/revoke")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevokeMemoryResponse>();
}

/**
 * @summary Invalidates the specified memory while retaining its content. After revocation, the memory no longer participates in retrieval as a valid memory. You can query it by setting valid=false in ListMemories. Repeated revocations return a success response.
 *
 * @description Invalidates the specified memory while retaining its content. After revocation, the memory no longer participates in retrieval as a valid memory. You can query it by setting valid=false in ListMemories. Repeated revocations return a success response.
 *
 * @param request RevokeMemoryRequest
 * @return RevokeMemoryResponse
 */
RevokeMemoryResponse Client::revokeMemory(const string &workspaceId, const string &memoryStoreName, const string &memoryId, const RevokeMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return revokeMemoryWithOptions(workspaceId, memoryStoreName, memoryId, request, headers, runtime);
}

/**
 * @summary Executes keyword, vector, or hybrid search on published and authorized results in a specified knowledge base. Search parameters take effect in the following order: the current request, the knowledge base search configuration, and system default values. Metadata filtering uses a JSON expression tree and does not accept OTS DSL or tenant fields. The actual number of results may be less than the topK value after filtering and permission verification. Phase I search provides eventual consistency. Newly published results can be searched after index synchronization. Reading candidates still verifies the current publish pointer and permissions.
 *
 * @description Executes keyword, vector, or hybrid search on published and authorized results in a specified knowledge base. Search parameters take effect in the following order: the current request, the knowledge base search configuration, and system default values. Metadata filtering uses a JSON expression tree and does not accept OTS DSL or tenant fields. The actual number of results may be less than the topK value after filtering and permission verification. Phase I search provides eventual consistency. Newly published results can be searched after index synchronization. Reading candidates still verifies the current publish pointer and permissions.
 *
 * @param tmpReq SearchKnowledgeBaseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchKnowledgeBaseResponse
 */
SearchKnowledgeBaseResponse Client::searchKnowledgeBaseWithOptions(const string &workspaceId, const string &knowledgeBaseId, const SearchKnowledgeBaseRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SearchKnowledgeBaseShrinkRequest request = SearchKnowledgeBaseShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SearchKnowledgeBase"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/search")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchKnowledgeBaseResponse>();
}

/**
 * @summary Executes keyword, vector, or hybrid search on published and authorized results in a specified knowledge base. Search parameters take effect in the following order: the current request, the knowledge base search configuration, and system default values. Metadata filtering uses a JSON expression tree and does not accept OTS DSL or tenant fields. The actual number of results may be less than the topK value after filtering and permission verification. Phase I search provides eventual consistency. Newly published results can be searched after index synchronization. Reading candidates still verifies the current publish pointer and permissions.
 *
 * @description Executes keyword, vector, or hybrid search on published and authorized results in a specified knowledge base. Search parameters take effect in the following order: the current request, the knowledge base search configuration, and system default values. Metadata filtering uses a JSON expression tree and does not accept OTS DSL or tenant fields. The actual number of results may be less than the topK value after filtering and permission verification. Phase I search provides eventual consistency. Newly published results can be searched after index synchronization. Reading candidates still verifies the current publish pointer and permissions.
 *
 * @param request SearchKnowledgeBaseRequest
 * @return SearchKnowledgeBaseResponse
 */
SearchKnowledgeBaseResponse Client::searchKnowledgeBase(const string &workspaceId, const string &knowledgeBaseId, const SearchKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return searchKnowledgeBaseWithOptions(workspaceId, knowledgeBaseId, request, headers, runtime);
}

/**
 * @summary Retrieves relevant memories based on the query text. Supports filtering by association scope, type, and metadata, and sets result thresholds through similarity and relevance scores. If topK is omitted or set to 0, the default value 10 is used, with a maximum of 200.
 *
 * @description Retrieves relevant memories semantically from a long-term memory store (MemoryStore) for an agent to obtain information required for subsequent tasks.
 *
 * @param tmpReq SearchMemoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchMemoriesResponse
 */
SearchMemoriesResponse Client::searchMemoriesWithOptions(const string &workspaceId, const string &memoryStoreName, const SearchMemoriesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SearchMemoriesShrinkRequest request = SearchMemoriesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SearchMemories"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memories/search")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchMemoriesResponse>();
}

/**
 * @summary Retrieves relevant memories based on the query text. Supports filtering by association scope, type, and metadata, and sets result thresholds through similarity and relevance scores. If topK is omitted or set to 0, the default value 10 is used, with a maximum of 200.
 *
 * @description Retrieves relevant memories semantically from a long-term memory store (MemoryStore) for an agent to obtain information required for subsequent tasks.
 *
 * @param request SearchMemoriesRequest
 * @return SearchMemoriesResponse
 */
SearchMemoriesResponse Client::searchMemories(const string &workspaceId, const string &memoryStoreName, const SearchMemoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return searchMemoriesWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Submits a specified draft version of an AgentSpec for review. If no release pipeline is configured, the version is directly published online.
 *
 * @description Submits a specified draft version of an agent template for review.
 * If no release pipeline is configured, the version is directly published online.
 *
 * @param tmpReq SubmitAgentSpecVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitAgentSpecVersionResponse
 */
SubmitAgentSpecVersionResponse Client::submitAgentSpecVersionWithOptions(const string &workspaceId, const string &agentSpecName, const string &agentSpecVersion, const SubmitAgentSpecVersionRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SubmitAgentSpecVersionShrinkRequest request = SubmitAgentSpecVersionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SubmitAgentSpecVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs/" , Darabonba::Encode::Encoder::percentEncode(agentSpecName) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(agentSpecVersion) , "/actions/submit")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitAgentSpecVersionResponse>();
}

/**
 * @summary Submits a specified draft version of an AgentSpec for review. If no release pipeline is configured, the version is directly published online.
 *
 * @description Submits a specified draft version of an agent template for review.
 * If no release pipeline is configured, the version is directly published online.
 *
 * @param request SubmitAgentSpecVersionRequest
 * @return SubmitAgentSpecVersionResponse
 */
SubmitAgentSpecVersionResponse Client::submitAgentSpecVersion(const string &workspaceId, const string &agentSpecName, const string &agentSpecVersion, const SubmitAgentSpecVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return submitAgentSpecVersionWithOptions(workspaceId, agentSpecName, agentSpecVersion, request, headers, runtime);
}

/**
 * @summary Submits a specified draft version of a skill for review.
 *
 * @description Submits a specified draft version of a skill for review.
 *
 * @param tmpReq SubmitSkillVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitSkillVersionResponse
 */
SubmitSkillVersionResponse Client::submitSkillVersionWithOptions(const string &workspaceId, const string &skillName, const string &skillVersion, const SubmitSkillVersionRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SubmitSkillVersionShrinkRequest request = SubmitSkillVersionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SubmitSkillVersion"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(skillVersion) , "/actions/submit")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitSkillVersionResponse>();
}

/**
 * @summary Submits a specified draft version of a skill for review.
 *
 * @description Submits a specified draft version of a skill for review.
 *
 * @param request SubmitSkillVersionRequest
 * @return SubmitSkillVersionResponse
 */
SubmitSkillVersionResponse Client::submitSkillVersion(const string &workspaceId, const string &skillName, const string &skillVersion, const SubmitSkillVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return submitSkillVersionWithOptions(workspaceId, skillName, skillVersion, request, headers, runtime);
}

/**
 * @summary Updates an access application.
 *
 * @description Modifies the configuration of an access application in a workspace to adjust application integration and identity source settings.
 *
 * @param tmpReq UpdateAccessApplicationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAccessApplicationResponse
 */
UpdateAccessApplicationResponse Client::updateAccessApplicationWithOptions(const string &workspaceId, const string &applicationId, const UpdateAccessApplicationRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAccessApplicationShrinkRequest request = UpdateAccessApplicationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAccessApplication"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/access-applications/" , Darabonba::Encode::Encoder::percentEncode(applicationId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAccessApplicationResponse>();
}

/**
 * @summary Updates an access application.
 *
 * @description Modifies the configuration of an access application in a workspace to adjust application integration and identity source settings.
 *
 * @param request UpdateAccessApplicationRequest
 * @return UpdateAccessApplicationResponse
 */
UpdateAccessApplicationResponse Client::updateAccessApplication(const string &workspaceId, const string &applicationId, const UpdateAccessApplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAccessApplicationWithOptions(workspaceId, applicationId, request, headers, runtime);
}

/**
 * @summary Updates the ServiceEndpoint, enablement status, or channel behavior configuration bound to an IM channel. At least one updatable field must be provided.
 *
 * @description Updates the ServiceEndpoint, enablement status, or channel behavior configuration bound to an IM channel.
 * At least one updatable field must be provided.
 *
 * @param tmpReq UpdateAgentIMChannelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAgentIMChannelResponse
 */
UpdateAgentIMChannelResponse Client::updateAgentIMChannelWithOptions(const string &workspaceId, const string &agentId, const string &imChannelId, const UpdateAgentIMChannelRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAgentIMChannelShrinkRequest request = UpdateAgentIMChannelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAgentIMChannel"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/im-channels/" , Darabonba::Encode::Encoder::percentEncode(imChannelId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAgentIMChannelResponse>();
}

/**
 * @summary Updates the ServiceEndpoint, enablement status, or channel behavior configuration bound to an IM channel. At least one updatable field must be provided.
 *
 * @description Updates the ServiceEndpoint, enablement status, or channel behavior configuration bound to an IM channel.
 * At least one updatable field must be provided.
 *
 * @param request UpdateAgentIMChannelRequest
 * @return UpdateAgentIMChannelResponse
 */
UpdateAgentIMChannelResponse Client::updateAgentIMChannel(const string &workspaceId, const string &agentId, const string &imChannelId, const UpdateAgentIMChannelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAgentIMChannelWithOptions(workspaceId, agentId, imChannelId, request, headers, runtime);
}

/**
 * @summary Updates all channel credentials for a specified IM channel. Secrets are not returned in the response.
 *
 * @description Replaces all access credentials for an IM channel to rotate keys or correct authentication configurations.
 * Submit complete new credentials. The response does not return secrets in plaintext.
 *
 * @param tmpReq UpdateAgentIMChannelCredentialRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAgentIMChannelCredentialResponse
 */
UpdateAgentIMChannelCredentialResponse Client::updateAgentIMChannelCredentialWithOptions(const string &workspaceId, const string &agentId, const string &imChannelId, const UpdateAgentIMChannelCredentialRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAgentIMChannelCredentialShrinkRequest request = UpdateAgentIMChannelCredentialShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAgentIMChannelCredential"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agents/" , Darabonba::Encode::Encoder::percentEncode(agentId) , "/im-channels/" , Darabonba::Encode::Encoder::percentEncode(imChannelId) , "/actions/update-credential")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAgentIMChannelCredentialResponse>();
}

/**
 * @summary Updates all channel credentials for a specified IM channel. Secrets are not returned in the response.
 *
 * @description Replaces all access credentials for an IM channel to rotate keys or correct authentication configurations.
 * Submit complete new credentials. The response does not return secrets in plaintext.
 *
 * @param request UpdateAgentIMChannelCredentialRequest
 * @return UpdateAgentIMChannelCredentialResponse
 */
UpdateAgentIMChannelCredentialResponse Client::updateAgentIMChannelCredential(const string &workspaceId, const string &agentId, const string &imChannelId, const UpdateAgentIMChannelCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAgentIMChannelCredentialWithOptions(workspaceId, agentId, imChannelId, request, headers, runtime);
}

/**
 * @summary Updates the business tags, version tags, and visibility scope of a specified AgentSpec. Fields not passed remain unchanged.
 *
 * @description Updates the business tags, version tags, and visibility scope of a specified agent template. Fields not passed remain unchanged.
 *
 * @param tmpReq UpdateAgentSpecRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAgentSpecResponse
 */
UpdateAgentSpecResponse Client::updateAgentSpecWithOptions(const string &workspaceId, const string &agentSpecName, const UpdateAgentSpecRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAgentSpecShrinkRequest request = UpdateAgentSpecShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAgentSpec"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-specs/" , Darabonba::Encode::Encoder::percentEncode(agentSpecName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAgentSpecResponse>();
}

/**
 * @summary Updates the business tags, version tags, and visibility scope of a specified AgentSpec. Fields not passed remain unchanged.
 *
 * @description Updates the business tags, version tags, and visibility scope of a specified agent template. Fields not passed remain unchanged.
 *
 * @param request UpdateAgentSpecRequest
 * @return UpdateAgentSpecResponse
 */
UpdateAgentSpecResponse Client::updateAgentSpec(const string &workspaceId, const string &agentSpecName, const UpdateAgentSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAgentSpecWithOptions(workspaceId, agentSpecName, request, headers, runtime);
}

/**
 * @summary Updates the asset name, enabled status, metadata patch, or asset-level chunking configuration. At least one of these fields must be provided in the request. Metadata is incrementally merged, and chunkConfiguration triggers asynchronous rechunking. Changes that affect retrieval projections are published conditionally by the backend in a new generation. Before publication, previously published results remain readable if the asset is not disabled, not deleted, and authorization is still valid. Published results are not modified in place. Retries are not performed after processing failures in the current phase. For assets in the FAILED state, only the name or enabled field can be modified. Submitting metadata or chunkConfiguration returns InvalidAssetState.
 *
 * @description Updates the name, enabled status, tags, metadata, or chunking configuration of an asset. Modifying the chunking configuration triggers asynchronous reprocessing of the asset. Before new results are published, the original results of enabled assets remain retrievable. For assets in the FAILED state, only the name or enabled field can be modified.
 *
 * @param tmpReq UpdateAssetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAssetResponse
 */
UpdateAssetResponse Client::updateAssetWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const UpdateAssetRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAssetShrinkRequest request = UpdateAssetShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAsset"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAssetResponse>();
}

/**
 * @summary Updates the asset name, enabled status, metadata patch, or asset-level chunking configuration. At least one of these fields must be provided in the request. Metadata is incrementally merged, and chunkConfiguration triggers asynchronous rechunking. Changes that affect retrieval projections are published conditionally by the backend in a new generation. Before publication, previously published results remain readable if the asset is not disabled, not deleted, and authorization is still valid. Published results are not modified in place. Retries are not performed after processing failures in the current phase. For assets in the FAILED state, only the name or enabled field can be modified. Submitting metadata or chunkConfiguration returns InvalidAssetState.
 *
 * @description Updates the name, enabled status, tags, metadata, or chunking configuration of an asset. Modifying the chunking configuration triggers asynchronous reprocessing of the asset. Before new results are published, the original results of enabled assets remain retrievable. For assets in the FAILED state, only the name or enabled field can be modified.
 *
 * @param request UpdateAssetRequest
 * @return UpdateAssetResponse
 */
UpdateAssetResponse Client::updateAsset(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const UpdateAssetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAssetWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Updates the content or enabled status of a chunk by its logical sequence number. The opaque chunkToken returned by the query must be passed back. When only the enabled status is modified, Magic synchronously writes to OTS after reading the current published result, verifying the token, and fixing the target at the beginning of the request. Enabling or disabling is allowed when a published result exists and is not deleted, including the PENDING, PROCESSING, and FAILED states, without waiting for FC. New results published during this period are not followed, rolled back, or appended to avoid version conflicts after writing. New results are not guaranteed to inherit concurrent enable or disable operations. Indexes are synchronized asynchronously, and retrieval may experience brief delays. Modifying the content is only allowed in the COMPLETED state. Target vectors are calculated asynchronously and the complete result is published. You can query the current status, lastError, and publishedResultAvailable of the document by calling GetAsset. Content editing with the same clientToken idempotently replays the original result. An expired token at the beginning of the request returns Chunk.VersionConflict. Execution generations are managed only on the backend.
 *
 * @description Updates the content or enabled status of a chunk by its logical sequence number. The opaque chunkToken returned by the query must be passed back. When only the enabled status is modified, Magic synchronously writes to OTS after reading the current published result, verifying the token, and fixing the target at the beginning of the request. Enabling or disabling is allowed when a published result exists and is not deleted, including the PENDING, PROCESSING, and FAILED states, without waiting for FC. New results published during this period are not followed, rolled back, or appended to avoid version conflicts after writing. New results are not guaranteed to inherit concurrent enable or disable operations. Indexes are synchronized asynchronously, and retrieval may experience brief delays. Modifying the content is only allowed in the COMPLETED state. Target vectors are calculated asynchronously and the complete result is published. You can query the current status, lastError, and publishedResultAvailable of the document by calling GetAsset. Content editing with the same clientToken idempotently replays the original result. An expired token at the beginning of the request returns Chunk.VersionConflict. Execution generations are managed only on the backend.
 *
 * @param tmpReq UpdateChunkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateChunkResponse
 */
UpdateChunkResponse Client::updateChunkWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const string &chunkSeq, const UpdateChunkRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateChunkShrinkRequest request = UpdateChunkShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateChunk"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/chunks/" , Darabonba::Encode::Encoder::percentEncode(chunkSeq))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateChunkResponse>();
}

/**
 * @summary Updates the content or enabled status of a chunk by its logical sequence number. The opaque chunkToken returned by the query must be passed back. When only the enabled status is modified, Magic synchronously writes to OTS after reading the current published result, verifying the token, and fixing the target at the beginning of the request. Enabling or disabling is allowed when a published result exists and is not deleted, including the PENDING, PROCESSING, and FAILED states, without waiting for FC. New results published during this period are not followed, rolled back, or appended to avoid version conflicts after writing. New results are not guaranteed to inherit concurrent enable or disable operations. Indexes are synchronized asynchronously, and retrieval may experience brief delays. Modifying the content is only allowed in the COMPLETED state. Target vectors are calculated asynchronously and the complete result is published. You can query the current status, lastError, and publishedResultAvailable of the document by calling GetAsset. Content editing with the same clientToken idempotently replays the original result. An expired token at the beginning of the request returns Chunk.VersionConflict. Execution generations are managed only on the backend.
 *
 * @description Updates the content or enabled status of a chunk by its logical sequence number. The opaque chunkToken returned by the query must be passed back. When only the enabled status is modified, Magic synchronously writes to OTS after reading the current published result, verifying the token, and fixing the target at the beginning of the request. Enabling or disabling is allowed when a published result exists and is not deleted, including the PENDING, PROCESSING, and FAILED states, without waiting for FC. New results published during this period are not followed, rolled back, or appended to avoid version conflicts after writing. New results are not guaranteed to inherit concurrent enable or disable operations. Indexes are synchronized asynchronously, and retrieval may experience brief delays. Modifying the content is only allowed in the COMPLETED state. Target vectors are calculated asynchronously and the complete result is published. You can query the current status, lastError, and publishedResultAvailable of the document by calling GetAsset. Content editing with the same clientToken idempotently replays the original result. An expired token at the beginning of the request returns Chunk.VersionConflict. Execution generations are managed only on the backend.
 *
 * @param request UpdateChunkRequest
 * @return UpdateChunkResponse
 */
UpdateChunkResponse Client::updateChunk(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const string &chunkSeq, const UpdateChunkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateChunkWithOptions(workspaceId, knowledgeBaseId, assetId, chunkSeq, request, headers, runtime);
}

/**
 * @summary Synchronously enables or disables 1 to 100 chunks within the same asset. Each item requires chunkSeq, chunkToken, and enabled. Sequence numbers must be unique, and the request body is not supported. The request reads the currently published results at the start, validates all tokens, and fixes the targets. If any token has expired, the entire request returns Chunk.VersionConflict. Chunks can be enabled or disabled if they have published results and are not deleted, including those in the PENDING, PROCESSING, or FAILED state, without waiting for function compute (FC). New results published during this process are not followed, rolled back, or appended with post-write version conflicts. New results are not guaranteed to inherit concurrent enablement or disablement. Partial success is allowed for writes. Check results and failedCount. Indexes are synchronized asynchronously, and retrieval may experience brief delays. FC is not called, and clientToken or polling is not required.
 *
 * @description Synchronously enables or disables 1 to 100 chunks within the same asset. Each item requires chunkSeq, chunkToken, and enabled. Sequence numbers must be unique, and the request body is not supported. The request reads the currently published results at the start, validates all tokens, and fixes the targets. If any token has expired, the entire request returns Chunk.VersionConflict. Chunks can be enabled or disabled if they have published results and are not deleted, including those in the PENDING, PROCESSING, or FAILED state, without waiting for function compute (FC). New results published during this process are not followed, rolled back, or appended with post-write version conflicts. New results are not guaranteed to inherit concurrent enablement or disablement. Partial success is allowed for writes. Check results and failedCount. Indexes are synchronized asynchronously, and retrieval may experience brief delays. FC is not called, and clientToken or polling is not required.
 *
 * @param tmpReq UpdateChunksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateChunksResponse
 */
UpdateChunksResponse Client::updateChunksWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const UpdateChunksRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateChunksShrinkRequest request = UpdateChunksShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateChunks"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/chunks")},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateChunksResponse>();
}

/**
 * @summary Synchronously enables or disables 1 to 100 chunks within the same asset. Each item requires chunkSeq, chunkToken, and enabled. Sequence numbers must be unique, and the request body is not supported. The request reads the currently published results at the start, validates all tokens, and fixes the targets. If any token has expired, the entire request returns Chunk.VersionConflict. Chunks can be enabled or disabled if they have published results and are not deleted, including those in the PENDING, PROCESSING, or FAILED state, without waiting for function compute (FC). New results published during this process are not followed, rolled back, or appended with post-write version conflicts. New results are not guaranteed to inherit concurrent enablement or disablement. Partial success is allowed for writes. Check results and failedCount. Indexes are synchronized asynchronously, and retrieval may experience brief delays. FC is not called, and clientToken or polling is not required.
 *
 * @description Synchronously enables or disables 1 to 100 chunks within the same asset. Each item requires chunkSeq, chunkToken, and enabled. Sequence numbers must be unique, and the request body is not supported. The request reads the currently published results at the start, validates all tokens, and fixes the targets. If any token has expired, the entire request returns Chunk.VersionConflict. Chunks can be enabled or disabled if they have published results and are not deleted, including those in the PENDING, PROCESSING, or FAILED state, without waiting for function compute (FC). New results published during this process are not followed, rolled back, or appended with post-write version conflicts. New results are not guaranteed to inherit concurrent enablement or disablement. Partial success is allowed for writes. Check results and failedCount. Indexes are synchronized asynchronously, and retrieval may experience brief delays. FC is not called, and clientToken or polling is not required.
 *
 * @param request UpdateChunksRequest
 * @return UpdateChunksResponse
 */
UpdateChunksResponse Client::updateChunks(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const UpdateChunksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateChunksWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Updates the API key or service account key collection for an enabled QoderCLI connector. When serviceAccountKeys is submitted, the service treats it as the updated complete key collection to perform additions, renames, rotations, and deletions.
 *
 * @description Updates the API key or service account key collection for an enabled QoderCLI connector.
 * When updating service account keys, the service matches existing keys by their id.
 *
 * @param tmpReq UpdateConnectorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateConnectorResponse
 */
UpdateConnectorResponse Client::updateConnectorWithOptions(const string &workspaceId, const string &connectorName, const UpdateConnectorRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateConnectorShrinkRequest request = UpdateConnectorShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateConnector"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/connectors/" , Darabonba::Encode::Encoder::percentEncode(connectorName) , "/actions/update")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateConnectorResponse>();
}

/**
 * @summary Updates the API key or service account key collection for an enabled QoderCLI connector. When serviceAccountKeys is submitted, the service treats it as the updated complete key collection to perform additions, renames, rotations, and deletions.
 *
 * @description Updates the API key or service account key collection for an enabled QoderCLI connector.
 * When updating service account keys, the service matches existing keys by their id.
 *
 * @param request UpdateConnectorRequest
 * @return UpdateConnectorResponse
 */
UpdateConnectorResponse Client::updateConnector(const string &workspaceId, const string &connectorName, const UpdateConnectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateConnectorWithOptions(workspaceId, connectorName, request, headers, runtime);
}

/**
 * @summary Updates the content, description, or MCP header application scope of a specified credential. Unspecified configurations retain their original values. The credential name and type cannot be modified.
 *
 * @description Updates the content, description, or MCP header application scope of a specified credential.
 * ### Update rules
 * You must modify at least one of the following: credential content, description, or application scope. If you only modify the application scope, you do not need to submit `credentialMetadata` or `description`.
 * - Omit `credentialMetadata`: The original credential content is retained. If provided, submit a JSON string based on the original credential type.
 * - Omit `description`: The original description is retained.
 * - The credential name and `credentialType` cannot be modified.
 * ### MCP header application scope
 * Only `mcpHeader` supports updating the application scope. Do not submit `resourceScope` or `resourceRefs` for `apiKey`.
 * - Omit both the scope and the resource list: The original configuration is retained.
 * - Submit `resourceRefs`: You must also submit `resourceScope`.
 * - `resourceScope=ALL`: Omit `resourceRefs`.
 * - `resourceScope=SPECIFIED`: Submit `resourceRefs`. An empty array `[]` is allowed during updates. For each item, specify `resourceType=mcpServer` and `resourceId`.
 * ### Query results
 * After the update, call [GetCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCredential) to query the current configuration and the masked credential content.
 *
 * @param tmpReq UpdateCredentialRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCredentialResponse
 */
UpdateCredentialResponse Client::updateCredentialWithOptions(const string &workspaceId, const string &credentialId, const UpdateCredentialRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateCredentialShrinkRequest request = UpdateCredentialShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateCredential"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/credentials/" , Darabonba::Encode::Encoder::percentEncode(credentialId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCredentialResponse>();
}

/**
 * @summary Updates the content, description, or MCP header application scope of a specified credential. Unspecified configurations retain their original values. The credential name and type cannot be modified.
 *
 * @description Updates the content, description, or MCP header application scope of a specified credential.
 * ### Update rules
 * You must modify at least one of the following: credential content, description, or application scope. If you only modify the application scope, you do not need to submit `credentialMetadata` or `description`.
 * - Omit `credentialMetadata`: The original credential content is retained. If provided, submit a JSON string based on the original credential type.
 * - Omit `description`: The original description is retained.
 * - The credential name and `credentialType` cannot be modified.
 * ### MCP header application scope
 * Only `mcpHeader` supports updating the application scope. Do not submit `resourceScope` or `resourceRefs` for `apiKey`.
 * - Omit both the scope and the resource list: The original configuration is retained.
 * - Submit `resourceRefs`: You must also submit `resourceScope`.
 * - `resourceScope=ALL`: Omit `resourceRefs`.
 * - `resourceScope=SPECIFIED`: Submit `resourceRefs`. An empty array `[]` is allowed during updates. For each item, specify `resourceType=mcpServer` and `resourceId`.
 * ### Query results
 * After the update, call [GetCredential](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCredential) to query the current configuration and the masked credential content.
 *
 * @param request UpdateCredentialRequest
 * @return UpdateCredentialResponse
 */
UpdateCredentialResponse Client::updateCredential(const string &workspaceId, const string &credentialId, const UpdateCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateCredentialWithOptions(workspaceId, credentialId, request, headers, runtime);
}

/**
 * @summary Updates the configuration of a custom code or image agent in a specified workspace and executes the update asynchronously. Omitted top-level fields retain their original configurations. You can call GetCustomAgent to query the update result.
 *
 * @description Updates the deployment artifact or runtime configuration of a custom code or image agent to release new code, images, or configurations.
 * ### Update rules
 * Updates a custom code or image agent in a specified workspace. You must provide at least one top-level field to update. Omitted top-level fields retain their original configurations.
 * The update rules for each configuration are as follows.
 * | Configuration | Update method and precautions |
 * | --- | --- |
 * | `name` | Omitted to retain the original name. It cannot be `null` or a blank string. |
 * | `description` | Omitted to retain the original description. Pass `null` to clear the description. |
 * | `artifact` | When submitting, specify `port` and the required fields for the selected source. To retain a custom startup command, also specify `entrypoint`. `code` and `container` are mutually exclusive. |
 * | `runtime` | If a complete configuration already exists, submit only the fields to be modified. When setting for the first time or resetting after clearing, you must submit both `compute` and `sessionPolicy`. |
 * | `environment` | The environment variable list is replaced as a whole. It must include all variables to be retained. |
 * | `network` | When submitting, omitted access items are treated as allowed. To retain access restrictions, specify both `accessInternet` and `accessVpc`. |
 * | `healthCheck` | When submitting, `port` is required. Other unspecified configurations use default values. Pass `null` to remove the health check. |
 * | `logging` | When submitting `logging.sls`, specify non-empty `project` and `logstore` at the same time. |
 * | `protocol`, `ossMounts`, `agenticFsMounts` | When submitting, the corresponding list is replaced as a whole. Pass `[]` to clear the corresponding list. `agenticFsMounts` does not accept `null`. |
 * ### Deployment artifacts
 * Three deployment methods are supported: code package, ACR image, and custom image. When updating or switching the deployment method, provide the configuration according to the target method.
 * | Deployment method | Configuration requirements |
 * | --- | --- |
 * | ACR image | When updating the image tag, provide `artifact.port`, as well as `type=acr`, `instanceId`, `namespace`, `repo`, and `tag` in `artifact.container`. To retain a custom startup command, also provide `entrypoint`. |
 * | Custom image | Set `artifact.container.type=custom`, provide the complete `customImage`, and provide `clientToken` in the query parameters. When switching to this method, also specify `artifact.port`. Do not include ACR instance, namespace, repository, and tag fields in `container`. |
 * | Code package | Provide `artifact.port`, as well as `sourceUri`, `languageRuntime`, and `entrypoint` in `artifact.code`. Do not submit `container` at the same time. |
 * **Custom image**
 * - `customImage` must include the complete image address `image` and the independent pull network `pullNetwork`. The image address does not include a protocol or user information, and supports addresses with tags or summary.
 * - For public network pulling, specify `pullNetwork.type=public` and do not include VPC fields. For VPC pulling, specify `type=vpc` and provide `vpcId`, `vSwitchId`, and `securityGroupId` at the same time. The image pull network and the agent runtime network are configured separately.
 * - When repository authentication is required, provide non-empty `username` and `password` at the same time. For anonymous access, omit both. The response does not return the password.
 * - Omitting the entire `customImage` retains the saved image source. Submit the complete object when updating the custom image source. You do not need to resubmit this object when only adjusting the runtime configuration.
 * - Custom images and code packages do not support enabling `useImageCache`. The value in the final configuration must be `false`. When omitted for a custom image, it is treated as `false`. When switching to a code package, if the original configuration is `true`, you must explicitly change it to `false`. When updating other sources, omitting this field retains the original value.
 * **Code package**
 * - Supports ZIP or TAR.GZ. The compressed package size cannot exceed `500000000` bytes. Dependencies are packaged by the caller. The platform does not execute online building or dependency installation.
 * - Query available `languageRuntime` values through [ListAgentCodeRuntimes](https://api.aliyun.com/document/AgentCore/2026-08-04/ListAgentCodeRuntimes).
 * - `sourceUri` supports `oss://` addresses or HTTPS object addresses of standard OSS public domain names, including signed URLs.
 * - For local code packages, first call [GetAgentCodePackageUploadUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentCodePackageUploadUrl), upload the file according to the response information, and then submit the returned `sourceUri`.
 * - The new source verifies read permissions, objects, and sizes before acceptance, and transfers them to a fixed platform copy. If the transfer fails, the current agent configuration is not saved. Normal updates can reuse the saved fixed code package address.
 * ### Runtime configuration and elasticity
 * If a complete configuration already exists, you can update `compute`, `sessionPolicy`, or `hpa` individually. The server validates after merging. Unsubmitted fields retain their original values. Explicitly passing `runtime` as `null` purges the entire runtime configuration.
 * For Router and hybrid entry points, switch the elasticity switch of the default endpoint through `UpdateServiceEndpoint`. When you invoke this operation, omit `enabled` or keep the original value. Direct switching returns `InvalidParameter.Runtime.Hpa.Enabled`. Pure `GATEWAY_API` default entry points can be switched through this operation.
 * To be compatible with legacy forms, when the Router and hybrid entry points submit `runtime.compute.computeClass`, `hpa.enabled=true`, and the following four non-empty fields in the table at the same time, the server retains the original switch. If the original switch is turned off, it remains turned off after a successful update. If the default endpoint already has an independent elastic policy, the original upper and lower limits of the number of instances are also retained.
 * | hpa field | Update rule |
 * | --- | --- |
 * | `minSandboxCount` | The lower limit of the number of instances. Valid values: 0 to 100. It cannot exceed the upper limit. |
 * | `maxSandboxCount` | The upper limit of the number of instances. Valid values: 0 to 100. It cannot be less than the lower limit. |
 * | `maxConcurrentSessionsPerSandbox` | The upper limit of the number of concurrent sessions per instance. Valid values: 1 to 100. Explicitly passing `null` restores it to 20. |
 * | `sessionTtlSeconds` | The idle timeout of a session. Valid values: 20 to 86400 seconds. Explicitly passing `null` restores it to 600 seconds. |
 * The upper and lower limits of the number of instances are configuration values. Query the current number of instances through `sandboxPhaseCounts`.
 * When `sessionPolicy.type=ISOLATED_HEADER_FIELD`, you must specify a valid HTTP request header name `headerName`. Do not specify `headerName` for other session policies.
 * ### Network and mounts
 * Omitting the entire `network` retains the original configuration. When submitting this object, omitted access items are treated as allowed on the agent side. Actual access is restricted by the workspace network configuration.
 * To retain the original restrictions, submit both `accessInternet.enabled` and `accessVpc.enabled` at the same time. Do not submit only one of them.
 * The total number of `ossMounts` and `agenticFsMounts` cannot exceed 10. When updating either list, you must include all mount items to be retained in that list. The two lists are updated separately. `agenticFsMounts=[]` can clear AgenticFS mounts. You cannot use `null` to clear them.
 * In this operation, ACR images, custom images, and code packages all use the same user mount target rules: `mountPath` is an absolute path in the container, such as `/data/train`. It must not conflict with platform reserved directories. Mount targets must not be duplicated or form parent-child directory overrides.
 * ### Environment variables
 * Omitting the entire `environment` retains the original configuration. When submitting `environment.variables`, the original list is replaced as a whole with the current list. It must include all variables to be retained.
 * The following methods all clear the environment variables configured by the user:
 * - `environment.variables=[]`.
 * - `environment=null`.
 * - Submitting `environment` but omitting `variables`, such as `environment={}`.
 * Variable names must be non-empty and unique in the list. Variable values must be strings. Empty strings are allowed.
 * ### Health check and logging
 * Omitting the entire `healthCheck` retains the original configuration. Passing `null` removes the health check. When submitting this object, `port` is required. Other unspecified items use the following default values.
 * | Field | Default value |
 * | --- | --- |
 * | `path` | `/healthz` |
 * | `intervalSeconds` | `10` seconds |
 * | `timeoutSeconds` | `2` seconds |
 * | `unhealthyThreshold` | `3` times |
 * The health check port ranges from 1 to 65535. Health Check Interval, timeout period, and failure threshold must be positive integers, and the timeout period must be less than Health Check Interval. Do not submit `healthyThreshold`.
 * When configuring log delivery, `logging.sls.project` and `logging.sls.logstore` must be provided at the same time and cannot be empty.
 * ### Asynchronous results and retries
 * `success=true` indicates that the update request has been accepted. Call [GetCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgent) to query the configuration processing result.
 * | Field | Purpose |
 * | --- | --- |
 * | `latestSpecVersion` | The latest expected configuration version. |
 * | `effectiveSpecVersion` | The configuration version that took effect most recently. It can be omitted or null before the first time it takes effect. |
 * | `latestVersionStatus` | The processing status of the latest expected configuration version. |
 * | `latestExecutionError` | The reason why the latest configuration is waiting for a retry or fails to execute, and whether it is automatically retried. |
 * | `status` | The overall status of the agent. |
 * | `sandboxPhaseCounts` | A snapshot of the number of instances counted by phase. |
 * When `latestVersionStatus` is `pending`, `processing`, or `waiting_retry`, you can continue to query later. `succeeded` indicates that the configuration is processed successfully. When it is `failed`, troubleshoot the configuration based on `latestExecutionError`.
 * When explicitly submitting `customImage` or explicitly setting `artifact.container.type=custom`, you must provide `clientToken` in the query parameters. You can also optionally pass this parameter when updating ACR images or code packages to reuse the acceptance result of the same submission. The identifier is 1 to 128 characters in length and allows letters, digits, periods, underscores, colons, and hyphens.
 * When retrying the same submission, reuse the original `clientToken`. The server returns the existing acceptance result based on the tenant, workspace, and this identifier. Use a new identifier when modifying the submission content.
 *
 * @param tmpReq UpdateCustomAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCustomAgentResponse
 */
UpdateCustomAgentResponse Client::updateCustomAgentWithOptions(const string &workspaceId, const string &agentId, const UpdateCustomAgentRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateCustomAgentShrinkRequest request = UpdateCustomAgentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateCustomAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/custom-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCustomAgentResponse>();
}

/**
 * @summary Updates the configuration of a custom code or image agent in a specified workspace and executes the update asynchronously. Omitted top-level fields retain their original configurations. You can call GetCustomAgent to query the update result.
 *
 * @description Updates the deployment artifact or runtime configuration of a custom code or image agent to release new code, images, or configurations.
 * ### Update rules
 * Updates a custom code or image agent in a specified workspace. You must provide at least one top-level field to update. Omitted top-level fields retain their original configurations.
 * The update rules for each configuration are as follows.
 * | Configuration | Update method and precautions |
 * | --- | --- |
 * | `name` | Omitted to retain the original name. It cannot be `null` or a blank string. |
 * | `description` | Omitted to retain the original description. Pass `null` to clear the description. |
 * | `artifact` | When submitting, specify `port` and the required fields for the selected source. To retain a custom startup command, also specify `entrypoint`. `code` and `container` are mutually exclusive. |
 * | `runtime` | If a complete configuration already exists, submit only the fields to be modified. When setting for the first time or resetting after clearing, you must submit both `compute` and `sessionPolicy`. |
 * | `environment` | The environment variable list is replaced as a whole. It must include all variables to be retained. |
 * | `network` | When submitting, omitted access items are treated as allowed. To retain access restrictions, specify both `accessInternet` and `accessVpc`. |
 * | `healthCheck` | When submitting, `port` is required. Other unspecified configurations use default values. Pass `null` to remove the health check. |
 * | `logging` | When submitting `logging.sls`, specify non-empty `project` and `logstore` at the same time. |
 * | `protocol`, `ossMounts`, `agenticFsMounts` | When submitting, the corresponding list is replaced as a whole. Pass `[]` to clear the corresponding list. `agenticFsMounts` does not accept `null`. |
 * ### Deployment artifacts
 * Three deployment methods are supported: code package, ACR image, and custom image. When updating or switching the deployment method, provide the configuration according to the target method.
 * | Deployment method | Configuration requirements |
 * | --- | --- |
 * | ACR image | When updating the image tag, provide `artifact.port`, as well as `type=acr`, `instanceId`, `namespace`, `repo`, and `tag` in `artifact.container`. To retain a custom startup command, also provide `entrypoint`. |
 * | Custom image | Set `artifact.container.type=custom`, provide the complete `customImage`, and provide `clientToken` in the query parameters. When switching to this method, also specify `artifact.port`. Do not include ACR instance, namespace, repository, and tag fields in `container`. |
 * | Code package | Provide `artifact.port`, as well as `sourceUri`, `languageRuntime`, and `entrypoint` in `artifact.code`. Do not submit `container` at the same time. |
 * **Custom image**
 * - `customImage` must include the complete image address `image` and the independent pull network `pullNetwork`. The image address does not include a protocol or user information, and supports addresses with tags or summary.
 * - For public network pulling, specify `pullNetwork.type=public` and do not include VPC fields. For VPC pulling, specify `type=vpc` and provide `vpcId`, `vSwitchId`, and `securityGroupId` at the same time. The image pull network and the agent runtime network are configured separately.
 * - When repository authentication is required, provide non-empty `username` and `password` at the same time. For anonymous access, omit both. The response does not return the password.
 * - Omitting the entire `customImage` retains the saved image source. Submit the complete object when updating the custom image source. You do not need to resubmit this object when only adjusting the runtime configuration.
 * - Custom images and code packages do not support enabling `useImageCache`. The value in the final configuration must be `false`. When omitted for a custom image, it is treated as `false`. When switching to a code package, if the original configuration is `true`, you must explicitly change it to `false`. When updating other sources, omitting this field retains the original value.
 * **Code package**
 * - Supports ZIP or TAR.GZ. The compressed package size cannot exceed `500000000` bytes. Dependencies are packaged by the caller. The platform does not execute online building or dependency installation.
 * - Query available `languageRuntime` values through [ListAgentCodeRuntimes](https://api.aliyun.com/document/AgentCore/2026-08-04/ListAgentCodeRuntimes).
 * - `sourceUri` supports `oss://` addresses or HTTPS object addresses of standard OSS public domain names, including signed URLs.
 * - For local code packages, first call [GetAgentCodePackageUploadUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentCodePackageUploadUrl), upload the file according to the response information, and then submit the returned `sourceUri`.
 * - The new source verifies read permissions, objects, and sizes before acceptance, and transfers them to a fixed platform copy. If the transfer fails, the current agent configuration is not saved. Normal updates can reuse the saved fixed code package address.
 * ### Runtime configuration and elasticity
 * If a complete configuration already exists, you can update `compute`, `sessionPolicy`, or `hpa` individually. The server validates after merging. Unsubmitted fields retain their original values. Explicitly passing `runtime` as `null` purges the entire runtime configuration.
 * For Router and hybrid entry points, switch the elasticity switch of the default endpoint through `UpdateServiceEndpoint`. When you invoke this operation, omit `enabled` or keep the original value. Direct switching returns `InvalidParameter.Runtime.Hpa.Enabled`. Pure `GATEWAY_API` default entry points can be switched through this operation.
 * To be compatible with legacy forms, when the Router and hybrid entry points submit `runtime.compute.computeClass`, `hpa.enabled=true`, and the following four non-empty fields in the table at the same time, the server retains the original switch. If the original switch is turned off, it remains turned off after a successful update. If the default endpoint already has an independent elastic policy, the original upper and lower limits of the number of instances are also retained.
 * | hpa field | Update rule |
 * | --- | --- |
 * | `minSandboxCount` | The lower limit of the number of instances. Valid values: 0 to 100. It cannot exceed the upper limit. |
 * | `maxSandboxCount` | The upper limit of the number of instances. Valid values: 0 to 100. It cannot be less than the lower limit. |
 * | `maxConcurrentSessionsPerSandbox` | The upper limit of the number of concurrent sessions per instance. Valid values: 1 to 100. Explicitly passing `null` restores it to 20. |
 * | `sessionTtlSeconds` | The idle timeout of a session. Valid values: 20 to 86400 seconds. Explicitly passing `null` restores it to 600 seconds. |
 * The upper and lower limits of the number of instances are configuration values. Query the current number of instances through `sandboxPhaseCounts`.
 * When `sessionPolicy.type=ISOLATED_HEADER_FIELD`, you must specify a valid HTTP request header name `headerName`. Do not specify `headerName` for other session policies.
 * ### Network and mounts
 * Omitting the entire `network` retains the original configuration. When submitting this object, omitted access items are treated as allowed on the agent side. Actual access is restricted by the workspace network configuration.
 * To retain the original restrictions, submit both `accessInternet.enabled` and `accessVpc.enabled` at the same time. Do not submit only one of them.
 * The total number of `ossMounts` and `agenticFsMounts` cannot exceed 10. When updating either list, you must include all mount items to be retained in that list. The two lists are updated separately. `agenticFsMounts=[]` can clear AgenticFS mounts. You cannot use `null` to clear them.
 * In this operation, ACR images, custom images, and code packages all use the same user mount target rules: `mountPath` is an absolute path in the container, such as `/data/train`. It must not conflict with platform reserved directories. Mount targets must not be duplicated or form parent-child directory overrides.
 * ### Environment variables
 * Omitting the entire `environment` retains the original configuration. When submitting `environment.variables`, the original list is replaced as a whole with the current list. It must include all variables to be retained.
 * The following methods all clear the environment variables configured by the user:
 * - `environment.variables=[]`.
 * - `environment=null`.
 * - Submitting `environment` but omitting `variables`, such as `environment={}`.
 * Variable names must be non-empty and unique in the list. Variable values must be strings. Empty strings are allowed.
 * ### Health check and logging
 * Omitting the entire `healthCheck` retains the original configuration. Passing `null` removes the health check. When submitting this object, `port` is required. Other unspecified items use the following default values.
 * | Field | Default value |
 * | --- | --- |
 * | `path` | `/healthz` |
 * | `intervalSeconds` | `10` seconds |
 * | `timeoutSeconds` | `2` seconds |
 * | `unhealthyThreshold` | `3` times |
 * The health check port ranges from 1 to 65535. Health Check Interval, timeout period, and failure threshold must be positive integers, and the timeout period must be less than Health Check Interval. Do not submit `healthyThreshold`.
 * When configuring log delivery, `logging.sls.project` and `logging.sls.logstore` must be provided at the same time and cannot be empty.
 * ### Asynchronous results and retries
 * `success=true` indicates that the update request has been accepted. Call [GetCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetCustomAgent) to query the configuration processing result.
 * | Field | Purpose |
 * | --- | --- |
 * | `latestSpecVersion` | The latest expected configuration version. |
 * | `effectiveSpecVersion` | The configuration version that took effect most recently. It can be omitted or null before the first time it takes effect. |
 * | `latestVersionStatus` | The processing status of the latest expected configuration version. |
 * | `latestExecutionError` | The reason why the latest configuration is waiting for a retry or fails to execute, and whether it is automatically retried. |
 * | `status` | The overall status of the agent. |
 * | `sandboxPhaseCounts` | A snapshot of the number of instances counted by phase. |
 * When `latestVersionStatus` is `pending`, `processing`, or `waiting_retry`, you can continue to query later. `succeeded` indicates that the configuration is processed successfully. When it is `failed`, troubleshoot the configuration based on `latestExecutionError`.
 * When explicitly submitting `customImage` or explicitly setting `artifact.container.type=custom`, you must provide `clientToken` in the query parameters. You can also optionally pass this parameter when updating ACR images or code packages to reuse the acceptance result of the same submission. The identifier is 1 to 128 characters in length and allows letters, digits, periods, underscores, colons, and hyphens.
 * When retrying the same submission, reuse the original `clientToken`. The server returns the existing acceptance result based on the tenant, workspace, and this identifier. Use a new identifier when modifying the submission content.
 *
 * @param request UpdateCustomAgentRequest
 * @return UpdateCustomAgentResponse
 */
UpdateCustomAgentResponse Client::updateCustomAgent(const string &workspaceId, const string &agentId, const UpdateCustomAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateCustomAgentWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Updates the model source, instructions, tools, and skills of a managed agent, and processes the configuration asynchronously.
 *
 * @description Updates the model, instruction, tool, or skill configurations saved on the platform for a managed agent to adjust its capability configurations after integration.
 * ### Update rules
 * Provide at least one updatable field. Omitted top-level fields retain their original configurations. You can set description to null to clear the description. The tools and skills fields are replaced in their entirety upon submission. You must include the items that you want to retain. Pass [] to clear the corresponding explicit lists.
 * ### Switch model sources
 * - To switch to PLATFORM, provide modelSource=PLATFORM and a valid model configuration, including the model connection ID and model name.
 * - To switch to RUNTIME, change the Settings to modelSource=RUNTIME and do not commit the platform model. The original platform model configuration is removed when the source is switched.
 * When a template is used, configurations such as instructions that belong to the template are read from the template. A successful update indicates that the request is accepted. Invoke [GetExternalAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgent) to query the configuration version and external accessed state. The clientToken parameter does not provide idempotency guarantees at this time.
 *
 * @param tmpReq UpdateExternalAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateExternalAgentResponse
 */
UpdateExternalAgentResponse Client::updateExternalAgentWithOptions(const string &workspaceId, const string &agentId, const UpdateExternalAgentRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateExternalAgentShrinkRequest request = UpdateExternalAgentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateExternalAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/external-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateExternalAgentResponse>();
}

/**
 * @summary Updates the model source, instructions, tools, and skills of a managed agent, and processes the configuration asynchronously.
 *
 * @description Updates the model, instruction, tool, or skill configurations saved on the platform for a managed agent to adjust its capability configurations after integration.
 * ### Update rules
 * Provide at least one updatable field. Omitted top-level fields retain their original configurations. You can set description to null to clear the description. The tools and skills fields are replaced in their entirety upon submission. You must include the items that you want to retain. Pass [] to clear the corresponding explicit lists.
 * ### Switch model sources
 * - To switch to PLATFORM, provide modelSource=PLATFORM and a valid model configuration, including the model connection ID and model name.
 * - To switch to RUNTIME, change the Settings to modelSource=RUNTIME and do not commit the platform model. The original platform model configuration is removed when the source is switched.
 * When a template is used, configurations such as instructions that belong to the template are read from the template. A successful update indicates that the request is accepted. Invoke [GetExternalAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetExternalAgent) to query the configuration version and external accessed state. The clientToken parameter does not provide idempotency guarantees at this time.
 *
 * @param request UpdateExternalAgentRequest
 * @return UpdateExternalAgentResponse
 */
UpdateExternalAgentResponse Client::updateExternalAgent(const string &workspaceId, const string &agentId, const UpdateExternalAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateExternalAgentWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Updates the bound DingTalk, Lark, WeCom, or custom identity provider in a specified workspace. The update takes effect asynchronously. Call GetIdentityProvider to query the processing result.
 *
 * @description Modifies the logon or address book configurations of a bound enterprise identity provider to update enterprise application credentials, adjust synchronized departments, or configure custom single sign-on (SSO).
 * ### Select the configurations to modify
 * | Identity provider | Updatable content |
 * | --- | --- |
 * | DingTalk (DingTalk), Lark (Feishu) | Enterprise application credentials metadata, logon switch loginEnabled, address book change synchronization switch syncEnabled, and synchronization scope syncScope. You must submit at least one item. |
 * | WeCom (WeCom) | Self-built application credentials, proxy server URL, QR code logon switch, address book synchronization switch, and incremental callback credentials. |
 * | Custom identity provider (CustomSSO) | Logon protocol protocol (SAML or OIDC), the corresponding saml or oidc configuration for the protocol, and logon switch loginEnabled. SAML and OIDC are mutually exclusive logon protocols. SCIM-based user synchronization is configured independently through [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM). |
 * ### Update DingTalk or Lark
 * metadata is updated by field: submit only the fields that need to be modified. Omitted fields and existing keys remain unchanged. The provided values must be non-empty strings. When you enable address book change synchronization, the configuration must include encryptKey and verificationToken.
 * To adjust synchronized departments:
 * **Step 1:** Query and select departments by calling [ListIdentityProviderDepartments](https://api.aliyun.com/document/AgentCore/2026-08-04/ListIdentityProviderDepartments).
 * **Step 2:** Save syncScope by calling this operation. If you omit this field or pass null, the current scope is retained.
 * **Step 3:** Wait for the configuration processing to complete by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider), and then call [CreateIdentityProviderSyncJob](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSyncJob) to synchronize users based on the new scope.
 * Saving the scope does not automatically trigger a full synchronization. syncEnabled controls subsequent address book change events. The initial synchronization and manual synchronization are executed separately.
 * ### Update WeCom
 * Set the path parameter identityProviderType to WeCom. Use loginEnabled to control WeCom QR code logon and syncEnabled to control address book synchronization. You can update the two switches separately. WeCom does not support specifying the synchronization scope by department. Omit syncScope.
 * When you update metadata, submit only the fields that need to be modified. Omitted fields retain the saved values. Do not pass null, empty strings, strings with only spaces, or the key masks displayed in the console. The response does not return the plaintext of keys.
 * | metadata field | Description |
 * | --- | --- |
 * | corpId | The enterprise ID in the "My Enterprise" section of the WeCom management console. |
 * | agentId | The AgentId on the details page of the WeCom self-built application. Pass it as a string. |
 * | appSecret | The secret of the self-built application, which is used for application authorization. |
 * | proxyUrl | The HTTP or HTTPS base URL used to proxy WeCom API requests. Use HTTPS, such as https://proxy.example.com. Do not enter the address book callback path. |
 * | contactSyncSecret | The secret in "Management Tools > Address Book Synchronization" of WeCom. Configure it separately from the secret of the self-built application. |
 * | callbackToken | When you configure incremental synchronization, enter the token of the WeCom address book event receiving server to verify the callback signature. |
 * | encodingAesKey | When you configure incremental synchronization, enter the 43-character EncodingAESKey in the same server configuration to decrypt callback messages. |
 * The first five configurations must be retained after the update. When you receive incremental events, the two callback credentials must be consistent with those on the WeCom side. If existing credentials are not changed, you can omit them. When you configure callbacks for the first time, generate the two credentials on the WeCom side first, call this operation to save them, confirm the update success by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider), and then save the callback configuration on the WeCom side.
 * ### Configure SAML single sign-on
 * CustomSSO uses the SAML protocol to allow users to log on through the enterprise identity system. First, obtain the access information of AgentCore by calling [GetIdentityProviderServiceProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderServiceProvider) and configure it in the enterprise identity system. Then, enter the enterprise-side information in saml.
 * Choose one of the following two methods:
 * | Method | Required configurations |
 * | --- | --- |
 * | Import metadata | metadataXml: a single IdP metadata XML text exported from the enterprise identity provider. The maximum size is 1 MiB. Enter the XML content instead of the download URL or file path. |
 * | Manual entry | Provide entityId, loginUrl, bindingType, and x509Certificates at the same time. Use an HTTPS logon URL and a valid signing certificate. Set bindingType to HTTP-Redirect or HTTP-POST. You can provide up to two certificates. |
 * The entityId cannot be changed after it is saved. If the XML contains both binding methods at the same time, HTTP-POST and its corresponding URL are used first.
 * After you save the configuration, set loginEnabled=true to enable logon. You can also enable it when you submit a valid SAML configuration. Setting it to false disables logon and retains the existing configuration.
 * ### Configure OIDC single sign-on
 * 1. First, obtain the Redirect URI by calling [GetIdentityProviderServiceProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderServiceProvider) (protocol=OIDC) and configure it as the web callback URL of the enterprise IdP as is. Do not use loginCallbackUrl instead of the OIDC Redirect URI.
 * 2. Submit protocol=OIDC and the oidc configuration, including the issuer issuer, client identifier clientId, client authentication method clientAuthMethod, and the Discovery URL or corresponding endpoints. When you use Discovery, you can omit the manual endpoints provided by Discovery. scopes must include openid.
 * 3. When you use client secret authentication, submit clientSecret. The secret is used only as sensitive input and is not echoed in the response. When you use private key JWT, enter the corresponding client private key.
 * 4. ssoMappingClaim is used to associate existing synchronized users. For example, when Microsoft Entra ID uses oid, the SCIM externalId should be mapped to the objectId of the user in the same tenant. SCIM requires actual user provisioning, and OIDC does not automatically import the address book.
 * 5. After the configuration and user synchronization are ready, enable logon through loginEnabled. After the submission is accepted, continue to query the status by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider), and verify the actual logon and synchronization results separately.
 * ### Confirm that the configuration takes effect
 * After the request is accepted, UPDATING is usually returned. Query the progress by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider). READY indicates that the configuration processing is complete. If it fails, check the returned status and configuration.
 * If the request times out, query the current configuration and processing status first, and then decide whether to retry. Query the SCIM processing result by calling [GetIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSCIM).
 *
 * @param tmpReq UpdateIdentityProviderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateIdentityProviderResponse
 */
UpdateIdentityProviderResponse Client::updateIdentityProviderWithOptions(const string &workspaceId, const string &identityProviderType, const UpdateIdentityProviderRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateIdentityProviderShrinkRequest request = UpdateIdentityProviderShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateIdentityProvider"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/identity-providers/" , Darabonba::Encode::Encoder::percentEncode(identityProviderType))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateIdentityProviderResponse>();
}

/**
 * @summary Updates the bound DingTalk, Lark, WeCom, or custom identity provider in a specified workspace. The update takes effect asynchronously. Call GetIdentityProvider to query the processing result.
 *
 * @description Modifies the logon or address book configurations of a bound enterprise identity provider to update enterprise application credentials, adjust synchronized departments, or configure custom single sign-on (SSO).
 * ### Select the configurations to modify
 * | Identity provider | Updatable content |
 * | --- | --- |
 * | DingTalk (DingTalk), Lark (Feishu) | Enterprise application credentials metadata, logon switch loginEnabled, address book change synchronization switch syncEnabled, and synchronization scope syncScope. You must submit at least one item. |
 * | WeCom (WeCom) | Self-built application credentials, proxy server URL, QR code logon switch, address book synchronization switch, and incremental callback credentials. |
 * | Custom identity provider (CustomSSO) | Logon protocol protocol (SAML or OIDC), the corresponding saml or oidc configuration for the protocol, and logon switch loginEnabled. SAML and OIDC are mutually exclusive logon protocols. SCIM-based user synchronization is configured independently through [UpdateIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateIdentityProviderSCIM). |
 * ### Update DingTalk or Lark
 * metadata is updated by field: submit only the fields that need to be modified. Omitted fields and existing keys remain unchanged. The provided values must be non-empty strings. When you enable address book change synchronization, the configuration must include encryptKey and verificationToken.
 * To adjust synchronized departments:
 * **Step 1:** Query and select departments by calling [ListIdentityProviderDepartments](https://api.aliyun.com/document/AgentCore/2026-08-04/ListIdentityProviderDepartments).
 * **Step 2:** Save syncScope by calling this operation. If you omit this field or pass null, the current scope is retained.
 * **Step 3:** Wait for the configuration processing to complete by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider), and then call [CreateIdentityProviderSyncJob](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateIdentityProviderSyncJob) to synchronize users based on the new scope.
 * Saving the scope does not automatically trigger a full synchronization. syncEnabled controls subsequent address book change events. The initial synchronization and manual synchronization are executed separately.
 * ### Update WeCom
 * Set the path parameter identityProviderType to WeCom. Use loginEnabled to control WeCom QR code logon and syncEnabled to control address book synchronization. You can update the two switches separately. WeCom does not support specifying the synchronization scope by department. Omit syncScope.
 * When you update metadata, submit only the fields that need to be modified. Omitted fields retain the saved values. Do not pass null, empty strings, strings with only spaces, or the key masks displayed in the console. The response does not return the plaintext of keys.
 * | metadata field | Description |
 * | --- | --- |
 * | corpId | The enterprise ID in the "My Enterprise" section of the WeCom management console. |
 * | agentId | The AgentId on the details page of the WeCom self-built application. Pass it as a string. |
 * | appSecret | The secret of the self-built application, which is used for application authorization. |
 * | proxyUrl | The HTTP or HTTPS base URL used to proxy WeCom API requests. Use HTTPS, such as https://proxy.example.com. Do not enter the address book callback path. |
 * | contactSyncSecret | The secret in "Management Tools > Address Book Synchronization" of WeCom. Configure it separately from the secret of the self-built application. |
 * | callbackToken | When you configure incremental synchronization, enter the token of the WeCom address book event receiving server to verify the callback signature. |
 * | encodingAesKey | When you configure incremental synchronization, enter the 43-character EncodingAESKey in the same server configuration to decrypt callback messages. |
 * The first five configurations must be retained after the update. When you receive incremental events, the two callback credentials must be consistent with those on the WeCom side. If existing credentials are not changed, you can omit them. When you configure callbacks for the first time, generate the two credentials on the WeCom side first, call this operation to save them, confirm the update success by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider), and then save the callback configuration on the WeCom side.
 * ### Configure SAML single sign-on
 * CustomSSO uses the SAML protocol to allow users to log on through the enterprise identity system. First, obtain the access information of AgentCore by calling [GetIdentityProviderServiceProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderServiceProvider) and configure it in the enterprise identity system. Then, enter the enterprise-side information in saml.
 * Choose one of the following two methods:
 * | Method | Required configurations |
 * | --- | --- |
 * | Import metadata | metadataXml: a single IdP metadata XML text exported from the enterprise identity provider. The maximum size is 1 MiB. Enter the XML content instead of the download URL or file path. |
 * | Manual entry | Provide entityId, loginUrl, bindingType, and x509Certificates at the same time. Use an HTTPS logon URL and a valid signing certificate. Set bindingType to HTTP-Redirect or HTTP-POST. You can provide up to two certificates. |
 * The entityId cannot be changed after it is saved. If the XML contains both binding methods at the same time, HTTP-POST and its corresponding URL are used first.
 * After you save the configuration, set loginEnabled=true to enable logon. You can also enable it when you submit a valid SAML configuration. Setting it to false disables logon and retains the existing configuration.
 * ### Configure OIDC single sign-on
 * 1. First, obtain the Redirect URI by calling [GetIdentityProviderServiceProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderServiceProvider) (protocol=OIDC) and configure it as the web callback URL of the enterprise IdP as is. Do not use loginCallbackUrl instead of the OIDC Redirect URI.
 * 2. Submit protocol=OIDC and the oidc configuration, including the issuer issuer, client identifier clientId, client authentication method clientAuthMethod, and the Discovery URL or corresponding endpoints. When you use Discovery, you can omit the manual endpoints provided by Discovery. scopes must include openid.
 * 3. When you use client secret authentication, submit clientSecret. The secret is used only as sensitive input and is not echoed in the response. When you use private key JWT, enter the corresponding client private key.
 * 4. ssoMappingClaim is used to associate existing synchronized users. For example, when Microsoft Entra ID uses oid, the SCIM externalId should be mapped to the objectId of the user in the same tenant. SCIM requires actual user provisioning, and OIDC does not automatically import the address book.
 * 5. After the configuration and user synchronization are ready, enable logon through loginEnabled. After the submission is accepted, continue to query the status by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider), and verify the actual logon and synchronization results separately.
 * ### Confirm that the configuration takes effect
 * After the request is accepted, UPDATING is usually returned. Query the progress by calling [GetIdentityProvider](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProvider). READY indicates that the configuration processing is complete. If it fails, check the returned status and configuration.
 * If the request times out, query the current configuration and processing status first, and then decide whether to retry. Query the SCIM processing result by calling [GetIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSCIM).
 *
 * @param request UpdateIdentityProviderRequest
 * @return UpdateIdentityProviderResponse
 */
UpdateIdentityProviderResponse Client::updateIdentityProvider(const string &workspaceId, const string &identityProviderType, const UpdateIdentityProviderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateIdentityProviderWithOptions(workspaceId, identityProviderType, request, headers, runtime);
}

/**
 * @summary Enables or disables SCIM user synchronization. When enabled, the system asynchronously performs the initial full import. You can query the results by calling GetIdentityProviderSCIM. The SAML logon configuration is retained.
 *
 * @description Enables or disables SCIM user synchronization for AgentCore. When enabled, the system performs a full import of existing users from the shared user pool into the workspace. Users in the user pool are provisioned by the enterprise identity system through SCIM.
 * ### Preparations
 * **Step 1:** Call [PrepareIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/PrepareIdentityProviderSCIM) to enable the receiving endpoint and obtain the receiving URL and a valid token.
 * **Step 2:** Complete the SCIM configuration, connection test, and user assignment in the enterprise identity system.
 * **Step 3:** Call this operation and set `syncEnabled` to `true`.
 * ```http
 * PUT /workspaces/{workspaceId}/scim-provisioning
 * {"syncEnabled":true}
 * ```
 * When the enablement task runs, the system checks whether the receiving endpoint is enabled and whether valid credentials exist. If the enterprise identity system has not provisioned any users, the initial import may succeed but contain no user records.
 * ### Impact of disabling
 * Setting `syncEnabled` to `false` disables user synchronization and the upstream SCIM receiving endpoint. Imported users, existing credentials, and the SAML logon configuration are retained.
 * To re-enable the feature later, call [PrepareIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/PrepareIdentityProviderSCIM) to prepare the receiving endpoint before you enable synchronization.
 * ### Verify operation results
 * After this operation accepts the request, it runs the enablement or disablement task in the background. You can query the progress by calling [GetIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSCIM):
 * - `syncEnabled`: Indicates whether synchronization is expected to be enabled or disabled.
 * - `operationStatus`: Indicates the execution result of the most recent operation.
 * - The `status` field in the query response comprehensively indicates the current stage of SCIM, such as pending configuration, processing, available, or disabled.
 * If the operation fails, the saved `syncEnabled` value is not automatically rolled back. Check the configuration based on the operation results before you decide on subsequent actions.
 *
 * @param tmpReq UpdateIdentityProviderSCIMRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateIdentityProviderSCIMResponse
 */
UpdateIdentityProviderSCIMResponse Client::updateIdentityProviderSCIMWithOptions(const string &workspaceId, const UpdateIdentityProviderSCIMRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateIdentityProviderSCIMShrinkRequest request = UpdateIdentityProviderSCIMShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateIdentityProviderSCIM"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/scim-provisioning")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateIdentityProviderSCIMResponse>();
}

/**
 * @summary Enables or disables SCIM user synchronization. When enabled, the system asynchronously performs the initial full import. You can query the results by calling GetIdentityProviderSCIM. The SAML logon configuration is retained.
 *
 * @description Enables or disables SCIM user synchronization for AgentCore. When enabled, the system performs a full import of existing users from the shared user pool into the workspace. Users in the user pool are provisioned by the enterprise identity system through SCIM.
 * ### Preparations
 * **Step 1:** Call [PrepareIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/PrepareIdentityProviderSCIM) to enable the receiving endpoint and obtain the receiving URL and a valid token.
 * **Step 2:** Complete the SCIM configuration, connection test, and user assignment in the enterprise identity system.
 * **Step 3:** Call this operation and set `syncEnabled` to `true`.
 * ```http
 * PUT /workspaces/{workspaceId}/scim-provisioning
 * {"syncEnabled":true}
 * ```
 * When the enablement task runs, the system checks whether the receiving endpoint is enabled and whether valid credentials exist. If the enterprise identity system has not provisioned any users, the initial import may succeed but contain no user records.
 * ### Impact of disabling
 * Setting `syncEnabled` to `false` disables user synchronization and the upstream SCIM receiving endpoint. Imported users, existing credentials, and the SAML logon configuration are retained.
 * To re-enable the feature later, call [PrepareIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/PrepareIdentityProviderSCIM) to prepare the receiving endpoint before you enable synchronization.
 * ### Verify operation results
 * After this operation accepts the request, it runs the enablement or disablement task in the background. You can query the progress by calling [GetIdentityProviderSCIM](https://api.aliyun.com/document/AgentCore/2026-08-04/GetIdentityProviderSCIM):
 * - `syncEnabled`: Indicates whether synchronization is expected to be enabled or disabled.
 * - `operationStatus`: Indicates the execution result of the most recent operation.
 * - The `status` field in the query response comprehensively indicates the current stage of SCIM, such as pending configuration, processing, available, or disabled.
 * If the operation fails, the saved `syncEnabled` value is not automatically rolled back. Check the configuration based on the operation results before you decide on subsequent actions.
 *
 * @param request UpdateIdentityProviderSCIMRequest
 * @return UpdateIdentityProviderSCIMResponse
 */
UpdateIdentityProviderSCIMResponse Client::updateIdentityProviderSCIM(const string &workspaceId, const UpdateIdentityProviderSCIMRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateIdentityProviderSCIMWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Updates the name, description, chunking configuration, or retrieval configuration of a knowledge base. The metadataSchema, embeddingModel, and embeddingDimension parameters cannot be modified after creation. The chunking configuration applies only to subsequently uploaded assets and does not implicitly rebuild existing assets.
 *
 * @description Updates the name, description, chunking configuration, or retrieval configuration of a knowledge base. The configuration mode (configurationMode), upload type, metadata definition, embedding model, and embedding dimensions cannot be modified after creation. Modifying the chunking configuration is not supported in intelligent mode. In custom mode, the new chunking configuration applies only to subsequently uploaded or reprocessed assets and does not automatically reprocess existing assets.
 *
 * @param tmpReq UpdateKnowledgeBaseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateKnowledgeBaseResponse
 */
UpdateKnowledgeBaseResponse Client::updateKnowledgeBaseWithOptions(const string &workspaceId, const string &knowledgeBaseId, const UpdateKnowledgeBaseRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateKnowledgeBaseShrinkRequest request = UpdateKnowledgeBaseShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateKnowledgeBase"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateKnowledgeBaseResponse>();
}

/**
 * @summary Updates the name, description, chunking configuration, or retrieval configuration of a knowledge base. The metadataSchema, embeddingModel, and embeddingDimension parameters cannot be modified after creation. The chunking configuration applies only to subsequently uploaded assets and does not implicitly rebuild existing assets.
 *
 * @description Updates the name, description, chunking configuration, or retrieval configuration of a knowledge base. The configuration mode (configurationMode), upload type, metadata definition, embedding model, and embedding dimensions cannot be modified after creation. Modifying the chunking configuration is not supported in intelligent mode. In custom mode, the new chunking configuration applies only to subsequently uploaded or reprocessed assets and does not automatically reprocess existing assets.
 *
 * @param request UpdateKnowledgeBaseRequest
 * @return UpdateKnowledgeBaseResponse
 */
UpdateKnowledgeBaseResponse Client::updateKnowledgeBase(const string &workspaceId, const string &knowledgeBaseId, const UpdateKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateKnowledgeBaseWithOptions(workspaceId, knowledgeBaseId, request, headers, runtime);
}

/**
 * @summary Updates the model, instructions, skills, and runtime configuration of a managed Harness agent and executes the update asynchronously. Omitted top-level fields retain their original configuration.
 *
 * @description Updates the model, instructions, skills, or runtime configuration of a managed Harness agent to adjust the capabilities and runtime behavior of an existing agent.
 * ### Update rules
 * At least one updatable field must be provided. Omitted top-level fields retain their original configuration. You can set `description=null` to clear the description.
 * | Configuration | Update method |
 * | --- | --- |
 * | `harness` | The type cannot be changed. When updating the qodercli account binding, keep the original `type` and submit the corresponding `configuration`. |
 * | `model` | Provide a model configuration that matches the current Harness. For qwenpaw, specify the model connection ID and model name. For qodercli, use the available model identifier of the connector. |
 * | `runtime` | If a complete configuration already exists, submit only the fields to be modified. When setting for the first time or resetting after clearing, you must submit both `compute` and `sessionPolicy`. |
 * | `tools`, `skills`, `promptVariables`, `subAgents` | The corresponding list is entirely replaced upon submission and must include the items to be retained. Pass `[]` to clear the corresponding explicit list. |
 * | `environment` | The variable list and credential reference list are entirely replaced respectively. Submit the items to be retained together. |
 * | `network` | Specify both `accessInternet.enabled` and `accessVpc.enabled` upon submission. |
 * | `ossMounts`, `agenticFsMounts` | Entirely replaced respectively. Pass `[]` to clear the corresponding list. `agenticFsMounts` does not accept `null`. |
 * ### Harness, templates, and skills
 * | Harness | Model and connector configuration |
 * | --- | --- |
 * | `qwenpaw` | This type is used by default if `harness` is omitted during creation. Set `model.modelConnectionId` to the workspace model connection ID, and `model.modelName` to the name of the model created under this connection. |
 * | `qodercli` | The qodercli Connector must be enabled in the workspace. Set `model.modelConnectionId` to the model identifier returned by [ListConnectorModels](https://api.aliyun.com/document/AgentCore/2026-08-04/ListConnectorModels). `model.modelName` can be omitted. |
 * `harness` is an object, such as `{"type":"qwenpaw"}`. For qodercli, set `harness.configuration.connectorServiceAccountKey` to the account key record ID returned by [ListConnectors](https://api.aliyun.com/document/AgentCore/2026-08-04/ListConnectors), not the original Service Account Key. This field can be omitted if there is only one key record, but must be specified if there are multiple records. `connectorServiceAccountName` is the account name. Do not specify these two binding fields for qwenpaw.
 * `skills` uses the Skill names in the workspace AI Registry. If `sourceType=REFERENCE`, the version is referenced by `versionSelector`: use `LABEL` with a tag name, or `VERSION` with a specific version number. If the selector is omitted, `LABEL/latest` is used. If `sourceType=STATIC`, static files bundled with the package are used, and no version selector is provided.
 * For `template.aiRegistry`, specify the agent template name and an optional version. If the version is omitted during creation, the published version is resolved and fixed. When a template is used, `instruction`, `promptVariables`, and `subAgents` are derived from the template, and the corresponding fields in the current request do not take effect. Explicit Skills and template Skills are recorded separately. You can query the target and effective versions through `configuredSkills` and `skills`.
 * ### Elasticity and instances
 * If a complete configuration already exists, you can update `compute`, `sessionPolicy`, or `hpa` individually. The server validates the merged configuration, and uncommitted fields retain their original values. Explicitly passing `runtime` as `null` purges the entire runtime configuration.
 * For Router and hybrid ingress, switch the elasticity toggle of the default endpoint through `UpdateServiceEndpoint`. Omit `enabled` or keep its original value when you invoke this operation. Directly switching it returns `InvalidParameter.Runtime.Hpa.Enabled`. The default ingress of pure `GATEWAY_API` can be switched through this operation.
 * To be compatible with legacy forms, when committing `runtime.compute.computeClass`, `hpa.enabled=true`, and the four non-empty fields in the following table simultaneously for the Router and hybrid ingress, the server retains the original toggle. If the original toggle is shutdown, it remains shutdown after a successful update. If the default endpoint already has an independent elastic policy, the original upper and lower limits of the instance count are also retained.
 * | hpa field | Update rule |
 * | --- | --- |
 * | `minSandboxCount` | The lower limit of the instance count. Valid values: 0 to 100. It cannot exceed the upper limit. |
 * | `maxSandboxCount` | The upper limit of the instance count. Valid values: 0 to 100. It cannot be less than the lower limit. |
 * | `maxConcurrentSessionsPerSandbox` | The upper limit of concurrent sessions per instance. Valid values: 1 to 100. Explicitly passing `null` recovers it to 20. |
 * | `sessionTtlSeconds` | The idle timeout of a session. Valid values: 20 to 86400 seconds. Explicitly passing `null` recovers it to 600 seconds. |
 * When modifying only instructions, models, or skills, you can omit the entire `runtime`, and the original runtime configuration remains unchanged. The upper and lower limits of the instance count are configuration borders. Query the actual count through `sandboxPhaseCounts`.
 * ### Environment and mounts
 * Omitting the entire `environment` retains the original configuration. Submitting `environment={}` or `environment=null` clears the environment configuration. Environment variable values must be strings, and variable names must be non-empty and unique.
 * The total number of `ossMounts` and `agenticFsMounts` cannot exceed 10. The mount target `mountPath` uses an absolute path within the container, such as `/data/train`. It cannot conflict with platform-reserved directories, nor can it be duplicated or form parent-child directory overrides.
 * The `path` for OSS mounts must be a non-empty directory prefix within the bucket. For AgenticFS mounts, `server` is the AccessPoint domain name, without a protocol, port, or path. `path` is an existing non-empty relative directory within the AccessPoint, and the root directory of the AccessPoint cannot be mounted. `readOnly` defaults to `false` if omitted.
 * ### Query update results
 * A successful response indicates that the update request has been accepted. Call [GetManagedAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetManagedAgent) to query `latestSpecVersion`, `latestVersionStatus`, `status`, and `sandboxPhaseCounts` to confirm the configuration processing and instance status. `clientToken` currently does not provide idempotency guarantees.
 *
 * @param tmpReq UpdateManagedAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateManagedAgentResponse
 */
UpdateManagedAgentResponse Client::updateManagedAgentWithOptions(const string &workspaceId, const string &agentId, const UpdateManagedAgentRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateManagedAgentShrinkRequest request = UpdateManagedAgentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateManagedAgent"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/managed-agents/" , Darabonba::Encode::Encoder::percentEncode(agentId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateManagedAgentResponse>();
}

/**
 * @summary Updates the model, instructions, skills, and runtime configuration of a managed Harness agent and executes the update asynchronously. Omitted top-level fields retain their original configuration.
 *
 * @description Updates the model, instructions, skills, or runtime configuration of a managed Harness agent to adjust the capabilities and runtime behavior of an existing agent.
 * ### Update rules
 * At least one updatable field must be provided. Omitted top-level fields retain their original configuration. You can set `description=null` to clear the description.
 * | Configuration | Update method |
 * | --- | --- |
 * | `harness` | The type cannot be changed. When updating the qodercli account binding, keep the original `type` and submit the corresponding `configuration`. |
 * | `model` | Provide a model configuration that matches the current Harness. For qwenpaw, specify the model connection ID and model name. For qodercli, use the available model identifier of the connector. |
 * | `runtime` | If a complete configuration already exists, submit only the fields to be modified. When setting for the first time or resetting after clearing, you must submit both `compute` and `sessionPolicy`. |
 * | `tools`, `skills`, `promptVariables`, `subAgents` | The corresponding list is entirely replaced upon submission and must include the items to be retained. Pass `[]` to clear the corresponding explicit list. |
 * | `environment` | The variable list and credential reference list are entirely replaced respectively. Submit the items to be retained together. |
 * | `network` | Specify both `accessInternet.enabled` and `accessVpc.enabled` upon submission. |
 * | `ossMounts`, `agenticFsMounts` | Entirely replaced respectively. Pass `[]` to clear the corresponding list. `agenticFsMounts` does not accept `null`. |
 * ### Harness, templates, and skills
 * | Harness | Model and connector configuration |
 * | --- | --- |
 * | `qwenpaw` | This type is used by default if `harness` is omitted during creation. Set `model.modelConnectionId` to the workspace model connection ID, and `model.modelName` to the name of the model created under this connection. |
 * | `qodercli` | The qodercli Connector must be enabled in the workspace. Set `model.modelConnectionId` to the model identifier returned by [ListConnectorModels](https://api.aliyun.com/document/AgentCore/2026-08-04/ListConnectorModels). `model.modelName` can be omitted. |
 * `harness` is an object, such as `{"type":"qwenpaw"}`. For qodercli, set `harness.configuration.connectorServiceAccountKey` to the account key record ID returned by [ListConnectors](https://api.aliyun.com/document/AgentCore/2026-08-04/ListConnectors), not the original Service Account Key. This field can be omitted if there is only one key record, but must be specified if there are multiple records. `connectorServiceAccountName` is the account name. Do not specify these two binding fields for qwenpaw.
 * `skills` uses the Skill names in the workspace AI Registry. If `sourceType=REFERENCE`, the version is referenced by `versionSelector`: use `LABEL` with a tag name, or `VERSION` with a specific version number. If the selector is omitted, `LABEL/latest` is used. If `sourceType=STATIC`, static files bundled with the package are used, and no version selector is provided.
 * For `template.aiRegistry`, specify the agent template name and an optional version. If the version is omitted during creation, the published version is resolved and fixed. When a template is used, `instruction`, `promptVariables`, and `subAgents` are derived from the template, and the corresponding fields in the current request do not take effect. Explicit Skills and template Skills are recorded separately. You can query the target and effective versions through `configuredSkills` and `skills`.
 * ### Elasticity and instances
 * If a complete configuration already exists, you can update `compute`, `sessionPolicy`, or `hpa` individually. The server validates the merged configuration, and uncommitted fields retain their original values. Explicitly passing `runtime` as `null` purges the entire runtime configuration.
 * For Router and hybrid ingress, switch the elasticity toggle of the default endpoint through `UpdateServiceEndpoint`. Omit `enabled` or keep its original value when you invoke this operation. Directly switching it returns `InvalidParameter.Runtime.Hpa.Enabled`. The default ingress of pure `GATEWAY_API` can be switched through this operation.
 * To be compatible with legacy forms, when committing `runtime.compute.computeClass`, `hpa.enabled=true`, and the four non-empty fields in the following table simultaneously for the Router and hybrid ingress, the server retains the original toggle. If the original toggle is shutdown, it remains shutdown after a successful update. If the default endpoint already has an independent elastic policy, the original upper and lower limits of the instance count are also retained.
 * | hpa field | Update rule |
 * | --- | --- |
 * | `minSandboxCount` | The lower limit of the instance count. Valid values: 0 to 100. It cannot exceed the upper limit. |
 * | `maxSandboxCount` | The upper limit of the instance count. Valid values: 0 to 100. It cannot be less than the lower limit. |
 * | `maxConcurrentSessionsPerSandbox` | The upper limit of concurrent sessions per instance. Valid values: 1 to 100. Explicitly passing `null` recovers it to 20. |
 * | `sessionTtlSeconds` | The idle timeout of a session. Valid values: 20 to 86400 seconds. Explicitly passing `null` recovers it to 600 seconds. |
 * When modifying only instructions, models, or skills, you can omit the entire `runtime`, and the original runtime configuration remains unchanged. The upper and lower limits of the instance count are configuration borders. Query the actual count through `sandboxPhaseCounts`.
 * ### Environment and mounts
 * Omitting the entire `environment` retains the original configuration. Submitting `environment={}` or `environment=null` clears the environment configuration. Environment variable values must be strings, and variable names must be non-empty and unique.
 * The total number of `ossMounts` and `agenticFsMounts` cannot exceed 10. The mount target `mountPath` uses an absolute path within the container, such as `/data/train`. It cannot conflict with platform-reserved directories, nor can it be duplicated or form parent-child directory overrides.
 * The `path` for OSS mounts must be a non-empty directory prefix within the bucket. For AgenticFS mounts, `server` is the AccessPoint domain name, without a protocol, port, or path. `path` is an existing non-empty relative directory within the AccessPoint, and the root directory of the AccessPoint cannot be mounted. `readOnly` defaults to `false` if omitted.
 * ### Query update results
 * A successful response indicates that the update request has been accepted. Call [GetManagedAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/GetManagedAgent) to query `latestSpecVersion`, `latestVersionStatus`, `status`, and `sandboxPhaseCounts` to confirm the configuration processing and instance status. `clientToken` currently does not provide idempotency guarantees.
 *
 * @param request UpdateManagedAgentRequest
 * @return UpdateManagedAgentResponse
 */
UpdateManagedAgentResponse Client::updateManagedAgent(const string &workspaceId, const string &agentId, const UpdateManagedAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateManagedAgentWithOptions(workspaceId, agentId, request, headers, runtime);
}

/**
 * @summary Updates the address, description, authentication, or Swagger configuration of a specified MCP service. The MCP type and protocol cannot be modified after creation. The update process is asynchronous.
 *
 * @description Updates the address, description, authentication, or Swagger configuration of an MCP service. The service type and protocol cannot be modified after creation.
 * The update process is executed asynchronously. After submission, call [GetMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcp) to query the processing result. The clientToken parameter does not currently provide idempotency guarantees. If the request result is not confirmed, query the current configuration and status first.
 *
 * @param tmpReq UpdateMcpRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMcpResponse
 */
UpdateMcpResponse Client::updateMcpWithOptions(const string &workspaceId, const string &mcpServerId, const UpdateMcpRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateMcpShrinkRequest request = UpdateMcpShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMcp"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMcpResponse>();
}

/**
 * @summary Updates the address, description, authentication, or Swagger configuration of a specified MCP service. The MCP type and protocol cannot be modified after creation. The update process is asynchronous.
 *
 * @description Updates the address, description, authentication, or Swagger configuration of an MCP service. The service type and protocol cannot be modified after creation.
 * The update process is executed asynchronously. After submission, call [GetMcp](https://api.aliyun.com/document/AgentCore/2026-08-04/GetMcp) to query the processing result. The clientToken parameter does not currently provide idempotency guarantees. If the request result is not confirmed, query the current configuration and status first.
 *
 * @param request UpdateMcpRequest
 * @return UpdateMcpResponse
 */
UpdateMcpResponse Client::updateMcp(const string &workspaceId, const string &mcpServerId, const UpdateMcpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMcpWithOptions(workspaceId, mcpServerId, request, headers, runtime);
}

/**
 * @summary Updates MCP parameters based on a template.
 *
 * @description Updates parameters based on the marketplace template bound to the MCP service to adjust the configuration of the templated service.
 * Updates the parameters exposed by the schema using the same template version bound during MCP creation, without upgrading the template version.
 *
 * @param tmpReq UpdateMcpTemplateConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMcpTemplateConfigResponse
 */
UpdateMcpTemplateConfigResponse Client::updateMcpTemplateConfigWithOptions(const string &workspaceId, const string &mcpServerId, const UpdateMcpTemplateConfigRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateMcpTemplateConfigShrinkRequest request = UpdateMcpTemplateConfigShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasTemplateVersion()) {
    query["templateVersion"] = request.getTemplateVersion();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMcpTemplateConfig"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId) , "/template-config")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMcpTemplateConfigResponse>();
}

/**
 * @summary Updates MCP parameters based on a template.
 *
 * @description Updates parameters based on the marketplace template bound to the MCP service to adjust the configuration of the templated service.
 * Updates the parameters exposed by the schema using the same template version bound during MCP creation, without upgrading the template version.
 *
 * @param request UpdateMcpTemplateConfigRequest
 * @return UpdateMcpTemplateConfigResponse
 */
UpdateMcpTemplateConfigResponse Client::updateMcpTemplateConfig(const string &workspaceId, const string &mcpServerId, const UpdateMcpTemplateConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMcpTemplateConfigWithOptions(workspaceId, mcpServerId, request, headers, runtime);
}

/**
 * @summary Updates the content or metadata of a specified memory. At least one field must be provided for the update, and unprovided fields retain their original values. The metadata is fully replaced. Pass an empty object to clear the metadata.
 *
 * @description Updates the text or metadata of a long-term memory based on the memory ID.
 *
 * @param tmpReq UpdateMemoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMemoryResponse
 */
UpdateMemoryResponse Client::updateMemoryWithOptions(const string &workspaceId, const string &memoryStoreName, const string &memoryId, const UpdateMemoryRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateMemoryShrinkRequest request = UpdateMemoryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMemory"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memories/" , Darabonba::Encode::Encoder::percentEncode(memoryId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMemoryResponse>();
}

/**
 * @summary Updates the content or metadata of a specified memory. At least one field must be provided for the update, and unprovided fields retain their original values. The metadata is fully replaced. Pass an empty object to clear the metadata.
 *
 * @description Updates the text or metadata of a long-term memory based on the memory ID.
 *
 * @param request UpdateMemoryRequest
 * @return UpdateMemoryResponse
 */
UpdateMemoryResponse Client::updateMemory(const string &workspaceId, const string &memoryStoreName, const string &memoryId, const UpdateMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMemoryWithOptions(workspaceId, memoryStoreName, memoryId, request, headers, runtime);
}

/**
 * @summary Updates the name, description, enabled status, or extraction strategy of a memory rule. You must specify at least one field to update. Unspecified fields remain unchanged.
 *
 * @description Updates the name, description, enabled status, or extraction strategy of a memory rule. You must specify at least one field to update. Unspecified fields remain unchanged.
 *
 * @param tmpReq UpdateMemoryRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMemoryRuleResponse
 */
UpdateMemoryRuleResponse Client::updateMemoryRuleWithOptions(const string &workspaceId, const string &memoryStoreName, const string &ruleId, const UpdateMemoryRuleRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateMemoryRuleShrinkRequest request = UpdateMemoryRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMemoryRule"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMemoryRuleResponse>();
}

/**
 * @summary Updates the name, description, enabled status, or extraction strategy of a memory rule. You must specify at least one field to update. Unspecified fields remain unchanged.
 *
 * @description Updates the name, description, enabled status, or extraction strategy of a memory rule. You must specify at least one field to update. Unspecified fields remain unchanged.
 *
 * @param request UpdateMemoryRuleRequest
 * @return UpdateMemoryRuleResponse
 */
UpdateMemoryRuleResponse Client::updateMemoryRule(const string &workspaceId, const string &memoryStoreName, const string &ruleId, const UpdateMemoryRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMemoryRuleWithOptions(workspaceId, memoryStoreName, ruleId, request, headers, runtime);
}

/**
 * @summary Updates a memory store.
 *
 * @description Updates the mutable configurations of a long-term memory store to adjust the settings of an existing memory store.
 *
 * @param tmpReq UpdateMemoryStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMemoryStoreResponse
 */
UpdateMemoryStoreResponse Client::updateMemoryStoreWithOptions(const string &workspaceId, const string &memoryStoreName, const UpdateMemoryStoreRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateMemoryStoreShrinkRequest request = UpdateMemoryStoreShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMemoryStore"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/memorystores/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMemoryStoreResponse>();
}

/**
 * @summary Updates a memory store.
 *
 * @description Updates the mutable configurations of a long-term memory store to adjust the settings of an existing memory store.
 *
 * @param request UpdateMemoryStoreRequest
 * @return UpdateMemoryStoreResponse
 */
UpdateMemoryStoreResponse Client::updateMemoryStore(const string &workspaceId, const string &memoryStoreName, const UpdateMemoryStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMemoryStoreWithOptions(workspaceId, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Updates the description, context token limit, maximum output token count, or capability configuration of a specified model.
 *
 * @description Updates the description, context length, maximum output length, or capability configuration of a model.
 * ### Update rules
 * - Provide at least one non-`null` field among `description`, `contextSize`, `maxTokens`, and `capabilities`.
 * - Omitted fields or fields passed as `null` retain their original values.
 * - The `capabilities` object is replaced as a whole. Unsubmitted capabilities within the object are treated as `false`.
 * ### Impact on agents
 * After `contextSize`, `maxTokens`, or `capabilities` actually change, the platform asynchronously refreshes the managed Harness agents that reference this model, as well as the managed agents that use platform models (`modelSource=PLATFORM`). Modifying only the description or repeatedly submitting the same configuration does not trigger a refresh.
 * A successful response indicates that the model configuration has been saved. Verify the configuration by calling [GetModel](https://api.aliyun.com/document/AgentCore/2026-08-04/GetModel), and then check whether the configuration takes effect by calling the corresponding agent details API operation.
 *
 * @param tmpReq UpdateModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelResponse
 */
UpdateModelResponse Client::updateModelWithOptions(const string &workspaceId, const string &modelId, const UpdateModelRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateModelShrinkRequest request = UpdateModelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModel"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/models/" , Darabonba::Encode::Encoder::percentEncode(modelId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelResponse>();
}

/**
 * @summary Updates the description, context token limit, maximum output token count, or capability configuration of a specified model.
 *
 * @description Updates the description, context length, maximum output length, or capability configuration of a model.
 * ### Update rules
 * - Provide at least one non-`null` field among `description`, `contextSize`, `maxTokens`, and `capabilities`.
 * - Omitted fields or fields passed as `null` retain their original values.
 * - The `capabilities` object is replaced as a whole. Unsubmitted capabilities within the object are treated as `false`.
 * ### Impact on agents
 * After `contextSize`, `maxTokens`, or `capabilities` actually change, the platform asynchronously refreshes the managed Harness agents that reference this model, as well as the managed agents that use platform models (`modelSource=PLATFORM`). Modifying only the description or repeatedly submitting the same configuration does not trigger a refresh.
 * A successful response indicates that the model configuration has been saved. Verify the configuration by calling [GetModel](https://api.aliyun.com/document/AgentCore/2026-08-04/GetModel), and then check whether the configuration takes effect by calling the corresponding agent details API operation.
 *
 * @param request UpdateModelRequest
 * @return UpdateModelResponse
 */
UpdateModelResponse Client::updateModel(const string &workspaceId, const string &modelId, const UpdateModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelWithOptions(workspaceId, modelId, request, headers, runtime);
}

/**
 * @summary Updates the mutable configurations of a specified model connection and resubmits the publishing task. The invocation protocol cannot be modified after creation.
 *
 * @description Updates the mutable configurations of a specified model connection and resubmits the publishing task. The invocation protocol cannot be modified after creation.
 * The request body must contain at least one non-null update field. Omitted fields or fields set to null retain their original values. When apiKeys is submitted, the provided list completely replaces all existing keys.
 *
 * @param tmpReq UpdateModelConnectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelConnectionResponse
 */
UpdateModelConnectionResponse Client::updateModelConnectionWithOptions(const string &workspaceId, const string &connectionId, const UpdateModelConnectionRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateModelConnectionShrinkRequest request = UpdateModelConnectionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModelConnection"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/model-connections/" , Darabonba::Encode::Encoder::percentEncode(connectionId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelConnectionResponse>();
}

/**
 * @summary Updates the mutable configurations of a specified model connection and resubmits the publishing task. The invocation protocol cannot be modified after creation.
 *
 * @description Updates the mutable configurations of a specified model connection and resubmits the publishing task. The invocation protocol cannot be modified after creation.
 * The request body must contain at least one non-null update field. Omitted fields or fields set to null retain their original values. When apiKeys is submitted, the provided list completely replaces all existing keys.
 *
 * @param request UpdateModelConnectionRequest
 * @return UpdateModelConnectionResponse
 */
UpdateModelConnectionResponse Client::updateModelConnection(const string &workspaceId, const string &connectionId, const UpdateModelConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelConnectionWithOptions(workspaceId, connectionId, request, headers, runtime);
}

/**
 * @summary Updates a service endpoint.
 *
 * @description Updates the name, bound version, authentication method, or elastic policy of a service endpoint. The top-level agentVersion is used to rebind the runtime source of the service endpoint. Router-type service endpoints and DEFAULT service endpoints of the GATEWAY_API_WITH_VPC_INGRESS or GATEWAY_API_WITH_PUBLIC_INGRESS type support independent operation. Rebinding or changing the elastic policy triggers an independent deployment of the service endpoint. DEFAULT service endpoints of the GATEWAY_API type support rebinding the agentVersion to switch to the target version within the namespace of the original gateway runtime instance. If the original gateway runtime instance is unavailable, ServiceEndpointTargetNotReady is returned. This type does not support elasticity updates. If updateElasticity is set to true, InvalidParameter is returned, and the elasticity configuration of the bound version is retained. When a DEFAULT service endpoint is rebound from latest to another version, if the same agent still has a service endpoint bound to latest that is not running independently, Operation.Conflict is returned. Runtimes with the same target and normalized configuration are not repeatedly published. An explicit submission can trigger initial initialization or a retry of a failed task. A successful response does not indicate that the deployment is complete. You must check the status of the service endpoint to confirm the deployment status.
 *
 * @param tmpReq UpdateServiceEndpointRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceEndpointResponse
 */
UpdateServiceEndpointResponse Client::updateServiceEndpointWithOptions(const string &workspaceId, const string &serviceEndpointId, const UpdateServiceEndpointRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateServiceEndpointShrinkRequest request = UpdateServiceEndpointShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceEndpoint"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/service-endpoints/" , Darabonba::Encode::Encoder::percentEncode(serviceEndpointId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceEndpointResponse>();
}

/**
 * @summary Updates a service endpoint.
 *
 * @description Updates the name, bound version, authentication method, or elastic policy of a service endpoint. The top-level agentVersion is used to rebind the runtime source of the service endpoint. Router-type service endpoints and DEFAULT service endpoints of the GATEWAY_API_WITH_VPC_INGRESS or GATEWAY_API_WITH_PUBLIC_INGRESS type support independent operation. Rebinding or changing the elastic policy triggers an independent deployment of the service endpoint. DEFAULT service endpoints of the GATEWAY_API type support rebinding the agentVersion to switch to the target version within the namespace of the original gateway runtime instance. If the original gateway runtime instance is unavailable, ServiceEndpointTargetNotReady is returned. This type does not support elasticity updates. If updateElasticity is set to true, InvalidParameter is returned, and the elasticity configuration of the bound version is retained. When a DEFAULT service endpoint is rebound from latest to another version, if the same agent still has a service endpoint bound to latest that is not running independently, Operation.Conflict is returned. Runtimes with the same target and normalized configuration are not repeatedly published. An explicit submission can trigger initial initialization or a retry of a failed task. A successful response does not indicate that the deployment is complete. You must check the status of the service endpoint to confirm the deployment status.
 *
 * @param request UpdateServiceEndpointRequest
 * @return UpdateServiceEndpointResponse
 */
UpdateServiceEndpointResponse Client::updateServiceEndpoint(const string &workspaceId, const string &serviceEndpointId, const UpdateServiceEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceEndpointWithOptions(workspaceId, serviceEndpointId, request, headers, runtime);
}

/**
 * @summary Updates the business tags of a specified skill. Other attributes that are not specified remain unchanged.
 *
 * @description Updates the business tags of a specified skill. Other attributes that are not specified remain unchanged.
 *
 * @param tmpReq UpdateSkillBizTagsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSkillBizTagsResponse
 */
UpdateSkillBizTagsResponse Client::updateSkillBizTagsWithOptions(const string &workspaceId, const string &skillName, const UpdateSkillBizTagsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateSkillBizTagsShrinkRequest request = UpdateSkillBizTagsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateSkillBizTags"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/biz-tags")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSkillBizTagsResponse>();
}

/**
 * @summary Updates the business tags of a specified skill. Other attributes that are not specified remain unchanged.
 *
 * @description Updates the business tags of a specified skill. Other attributes that are not specified remain unchanged.
 *
 * @param request UpdateSkillBizTagsRequest
 * @return UpdateSkillBizTagsResponse
 */
UpdateSkillBizTagsResponse Client::updateSkillBizTags(const string &workspaceId, const string &skillName, const UpdateSkillBizTagsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateSkillBizTagsWithOptions(workspaceId, skillName, request, headers, runtime);
}

/**
 * @summary Updates the version labels and their mappings for a specified skill.
 *
 * @description Updates the version labels and their mappings for a specified skill.
 *
 * @param tmpReq UpdateSkillLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSkillLabelsResponse
 */
UpdateSkillLabelsResponse Client::updateSkillLabelsWithOptions(const string &workspaceId, const string &skillName, const UpdateSkillLabelsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateSkillLabelsShrinkRequest request = UpdateSkillLabelsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateSkillLabels"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/labels")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSkillLabelsResponse>();
}

/**
 * @summary Updates the version labels and their mappings for a specified skill.
 *
 * @description Updates the version labels and their mappings for a specified skill.
 *
 * @param request UpdateSkillLabelsRequest
 * @return UpdateSkillLabelsResponse
 */
UpdateSkillLabelsResponse Client::updateSkillLabels(const string &workspaceId, const string &skillName, const UpdateSkillLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateSkillLabelsWithOptions(workspaceId, skillName, request, headers, runtime);
}

/**
 * @summary Updates the metadata of a skill in a specified workspace. Currently, this operation supports setting or clearing the display name.
 *
 * @param tmpReq UpdateSkillMetaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSkillMetaResponse
 */
UpdateSkillMetaResponse Client::updateSkillMetaWithOptions(const string &workspaceId, const string &skillName, const UpdateSkillMetaRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateSkillMetaShrinkRequest request = UpdateSkillMetaShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateSkillMeta"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/meta")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSkillMetaResponse>();
}

/**
 * @summary Updates the metadata of a skill in a specified workspace. Currently, this operation supports setting or clearing the display name.
 *
 * @param request UpdateSkillMetaRequest
 * @return UpdateSkillMetaResponse
 */
UpdateSkillMetaResponse Client::updateSkillMeta(const string &workspaceId, const string &skillName, const UpdateSkillMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateSkillMetaWithOptions(workspaceId, skillName, request, headers, runtime);
}

/**
 * @summary Updates the visibility scope of a specified skill.
 *
 * @description Updates the visibility scope of a specified skill.
 *
 * @param tmpReq UpdateSkillScopeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSkillScopeResponse
 */
UpdateSkillScopeResponse Client::updateSkillScopeWithOptions(const string &workspaceId, const string &skillName, const UpdateSkillScopeRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateSkillScopeShrinkRequest request = UpdateSkillScopeShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateSkillScope"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skills/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/scope")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSkillScopeResponse>();
}

/**
 * @summary Updates the visibility scope of a specified skill.
 *
 * @description Updates the visibility scope of a specified skill.
 *
 * @param request UpdateSkillScopeRequest
 * @return UpdateSkillScopeResponse
 */
UpdateSkillScopeResponse Client::updateSkillScope(const string &workspaceId, const string &skillName, const UpdateSkillScopeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateSkillScopeWithOptions(workspaceId, skillName, request, headers, runtime);
}

/**
 * @summary Updates the description and members of a specified team. When users or agents are passed, the corresponding member list is replaced based on full overwrite semantics. Member lists that are not passed remain unchanged. The team name cannot be modified after creation.
 *
 * @description Updates the description and members of a specified team.
 *
 * @param tmpReq UpdateTeamRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTeamResponse
 */
UpdateTeamResponse Client::updateTeamWithOptions(const string &workspaceId, const string &teamId, const UpdateTeamRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateTeamShrinkRequest request = UpdateTeamShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateTeam"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/teams/" , Darabonba::Encode::Encoder::percentEncode(teamId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTeamResponse>();
}

/**
 * @summary Updates the description and members of a specified team. When users or agents are passed, the corresponding member list is replaced based on full overwrite semantics. Member lists that are not passed remain unchanged. The team name cannot be modified after creation.
 *
 * @description Updates the description and members of a specified team.
 *
 * @param request UpdateTeamRequest
 * @return UpdateTeamResponse
 */
UpdateTeamResponse Client::updateTeam(const string &workspaceId, const string &teamId, const UpdateTeamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateTeamWithOptions(workspaceId, teamId, request, headers, runtime);
}

/**
 * @summary Updates the display name, email address, or note of a specified user. You must specify at least one of the displayName, email, and note parameters. Unspecified attributes remain unchanged. The username cannot be modified after creation.
 *
 * @description Updates the display name, email address, or note of a specified user.
 *
 * @param tmpReq UpdateUserRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUserResponse
 */
UpdateUserResponse Client::updateUserWithOptions(const string &workspaceId, const string &agentCoreUserId, const UpdateUserRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateUserShrinkRequest request = UpdateUserShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateUser"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(agentCoreUserId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateUserResponse>();
}

/**
 * @summary Updates the display name, email address, or note of a specified user. You must specify at least one of the displayName, email, and note parameters. Unspecified attributes remain unchanged. The username cannot be modified after creation.
 *
 * @description Updates the display name, email address, or note of a specified user.
 *
 * @param request UpdateUserRequest
 * @return UpdateUserResponse
 */
UpdateUserResponse Client::updateUser(const string &workspaceId, const string &agentCoreUserId, const UpdateUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateUserWithOptions(workspaceId, agentCoreUserId, request, headers, runtime);
}

/**
 * @summary Updates the name or network configuration of a workspace. Only workspaces in the Initialized state can be updated. Status, TenantId, and RegionId are maintained by the server and cannot be modified through this operation.
 *
 * @description Updates the name or network configuration of a workspace to adjust workspace information and the private network access environment for agents.
 * The workspace must be in the `Initialized` state. To enable VPC networking, set `Enabled` in the network configuration to `true`, and provide both `VpcId` and at least one `VSwitchIds`.
 *
 * @param tmpReq UpdateWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWorkspaceResponse
 */
UpdateWorkspaceResponse Client::updateWorkspaceWithOptions(const string &workspaceId, const UpdateWorkspaceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateWorkspaceShrinkRequest request = UpdateWorkspaceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateWorkspace"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWorkspaceResponse>();
}

/**
 * @summary Updates the name or network configuration of a workspace. Only workspaces in the Initialized state can be updated. Status, TenantId, and RegionId are maintained by the server and cannot be modified through this operation.
 *
 * @description Updates the name or network configuration of a workspace to adjust workspace information and the private network access environment for agents.
 * The workspace must be in the `Initialized` state. To enable VPC networking, set `Enabled` in the network configuration to `true`, and provide both `VpcId` and at least one `VSwitchIds`.
 *
 * @param request UpdateWorkspaceRequest
 * @return UpdateWorkspaceResponse
 */
UpdateWorkspaceResponse Client::updateWorkspace(const string &workspaceId, const UpdateWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateWorkspaceWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Replaces the pull role by using the confirmed list of associated agents. Re-confirmation is required if the role or the list changes.
 *
 * @description Verifies that the target role can access the instance. During write operations, it atomically checks the role revision and the complete set of agent IDs corresponding to the impactToken. If either changes, a 409 error is returned and the effective role is retained. If both change, AcrConfigRoleChanged is returned with higher priority. After the role takes effect, subsequent pulls and newly created cache replication tasks use the new role. Existing replication tasks continue to use the role from their startup time, and the image digest of the agent version remains unchanged.
 *
 * @param tmpReq UpdateWorkspaceCrossAccountAcrConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWorkspaceCrossAccountAcrConfigResponse
 */
UpdateWorkspaceCrossAccountAcrConfigResponse Client::updateWorkspaceCrossAccountAcrConfigWithOptions(const string &workspaceId, const string &instanceId, const UpdateWorkspaceCrossAccountAcrConfigRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateWorkspaceCrossAccountAcrConfigShrinkRequest request = UpdateWorkspaceCrossAccountAcrConfigShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateWorkspaceCrossAccountAcrConfig"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/cross-account-acr-configs/" , Darabonba::Encode::Encoder::percentEncode(instanceId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWorkspaceCrossAccountAcrConfigResponse>();
}

/**
 * @summary Replaces the pull role by using the confirmed list of associated agents. Re-confirmation is required if the role or the list changes.
 *
 * @description Verifies that the target role can access the instance. During write operations, it atomically checks the role revision and the complete set of agent IDs corresponding to the impactToken. If either changes, a 409 error is returned and the effective role is retained. If both change, AcrConfigRoleChanged is returned with higher priority. After the role takes effect, subsequent pulls and newly created cache replication tasks use the new role. Existing replication tasks continue to use the role from their startup time, and the image digest of the agent version remains unchanged.
 *
 * @param request UpdateWorkspaceCrossAccountAcrConfigRequest
 * @return UpdateWorkspaceCrossAccountAcrConfigResponse
 */
UpdateWorkspaceCrossAccountAcrConfigResponse Client::updateWorkspaceCrossAccountAcrConfig(const string &workspaceId, const string &instanceId, const UpdateWorkspaceCrossAccountAcrConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateWorkspaceCrossAccountAcrConfigWithOptions(workspaceId, instanceId, request, headers, runtime);
}

/**
 * @summary Retrieves an uploaded AgentSpec ZIP package from OSS, parses it, and imports the AgentSpec into the current workspace.
 *
 * @description Retrieves an uploaded agent template ZIP package from OSS, parses it, and imports the agent template into the current workspace.
 *
 * @param tmpReq UploadAgentSpecViaOssRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadAgentSpecViaOssResponse
 */
UploadAgentSpecViaOssResponse Client::uploadAgentSpecViaOssWithOptions(const string &workspaceId, const UploadAgentSpecViaOssRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UploadAgentSpecViaOssShrinkRequest request = UploadAgentSpecViaOssShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UploadAgentSpecViaOss"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-spec-actions/upload-via-oss")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadAgentSpecViaOssResponse>();
}

/**
 * @summary Retrieves an uploaded AgentSpec ZIP package from OSS, parses it, and imports the AgentSpec into the current workspace.
 *
 * @description Retrieves an uploaded agent template ZIP package from OSS, parses it, and imports the agent template into the current workspace.
 *
 * @param request UploadAgentSpecViaOssRequest
 * @return UploadAgentSpecViaOssResponse
 */
UploadAgentSpecViaOssResponse Client::uploadAgentSpecViaOss(const string &workspaceId, const UploadAgentSpecViaOssRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return uploadAgentSpecViaOssWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Uploads a protected original document to a knowledge base.
 *
 * @description Verifies the customer key and current authorization, and submits the original document after envelope encryption with the bound key. Only the same file can be replayed for the same asset ID. Accepted uploads are not automatically processed.
 *
 * @param tmpReq UploadProtectedOriginalRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadProtectedOriginalResponse
 */
UploadProtectedOriginalResponse Client::uploadProtectedOriginalWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const UploadProtectedOriginalRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UploadProtectedOriginalShrinkRequest request = UploadProtectedOriginalShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UploadProtectedOriginal"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/original/content")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadProtectedOriginalResponse>();
}

/**
 * @summary Uploads a protected original document to a knowledge base.
 *
 * @description Verifies the customer key and current authorization, and submits the original document after envelope encryption with the bound key. Only the same file can be replayed for the same asset ID. Accepted uploads are not automatically processed.
 *
 * @param request UploadProtectedOriginalRequest
 * @return UploadProtectedOriginalResponse
 */
UploadProtectedOriginalResponse Client::uploadProtectedOriginal(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const UploadProtectedOriginalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return uploadProtectedOriginalWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Uploads a part of a protected original file for a knowledge base.
 *
 * @description Each part is independently authenticated and encrypted for temporary storage. After all parts are uploaded, call CompleteProtectedOriginalUpload.
 *
 * @param tmpReq UploadProtectedOriginalPartRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadProtectedOriginalPartResponse
 */
UploadProtectedOriginalPartResponse Client::uploadProtectedOriginalPartWithOptions(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const UploadProtectedOriginalPartRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UploadProtectedOriginalPartShrinkRequest request = UploadProtectedOriginalPartShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UploadProtectedOriginalPart"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/knowledge-bases/" , Darabonba::Encode::Encoder::percentEncode(knowledgeBaseId) , "/assets/" , Darabonba::Encode::Encoder::percentEncode(assetId) , "/original/parts")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadProtectedOriginalPartResponse>();
}

/**
 * @summary Uploads a part of a protected original file for a knowledge base.
 *
 * @description Each part is independently authenticated and encrypted for temporary storage. After all parts are uploaded, call CompleteProtectedOriginalUpload.
 *
 * @param request UploadProtectedOriginalPartRequest
 * @return UploadProtectedOriginalPartResponse
 */
UploadProtectedOriginalPartResponse Client::uploadProtectedOriginalPart(const string &workspaceId, const string &knowledgeBaseId, const string &assetId, const UploadProtectedOriginalPartRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return uploadProtectedOriginalPartWithOptions(workspaceId, knowledgeBaseId, assetId, request, headers, runtime);
}

/**
 * @summary Imports a skill into the current workspace by retrieving and parsing an uploaded skill ZIP package from OSS.
 *
 * @description Imports a skill into the current workspace by retrieving and parsing an uploaded skill ZIP package from OSS.
 *
 * @param tmpReq UploadSkillViaOssRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadSkillViaOssResponse
 */
UploadSkillViaOssResponse Client::uploadSkillViaOssWithOptions(const string &workspaceId, const UploadSkillViaOssRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UploadSkillViaOssShrinkRequest request = UploadSkillViaOssShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UploadSkillViaOss"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/skill-actions/upload-via-oss")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadSkillViaOssResponse>();
}

/**
 * @summary Imports a skill into the current workspace by retrieving and parsing an uploaded skill ZIP package from OSS.
 *
 * @description Imports a skill into the current workspace by retrieving and parsing an uploaded skill ZIP package from OSS.
 *
 * @param request UploadSkillViaOssRequest
 * @return UploadSkillViaOssResponse
 */
UploadSkillViaOssResponse Client::uploadSkillViaOss(const string &workspaceId, const UploadSkillViaOssRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return uploadSkillViaOssWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Validates the read permissions of the workspace role on a specified OSS code package object, and returns the source URI and package information.
 *
 * @description Checks the read conditions and package information of a specified OSS object before submitting the code package for deployment, and obtains the source URI for subsequent deployment.
 * ### Request and validation scope
 * In the JSON request body, specify `ossBucketName` and the complete `ossObjectName`. Do not specify the HTTPS download URL. The object extension must be ZIP or TAR.GZ, and the compressed size must be between 1 and 500,000,000 bytes.
 * This operation uses the workspace role to check the object metadata and read permissions, and returns the `sourceUri`, file name, size, and format.
 * ### Subsequent deployment
 * Passing the validation indicates that the object check is successful, but does not mean that the archive content is complete or ready to start. Submit the returned `sourceUri` to [CreateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateCustomAgent) or [UpdateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateCustomAgent). The system will recheck the object and save a fixed copy upon submission.
 * This operation is an optional precheck and is not a required step for creating or updating an agent.
 *
 * @param tmpReq ValidateAgentCodePackageFromOssRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidateAgentCodePackageFromOssResponse
 */
ValidateAgentCodePackageFromOssResponse Client::validateAgentCodePackageFromOssWithOptions(const string &workspaceId, const ValidateAgentCodePackageFromOssRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ValidateAgentCodePackageFromOssShrinkRequest request = ValidateAgentCodePackageFromOssShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ValidateAgentCodePackageFromOss"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-code-packages/validate-from-oss")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidateAgentCodePackageFromOssResponse>();
}

/**
 * @summary Validates the read permissions of the workspace role on a specified OSS code package object, and returns the source URI and package information.
 *
 * @description Checks the read conditions and package information of a specified OSS object before submitting the code package for deployment, and obtains the source URI for subsequent deployment.
 * ### Request and validation scope
 * In the JSON request body, specify `ossBucketName` and the complete `ossObjectName`. Do not specify the HTTPS download URL. The object extension must be ZIP or TAR.GZ, and the compressed size must be between 1 and 500,000,000 bytes.
 * This operation uses the workspace role to check the object metadata and read permissions, and returns the `sourceUri`, file name, size, and format.
 * ### Subsequent deployment
 * Passing the validation indicates that the object check is successful, but does not mean that the archive content is complete or ready to start. Submit the returned `sourceUri` to [CreateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/CreateCustomAgent) or [UpdateCustomAgent](https://api.aliyun.com/document/AgentCore/2026-08-04/UpdateCustomAgent). The system will recheck the object and save a fixed copy upon submission.
 * This operation is an optional precheck and is not a required step for creating or updating an agent.
 *
 * @param request ValidateAgentCodePackageFromOssRequest
 * @return ValidateAgentCodePackageFromOssResponse
 */
ValidateAgentCodePackageFromOssResponse Client::validateAgentCodePackageFromOss(const string &workspaceId, const ValidateAgentCodePackageFromOssRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return validateAgentCodePackageFromOssWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the binding status of the authorization policy for the code package source bucket to the current workspace resource role.
 *
 * @description Queries whether the read authorization for the code package source bucket is bound to the workspace resource role to determine whether supplementary authorization is required.
 * ### Query results
 * `ossBucketName` is passed as a query parameter. `authorizationStatus=AUTHORIZED` indicates that the policy is bound, and `UNAUTHORIZED` indicates that it is not bound.
 * A bound policy does not mean that a specific code package object definitely exists or is readable. To check an object, call [ValidateAgentCodePackageFromOss](https://api.aliyun.com/document/AgentCore/2026-08-04/ValidateAgentCodePackageFromOss). To obtain an authorization link, call [GetAgentCodePackageOssRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentCodePackageOssRamAuthorizeUrl).
 *
 * @param request VerifyAgentCodePackageOssRamAuthorizationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyAgentCodePackageOssRamAuthorizationResponse
 */
VerifyAgentCodePackageOssRamAuthorizationResponse Client::verifyAgentCodePackageOssRamAuthorizationWithOptions(const string &workspaceId, const VerifyAgentCodePackageOssRamAuthorizationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOssBucketName()) {
    query["ossBucketName"] = request.getOssBucketName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyAgentCodePackageOssRamAuthorization"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agent-code-packages/oss/authorize/verify")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyAgentCodePackageOssRamAuthorizationResponse>();
}

/**
 * @summary Queries the binding status of the authorization policy for the code package source bucket to the current workspace resource role.
 *
 * @description Queries whether the read authorization for the code package source bucket is bound to the workspace resource role to determine whether supplementary authorization is required.
 * ### Query results
 * `ossBucketName` is passed as a query parameter. `authorizationStatus=AUTHORIZED` indicates that the policy is bound, and `UNAUTHORIZED` indicates that it is not bound.
 * A bound policy does not mean that a specific code package object definitely exists or is readable. To check an object, call [ValidateAgentCodePackageFromOss](https://api.aliyun.com/document/AgentCore/2026-08-04/ValidateAgentCodePackageFromOss). To obtain an authorization link, call [GetAgentCodePackageOssRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetAgentCodePackageOssRamAuthorizeUrl).
 *
 * @param request VerifyAgentCodePackageOssRamAuthorizationRequest
 * @return VerifyAgentCodePackageOssRamAuthorizationResponse
 */
VerifyAgentCodePackageOssRamAuthorizationResponse Client::verifyAgentCodePackageOssRamAuthorization(const string &workspaceId, const VerifyAgentCodePackageOssRamAuthorizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return verifyAgentCodePackageOssRamAuthorizationWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Validates whether one or more Qoder service account keys are available at a specified site. This operation does not save the keys or modify the connector status.
 *
 * @description Validates Qoder service account keys at a specified site to check whether the credentials are available before you enable or update a connector. You can submit multiple keys at the same time. The response returns a list of invalid service account keys.
 *
 * @param tmpReq VerifyConnectorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyConnectorResponse
 */
VerifyConnectorResponse Client::verifyConnectorWithOptions(const string &workspaceId, const string &connectorName, const VerifyConnectorRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  VerifyConnectorShrinkRequest request = VerifyConnectorShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "VerifyConnector"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/connectors/" , Darabonba::Encode::Encoder::percentEncode(connectorName) , "/actions/verify")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyConnectorResponse>();
}

/**
 * @summary Validates whether one or more Qoder service account keys are available at a specified site. This operation does not save the keys or modify the connector status.
 *
 * @description Validates Qoder service account keys at a specified site to check whether the credentials are available before you enable or update a connector. You can submit multiple keys at the same time. The response returns a list of invalid service account keys.
 *
 * @param request VerifyConnectorRequest
 * @return VerifyConnectorResponse
 */
VerifyConnectorResponse Client::verifyConnector(const string &workspaceId, const string &connectorName, const VerifyConnectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return verifyConnectorWithOptions(workspaceId, connectorName, request, headers, runtime);
}

/**
 * @summary Queries the authorization status of a workspace resource role for a specified Container Registry Enterprise Edition repository.
 *
 * @description Queries the authorization status of a workspace resource role for a specified Container Registry Enterprise Edition image repository to determine whether to proceed with image preparation or grant additional authorizations.
 * ### Request parameters
 * The `acrInstanceId`, `namespace`, and `repository` parameters use Query parameters and must be consistent with the target used when obtaining the authorization URL.
 * ### Authorization and deployment
 * `authorizationStatus=AUTHORIZED` indicates that the target authorization for the selected role is satisfied, and `UNAUTHORIZED` indicates that it is not yet satisfied. If authorization is required, call [GetWorkspaceAcrRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspaceAcrRamAuthorizeUrl) and confirm on the RAM page.
 * The authorization status is checked separately from whether the specific image tag exists and whether the pull network is reachable.
 *
 * @param request VerifyWorkspaceAcrRamAuthorizationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyWorkspaceAcrRamAuthorizationResponse
 */
VerifyWorkspaceAcrRamAuthorizationResponse Client::verifyWorkspaceAcrRamAuthorizationWithOptions(const string &workspaceId, const VerifyWorkspaceAcrRamAuthorizationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcrInstanceId()) {
    query["acrInstanceId"] = request.getAcrInstanceId();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasRepository()) {
    query["repository"] = request.getRepository();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyWorkspaceAcrRamAuthorization"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/acr/authorize/verify")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyWorkspaceAcrRamAuthorizationResponse>();
}

/**
 * @summary Queries the authorization status of a workspace resource role for a specified Container Registry Enterprise Edition repository.
 *
 * @description Queries the authorization status of a workspace resource role for a specified Container Registry Enterprise Edition image repository to determine whether to proceed with image preparation or grant additional authorizations.
 * ### Request parameters
 * The `acrInstanceId`, `namespace`, and `repository` parameters use Query parameters and must be consistent with the target used when obtaining the authorization URL.
 * ### Authorization and deployment
 * `authorizationStatus=AUTHORIZED` indicates that the target authorization for the selected role is satisfied, and `UNAUTHORIZED` indicates that it is not yet satisfied. If authorization is required, call [GetWorkspaceAcrRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspaceAcrRamAuthorizeUrl) and confirm on the RAM page.
 * The authorization status is checked separately from whether the specific image tag exists and whether the pull network is reachable.
 *
 * @param request VerifyWorkspaceAcrRamAuthorizationRequest
 * @return VerifyWorkspaceAcrRamAuthorizationResponse
 */
VerifyWorkspaceAcrRamAuthorizationResponse Client::verifyWorkspaceAcrRamAuthorization(const string &workspaceId, const VerifyWorkspaceAcrRamAuthorizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return verifyWorkspaceAcrRamAuthorizationWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries whether the workspace resource role has been granted access to the specified NAS (AgenticFS) access point for subsequent agent mount configurations.
 *
 * @description Checks whether the workspace has been granted access to the specified AgenticFS access point for subsequent agent file mount configurations.
 * [AgenticFS](https://www.alibabacloud.com/help/en/nas/product-overview/agenticfs-overview) is a storage type of File Storage NAS designed for AI agents. Access points provide mount entries for file spaces.
 * ### Query and what to do next
 * For the `server` query parameter, specify the access point domain name without the protocol, port, or path. Keep it consistent with the value used when obtaining the authorization link.
 * | `authorizationStatus` | What to do next |
 * | --- | --- |
 * | `AUTHORIZED` | Authorization is complete. You can continue to configure `agenticFsMounts` for the agent. |
 * | `UNAUTHORIZED` | Obtain the link by calling [GetWorkspaceAgenticFsMountRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspaceAgenticFsMountRamAuthorizeUrl), complete the authorization, and then query again. |
 * After the authorization is complete, you must still commit the mount configuration in the agent and check the configuration processing result in the agent details. The mount folder must already exist, the access point must be in the VPC associated with the workspace, and VPC access must be enabled for the agent.
 *
 * @param request VerifyWorkspaceAgenticFsMountRamAuthorizationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyWorkspaceAgenticFsMountRamAuthorizationResponse
 */
VerifyWorkspaceAgenticFsMountRamAuthorizationResponse Client::verifyWorkspaceAgenticFsMountRamAuthorizationWithOptions(const string &workspaceId, const VerifyWorkspaceAgenticFsMountRamAuthorizationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServer()) {
    query["server"] = request.getServer();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyWorkspaceAgenticFsMountRamAuthorization"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/agentic-fs/authorize/verify")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyWorkspaceAgenticFsMountRamAuthorizationResponse>();
}

/**
 * @summary Queries whether the workspace resource role has been granted access to the specified NAS (AgenticFS) access point for subsequent agent mount configurations.
 *
 * @description Checks whether the workspace has been granted access to the specified AgenticFS access point for subsequent agent file mount configurations.
 * [AgenticFS](https://www.alibabacloud.com/help/en/nas/product-overview/agenticfs-overview) is a storage type of File Storage NAS designed for AI agents. Access points provide mount entries for file spaces.
 * ### Query and what to do next
 * For the `server` query parameter, specify the access point domain name without the protocol, port, or path. Keep it consistent with the value used when obtaining the authorization link.
 * | `authorizationStatus` | What to do next |
 * | --- | --- |
 * | `AUTHORIZED` | Authorization is complete. You can continue to configure `agenticFsMounts` for the agent. |
 * | `UNAUTHORIZED` | Obtain the link by calling [GetWorkspaceAgenticFsMountRamAuthorizeUrl](https://api.aliyun.com/document/AgentCore/2026-08-04/GetWorkspaceAgenticFsMountRamAuthorizeUrl), complete the authorization, and then query again. |
 * After the authorization is complete, you must still commit the mount configuration in the agent and check the configuration processing result in the agent details. The mount folder must already exist, the access point must be in the VPC associated with the workspace, and VPC access must be enabled for the agent.
 *
 * @param request VerifyWorkspaceAgenticFsMountRamAuthorizationRequest
 * @return VerifyWorkspaceAgenticFsMountRamAuthorizationResponse
 */
VerifyWorkspaceAgenticFsMountRamAuthorizationResponse Client::verifyWorkspaceAgenticFsMountRamAuthorization(const string &workspaceId, const VerifyWorkspaceAgenticFsMountRamAuthorizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return verifyWorkspaceAgenticFsMountRamAuthorizationWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Verifies the OSS mount authorization for a workspace, or checks and updates the authorization status of the default OSS storage for the workspace.
 *
 * @description Verifies the OSS mount authorization for a workspace, or checks and updates the authorization status of the default OSS storage for the workspace.
 * ### Two query scopes
 * | Query parameter `bucketName` | Behavior |
 * | --- | --- |
 * | Bucket name provided | Checks the mount authorization of the bucket for the workspace resource role without modifying the default OSS binding. |
 * | Omitted | Checks the authorization of the default private OSS storage for the workspace and updates its authorization status. |
 * ### Return status
 * `AUTHORIZED` indicates authorized, `UNAUTHORIZED` indicates unauthorized, and `NOT_REQUIRED` indicates no authorization required. The authorization status does not indicate whether the specific mount directory exists or the instance has completed the mount.
 * If the target is to read from a code package source, use [VerifyAgentCodePackageOssRamAuthorization](https://api.aliyun.com/document/AgentCore/2026-08-04/VerifyAgentCodePackageOssRamAuthorization). Do not mix code package verification with runtime directory mounting.
 *
 * @param request VerifyWorkspaceOssMountRamAuthorizationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyWorkspaceOssMountRamAuthorizationResponse
 */
VerifyWorkspaceOssMountRamAuthorizationResponse Client::verifyWorkspaceOssMountRamAuthorizationWithOptions(const string &workspaceId, const VerifyWorkspaceOssMountRamAuthorizationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["bucketName"] = request.getBucketName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyWorkspaceOssMountRamAuthorization"},
    {"version" , "2026-08-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/oss-mount/authorize/verify")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyWorkspaceOssMountRamAuthorizationResponse>();
}

/**
 * @summary Verifies the OSS mount authorization for a workspace, or checks and updates the authorization status of the default OSS storage for the workspace.
 *
 * @description Verifies the OSS mount authorization for a workspace, or checks and updates the authorization status of the default OSS storage for the workspace.
 * ### Two query scopes
 * | Query parameter `bucketName` | Behavior |
 * | --- | --- |
 * | Bucket name provided | Checks the mount authorization of the bucket for the workspace resource role without modifying the default OSS binding. |
 * | Omitted | Checks the authorization of the default private OSS storage for the workspace and updates its authorization status. |
 * ### Return status
 * `AUTHORIZED` indicates authorized, `UNAUTHORIZED` indicates unauthorized, and `NOT_REQUIRED` indicates no authorization required. The authorization status does not indicate whether the specific mount directory exists or the instance has completed the mount.
 * If the target is to read from a code package source, use [VerifyAgentCodePackageOssRamAuthorization](https://api.aliyun.com/document/AgentCore/2026-08-04/VerifyAgentCodePackageOssRamAuthorization). Do not mix code package verification with runtime directory mounting.
 *
 * @param request VerifyWorkspaceOssMountRamAuthorizationRequest
 * @return VerifyWorkspaceOssMountRamAuthorizationResponse
 */
VerifyWorkspaceOssMountRamAuthorizationResponse Client::verifyWorkspaceOssMountRamAuthorization(const string &workspaceId, const VerifyWorkspaceOssMountRamAuthorizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return verifyWorkspaceOssMountRamAuthorizationWithOptions(workspaceId, request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace AgentCore20260804
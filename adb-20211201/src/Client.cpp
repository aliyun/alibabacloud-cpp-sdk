#include <darabonba/Core.hpp>
#include <alibabacloud/Adb20211201.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::Adb20211201::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Adb20211201
{

AlibabaCloud::Adb20211201::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "adb";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-qingdao" , "adb.aliyuncs.com"},
    {"cn-beijing" , "adb.aliyuncs.com"},
    {"cn-hangzhou" , "adb.aliyuncs.com"},
    {"cn-shanghai" , "adb.aliyuncs.com"},
    {"cn-shenzhen" , "adb.aliyuncs.com"},
    {"cn-hongkong" , "adb.aliyuncs.com"},
    {"ap-southeast-1" , "adb.aliyuncs.com"},
    {"us-west-1" , "adb.aliyuncs.com"},
    {"us-east-1" , "adb.aliyuncs.com"},
    {"cn-hangzhou-finance" , "adb.aliyuncs.com"},
    {"cn-north-2-gov-1" , "adb.aliyuncs.com"},
    {"ap-northeast-2-pop" , "adb.ap-northeast-1.aliyuncs.com"},
    {"cn-beijing-finance-1" , "adb.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "adb.aliyuncs.com"},
    {"cn-beijing-gov-1" , "adb.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "adb.aliyuncs.com"},
    {"cn-edge-1" , "adb.aliyuncs.com"},
    {"cn-fujian" , "adb.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "adb.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "adb.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "adb.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "adb.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "adb.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "adb.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "adb.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "adb.aliyuncs.com"},
    {"cn-qingdao-nebula" , "adb.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "adb.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "adb.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "adb.aliyuncs.com"},
    {"cn-shanghai-inner" , "adb.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "adb.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "adb.aliyuncs.com"},
    {"cn-shenzhen-inner" , "adb.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "adb.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "adb.aliyuncs.com"},
    {"cn-wuhan" , "adb.aliyuncs.com"},
    {"cn-yushanfang" , "adb.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "adb.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "adb.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "adb.aliyuncs.com"},
    {"eu-west-1-oxs" , "adb.ap-northeast-1.aliyuncs.com"},
    {"me-east-1" , "adb.ap-northeast-1.aliyuncs.com"},
    {"rus-west-1-pop" , "adb.ap-northeast-1.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("adb", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds a document to a knowledge base.
 *
 * @param request AddKnowledgeFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddKnowledgeFileResponse
 */
AddKnowledgeFileResponse Client::addKnowledgeFileWithOptions(const AddKnowledgeFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  if (!!request.hasFileType()) {
    query["FileType"] = request.getFileType();
  }

  if (!!request.hasIsDir()) {
    query["IsDir"] = request.getIsDir();
  }

  if (!!request.hasPriority()) {
    query["Priority"] = request.getPriority();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasUploadUser()) {
    query["UploadUser"] = request.getUploadUser();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddKnowledgeFile"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddKnowledgeFileResponse>();
}

/**
 * @summary Adds a document to a knowledge base.
 *
 * @param request AddKnowledgeFileRequest
 * @return AddKnowledgeFileResponse
 */
AddKnowledgeFileResponse Client::addKnowledgeFile(const AddKnowledgeFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addKnowledgeFileWithOptions(request, runtime);
}

/**
 * @summary Adds tags to a knowledge base document.
 *
 * @param request AddKnowledgeTagsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddKnowledgeTagsResponse
 */
AddKnowledgeTagsResponse Client::addKnowledgeTagsWithOptions(const AddKnowledgeTagsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddKnowledgeTags"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddKnowledgeTagsResponse>();
}

/**
 * @summary Adds tags to a knowledge base document.
 *
 * @param request AddKnowledgeTagsRequest
 * @return AddKnowledgeTagsResponse
 */
AddKnowledgeTagsResponse Client::addKnowledgeTags(const AddKnowledgeTagsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addKnowledgeTagsWithOptions(request, runtime);
}

/**
 * @summary Adds authorized users to a knowledge base document.
 *
 * @param request AddKnowledgeUploadUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddKnowledgeUploadUserResponse
 */
AddKnowledgeUploadUserResponse Client::addKnowledgeUploadUserWithOptions(const AddKnowledgeUploadUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  if (!!request.hasUsers()) {
    query["Users"] = request.getUsers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddKnowledgeUploadUser"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddKnowledgeUploadUserResponse>();
}

/**
 * @summary Adds authorized users to a knowledge base document.
 *
 * @param request AddKnowledgeUploadUserRequest
 * @return AddKnowledgeUploadUserResponse
 */
AddKnowledgeUploadUserResponse Client::addKnowledgeUploadUser(const AddKnowledgeUploadUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addKnowledgeUploadUserWithOptions(request, runtime);
}

/**
 * @summary Applies for a public network connection endpoint for a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request AllocateClusterPublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AllocateClusterPublicConnectionResponse
 */
AllocateClusterPublicConnectionResponse Client::allocateClusterPublicConnectionWithOptions(const AllocateClusterPublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionStringPrefix()) {
    query["ConnectionStringPrefix"] = request.getConnectionStringPrefix();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngine()) {
    query["Engine"] = request.getEngine();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AllocateClusterPublicConnection"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AllocateClusterPublicConnectionResponse>();
}

/**
 * @summary Applies for a public network connection endpoint for a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request AllocateClusterPublicConnectionRequest
 * @return AllocateClusterPublicConnectionResponse
 */
AllocateClusterPublicConnectionResponse Client::allocateClusterPublicConnection(const AllocateClusterPublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return allocateClusterPublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Applies one of the optimization suggestions.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ApplyAdviceByIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApplyAdviceByIdResponse
 */
ApplyAdviceByIdResponse Client::applyAdviceByIdWithOptions(const ApplyAdviceByIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdviceDate()) {
    query["AdviceDate"] = request.getAdviceDate();
  }

  if (!!request.hasAdviceId()) {
    query["AdviceId"] = request.getAdviceId();
  }

  if (!!request.hasApplyType()) {
    query["ApplyType"] = request.getApplyType();
  }

  if (!!request.hasBuildImmediately()) {
    query["BuildImmediately"] = request.getBuildImmediately();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ApplyAdviceById"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApplyAdviceByIdResponse>();
}

/**
 * @summary Applies one of the optimization suggestions.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ApplyAdviceByIdRequest
 * @return ApplyAdviceByIdResponse
 */
ApplyAdviceByIdResponse Client::applyAdviceById(const ApplyAdviceByIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return applyAdviceByIdWithOptions(request, runtime);
}

/**
 * @summary Creates a VPC elastic network interface (ENI) for a cluster.
 *
 * @description For the endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request AttachUserENIRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AttachUserENIResponse
 */
AttachUserENIResponse Client::attachUserENIWithOptions(const AttachUserENIRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AttachUserENI"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AttachUserENIResponse>();
}

/**
 * @summary Creates a VPC elastic network interface (ENI) for a cluster.
 *
 * @description For the endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request AttachUserENIRequest
 * @return AttachUserENIResponse
 */
AttachUserENIResponse Client::attachUserENI(const AttachUserENIRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return attachUserENIWithOptions(request, runtime);
}

/**
 * @summary Applies optimization suggestions in batches.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request BatchApplyAdviceByIdListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchApplyAdviceByIdListResponse
 */
BatchApplyAdviceByIdListResponse Client::batchApplyAdviceByIdListWithOptions(const BatchApplyAdviceByIdListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdviceDate()) {
    query["AdviceDate"] = request.getAdviceDate();
  }

  if (!!request.hasAdviceIdList()) {
    query["AdviceIdList"] = request.getAdviceIdList();
  }

  if (!!request.hasApplyType()) {
    query["ApplyType"] = request.getApplyType();
  }

  if (!!request.hasBuildImmediately()) {
    query["BuildImmediately"] = request.getBuildImmediately();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchApplyAdviceByIdList"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchApplyAdviceByIdListResponse>();
}

/**
 * @summary Applies optimization suggestions in batches.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request BatchApplyAdviceByIdListRequest
 * @return BatchApplyAdviceByIdListResponse
 */
BatchApplyAdviceByIdListResponse Client::batchApplyAdviceByIdList(const BatchApplyAdviceByIdListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchApplyAdviceByIdListWithOptions(request, runtime);
}

/**
 * @summary Attaches a Resource Access Management (RAM) user to a standard database account of a cluster.
 *
 * @description For the service registration endpoint of this service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param tmpReq BindAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BindAccountResponse
 */
BindAccountResponse Client::bindAccountWithOptions(const BindAccountRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BindAccountShrinkRequest request = BindAccountShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRamUserList()) {
    request.setRamUserListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRamUserList(), "RamUserList", "json"));
  }

  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRamUser()) {
    query["RamUser"] = request.getRamUser();
  }

  if (!!request.hasRamUserListShrink()) {
    query["RamUserList"] = request.getRamUserListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BindAccount"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BindAccountResponse>();
}

/**
 * @summary Attaches a Resource Access Management (RAM) user to a standard database account of a cluster.
 *
 * @description For the service registration endpoint of this service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request BindAccountRequest
 * @return BindAccountResponse
 */
BindAccountResponse Client::bindAccount(const BindAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return bindAccountWithOptions(request, runtime);
}

/**
 * @summary Binds a resource group.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request BindDBResourceGroupWithUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BindDBResourceGroupWithUserResponse
 */
BindDBResourceGroupWithUserResponse Client::bindDBResourceGroupWithUserWithOptions(const BindDBResourceGroupWithUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasGroupUser()) {
    query["GroupUser"] = request.getGroupUser();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BindDBResourceGroupWithUser"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BindDBResourceGroupWithUserResponse>();
}

/**
 * @summary Binds a resource group.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request BindDBResourceGroupWithUserRequest
 * @return BindDBResourceGroupWithUserResponse
 */
BindDBResourceGroupWithUserResponse Client::bindDBResourceGroupWithUser(const BindDBResourceGroupWithUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return bindDBResourceGroupWithUserWithOptions(request, runtime);
}

/**
 * @summary Cancels operator items that have not entered the publishing phase. Returns CANCELLED, TOO_LATE, or ALREADY_TERMINAL for each item. The CANCELLED status guarantees that no data is written to the customer\\"s OSS, and items that have already acquired publishing rights are not forcibly interrupted.
 *
 * @param request CancelOperatorTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelOperatorTaskResponse
 */
CancelOperatorTaskResponse Client::cancelOperatorTaskWithOptions(const CancelOperatorTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasItemIds()) {
    query["ItemIds"] = request.getItemIds();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelOperatorTask"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelOperatorTaskResponse>();
}

/**
 * @summary Cancels operator items that have not entered the publishing phase. Returns CANCELLED, TOO_LATE, or ALREADY_TERMINAL for each item. The CANCELLED status guarantees that no data is written to the customer\\"s OSS, and items that have already acquired publishing rights are not forcibly interrupted.
 *
 * @param request CancelOperatorTaskRequest
 * @return CancelOperatorTaskResponse
 */
CancelOperatorTaskResponse Client::cancelOperatorTask(const CancelOperatorTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelOperatorTaskWithOptions(request, runtime);
}

/**
 * @summary Terminates a code block in a Spark job.
 *
 * @param request CancelSparkReplStatementRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelSparkReplStatementResponse
 */
CancelSparkReplStatementResponse Client::cancelSparkReplStatementWithOptions(const CancelSparkReplStatementRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  if (!!request.hasSessionId()) {
    body["SessionId"] = request.getSessionId();
  }

  if (!!request.hasStatementId()) {
    body["StatementId"] = request.getStatementId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CancelSparkReplStatement"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelSparkReplStatementResponse>();
}

/**
 * @summary Terminates a code block in a Spark job.
 *
 * @param request CancelSparkReplStatementRequest
 * @return CancelSparkReplStatementResponse
 */
CancelSparkReplStatementResponse Client::cancelSparkReplStatement(const CancelSparkReplStatementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelSparkReplStatementWithOptions(request, runtime);
}

/**
 * @summary Cancels the execution of a Spark SQL statement.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request CancelSparkWarehouseBatchSQLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelSparkWarehouseBatchSQLResponse
 */
CancelSparkWarehouseBatchSQLResponse Client::cancelSparkWarehouseBatchSQLWithOptions(const CancelSparkWarehouseBatchSQLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgency()) {
    body["Agency"] = request.getAgency();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasQueryId()) {
    body["QueryId"] = request.getQueryId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CancelSparkWarehouseBatchSQL"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelSparkWarehouseBatchSQLResponse>();
}

/**
 * @summary Cancels the execution of a Spark SQL statement.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request CancelSparkWarehouseBatchSQLRequest
 * @return CancelSparkWarehouseBatchSQLResponse
 */
CancelSparkWarehouseBatchSQLResponse Client::cancelSparkWarehouseBatchSQL(const CancelSparkWarehouseBatchSQLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelSparkWarehouseBatchSQLWithOptions(request, runtime);
}

/**
 * @summary Cancels an SQL pattern comparison report.
 *
 * @description Cancels a specified SQL pattern comparison report. You can cancel reports in the following states:
 * - `PENDING`: Pending generation.
 * - `RUNNING`: Generation in progress.
 * > - Only reports with `CancelAvailable` set to `true` can be canceled.
 * > - Completed, failed, or expired reports cannot be canceled.
 * > - If you cancel an already canceled report again, `Canceled` still returns `true`, and `CancelTime` remains the time of the first cancellation.
 * > - Reports are isolated by instance and Alibaba Cloud account.
 *
 * @param request CancelSqlPatternCompareReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelSqlPatternCompareReportResponse
 */
CancelSqlPatternCompareReportResponse Client::cancelSqlPatternCompareReportWithOptions(const CancelSqlPatternCompareReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReportId()) {
    query["ReportId"] = request.getReportId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelSqlPatternCompareReport"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelSqlPatternCompareReportResponse>();
}

/**
 * @summary Cancels an SQL pattern comparison report.
 *
 * @description Cancels a specified SQL pattern comparison report. You can cancel reports in the following states:
 * - `PENDING`: Pending generation.
 * - `RUNNING`: Generation in progress.
 * > - Only reports with `CancelAvailable` set to `true` can be canceled.
 * > - Completed, failed, or expired reports cannot be canceled.
 * > - If you cancel an already canceled report again, `Canceled` still returns `true`, and `CancelTime` remains the time of the first cancellation.
 * > - Reports are isolated by instance and Alibaba Cloud account.
 *
 * @param request CancelSqlPatternCompareReportRequest
 * @return CancelSqlPatternCompareReportResponse
 */
CancelSqlPatternCompareReportResponse Client::cancelSqlPatternCompareReport(const CancelSqlPatternCompareReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelSqlPatternCompareReportWithOptions(request, runtime);
}

/**
 * @summary Checks whether the Resource Access Management (RAM) user that invokes the API operation is attached to a cluster database account.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CheckBindRamUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckBindRamUserResponse
 */
CheckBindRamUserResponse Client::checkBindRamUserWithOptions(const CheckBindRamUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckBindRamUser"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckBindRamUserResponse>();
}

/**
 * @summary Checks whether the Resource Access Management (RAM) user that invokes the API operation is attached to a cluster database account.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CheckBindRamUserRequest
 * @return CheckBindRamUserResponse
 */
CheckBindRamUserResponse Client::checkBindRamUser(const CheckBindRamUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkBindRamUserWithOptions(request, runtime);
}

/**
 * @summary Checks whether the metadata discovery schema exists.
 *
 * @param request CheckFormationSchemaExistsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckFormationSchemaExistsResponse
 */
CheckFormationSchemaExistsResponse Client::checkFormationSchemaExistsWithOptions(const CheckFormationSchemaExistsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPrefixMode()) {
    body["PrefixMode"] = request.getPrefixMode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchema()) {
    body["Schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CheckFormationSchemaExists"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckFormationSchemaExistsResponse>();
}

/**
 * @summary Checks whether the metadata discovery schema exists.
 *
 * @param request CheckFormationSchemaExistsRequest
 * @return CheckFormationSchemaExistsResponse
 */
CheckFormationSchemaExistsResponse Client::checkFormationSchemaExists(const CheckFormationSchemaExistsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkFormationSchemaExistsWithOptions(request, runtime);
}

/**
 * @summary Checks the status of the built-in dataset.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CheckSampleDataSetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckSampleDataSetResponse
 */
CheckSampleDataSetResponse Client::checkSampleDataSetWithOptions(const CheckSampleDataSetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckSampleDataSet"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckSampleDataSetResponse>();
}

/**
 * @summary Checks the status of the built-in dataset.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CheckSampleDataSetRequest
 * @return CheckSampleDataSetResponse
 */
CheckSampleDataSetResponse Client::checkSampleDataSet(const CheckSampleDataSetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkSampleDataSetWithOptions(request, runtime);
}

/**
 * @summary Disables log synchronization to Simple Log Service (SLS).
 *
 * @description - The public endpoint for the center: `adb.aliyuncs.com`.
 * - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request CloseLogSyncToSLSRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CloseLogSyncToSLSResponse
 */
CloseLogSyncToSLSResponse Client::closeLogSyncToSLSWithOptions(const CloseLogSyncToSLSRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasLogType()) {
    query["LogType"] = request.getLogType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CloseLogSyncToSLS"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CloseLogSyncToSLSResponse>();
}

/**
 * @summary Disables log synchronization to Simple Log Service (SLS).
 *
 * @description - The public endpoint for the center: `adb.aliyuncs.com`.
 * - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request CloseLogSyncToSLSRequest
 * @return CloseLogSyncToSLSResponse
 */
CloseLogSyncToSLSResponse Client::closeLogSyncToSLS(const CloseLogSyncToSLSRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return closeLogSyncToSLSWithOptions(request, runtime);
}

/**
 * @summary Configures the Simple Log Service (SLS) or Object Storage Service (OSS) export information. The configuration is unique at the instance level and can be reused across multiple operations.
 *
 * @param tmpReq ConfigureResultExportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfigureResultExportResponse
 */
ConfigureResultExportResponse Client::configureResultExportWithOptions(const ConfigureResultExportRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ConfigureResultExportShrinkRequest request = ConfigureResultExportShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOssInfo()) {
    request.setOssInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOssInfo(), "OssInfo", "json"));
  }

  if (!!tmpReq.hasSlsInfo()) {
    request.setSlsInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSlsInfo(), "SlsInfo", "json"));
  }

  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasExportType()) {
    body["ExportType"] = request.getExportType();
  }

  if (!!request.hasOssInfoShrink()) {
    body["OssInfo"] = request.getOssInfoShrink();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlsInfoShrink()) {
    body["SlsInfo"] = request.getSlsInfoShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ConfigureResultExport"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfigureResultExportResponse>();
}

/**
 * @summary Configures the Simple Log Service (SLS) or Object Storage Service (OSS) export information. The configuration is unique at the instance level and can be reused across multiple operations.
 *
 * @param request ConfigureResultExportRequest
 * @return ConfigureResultExportResponse
 */
ConfigureResultExportResponse Client::configureResultExport(const ConfigureResultExportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return configureResultExportWithOptions(request, runtime);
}

/**
 * @summary Creates an APS task.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateAPSJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAPSJobResponse
 */
CreateAPSJobResponse Client::createAPSJobWithOptions(const CreateAPSJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApsJobName()) {
    body["ApsJobName"] = request.getApsJobName();
  }

  if (!!request.hasDbList()) {
    body["DbList"] = request.getDbList();
  }

  if (!!request.hasDestinationEndpointInstanceID()) {
    body["DestinationEndpointInstanceID"] = request.getDestinationEndpointInstanceID();
  }

  if (!!request.hasDestinationEndpointPassword()) {
    body["DestinationEndpointPassword"] = request.getDestinationEndpointPassword();
  }

  if (!!request.hasDestinationEndpointUserName()) {
    body["DestinationEndpointUserName"] = request.getDestinationEndpointUserName();
  }

  if (!!request.hasPartitionList()) {
    body["PartitionList"] = request.getPartitionList();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSourceEndpointInstanceID()) {
    body["SourceEndpointInstanceID"] = request.getSourceEndpointInstanceID();
  }

  if (!!request.hasSourceEndpointPassword()) {
    body["SourceEndpointPassword"] = request.getSourceEndpointPassword();
  }

  if (!!request.hasSourceEndpointRegion()) {
    body["SourceEndpointRegion"] = request.getSourceEndpointRegion();
  }

  if (!!request.hasSourceEndpointUserName()) {
    body["SourceEndpointUserName"] = request.getSourceEndpointUserName();
  }

  if (!!request.hasTargetTableMode()) {
    body["TargetTableMode"] = request.getTargetTableMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAPSJob"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAPSJobResponse>();
}

/**
 * @summary Creates an APS task.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateAPSJobRequest
 * @return CreateAPSJobResponse
 */
CreateAPSJobResponse Client::createAPSJob(const CreateAPSJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAPSJobWithOptions(request, runtime);
}

/**
 * @summary Creates a database account for a cluster.
 *
 * @description For the access address of the current service registration, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param tmpReq CreateAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAccountResponse
 */
CreateAccountResponse Client::createAccountWithOptions(const CreateAccountRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAccountShrinkRequest request = CreateAccountShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasPromqlInsertPrivileges()) {
    request.setPromqlInsertPrivilegesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPromqlInsertPrivileges(), "PromqlInsertPrivileges", "json"));
  }

  if (!!tmpReq.hasPromqlSelectPrivileges()) {
    request.setPromqlSelectPrivilegesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPromqlSelectPrivileges(), "PromqlSelectPrivileges", "json"));
  }

  if (!!tmpReq.hasRamUserList()) {
    request.setRamUserListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRamUserList(), "RamUserList", "json"));
  }

  json query = {};
  if (!!request.hasAccountDescription()) {
    query["AccountDescription"] = request.getAccountDescription();
  }

  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPassword()) {
    query["AccountPassword"] = request.getAccountPassword();
  }

  if (!!request.hasAccountType()) {
    query["AccountType"] = request.getAccountType();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngine()) {
    query["Engine"] = request.getEngine();
  }

  if (!!request.hasPromqlInsertPrivilegesShrink()) {
    query["PromqlInsertPrivileges"] = request.getPromqlInsertPrivilegesShrink();
  }

  if (!!request.hasPromqlSelectNodePercentage()) {
    query["PromqlSelectNodePercentage"] = request.getPromqlSelectNodePercentage();
  }

  if (!!request.hasPromqlSelectPrivilegesShrink()) {
    query["PromqlSelectPrivileges"] = request.getPromqlSelectPrivilegesShrink();
  }

  if (!!request.hasRamUserListShrink()) {
    query["RamUserList"] = request.getRamUserListShrink();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAccount"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAccountResponse>();
}

/**
 * @summary Creates a database account for a cluster.
 *
 * @description For the access address of the current service registration, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateAccountRequest
 * @return CreateAccountResponse
 */
CreateAccountResponse Client::createAccount(const CreateAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAccountWithOptions(request, runtime);
}

/**
 * @summary Creates an APS replication task.
 *
 * @param request CreateApsCopyWorkloadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateApsCopyWorkloadResponse
 */
CreateApsCopyWorkloadResponse Client::createApsCopyWorkloadWithOptions(const CreateApsCopyWorkloadRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatasourceId()) {
    body["DatasourceId"] = request.getDatasourceId();
  }

  if (!!request.hasDbName()) {
    body["DbName"] = request.getDbName();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTableName()) {
    body["TableName"] = request.getTableName();
  }

  if (!!request.hasWorkloadId()) {
    body["WorkloadId"] = request.getWorkloadId();
  }

  if (!!request.hasWorkloadType()) {
    body["WorkloadType"] = request.getWorkloadType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateApsCopyWorkload"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateApsCopyWorkloadResponse>();
}

/**
 * @summary Creates an APS replication task.
 *
 * @param request CreateApsCopyWorkloadRequest
 * @return CreateApsCopyWorkloadResponse
 */
CreateApsCopyWorkloadResponse Client::createApsCopyWorkload(const CreateApsCopyWorkloadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createApsCopyWorkloadWithOptions(request, runtime);
}

/**
 * @summary Creates an APS data source.
 *
 * @description For the service registration address of this service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param tmpReq CreateApsDatasoureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateApsDatasoureResponse
 */
CreateApsDatasoureResponse Client::createApsDatasoureWithOptions(const CreateApsDatasoureRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateApsDatasoureShrinkRequest request = CreateApsDatasoureShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDatabricksInfo()) {
    request.setDatabricksInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDatabricksInfo(), "DatabricksInfo", "json"));
  }

  if (!!tmpReq.hasHiveInfo()) {
    request.setHiveInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHiveInfo(), "HiveInfo", "json"));
  }

  if (!!tmpReq.hasKafkaInfo()) {
    request.setKafkaInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getKafkaInfo(), "KafkaInfo", "json"));
  }

  if (!!tmpReq.hasPolarDBMysqlInfo()) {
    request.setPolarDBMysqlInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPolarDBMysqlInfo(), "PolarDBMysqlInfo", "json"));
  }

  if (!!tmpReq.hasPolarDBXInfo()) {
    request.setPolarDBXInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPolarDBXInfo(), "PolarDBXInfo", "json"));
  }

  if (!!tmpReq.hasRdsMysqlInfo()) {
    request.setRdsMysqlInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRdsMysqlInfo(), "RdsMysqlInfo", "json"));
  }

  if (!!tmpReq.hasSlsInfo()) {
    request.setSlsInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSlsInfo(), "SlsInfo", "json"));
  }

  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatabricksInfoShrink()) {
    body["DatabricksInfo"] = request.getDatabricksInfoShrink();
  }

  if (!!request.hasDatasourceDescription()) {
    body["DatasourceDescription"] = request.getDatasourceDescription();
  }

  if (!!request.hasDatasourceName()) {
    body["DatasourceName"] = request.getDatasourceName();
  }

  if (!!request.hasDatasourceType()) {
    body["DatasourceType"] = request.getDatasourceType();
  }

  if (!!request.hasHiveInfoShrink()) {
    body["HiveInfo"] = request.getHiveInfoShrink();
  }

  if (!!request.hasKafkaInfoShrink()) {
    body["KafkaInfo"] = request.getKafkaInfoShrink();
  }

  if (!!request.hasMode()) {
    body["Mode"] = request.getMode();
  }

  if (!!request.hasPolarDBMysqlInfoShrink()) {
    body["PolarDBMysqlInfo"] = request.getPolarDBMysqlInfoShrink();
  }

  if (!!request.hasPolarDBXInfoShrink()) {
    body["PolarDBXInfo"] = request.getPolarDBXInfoShrink();
  }

  if (!!request.hasRdsMysqlInfoShrink()) {
    body["RdsMysqlInfo"] = request.getRdsMysqlInfoShrink();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlsInfoShrink()) {
    body["SlsInfo"] = request.getSlsInfoShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateApsDatasoure"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateApsDatasoureResponse>();
}

/**
 * @summary Creates an APS data source.
 *
 * @description For the service registration address of this service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateApsDatasoureRequest
 * @return CreateApsDatasoureResponse
 */
CreateApsDatasoureResponse Client::createApsDatasoure(const CreateApsDatasoureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createApsDatasoureWithOptions(request, runtime);
}

/**
 * @summary Creates an APS Hive task.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateApsHiveJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateApsHiveJobResponse
 */
CreateApsHiveJobResponse Client::createApsHiveJobWithOptions(const CreateApsHiveJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAdvancedConfig()) {
    body["AdvancedConfig"] = request.getAdvancedConfig();
  }

  if (!!request.hasConflictStrategy()) {
    body["ConflictStrategy"] = request.getConflictStrategy();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatasourceId()) {
    body["DatasourceId"] = request.getDatasourceId();
  }

  if (!!request.hasFullComputeUnit()) {
    body["FullComputeUnit"] = request.getFullComputeUnit();
  }

  if (!!request.hasOssLocation()) {
    body["OssLocation"] = request.getOssLocation();
  }

  if (!!request.hasParallelism()) {
    body["Parallelism"] = request.getParallelism();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroup()) {
    body["ResourceGroup"] = request.getResourceGroup();
  }

  if (!!request.hasSyncAllowExpression()) {
    body["SyncAllowExpression"] = request.getSyncAllowExpression();
  }

  if (!!request.hasSyncDenyExpression()) {
    body["SyncDenyExpression"] = request.getSyncDenyExpression();
  }

  if (!!request.hasTargetType()) {
    body["TargetType"] = request.getTargetType();
  }

  if (!!request.hasWorkloadName()) {
    body["WorkloadName"] = request.getWorkloadName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateApsHiveJob"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateApsHiveJobResponse>();
}

/**
 * @summary Creates an APS Hive task.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateApsHiveJobRequest
 * @return CreateApsHiveJobResponse
 */
CreateApsHiveJobResponse Client::createApsHiveJob(const CreateApsHiveJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createApsHiveJobWithOptions(request, runtime);
}

/**
 * @summary Creates an APS Kafka data lake ingestion task.
 *
 * @param tmpReq CreateApsKafkaHudiJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateApsKafkaHudiJobResponse
 */
CreateApsKafkaHudiJobResponse Client::createApsKafkaHudiJobWithOptions(const CreateApsKafkaHudiJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateApsKafkaHudiJobShrinkRequest request = CreateApsKafkaHudiJobShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasColumns()) {
    request.setColumnsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getColumns(), "Columns", "json"));
  }

  if (!!tmpReq.hasPartitionSpecs()) {
    request.setPartitionSpecsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPartitionSpecs(), "PartitionSpecs", "json"));
  }

  json body = {};
  if (!!request.hasAcrossRole()) {
    body["AcrossRole"] = request.getAcrossRole();
  }

  if (!!request.hasAcrossUid()) {
    body["AcrossUid"] = request.getAcrossUid();
  }

  if (!!request.hasAdvancedConfig()) {
    body["AdvancedConfig"] = request.getAdvancedConfig();
  }

  if (!!request.hasColumnsShrink()) {
    body["Columns"] = request.getColumnsShrink();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDataFormatType()) {
    body["DataFormatType"] = request.getDataFormatType();
  }

  if (!!request.hasDataOutputFormat()) {
    body["DataOutputFormat"] = request.getDataOutputFormat();
  }

  if (!!request.hasDatasourceId()) {
    body["DatasourceId"] = request.getDatasourceId();
  }

  if (!!request.hasDbName()) {
    body["DbName"] = request.getDbName();
  }

  if (!!request.hasFullComputeUnit()) {
    body["FullComputeUnit"] = request.getFullComputeUnit();
  }

  if (!!request.hasHudiAdvancedConfig()) {
    body["HudiAdvancedConfig"] = request.getHudiAdvancedConfig();
  }

  if (!!request.hasIncrementalComputeUnit()) {
    body["IncrementalComputeUnit"] = request.getIncrementalComputeUnit();
  }

  if (!!request.hasJsonParseLevel()) {
    body["JsonParseLevel"] = request.getJsonParseLevel();
  }

  if (!!request.hasKafkaClusterId()) {
    body["KafkaClusterId"] = request.getKafkaClusterId();
  }

  if (!!request.hasKafkaTopic()) {
    body["KafkaTopic"] = request.getKafkaTopic();
  }

  if (!!request.hasLakehouseId()) {
    body["LakehouseId"] = request.getLakehouseId();
  }

  if (!!request.hasMaxOffsetsPerTrigger()) {
    body["MaxOffsetsPerTrigger"] = request.getMaxOffsetsPerTrigger();
  }

  if (!!request.hasOssLocation()) {
    body["OssLocation"] = request.getOssLocation();
  }

  if (!!request.hasOutputFormat()) {
    body["OutputFormat"] = request.getOutputFormat();
  }

  if (!!request.hasPartitionSpecsShrink()) {
    body["PartitionSpecs"] = request.getPartitionSpecsShrink();
  }

  if (!!request.hasPrimaryKeyDefinition()) {
    body["PrimaryKeyDefinition"] = request.getPrimaryKeyDefinition();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroup()) {
    body["ResourceGroup"] = request.getResourceGroup();
  }

  if (!!request.hasSourceRegionId()) {
    body["SourceRegionId"] = request.getSourceRegionId();
  }

  if (!!request.hasStartingOffsets()) {
    body["StartingOffsets"] = request.getStartingOffsets();
  }

  if (!!request.hasTableName()) {
    body["TableName"] = request.getTableName();
  }

  if (!!request.hasTargetGenerateRule()) {
    body["TargetGenerateRule"] = request.getTargetGenerateRule();
  }

  if (!!request.hasTargetType()) {
    body["TargetType"] = request.getTargetType();
  }

  if (!!request.hasWorkloadName()) {
    body["WorkloadName"] = request.getWorkloadName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateApsKafkaHudiJob"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateApsKafkaHudiJobResponse>();
}

/**
 * @summary Creates an APS Kafka data lake ingestion task.
 *
 * @param request CreateApsKafkaHudiJobRequest
 * @return CreateApsKafkaHudiJobResponse
 */
CreateApsKafkaHudiJobResponse Client::createApsKafkaHudiJob(const CreateApsKafkaHudiJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createApsKafkaHudiJobWithOptions(request, runtime);
}

/**
 * @summary Creates an APS link from SLS to an ADB data warehouse.
 *
 * @param tmpReq CreateApsSlsADBJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateApsSlsADBJobResponse
 */
CreateApsSlsADBJobResponse Client::createApsSlsADBJobWithOptions(const CreateApsSlsADBJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateApsSlsADBJobShrinkRequest request = CreateApsSlsADBJobShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasColumns()) {
    request.setColumnsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getColumns(), "Columns", "json"));
  }

  if (!!tmpReq.hasPartitionSpecs()) {
    request.setPartitionSpecsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPartitionSpecs(), "PartitionSpecs", "json"));
  }

  if (!!tmpReq.hasUnixTimestampConvert()) {
    request.setUnixTimestampConvertShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUnixTimestampConvert(), "UnixTimestampConvert", "json"));
  }

  json body = {};
  if (!!request.hasAcrossRole()) {
    body["AcrossRole"] = request.getAcrossRole();
  }

  if (!!request.hasAcrossUid()) {
    body["AcrossUid"] = request.getAcrossUid();
  }

  if (!!request.hasAdvancedConfig()) {
    body["AdvancedConfig"] = request.getAdvancedConfig();
  }

  if (!!request.hasColumnsShrink()) {
    body["Columns"] = request.getColumnsShrink();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatasourceId()) {
    body["DatasourceId"] = request.getDatasourceId();
  }

  if (!!request.hasDbName()) {
    body["DbName"] = request.getDbName();
  }

  if (!!request.hasDirtyDataHandleMode()) {
    body["DirtyDataHandleMode"] = request.getDirtyDataHandleMode();
  }

  if (!!request.hasDirtyDataProcessPattern()) {
    body["DirtyDataProcessPattern"] = request.getDirtyDataProcessPattern();
  }

  if (!!request.hasExactlyOnce()) {
    body["ExactlyOnce"] = request.getExactlyOnce();
  }

  if (!!request.hasFullComputeUnit()) {
    body["FullComputeUnit"] = request.getFullComputeUnit();
  }

  if (!!request.hasHudiAdvancedConfig()) {
    body["HudiAdvancedConfig"] = request.getHudiAdvancedConfig();
  }

  if (!!request.hasIncrementalComputeUnit()) {
    body["IncrementalComputeUnit"] = request.getIncrementalComputeUnit();
  }

  if (!!request.hasLakehouseId()) {
    body["LakehouseId"] = request.getLakehouseId();
  }

  if (!!request.hasMaxOffsetsPerTrigger()) {
    body["MaxOffsetsPerTrigger"] = request.getMaxOffsetsPerTrigger();
  }

  if (!!request.hasOssLocation()) {
    body["OssLocation"] = request.getOssLocation();
  }

  if (!!request.hasOutputFormat()) {
    body["OutputFormat"] = request.getOutputFormat();
  }

  if (!!request.hasPartitionSpecsShrink()) {
    body["PartitionSpecs"] = request.getPartitionSpecsShrink();
  }

  if (!!request.hasPassword()) {
    body["Password"] = request.getPassword();
  }

  if (!!request.hasPrimaryKeyDefinition()) {
    body["PrimaryKeyDefinition"] = request.getPrimaryKeyDefinition();
  }

  if (!!request.hasProject()) {
    body["Project"] = request.getProject();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroup()) {
    body["ResourceGroup"] = request.getResourceGroup();
  }

  if (!!request.hasSourceRegionId()) {
    body["SourceRegionId"] = request.getSourceRegionId();
  }

  if (!!request.hasStartingOffsets()) {
    body["StartingOffsets"] = request.getStartingOffsets();
  }

  if (!!request.hasStore()) {
    body["Store"] = request.getStore();
  }

  if (!!request.hasTableName()) {
    body["TableName"] = request.getTableName();
  }

  if (!!request.hasTargetGenerateRule()) {
    body["TargetGenerateRule"] = request.getTargetGenerateRule();
  }

  if (!!request.hasTargetType()) {
    body["TargetType"] = request.getTargetType();
  }

  if (!!request.hasUnixTimestampConvertShrink()) {
    body["UnixTimestampConvert"] = request.getUnixTimestampConvertShrink();
  }

  if (!!request.hasUserName()) {
    body["UserName"] = request.getUserName();
  }

  if (!!request.hasWorkloadName()) {
    body["WorkloadName"] = request.getWorkloadName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateApsSlsADBJob"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateApsSlsADBJobResponse>();
}

/**
 * @summary Creates an APS link from SLS to an ADB data warehouse.
 *
 * @param request CreateApsSlsADBJobRequest
 * @return CreateApsSlsADBJobResponse
 */
CreateApsSlsADBJobResponse Client::createApsSlsADBJob(const CreateApsSlsADBJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createApsSlsADBJobWithOptions(request, runtime);
}

/**
 * @summary Creates a new webhook for a specified database cluster and job type.
 *
 * @param tmpReq CreateApsWebhookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateApsWebhookResponse
 */
CreateApsWebhookResponse Client::createApsWebhookWithOptions(const CreateApsWebhookRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateApsWebhookShrinkRequest request = CreateApsWebhookShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasWebhook()) {
    request.setWebhookShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getWebhook(), "Webhook", "json"));
  }

  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasJobType()) {
    body["JobType"] = request.getJobType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWebhookShrink()) {
    body["Webhook"] = request.getWebhookShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateApsWebhook"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateApsWebhookResponse>();
}

/**
 * @summary Creates a new webhook for a specified database cluster and job type.
 *
 * @param request CreateApsWebhookRequest
 * @return CreateApsWebhookResponse
 */
CreateApsWebhookResponse Client::createApsWebhook(const CreateApsWebhookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createApsWebhookWithOptions(request, runtime);
}

/**
 * @summary Creates a backup set immediately.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/product#/ads/detail/ads_pre
 * )
 * <props="intl">[pricing](https://www.alibabacloud.com/zh/zh/pricing-calculator?_p_lc=1#/) of AnalyticDB for MySQL.** 
 * Temporary backups and regular backups have the same pricing and backup set retention periods.
 *
 * @param request CreateBackupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateBackupResponse
 */
CreateBackupResponse Client::createBackupWithOptions(const CreateBackupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateBackup"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateBackupResponse>();
}

/**
 * @summary Creates a backup set immediately.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/product#/ads/detail/ads_pre
 * )
 * <props="intl">[pricing](https://www.alibabacloud.com/zh/zh/pricing-calculator?_p_lc=1#/) of AnalyticDB for MySQL.** 
 * Temporary backups and regular backups have the same pricing and backup set retention periods.
 *
 * @param request CreateBackupRequest
 * @return CreateBackupResponse
 */
CreateBackupResponse Client::createBackup(const CreateBackupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createBackupWithOptions(request, runtime);
}

/**
 * @summary Creates a Data Lakehouse Edition cluster.
 *
 * @description For the service registration of the current service, see [Service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateDBClusterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDBClusterResponse
 */
CreateDBClusterResponse Client::createDBClusterWithOptions(const CreateDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAINodeNumber()) {
    query["AINodeNumber"] = request.getAINodeNumber();
  }

  if (!!request.hasAINodeSpec()) {
    query["AINodeSpec"] = request.getAINodeSpec();
  }

  if (!!request.hasBackupSetId()) {
    query["BackupSetId"] = request.getBackupSetId();
  }

  if (!!request.hasCloneSourceRegionId()) {
    query["CloneSourceRegionId"] = request.getCloneSourceRegionId();
  }

  if (!!request.hasComputeResource()) {
    query["ComputeResource"] = request.getComputeResource();
  }

  if (!!request.hasDBClusterDescription()) {
    query["DBClusterDescription"] = request.getDBClusterDescription();
  }

  if (!!request.hasDBClusterNetworkType()) {
    query["DBClusterNetworkType"] = request.getDBClusterNetworkType();
  }

  if (!!request.hasDBClusterVersion()) {
    query["DBClusterVersion"] = request.getDBClusterVersion();
  }

  if (!!request.hasDiskEncryption()) {
    query["DiskEncryption"] = request.getDiskEncryption();
  }

  if (!!request.hasEnableDefaultResourcePool()) {
    query["EnableDefaultResourcePool"] = request.getEnableDefaultResourcePool();
  }

  if (!!request.hasEnableSSL()) {
    query["EnableSSL"] = request.getEnableSSL();
  }

  if (!!request.hasKmsId()) {
    query["KmsId"] = request.getKmsId();
  }

  if (!!request.hasPayType()) {
    query["PayType"] = request.getPayType();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasProductForm()) {
    query["ProductForm"] = request.getProductForm();
  }

  if (!!request.hasProductVersion()) {
    query["ProductVersion"] = request.getProductVersion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReservedNodeCount()) {
    query["ReservedNodeCount"] = request.getReservedNodeCount();
  }

  if (!!request.hasReservedNodeSize()) {
    query["ReservedNodeSize"] = request.getReservedNodeSize();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRestoreToTime()) {
    query["RestoreToTime"] = request.getRestoreToTime();
  }

  if (!!request.hasRestoreType()) {
    query["RestoreType"] = request.getRestoreType();
  }

  if (!!request.hasRoutingControllerNodeCountPaid()) {
    query["RoutingControllerNodeCountPaid"] = request.getRoutingControllerNodeCountPaid();
  }

  if (!!request.hasRoutingControllerNodeSize()) {
    query["RoutingControllerNodeSize"] = request.getRoutingControllerNodeSize();
  }

  if (!!request.hasSecondaryVSwitchId()) {
    query["SecondaryVSwitchId"] = request.getSecondaryVSwitchId();
  }

  if (!!request.hasSecondaryZoneId()) {
    query["SecondaryZoneId"] = request.getSecondaryZoneId();
  }

  if (!!request.hasSourceDbClusterId()) {
    query["SourceDbClusterId"] = request.getSourceDbClusterId();
  }

  if (!!request.hasStorageResource()) {
    query["StorageResource"] = request.getStorageResource();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasUsedTime()) {
    query["UsedTime"] = request.getUsedTime();
  }

  if (!!request.hasVPCId()) {
    query["VPCId"] = request.getVPCId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDBCluster"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDBClusterResponse>();
}

/**
 * @summary Creates a Data Lakehouse Edition cluster.
 *
 * @description For the service registration of the current service, see [Service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateDBClusterRequest
 * @return CreateDBClusterResponse
 */
CreateDBClusterResponse Client::createDBCluster(const CreateDBClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDBClusterWithOptions(request, runtime);
}

/**
 * @summary Creates a resource group for a specified Enterprise Edition, Basic Edition, or Data Lakehouse Edition cluster.
 *
 * @description For the service registration endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param tmpReq CreateDBResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDBResourceGroupResponse
 */
CreateDBResourceGroupResponse Client::createDBResourceGroupWithOptions(const CreateDBResourceGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateDBResourceGroupShrinkRequest request = CreateDBResourceGroupShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAtmConfig()) {
    request.setAtmConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAtmConfig(), "AtmConfig", "json"));
  }

  if (!!tmpReq.hasEngineParams()) {
    request.setEngineParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEngineParams(), "EngineParams", "json"));
  }

  if (!!tmpReq.hasGpuElasticPlan()) {
    request.setGpuElasticPlanShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGpuElasticPlan(), "GpuElasticPlan", "json"));
  }

  if (!!tmpReq.hasRayConfig()) {
    request.setRayConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRayConfig(), "RayConfig", "json"));
  }

  if (!!tmpReq.hasRules()) {
    request.setRulesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRules(), "Rules", "json"));
  }

  json query = {};
  if (!!request.hasAtmConfigShrink()) {
    query["AtmConfig"] = request.getAtmConfigShrink();
  }

  if (!!request.hasAutoStopInterval()) {
    query["AutoStopInterval"] = request.getAutoStopInterval();
  }

  if (!!request.hasClassification()) {
    query["Classification"] = request.getClassification();
  }

  if (!!request.hasClusterMode()) {
    query["ClusterMode"] = request.getClusterMode();
  }

  if (!!request.hasClusterSizeResource()) {
    query["ClusterSizeResource"] = request.getClusterSizeResource();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEnableSpot()) {
    query["EnableSpot"] = request.getEnableSpot();
  }

  if (!!request.hasEngine()) {
    query["Engine"] = request.getEngine();
  }

  if (!!request.hasEngineParamsShrink()) {
    query["EngineParams"] = request.getEngineParamsShrink();
  }

  if (!!request.hasGpuElasticPlanShrink()) {
    query["GpuElasticPlan"] = request.getGpuElasticPlanShrink();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasGroupType()) {
    query["GroupType"] = request.getGroupType();
  }

  if (!!request.hasMaxClusterCount()) {
    query["MaxClusterCount"] = request.getMaxClusterCount();
  }

  if (!!request.hasMaxComputeResource()) {
    query["MaxComputeResource"] = request.getMaxComputeResource();
  }

  if (!!request.hasMaxGpuQuantity()) {
    query["MaxGpuQuantity"] = request.getMaxGpuQuantity();
  }

  if (!!request.hasMinClusterCount()) {
    query["MinClusterCount"] = request.getMinClusterCount();
  }

  if (!!request.hasMinComputeResource()) {
    query["MinComputeResource"] = request.getMinComputeResource();
  }

  if (!!request.hasMinGpuQuantity()) {
    query["MinGpuQuantity"] = request.getMinGpuQuantity();
  }

  if (!!request.hasRayConfigShrink()) {
    query["RayConfig"] = request.getRayConfigShrink();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRulesShrink()) {
    query["Rules"] = request.getRulesShrink();
  }

  if (!!request.hasScalePolicy()) {
    query["ScalePolicy"] = request.getScalePolicy();
  }

  if (!!request.hasSpecName()) {
    query["SpecName"] = request.getSpecName();
  }

  if (!!request.hasTargetResourceGroupName()) {
    query["TargetResourceGroupName"] = request.getTargetResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDBResourceGroup"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDBResourceGroupResponse>();
}

/**
 * @summary Creates a resource group for a specified Enterprise Edition, Basic Edition, or Data Lakehouse Edition cluster.
 *
 * @description For the service registration endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateDBResourceGroupRequest
 * @return CreateDBResourceGroupResponse
 */
CreateDBResourceGroupResponse Client::createDBResourceGroup(const CreateDBResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDBResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Creates an elastic plan for a cluster.
 *
 * @description For the service registration endpoint of this service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateElasticPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateElasticPlanResponse
 */
CreateElasticPlanResponse Client::createElasticPlanWithOptions(const CreateElasticPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoScale()) {
    query["AutoScale"] = request.getAutoScale();
  }

  if (!!request.hasCronExpression()) {
    query["CronExpression"] = request.getCronExpression();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasElasticPlanName()) {
    query["ElasticPlanName"] = request.getElasticPlanName();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTargetSize()) {
    query["TargetSize"] = request.getTargetSize();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateElasticPlan"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateElasticPlanResponse>();
}

/**
 * @summary Creates an elastic plan for a cluster.
 *
 * @description For the service registration endpoint of this service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request CreateElasticPlanRequest
 * @return CreateElasticPlanResponse
 */
CreateElasticPlanResponse Client::createElasticPlan(const CreateElasticPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createElasticPlanWithOptions(request, runtime);
}

/**
 * @summary Creates a Formation Crawler metadata discovery task in an AnalyticDB for MySQL instance.
 *
 * @description ## Operation description
 * - This operation creates a Formation Crawler metadata discovery task in an AnalyticDB for MySQL instance.
 * - The created task configuration is not executed immediately. You must call StartFormationCrawler to start the task.
 * - The CrawlerInfo field is a JSON string that contains the core configuration information of the task, such as the destination database name and data source type.
 * - Note that some parameters, such as classifiers and frequency, require double JSON encoding.
 * - The database name specified by dbName is automatically converted to lowercase by the server.
 * - schemaChangePolicy is required. You must specify both updateRule and deleteRule.
 * - Use the RUN_ON_DEMAND scheduling mode to avoid unnecessary repeated scans.
 * - Make sure that the product name is adb and the domain name format is adb.{regionId}.aliyuncs.com.
 * - After the task is created, you must manually call StartFormationCrawler to trigger the first metadata discovery.
 *
 * @param request CreateFormationCrawlerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateFormationCrawlerResponse
 */
CreateFormationCrawlerResponse Client::createFormationCrawlerWithOptions(const CreateFormationCrawlerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCrawlerInfo()) {
    body["CrawlerInfo"] = request.getCrawlerInfo();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateFormationCrawler"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateFormationCrawlerResponse>();
}

/**
 * @summary Creates a Formation Crawler metadata discovery task in an AnalyticDB for MySQL instance.
 *
 * @description ## Operation description
 * - This operation creates a Formation Crawler metadata discovery task in an AnalyticDB for MySQL instance.
 * - The created task configuration is not executed immediately. You must call StartFormationCrawler to start the task.
 * - The CrawlerInfo field is a JSON string that contains the core configuration information of the task, such as the destination database name and data source type.
 * - Note that some parameters, such as classifiers and frequency, require double JSON encoding.
 * - The database name specified by dbName is automatically converted to lowercase by the server.
 * - schemaChangePolicy is required. You must specify both updateRule and deleteRule.
 * - Use the RUN_ON_DEMAND scheduling mode to avoid unnecessary repeated scans.
 * - Make sure that the product name is adb and the domain name format is adb.{regionId}.aliyuncs.com.
 * - After the task is created, you must manually call StartFormationCrawler to trigger the first metadata discovery.
 *
 * @param request CreateFormationCrawlerRequest
 * @return CreateFormationCrawlerResponse
 */
CreateFormationCrawlerResponse Client::createFormationCrawler(const CreateFormationCrawlerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createFormationCrawlerWithOptions(request, runtime);
}

/**
 * @summary Creates a lake storage.
 *
 * @param tmpReq CreateLakeStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLakeStorageResponse
 */
CreateLakeStorageResponse Client::createLakeStorageWithOptions(const CreateLakeStorageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateLakeStorageShrinkRequest request = CreateLakeStorageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasPermissions()) {
    request.setPermissionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPermissions(), "Permissions", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasPermissionsShrink()) {
    body["Permissions"] = request.getPermissionsShrink();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateLakeStorage"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLakeStorageResponse>();
}

/**
 * @summary Creates a lake storage.
 *
 * @param request CreateLakeStorageRequest
 * @return CreateLakeStorageResponse
 */
CreateLakeStorageResponse Client::createLakeStorage(const CreateLakeStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createLakeStorageWithOptions(request, runtime);
}

/**
 * @summary Creates an automatic recommendation task for materialized views.
 *
 * @param request CreateMaterializedViewRecommendRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMaterializedViewRecommendResponse
 */
CreateMaterializedViewRecommendResponse Client::createMaterializedViewRecommendWithOptions(const CreateMaterializedViewRecommendRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasMinRewriteQueryCount()) {
    query["MinRewriteQueryCount"] = request.getMinRewriteQueryCount();
  }

  if (!!request.hasMinRewriteQueryPattern()) {
    query["MinRewriteQueryPattern"] = request.getMinRewriteQueryPattern();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasScanQueriesRange()) {
    query["ScanQueriesRange"] = request.getScanQueriesRange();
  }

  if (!!request.hasSchedulingDay()) {
    query["SchedulingDay"] = request.getSchedulingDay();
  }

  if (!!request.hasSchedulingPolicy()) {
    query["SchedulingPolicy"] = request.getSchedulingPolicy();
  }

  if (!!request.hasSlowQueryThreshold()) {
    query["SlowQueryThreshold"] = request.getSlowQueryThreshold();
  }

  if (!!request.hasSpecifiedTime()) {
    query["SpecifiedTime"] = request.getSpecifiedTime();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateMaterializedViewRecommend"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMaterializedViewRecommendResponse>();
}

/**
 * @summary Creates an automatic recommendation task for materialized views.
 *
 * @param request CreateMaterializedViewRecommendRequest
 * @return CreateMaterializedViewRecommendResponse
 */
CreateMaterializedViewRecommendResponse Client::createMaterializedViewRecommend(const CreateMaterializedViewRecommendRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createMaterializedViewRecommendWithOptions(request, runtime);
}

/**
 * @summary Creates a subdirectory in OSS.
 *
 * @description - Public endpoint for the center: `adb.aliyuncs.com`.
 * - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request CreateOssSubDirectoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOssSubDirectoryResponse
 */
CreateOssSubDirectoryResponse Client::createOssSubDirectoryWithOptions(const CreateOssSubDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPath()) {
    body["Path"] = request.getPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateOssSubDirectory"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOssSubDirectoryResponse>();
}

/**
 * @summary Creates a subdirectory in OSS.
 *
 * @description - Public endpoint for the center: `adb.aliyuncs.com`.
 * - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request CreateOssSubDirectoryRequest
 * @return CreateOssSubDirectoryResponse
 */
CreateOssSubDirectoryResponse Client::createOssSubDirectory(const CreateOssSubDirectoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOssSubDirectoryWithOptions(request, runtime);
}

/**
 * @summary Creates a custom monitoring view.
 *
 * @param tmpReq CreatePerformanceViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePerformanceViewResponse
 */
CreatePerformanceViewResponse Client::createPerformanceViewWithOptions(const CreatePerformanceViewRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreatePerformanceViewShrinkRequest request = CreatePerformanceViewShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasViewDetail()) {
    request.setViewDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getViewDetail(), "ViewDetail", "json"));
  }

  json query = {};
  if (!!request.hasCreateFromViewType()) {
    query["CreateFromViewType"] = request.getCreateFromViewType();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFillOriginViewKeys()) {
    query["FillOriginViewKeys"] = request.getFillOriginViewKeys();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasViewDetailShrink()) {
    query["ViewDetail"] = request.getViewDetailShrink();
  }

  if (!!request.hasViewName()) {
    query["ViewName"] = request.getViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreatePerformanceView"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePerformanceViewResponse>();
}

/**
 * @summary Creates a custom monitoring view.
 *
 * @param request CreatePerformanceViewRequest
 * @return CreatePerformanceViewResponse
 */
CreatePerformanceViewResponse Client::createPerformanceView(const CreatePerformanceViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPerformanceViewWithOptions(request, runtime);
}

/**
 * @summary Creates a semantic view.
 *
 * @description Creates a semantic view. Before you call this operation, ensure that the following conditions are met:
 * 1. An AnalyticDB for MySQL cluster is created. You can call the DescribeDBClusters operation to obtain the cluster ID (DBClusterId).
 * 2. A Super database account exists in the cluster. You can call the CreateAccount operation to create one.
 * 3. The current Resource Access Management (RAM) user is bound to the database account. The BindAccount operation only supports binding regular database accounts. If the target account is a Super account, use the RamUserList parameter of the CreateAccount operation to bind the RAM user.
 * 4. The database specified by SchemaName exists.
 *
 * @param request CreateSemanticViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSemanticViewResponse
 */
CreateSemanticViewResponse Client::createSemanticViewWithOptions(const CreateSemanticViewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDefinition()) {
    query["Definition"] = request.getDefinition();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasViewName()) {
    query["ViewName"] = request.getViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSemanticView"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSemanticViewResponse>();
}

/**
 * @summary Creates a semantic view.
 *
 * @description Creates a semantic view. Before you call this operation, ensure that the following conditions are met:
 * 1. An AnalyticDB for MySQL cluster is created. You can call the DescribeDBClusters operation to obtain the cluster ID (DBClusterId).
 * 2. A Super database account exists in the cluster. You can call the CreateAccount operation to create one.
 * 3. The current Resource Access Management (RAM) user is bound to the database account. The BindAccount operation only supports binding regular database accounts. If the target account is a Super account, use the RamUserList parameter of the CreateAccount operation to bind the RAM user.
 * 4. The database specified by SchemaName exists.
 *
 * @param request CreateSemanticViewRequest
 * @return CreateSemanticViewResponse
 */
CreateSemanticViewResponse Client::createSemanticView(const CreateSemanticViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSemanticViewWithOptions(request, runtime);
}

/**
 * @summary Creates a Spark application template.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating a request from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request CreateSparkTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSparkTemplateResponse
 */
CreateSparkTemplateResponse Client::createSparkTemplateWithOptions(const CreateSparkTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppType()) {
    body["AppType"] = request.getAppType();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasParentId()) {
    body["ParentId"] = request.getParentId();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateSparkTemplate"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSparkTemplateResponse>();
}

/**
 * @summary Creates a Spark application template.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating a request from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request CreateSparkTemplateRequest
 * @return CreateSparkTemplateResponse
 */
CreateSparkTemplateResponse Client::createSparkTemplate(const CreateSparkTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSparkTemplateWithOptions(request, runtime);
}

/**
 * @summary Creates a SQL pattern comparison report.
 *
 * @description Compares two time windows and asynchronously generates a SQL pattern comparison report.
 * > - The start time of each window must be earlier than the end time, and the duration must not exceed 24 hours. Select windows with the same duration and similar business cycles.
 * > - The returned `ReportId` only indicates that the request is accepted. Call `DescribeSqlPatternCompareReports` to query the report status, and query the details when `DetailEnabled` is `true`.
 * > - Only one report can be generated for an instance at a time.
 * > - The report is valid for 7 days and is isolated by instance and Alibaba Cloud account.
 *
 * @param request CreateSqlPatternCompareReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSqlPatternCompareReportResponse
 */
CreateSqlPatternCompareReportResponse Client::createSqlPatternCompareReportWithOptions(const CreateSqlPatternCompareReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCompareEndTime()) {
    query["CompareEndTime"] = request.getCompareEndTime();
  }

  if (!!request.hasCompareStartTime()) {
    query["CompareStartTime"] = request.getCompareStartTime();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPatternType()) {
    query["PatternType"] = request.getPatternType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSqlPatternCompareReport"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSqlPatternCompareReportResponse>();
}

/**
 * @summary Creates a SQL pattern comparison report.
 *
 * @description Compares two time windows and asynchronously generates a SQL pattern comparison report.
 * > - The start time of each window must be earlier than the end time, and the duration must not exceed 24 hours. Select windows with the same duration and similar business cycles.
 * > - The returned `ReportId` only indicates that the request is accepted. Call `DescribeSqlPatternCompareReports` to query the report status, and query the details when `DetailEnabled` is `true`.
 * > - Only one report can be generated for an instance at a time.
 * > - The report is valid for 7 days and is isolated by instance and Alibaba Cloud account.
 *
 * @param request CreateSqlPatternCompareReportRequest
 * @return CreateSqlPatternCompareReportResponse
 */
CreateSqlPatternCompareReportResponse Client::createSqlPatternCompareReport(const CreateSqlPatternCompareReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSqlPatternCompareReportWithOptions(request, runtime);
}

/**
 * @summary Deletes a database account of a cluster.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAccountResponse
 */
DeleteAccountResponse Client::deleteAccountWithOptions(const DeleteAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngine()) {
    query["Engine"] = request.getEngine();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAccount"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAccountResponse>();
}

/**
 * @summary Deletes a database account of a cluster.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteAccountRequest
 * @return DeleteAccountResponse
 */
DeleteAccountResponse Client::deleteAccount(const DeleteAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAccountWithOptions(request, runtime);
}

/**
 * @summary Deletes an APS data source.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteApsDatasoureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteApsDatasoureResponse
 */
DeleteApsDatasoureResponse Client::deleteApsDatasoureWithOptions(const DeleteApsDatasoureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatasourceId()) {
    body["DatasourceId"] = request.getDatasourceId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteApsDatasoure"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteApsDatasoureResponse>();
}

/**
 * @summary Deletes an APS data source.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteApsDatasoureRequest
 * @return DeleteApsDatasoureResponse
 */
DeleteApsDatasoureResponse Client::deleteApsDatasoure(const DeleteApsDatasoureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteApsDatasoureWithOptions(request, runtime);
}

/**
 * @summary Deletes an APS task.
 *
 * @description - Deleting a backup set is an asynchronous operation. The frontend display may be delayed, and it takes about 10 to 20 minutes to take effect.
 * - You can delete a maximum of 100 backup sets at a time. To delete more than 100 backup sets, make multiple calls.
 * - To ensure data security, the system forcibly retains one valid backup set. If you attempt to delete the only remaining backup set, the API rejects the request.
 *
 * @param request DeleteApsJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteApsJobResponse
 */
DeleteApsJobResponse Client::deleteApsJobWithOptions(const DeleteApsJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApsJobId()) {
    body["ApsJobId"] = request.getApsJobId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteApsJob"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteApsJobResponse>();
}

/**
 * @summary Deletes an APS task.
 *
 * @description - Deleting a backup set is an asynchronous operation. The frontend display may be delayed, and it takes about 10 to 20 minutes to take effect.
 * - You can delete a maximum of 100 backup sets at a time. To delete more than 100 backup sets, make multiple calls.
 * - To ensure data security, the system forcibly retains one valid backup set. If you attempt to delete the only remaining backup set, the API rejects the request.
 *
 * @param request DeleteApsJobRequest
 * @return DeleteApsJobResponse
 */
DeleteApsJobResponse Client::deleteApsJob(const DeleteApsJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteApsJobWithOptions(request, runtime);
}

/**
 * @summary Deletes a specific webhook in a specified database cluster.
 *
 * @description This operation deletes an existing webhook configuration by specifying the region ID, cluster ID, and webhook ID. Ensure that the parameter values are accurate to prevent accidental deletion of important settings.
 *
 * @param request DeleteApsWebhookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteApsWebhookResponse
 */
DeleteApsWebhookResponse Client::deleteApsWebhookWithOptions(const DeleteApsWebhookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWebhookId()) {
    body["WebhookId"] = request.getWebhookId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteApsWebhook"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteApsWebhookResponse>();
}

/**
 * @summary Deletes a specific webhook in a specified database cluster.
 *
 * @description This operation deletes an existing webhook configuration by specifying the region ID, cluster ID, and webhook ID. Ensure that the parameter values are accurate to prevent accidental deletion of important settings.
 *
 * @param request DeleteApsWebhookRequest
 * @return DeleteApsWebhookResponse
 */
DeleteApsWebhookResponse Client::deleteApsWebhook(const DeleteApsWebhookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteApsWebhookWithOptions(request, runtime);
}

/**
 * @summary Deletes backup sets manually.
 *
 * @description - You can delete up to 100 backup sets in a single call. To delete more than 100 backup sets, make multiple calls.
 * - To ensure data security, the system forcibly retains one valid backup set. The API rejects requests to delete the only remaining backup set.
 *
 * @param request DeleteBackupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteBackupsResponse
 */
DeleteBackupsResponse Client::deleteBackupsWithOptions(const DeleteBackupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupIds()) {
    query["BackupIds"] = request.getBackupIds();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteBackups"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteBackupsResponse>();
}

/**
 * @summary Deletes backup sets manually.
 *
 * @description - You can delete up to 100 backup sets in a single call. To delete more than 100 backup sets, make multiple calls.
 * - To ensure data security, the system forcibly retains one valid backup set. The API rejects requests to delete the only remaining backup set.
 *
 * @param request DeleteBackupsRequest
 * @return DeleteBackupsResponse
 */
DeleteBackupsResponse Client::deleteBackups(const DeleteBackupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteBackupsWithOptions(request, runtime);
}

/**
 * @summary Deletes a cluster.
 *
 * @description ### Precautions
 * - Only pay-as-you-go clusters can be deleted.
 * - The cluster must be in the Running state.
 * - For the current service registration address, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteDBClusterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDBClusterResponse
 */
DeleteDBClusterResponse Client::deleteDBClusterWithOptions(const DeleteDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDBCluster"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDBClusterResponse>();
}

/**
 * @summary Deletes a cluster.
 *
 * @description ### Precautions
 * - Only pay-as-you-go clusters can be deleted.
 * - The cluster must be in the Running state.
 * - For the current service registration address, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteDBClusterRequest
 * @return DeleteDBClusterResponse
 */
DeleteDBClusterResponse Client::deleteDBCluster(const DeleteDBClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDBClusterWithOptions(request, runtime);
}

/**
 * @summary Deletes a resource group in a specified cluster.
 *
 * @description For the service registration endpoint of this service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteDBResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDBResourceGroupResponse
 */
DeleteDBResourceGroupResponse Client::deleteDBResourceGroupWithOptions(const DeleteDBResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDBResourceGroup"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDBResourceGroupResponse>();
}

/**
 * @summary Deletes a resource group in a specified cluster.
 *
 * @description For the service registration endpoint of this service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteDBResourceGroupRequest
 * @return DeleteDBResourceGroupResponse
 */
DeleteDBResourceGroupResponse Client::deleteDBResourceGroup(const DeleteDBResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDBResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes the elastic plan of a cluster.
 *
 * @description - Before you delete an elastic plan, disable it.
 * - For the service registration address, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteElasticPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteElasticPlanResponse
 */
DeleteElasticPlanResponse Client::deleteElasticPlanWithOptions(const DeleteElasticPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasElasticPlanName()) {
    query["ElasticPlanName"] = request.getElasticPlanName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteElasticPlan"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteElasticPlanResponse>();
}

/**
 * @summary Deletes the elastic plan of a cluster.
 *
 * @description - Before you delete an elastic plan, disable it.
 * - For the service registration address, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteElasticPlanRequest
 * @return DeleteElasticPlanResponse
 */
DeleteElasticPlanResponse Client::deleteElasticPlan(const DeleteElasticPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteElasticPlanWithOptions(request, runtime);
}

/**
 * @summary Deletes a metadata discovery task.
 *
 * @param request DeleteFormationCrawlerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteFormationCrawlerResponse
 */
DeleteFormationCrawlerResponse Client::deleteFormationCrawlerWithOptions(const DeleteFormationCrawlerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCrawlerTaskId()) {
    body["CrawlerTaskId"] = request.getCrawlerTaskId();
  }

  if (!!request.hasCrawlerTaskName()) {
    body["CrawlerTaskName"] = request.getCrawlerTaskName();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteFormationCrawler"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteFormationCrawlerResponse>();
}

/**
 * @summary Deletes a metadata discovery task.
 *
 * @param request DeleteFormationCrawlerRequest
 * @return DeleteFormationCrawlerResponse
 */
DeleteFormationCrawlerResponse Client::deleteFormationCrawler(const DeleteFormationCrawlerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteFormationCrawlerWithOptions(request, runtime);
}

/**
 * @summary Deletes a knowledge base document.
 *
 * @param request DeleteKnowledgeFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteKnowledgeFileResponse
 */
DeleteKnowledgeFileResponse Client::deleteKnowledgeFileWithOptions(const DeleteKnowledgeFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteKnowledgeFile"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteKnowledgeFileResponse>();
}

/**
 * @summary Deletes a knowledge base document.
 *
 * @param request DeleteKnowledgeFileRequest
 * @return DeleteKnowledgeFileResponse
 */
DeleteKnowledgeFileResponse Client::deleteKnowledgeFile(const DeleteKnowledgeFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteKnowledgeFileWithOptions(request, runtime);
}

/**
 * @summary Deletes lake storage.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteLakeStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteLakeStorageResponse
 */
DeleteLakeStorageResponse Client::deleteLakeStorageWithOptions(const DeleteLakeStorageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  json body = {};
  if (!!request.hasLakeStorageId()) {
    body["LakeStorageId"] = request.getLakeStorageId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteLakeStorage"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteLakeStorageResponse>();
}

/**
 * @summary Deletes lake storage.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DeleteLakeStorageRequest
 * @return DeleteLakeStorageResponse
 */
DeleteLakeStorageResponse Client::deleteLakeStorage(const DeleteLakeStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteLakeStorageWithOptions(request, runtime);
}

/**
 * @summary Deletes an automatic recommendation task for materialized views.
 *
 * @param request DeleteMaterializedViewRecommendRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMaterializedViewRecommendResponse
 */
DeleteMaterializedViewRecommendResponse Client::deleteMaterializedViewRecommendWithOptions(const DeleteMaterializedViewRecommendRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMaterializedViewRecommend"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMaterializedViewRecommendResponse>();
}

/**
 * @summary Deletes an automatic recommendation task for materialized views.
 *
 * @param request DeleteMaterializedViewRecommendRequest
 * @return DeleteMaterializedViewRecommendResponse
 */
DeleteMaterializedViewRecommendResponse Client::deleteMaterializedViewRecommend(const DeleteMaterializedViewRecommendRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteMaterializedViewRecommendWithOptions(request, runtime);
}

/**
 * @summary Deletes a monitoring view.
 *
 * @param request DeletePerformanceViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePerformanceViewResponse
 */
DeletePerformanceViewResponse Client::deletePerformanceViewWithOptions(const DeletePerformanceViewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasViewName()) {
    query["ViewName"] = request.getViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePerformanceView"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePerformanceViewResponse>();
}

/**
 * @summary Deletes a monitoring view.
 *
 * @param request DeletePerformanceViewRequest
 * @return DeletePerformanceViewResponse
 */
DeletePerformanceViewResponse Client::deletePerformanceView(const DeletePerformanceViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePerformanceViewWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified semantic view.
 *
 * @param request DeleteSemanticViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSemanticViewResponse
 */
DeleteSemanticViewResponse Client::deleteSemanticViewWithOptions(const DeleteSemanticViewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasViewName()) {
    query["ViewName"] = request.getViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSemanticView"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSemanticViewResponse>();
}

/**
 * @summary Deletes a specified semantic view.
 *
 * @param request DeleteSemanticViewRequest
 * @return DeleteSemanticViewResponse
 */
DeleteSemanticViewResponse Client::deleteSemanticView(const DeleteSemanticViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSemanticViewWithOptions(request, runtime);
}

/**
 * @summary Deletes a Spark template file.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when sending a request from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request DeleteSparkTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSparkTemplateResponse
 */
DeleteSparkTemplateResponse Client::deleteSparkTemplateWithOptions(const DeleteSparkTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteSparkTemplate"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSparkTemplateResponse>();
}

/**
 * @summary Deletes a Spark template file.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when sending a request from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request DeleteSparkTemplateRequest
 * @return DeleteSparkTemplateResponse
 */
DeleteSparkTemplateResponse Client::deleteSparkTemplate(const DeleteSparkTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSparkTemplateWithOptions(request, runtime);
}

/**
 * @summary Deletes a Spark template file.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request DeleteSparkTemplateFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSparkTemplateFileResponse
 */
DeleteSparkTemplateFileResponse Client::deleteSparkTemplateFileWithOptions(const DeleteSparkTemplateFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteSparkTemplateFile"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSparkTemplateFileResponse>();
}

/**
 * @summary Deletes a Spark template file.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request DeleteSparkTemplateFileRequest
 * @return DeleteSparkTemplateFileResponse
 */
DeleteSparkTemplateFileResponse Client::deleteSparkTemplateFile(const DeleteSparkTemplateFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSparkTemplateFileWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of AnalyticDB instances for APS federated analytics.
 *
 * @description Queries the performance monitoring data of a specific cluster within a specified time range based on performance parameters. The collection granularity is 30 seconds. You can query slow SQL statements and view monitoring metrics such as SQL query duration, number of scanned rows, and amount of scanned data.
 *
 * @param request DescribeAPSADBInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAPSADBInstancesResponse
 */
DescribeAPSADBInstancesResponse Client::describeAPSADBInstancesWithOptions(const DescribeAPSADBInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAPSADBInstances"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAPSADBInstancesResponse>();
}

/**
 * @summary Retrieves the list of AnalyticDB instances for APS federated analytics.
 *
 * @description Queries the performance monitoring data of a specific cluster within a specified time range based on performance parameters. The collection granularity is 30 seconds. You can query slow SQL statements and view monitoring metrics such as SQL query duration, number of scanned rows, and amount of scanned data.
 *
 * @param request DescribeAPSADBInstancesRequest
 * @return DescribeAPSADBInstancesResponse
 */
DescribeAPSADBInstancesResponse Client::describeAPSADBInstances(const DescribeAPSADBInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAPSADBInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries abnormal SQL patterns within a time range.
 *
 * @param request DescribeAbnormalPatternDetectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAbnormalPatternDetectionResponse
 */
DescribeAbnormalPatternDetectionResponse Client::describeAbnormalPatternDetectionWithOptions(const DescribeAbnormalPatternDetectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAbnormalPatternDetection"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAbnormalPatternDetectionResponse>();
}

/**
 * @summary Queries abnormal SQL patterns within a time range.
 *
 * @param request DescribeAbnormalPatternDetectionRequest
 * @return DescribeAbnormalPatternDetectionResponse
 */
DescribeAbnormalPatternDetectionResponse Client::describeAbnormalPatternDetection(const DescribeAbnormalPatternDetectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAbnormalPatternDetectionWithOptions(request, runtime);
}

/**
 * @summary Retrieves all permissions granted to a specified account, including permissions at the global, database, table, and column levels.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAccountAllPrivilegesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAccountAllPrivilegesResponse
 */
DescribeAccountAllPrivilegesResponse Client::describeAccountAllPrivilegesWithOptions(const DescribeAccountAllPrivilegesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasMarker()) {
    query["Marker"] = request.getMarker();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAccountAllPrivileges"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAccountAllPrivilegesResponse>();
}

/**
 * @summary Retrieves all permissions granted to a specified account, including permissions at the global, database, table, and column levels.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAccountAllPrivilegesRequest
 * @return DescribeAccountAllPrivilegesResponse
 */
DescribeAccountAllPrivilegesResponse Client::describeAccountAllPrivileges(const DescribeAccountAllPrivilegesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAccountAllPrivilegesWithOptions(request, runtime);
}

/**
 * @summary Retrieves the databases, tables, and columns visible to a specified account.
 *
 * @description For the service registration endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAccountPrivilegeObjectsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAccountPrivilegeObjectsResponse
 */
DescribeAccountPrivilegeObjectsResponse Client::describeAccountPrivilegeObjectsWithOptions(const DescribeAccountPrivilegeObjectsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasColumnPrivilegeObject()) {
    query["ColumnPrivilegeObject"] = request.getColumnPrivilegeObject();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatabasePrivilegeObject()) {
    query["DatabasePrivilegeObject"] = request.getDatabasePrivilegeObject();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPrivilegeType()) {
    query["PrivilegeType"] = request.getPrivilegeType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTablePrivilegeObject()) {
    query["TablePrivilegeObject"] = request.getTablePrivilegeObject();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAccountPrivilegeObjects"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAccountPrivilegeObjectsResponse>();
}

/**
 * @summary Retrieves the databases, tables, and columns visible to a specified account.
 *
 * @description For the service registration endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAccountPrivilegeObjectsRequest
 * @return DescribeAccountPrivilegeObjectsResponse
 */
DescribeAccountPrivilegeObjectsResponse Client::describeAccountPrivilegeObjects(const DescribeAccountPrivilegeObjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAccountPrivilegeObjectsWithOptions(request, runtime);
}

/**
 * @summary Queries the permissions granted to a specified database account at a specific level.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAccountPrivilegesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAccountPrivilegesResponse
 */
DescribeAccountPrivilegesResponse Client::describeAccountPrivilegesWithOptions(const DescribeAccountPrivilegesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasColumnPrivilegeObject()) {
    query["ColumnPrivilegeObject"] = request.getColumnPrivilegeObject();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatabasePrivilegeObject()) {
    query["DatabasePrivilegeObject"] = request.getDatabasePrivilegeObject();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPrivilegeType()) {
    query["PrivilegeType"] = request.getPrivilegeType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTablePrivilegeObject()) {
    query["TablePrivilegeObject"] = request.getTablePrivilegeObject();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAccountPrivileges"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAccountPrivilegesResponse>();
}

/**
 * @summary Queries the permissions granted to a specified database account at a specific level.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAccountPrivilegesRequest
 * @return DescribeAccountPrivilegesResponse
 */
DescribeAccountPrivilegesResponse Client::describeAccountPrivileges(const DescribeAccountPrivilegesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAccountPrivilegesWithOptions(request, runtime);
}

/**
 * @summary Queries the database accounts of a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAccountsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAccountsResponse
 */
DescribeAccountsResponse Client::describeAccountsWithOptions(const DescribeAccountsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngine()) {
    query["Engine"] = request.getEngine();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAccounts"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAccountsResponse>();
}

/**
 * @summary Queries the database accounts of a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAccountsRequest
 * @return DescribeAccountsResponse
 */
DescribeAccountsResponse Client::describeAccounts(const DescribeAccountsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAccountsWithOptions(request, runtime);
}

/**
 * @summary Queries the column information of a specified table in a cluster.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeAdbMySqlColumnsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAdbMySqlColumnsResponse
 */
DescribeAdbMySqlColumnsResponse Client::describeAdbMySqlColumnsWithOptions(const DescribeAdbMySqlColumnsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchema()) {
    query["Schema"] = request.getSchema();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAdbMySqlColumns"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAdbMySqlColumnsResponse>();
}

/**
 * @summary Queries the column information of a specified table in a cluster.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeAdbMySqlColumnsRequest
 * @return DescribeAdbMySqlColumnsResponse
 */
DescribeAdbMySqlColumnsResponse Client::describeAdbMySqlColumns(const DescribeAdbMySqlColumnsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAdbMySqlColumnsWithOptions(request, runtime);
}

/**
 * @summary Queries the index information of a table.
 *
 * @param request DescribeAdbMySqlIndexesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAdbMySqlIndexesResponse
 */
DescribeAdbMySqlIndexesResponse Client::describeAdbMySqlIndexesWithOptions(const DescribeAdbMySqlIndexesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchema()) {
    query["Schema"] = request.getSchema();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAdbMySqlIndexes"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAdbMySqlIndexesResponse>();
}

/**
 * @summary Queries the index information of a table.
 *
 * @param request DescribeAdbMySqlIndexesRequest
 * @return DescribeAdbMySqlIndexesResponse
 */
DescribeAdbMySqlIndexesResponse Client::describeAdbMySqlIndexes(const DescribeAdbMySqlIndexesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAdbMySqlIndexesWithOptions(request, runtime);
}

/**
 * @summary Lists all databases in a specified cluster.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeAdbMySqlSchemasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAdbMySqlSchemasResponse
 */
DescribeAdbMySqlSchemasResponse Client::describeAdbMySqlSchemasWithOptions(const DescribeAdbMySqlSchemasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAdbMySqlSchemas"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAdbMySqlSchemasResponse>();
}

/**
 * @summary Lists all databases in a specified cluster.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeAdbMySqlSchemasRequest
 * @return DescribeAdbMySqlSchemasResponse
 */
DescribeAdbMySqlSchemasResponse Client::describeAdbMySqlSchemas(const DescribeAdbMySqlSchemasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAdbMySqlSchemasWithOptions(request, runtime);
}

/**
 * @summary Queries the metadata of a table.
 *
 * @param request DescribeAdbMySqlTableMetaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAdbMySqlTableMetaResponse
 */
DescribeAdbMySqlTableMetaResponse Client::describeAdbMySqlTableMetaWithOptions(const DescribeAdbMySqlTableMetaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchema()) {
    query["Schema"] = request.getSchema();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAdbMySqlTableMeta"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAdbMySqlTableMetaResponse>();
}

/**
 * @summary Queries the metadata of a table.
 *
 * @param request DescribeAdbMySqlTableMetaRequest
 * @return DescribeAdbMySqlTableMetaResponse
 */
DescribeAdbMySqlTableMetaResponse Client::describeAdbMySqlTableMeta(const DescribeAdbMySqlTableMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAdbMySqlTableMetaWithOptions(request, runtime);
}

/**
 * @summary Lists all tables in a specified database of a cluster.
 *
 * @description - The public endpoint of a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeAdbMySqlTablesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAdbMySqlTablesResponse
 */
DescribeAdbMySqlTablesResponse Client::describeAdbMySqlTablesWithOptions(const DescribeAdbMySqlTablesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchema()) {
    query["Schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAdbMySqlTables"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAdbMySqlTablesResponse>();
}

/**
 * @summary Lists all tables in a specified database of a cluster.
 *
 * @description - The public endpoint of a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeAdbMySqlTablesRequest
 * @return DescribeAdbMySqlTablesResponse
 */
DescribeAdbMySqlTablesResponse Client::describeAdbMySqlTables(const DescribeAdbMySqlTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAdbMySqlTablesWithOptions(request, runtime);
}

/**
 * @summary Queries whether the advisory service is enabled.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAdviceServiceEnabledRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAdviceServiceEnabledResponse
 */
DescribeAdviceServiceEnabledResponse Client::describeAdviceServiceEnabledWithOptions(const DescribeAdviceServiceEnabledRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAdviceServiceEnabled"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAdviceServiceEnabledResponse>();
}

/**
 * @summary Queries whether the advisory service is enabled.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAdviceServiceEnabledRequest
 * @return DescribeAdviceServiceEnabledResponse
 */
DescribeAdviceServiceEnabledResponse Client::describeAdviceServiceEnabled(const DescribeAdviceServiceEnabledRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAdviceServiceEnabledWithOptions(request, runtime);
}

/**
 * @summary Queries a list of databases, tables, and columns in an AnalyticDB for MySQL cluster.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeAllDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAllDataSourceResponse
 */
DescribeAllDataSourceResponse Client::describeAllDataSourceWithOptions(const DescribeAllDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAllDataSource"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAllDataSourceResponse>();
}

/**
 * @summary Queries a list of databases, tables, and columns in an AnalyticDB for MySQL cluster.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeAllDataSourceRequest
 * @return DescribeAllDataSourceResponse
 */
DescribeAllDataSourceResponse Client::describeAllDataSource(const DescribeAllDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAllDataSourceWithOptions(request, runtime);
}

/**
 * @summary Queries the accepted optimization suggestions.
 *
 * @param request DescribeAppliedAdvicesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAppliedAdvicesResponse
 */
DescribeAppliedAdvicesResponse Client::describeAppliedAdvicesWithOptions(const DescribeAppliedAdvicesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdviceType()) {
    query["AdviceType"] = request.getAdviceType();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaTableName()) {
    query["SchemaTableName"] = request.getSchemaTableName();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAppliedAdvices"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAppliedAdvicesResponse>();
}

/**
 * @summary Queries the accepted optimization suggestions.
 *
 * @param request DescribeAppliedAdvicesRequest
 * @return DescribeAppliedAdvicesResponse
 */
DescribeAppliedAdvicesResponse Client::describeAppliedAdvices(const DescribeAppliedAdvicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAppliedAdvicesWithOptions(request, runtime);
}

/**
 * @summary Queries the detailed log information of real-time data ingestion tasks for a cluster.
 *
 * @description - The central public endpoint: `adb.aliyuncs.com`.
 * - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeApsActionLogsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeApsActionLogsResponse
 */
DescribeApsActionLogsResponse Client::describeApsActionLogsWithOptions(const DescribeApsActionLogsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStage()) {
    query["Stage"] = request.getStage();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasWorkloadId()) {
    query["WorkloadId"] = request.getWorkloadId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeApsActionLogs"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeApsActionLogsResponse>();
}

/**
 * @summary Queries the detailed log information of real-time data ingestion tasks for a cluster.
 *
 * @description - The central public endpoint: `adb.aliyuncs.com`.
 * - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeApsActionLogsRequest
 * @return DescribeApsActionLogsResponse
 */
DescribeApsActionLogsResponse Client::describeApsActionLogs(const DescribeApsActionLogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeApsActionLogsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an APS data source.
 *
 * @param request DescribeApsDatasourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeApsDatasourceResponse
 */
DescribeApsDatasourceResponse Client::describeApsDatasourceWithOptions(const DescribeApsDatasourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatasourceId()) {
    body["DatasourceId"] = request.getDatasourceId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeApsDatasource"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeApsDatasourceResponse>();
}

/**
 * @summary Queries the details of an APS data source.
 *
 * @param request DescribeApsDatasourceRequest
 * @return DescribeApsDatasourceResponse
 */
DescribeApsDatasourceResponse Client::describeApsDatasource(const DescribeApsDatasourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeApsDatasourceWithOptions(request, runtime);
}

/**
 * @summary Queries the list of APS data sources.
 *
 * @param request DescribeApsDatasourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeApsDatasourcesResponse
 */
DescribeApsDatasourcesResponse Client::describeApsDatasourcesWithOptions(const DescribeApsDatasourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatasourceName()) {
    body["DatasourceName"] = request.getDatasourceName();
  }

  if (!!request.hasDatasourceType()) {
    body["DatasourceType"] = request.getDatasourceType();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeApsDatasources"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeApsDatasourcesResponse>();
}

/**
 * @summary Queries the list of APS data sources.
 *
 * @param request DescribeApsDatasourcesRequest
 * @return DescribeApsDatasourcesResponse
 */
DescribeApsDatasourcesResponse Client::describeApsDatasources(const DescribeApsDatasourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeApsDatasourcesWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an APS Hive workload.
 *
 * @param request DescribeApsHiveWorkloadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeApsHiveWorkloadResponse
 */
DescribeApsHiveWorkloadResponse Client::describeApsHiveWorkloadWithOptions(const DescribeApsHiveWorkloadRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWorkloadId()) {
    body["WorkloadId"] = request.getWorkloadId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeApsHiveWorkload"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeApsHiveWorkloadResponse>();
}

/**
 * @summary Queries the details of an APS Hive workload.
 *
 * @param request DescribeApsHiveWorkloadRequest
 * @return DescribeApsHiveWorkloadResponse
 */
DescribeApsHiveWorkloadResponse Client::describeApsHiveWorkload(const DescribeApsHiveWorkloadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeApsHiveWorkloadWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an APS job.
 *
 * @param request DescribeApsJobDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeApsJobDetailResponse
 */
DescribeApsJobDetailResponse Client::describeApsJobDetailWithOptions(const DescribeApsJobDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApsJobId()) {
    body["ApsJobId"] = request.getApsJobId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeApsJobDetail"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeApsJobDetailResponse>();
}

/**
 * @summary Queries the details of an APS job.
 *
 * @param request DescribeApsJobDetailRequest
 * @return DescribeApsJobDetailResponse
 */
DescribeApsJobDetailResponse Client::describeApsJobDetail(const DescribeApsJobDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeApsJobDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the list of APS tasks.
 *
 * @param request DescribeApsJobsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeApsJobsResponse
 */
DescribeApsJobsResponse Client::describeApsJobsWithOptions(const DescribeApsJobsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApsJobName()) {
    body["ApsJobName"] = request.getApsJobName();
  }

  if (!!request.hasCreateTimeEnd()) {
    body["CreateTimeEnd"] = request.getCreateTimeEnd();
  }

  if (!!request.hasCreateTimeStart()) {
    body["CreateTimeStart"] = request.getCreateTimeStart();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeApsJobs"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeApsJobsResponse>();
}

/**
 * @summary Queries the list of APS tasks.
 *
 * @param request DescribeApsJobsRequest
 * @return DescribeApsJobsResponse
 */
DescribeApsJobsResponse Client::describeApsJobs(const DescribeApsJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeApsJobsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of workloads for APS migration tasks.
 *
 * @param request DescribeApsMigrationWorkloadsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeApsMigrationWorkloadsResponse
 */
DescribeApsMigrationWorkloadsResponse Client::describeApsMigrationWorkloadsWithOptions(const DescribeApsMigrationWorkloadsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasOssLocation()) {
    body["OssLocation"] = request.getOssLocation();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasWorkloadName()) {
    body["WorkloadName"] = request.getWorkloadName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeApsMigrationWorkloads"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeApsMigrationWorkloadsResponse>();
}

/**
 * @summary Queries the list of workloads for APS migration tasks.
 *
 * @param request DescribeApsMigrationWorkloadsRequest
 * @return DescribeApsMigrationWorkloadsResponse
 */
DescribeApsMigrationWorkloadsResponse Client::describeApsMigrationWorkloads(const DescribeApsMigrationWorkloadsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeApsMigrationWorkloadsWithOptions(request, runtime);
}

/**
 * @summary Queries the APS progress.
 *
 * @param request DescribeApsProgressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeApsProgressResponse
 */
DescribeApsProgressResponse Client::describeApsProgressWithOptions(const DescribeApsProgressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWorkloadId()) {
    body["WorkloadId"] = request.getWorkloadId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeApsProgress"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeApsProgressResponse>();
}

/**
 * @summary Queries the APS progress.
 *
 * @param request DescribeApsProgressRequest
 * @return DescribeApsProgressResponse
 */
DescribeApsProgressResponse Client::describeApsProgress(const DescribeApsProgressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeApsProgressWithOptions(request, runtime);
}

/**
 * @summary Queries the details of the resource groups used for data synchronization.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeApsResourceGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeApsResourceGroupsResponse
 */
DescribeApsResourceGroupsResponse Client::describeApsResourceGroupsWithOptions(const DescribeApsResourceGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWorkloadId()) {
    body["WorkloadId"] = request.getWorkloadId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeApsResourceGroups"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeApsResourceGroupsResponse>();
}

/**
 * @summary Queries the details of the resource groups used for data synchronization.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeApsResourceGroupsRequest
 * @return DescribeApsResourceGroupsResponse
 */
DescribeApsResourceGroupsResponse Client::describeApsResourceGroups(const DescribeApsResourceGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeApsResourceGroupsWithOptions(request, runtime);
}

/**
 * @summary Queries the SQL audit logs of a cluster.
 *
 * @description - You can query SQL audit logs only when the SQL audit feature is enabled. You can query only the SQL audit logs generated within the last 30 days. If you shutdown the SQL audit feature and then enable it again, you can query only the SQL audit logs generated after the feature is re-enabled. SQL audit logs do not record **INSERT INTO VALUES**, **REPLACE INTO VALUES**, and **UPSERT INTO VALUES** operations.
 * - For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAuditLogRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAuditLogRecordsResponse
 */
DescribeAuditLogRecordsResponse Client::describeAuditLogRecordsWithOptions(const DescribeAuditLogRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDBName()) {
    query["DBName"] = request.getDBName();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEngineType()) {
    query["EngineType"] = request.getEngineType();
  }

  if (!!request.hasHostAddress()) {
    query["HostAddress"] = request.getHostAddress();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProcessId()) {
    query["ProcessId"] = request.getProcessId();
  }

  if (!!request.hasProxyUser()) {
    query["ProxyUser"] = request.getProxyUser();
  }

  if (!!request.hasQueryKeyword()) {
    query["QueryKeyword"] = request.getQueryKeyword();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSqlType()) {
    query["SqlType"] = request.getSqlType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasSucceed()) {
    query["Succeed"] = request.getSucceed();
  }

  if (!!request.hasUser()) {
    query["User"] = request.getUser();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAuditLogRecords"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAuditLogRecordsResponse>();
}

/**
 * @summary Queries the SQL audit logs of a cluster.
 *
 * @description - You can query SQL audit logs only when the SQL audit feature is enabled. You can query only the SQL audit logs generated within the last 30 days. If you shutdown the SQL audit feature and then enable it again, you can query only the SQL audit logs generated after the feature is re-enabled. SQL audit logs do not record **INSERT INTO VALUES**, **REPLACE INTO VALUES**, and **UPSERT INTO VALUES** operations.
 * - For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeAuditLogRecordsRequest
 * @return DescribeAuditLogRecordsResponse
 */
DescribeAuditLogRecordsResponse Client::describeAuditLogRecords(const DescribeAuditLogRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAuditLogRecordsWithOptions(request, runtime);
}

/**
 * @summary Queries the auto-renewal status of subscription clusters.
 *
 * @param tmpReq DescribeAutoRenewalAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAutoRenewalAttributeResponse
 */
DescribeAutoRenewalAttributeResponse Client::describeAutoRenewalAttributeWithOptions(const DescribeAutoRenewalAttributeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeAutoRenewalAttributeShrinkRequest request = DescribeAutoRenewalAttributeShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDBClusterId()) {
    request.setDBClusterIdShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDBClusterId(), "DBClusterId", "json"));
  }

  json query = {};
  if (!!request.hasDBClusterIdShrink()) {
    query["DBClusterId"] = request.getDBClusterIdShrink();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAutoRenewalAttribute"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAutoRenewalAttributeResponse>();
}

/**
 * @summary Queries the auto-renewal status of subscription clusters.
 *
 * @param request DescribeAutoRenewalAttributeRequest
 * @return DescribeAutoRenewalAttributeResponse
 */
DescribeAutoRenewalAttributeResponse Client::describeAutoRenewalAttribute(const DescribeAutoRenewalAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAutoRenewalAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries available optimization suggestions.
 *
 * @param request DescribeAvailableAdvicesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAvailableAdvicesResponse
 */
DescribeAvailableAdvicesResponse Client::describeAvailableAdvicesWithOptions(const DescribeAvailableAdvicesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdviceDate()) {
    query["AdviceDate"] = request.getAdviceDate();
  }

  if (!!request.hasAdviceType()) {
    query["AdviceType"] = request.getAdviceType();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaTableName()) {
    query["SchemaTableName"] = request.getSchemaTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAvailableAdvices"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAvailableAdvicesResponse>();
}

/**
 * @summary Queries available optimization suggestions.
 *
 * @param request DescribeAvailableAdvicesRequest
 * @return DescribeAvailableAdvicesResponse
 */
DescribeAvailableAdvicesResponse Client::describeAvailableAdvices(const DescribeAvailableAdvicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAvailableAdvicesWithOptions(request, runtime);
}

/**
 * @summary Queries the backup settings of a cluster.
 *
 * @description For the endpoint of the current service, see [service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeBackupPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBackupPolicyResponse
 */
DescribeBackupPolicyResponse Client::describeBackupPolicyWithOptions(const DescribeBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBackupPolicy"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBackupPolicyResponse>();
}

/**
 * @summary Queries the backup settings of a cluster.
 *
 * @description For the endpoint of the current service, see [service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeBackupPolicyRequest
 * @return DescribeBackupPolicyResponse
 */
DescribeBackupPolicyResponse Client::describeBackupPolicy(const DescribeBackupPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBackupPolicyWithOptions(request, runtime);
}

/**
 * @summary Queries the backup sets of an instance.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeBackupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBackupsResponse
 */
DescribeBackupsResponse Client::describeBackupsWithOptions(const DescribeBackupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupId()) {
    query["BackupId"] = request.getBackupId();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRemote()) {
    query["Remote"] = request.getRemote();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBackups"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBackupsResponse>();
}

/**
 * @summary Queries the backup sets of an instance.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeBackupsRequest
 * @return DescribeBackupsResponse
 */
DescribeBackupsResponse Client::describeBackups(const DescribeBackupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBackupsWithOptions(request, runtime);
}

/**
 * @summary Queries bad SQL statements that affect instance stability within a specified time range.
 *
 * @param request DescribeBadSqlDetectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBadSqlDetectionResponse
 */
DescribeBadSqlDetectionResponse Client::describeBadSqlDetectionWithOptions(const DescribeBadSqlDetectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBadSqlDetection"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBadSqlDetectionResponse>();
}

/**
 * @summary Queries bad SQL statements that affect instance stability within a specified time range.
 *
 * @param request DescribeBadSqlDetectionRequest
 * @return DescribeBadSqlDetectionResponse
 */
DescribeBadSqlDetectionResponse Client::describeBadSqlDetection(const DescribeBadSqlDetectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBadSqlDetectionWithOptions(request, runtime);
}

/**
 * @summary Queries the IP whitelist for a specified cluster.
 *
 * @description For information about endpoints, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeClusterAccessWhiteListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeClusterAccessWhiteListResponse
 */
DescribeClusterAccessWhiteListResponse Client::describeClusterAccessWhiteListWithOptions(const DescribeClusterAccessWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeClusterAccessWhiteList"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeClusterAccessWhiteListResponse>();
}

/**
 * @summary Queries the IP whitelist for a specified cluster.
 *
 * @description For information about endpoints, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeClusterAccessWhiteListRequest
 * @return DescribeClusterAccessWhiteListResponse
 */
DescribeClusterAccessWhiteListResponse Client::describeClusterAccessWhiteList(const DescribeClusterAccessWhiteListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeClusterAccessWhiteListWithOptions(request, runtime);
}

/**
 * @summary Queries the network information of a specified cluster.
 *
 * @description For the endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeClusterNetInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeClusterNetInfoResponse
 */
DescribeClusterNetInfoResponse Client::describeClusterNetInfoWithOptions(const DescribeClusterNetInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngine()) {
    query["Engine"] = request.getEngine();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeClusterNetInfo"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeClusterNetInfoResponse>();
}

/**
 * @summary Queries the network information of a specified cluster.
 *
 * @description For the endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeClusterNetInfoRequest
 * @return DescribeClusterNetInfoResponse
 */
DescribeClusterNetInfoResponse Client::describeClusterNetInfo(const DescribeClusterNetInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeClusterNetInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the detailed usage of cluster resources.
 *
 * @description For the service registration endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeClusterResourceDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeClusterResourceDetailResponse
 */
DescribeClusterResourceDetailResponse Client::describeClusterResourceDetailWithOptions(const DescribeClusterResourceDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeClusterResourceDetail"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeClusterResourceDetailResponse>();
}

/**
 * @summary Queries the detailed usage of cluster resources.
 *
 * @description For the service registration endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeClusterResourceDetailRequest
 * @return DescribeClusterResourceDetailResponse
 */
DescribeClusterResourceDetailResponse Client::describeClusterResourceDetail(const DescribeClusterResourceDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeClusterResourceDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the resource usage of a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeClusterResourceUsageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeClusterResourceUsageResponse
 */
DescribeClusterResourceUsageResponse Client::describeClusterResourceUsageWithOptions(const DescribeClusterResourceUsageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeClusterResourceUsage"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeClusterResourceUsageResponse>();
}

/**
 * @summary Queries the resource usage of a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeClusterResourceUsageRequest
 * @return DescribeClusterResourceUsageResponse
 */
DescribeClusterResourceUsageResponse Client::describeClusterResourceUsage(const DescribeClusterResourceUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeClusterResourceUsageWithOptions(request, runtime);
}

/**
 * @summary Queries the list of columns for a specified table.
 *
 * @description - The public endpoint of the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeColumnsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeColumnsResponse
 */
DescribeColumnsResponse Client::describeColumnsWithOptions(const DescribeColumnsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeColumns"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeColumnsResponse>();
}

/**
 * @summary Queries the list of columns for a specified table.
 *
 * @description - The public endpoint of the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeColumnsRequest
 * @return DescribeColumnsResponse
 */
DescribeColumnsResponse Client::describeColumns(const DescribeColumnsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeColumnsWithOptions(request, runtime);
}

/**
 * @summary Queries whether the remote build service is enabled in the cluster acceleration configuration.
 *
 * @param request DescribeCompactionServiceSwitchRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCompactionServiceSwitchResponse
 */
DescribeCompactionServiceSwitchResponse Client::describeCompactionServiceSwitchWithOptions(const DescribeCompactionServiceSwitchRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCompactionServiceSwitch"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCompactionServiceSwitchResponse>();
}

/**
 * @summary Queries whether the remote build service is enabled in the cluster acceleration configuration.
 *
 * @param request DescribeCompactionServiceSwitchRequest
 * @return DescribeCompactionServiceSwitchResponse
 */
DescribeCompactionServiceSwitchResponse Client::describeCompactionServiceSwitch(const DescribeCompactionServiceSwitchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCompactionServiceSwitchWithOptions(request, runtime);
}

/**
 * @summary Queries the compute resource usage of a cluster resource group.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeComputeResourceUsageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeComputeResourceUsageResponse
 */
DescribeComputeResourceUsageResponse Client::describeComputeResourceUsageWithOptions(const DescribeComputeResourceUsageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeComputeResourceUsage"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeComputeResourceUsageResponse>();
}

/**
 * @summary Queries the compute resource usage of a cluster resource group.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeComputeResourceUsageRequest
 * @return DescribeComputeResourceUsageResponse
 */
DescribeComputeResourceUsageResponse Client::describeComputeResourceUsage(const DescribeComputeResourceUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeComputeResourceUsageWithOptions(request, runtime);
}

/**
 * @summary Retrieves the access layer diagnostic results.
 *
 * @param request DescribeControllerDetectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeControllerDetectionResponse
 */
DescribeControllerDetectionResponse Client::describeControllerDetectionWithOptions(const DescribeControllerDetectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeControllerDetection"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeControllerDetectionResponse>();
}

/**
 * @summary Retrieves the access layer diagnostic results.
 *
 * @param request DescribeControllerDetectionRequest
 * @return DescribeControllerDetectionResponse
 */
DescribeControllerDetectionResponse Client::describeControllerDetection(const DescribeControllerDetectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeControllerDetectionWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a specified cluster.
 *
 * @description For the service registration addresses of this service, see [service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClusterAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBClusterAttributeResponse
 */
DescribeDBClusterAttributeResponse Client::describeDBClusterAttributeWithOptions(const DescribeDBClusterAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBClusterAttribute"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBClusterAttributeResponse>();
}

/**
 * @summary Queries the details of a specified cluster.
 *
 * @description For the service registration addresses of this service, see [service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClusterAttributeRequest
 * @return DescribeDBClusterAttributeResponse
 */
DescribeDBClusterAttributeResponse Client::describeDBClusterAttribute(const DescribeDBClusterAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBClusterAttributeWithOptions(request, runtime);
}

/**
 * @summary Checks the health status of a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClusterHealthStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBClusterHealthStatusResponse
 */
DescribeDBClusterHealthStatusResponse Client::describeDBClusterHealthStatusWithOptions(const DescribeDBClusterHealthStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBClusterHealthStatus"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBClusterHealthStatusResponse>();
}

/**
 * @summary Checks the health status of a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClusterHealthStatusRequest
 * @return DescribeDBClusterHealthStatusResponse
 */
DescribeDBClusterHealthStatusResponse Client::describeDBClusterHealthStatus(const DescribeDBClusterHealthStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBClusterHealthStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the performance data of a specified cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClusterPerformanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBClusterPerformanceResponse
 */
DescribeDBClusterPerformanceResponse Client::describeDBClusterPerformanceWithOptions(const DescribeDBClusterPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasKey()) {
    query["Key"] = request.getKey();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourcePools()) {
    query["ResourcePools"] = request.getResourcePools();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBClusterPerformance"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBClusterPerformanceResponse>();
}

/**
 * @summary Queries the performance data of a specified cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClusterPerformanceRequest
 * @return DescribeDBClusterPerformanceResponse
 */
DescribeDBClusterPerformanceResponse Client::describeDBClusterPerformance(const DescribeDBClusterPerformanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBClusterPerformanceWithOptions(request, runtime);
}

/**
 * @summary Queries the SSL configuration of a cluster.
 *
 * @description >Warning: This feature is in the invitational preview stage. The console interface and API operations are not yet stable and may be subject to change.
 *
 * @param request DescribeDBClusterSSLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBClusterSSLResponse
 */
DescribeDBClusterSSLResponse Client::describeDBClusterSSLWithOptions(const DescribeDBClusterSSLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBClusterSSL"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBClusterSSLResponse>();
}

/**
 * @summary Queries the SSL configuration of a cluster.
 *
 * @description >Warning: This feature is in the invitational preview stage. The console interface and API operations are not yet stable and may be subject to change.
 *
 * @param request DescribeDBClusterSSLRequest
 * @return DescribeDBClusterSSLResponse
 */
DescribeDBClusterSSLResponse Client::describeDBClusterSSL(const DescribeDBClusterSSLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBClusterSSLWithOptions(request, runtime);
}

/**
 * @summary Retrieves the storage overview of an instance, including the total data size, hot data size, cold data size, and data growth.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClusterSpaceSummaryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBClusterSpaceSummaryResponse
 */
DescribeDBClusterSpaceSummaryResponse Client::describeDBClusterSpaceSummaryWithOptions(const DescribeDBClusterSpaceSummaryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBClusterSpaceSummary"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBClusterSpaceSummaryResponse>();
}

/**
 * @summary Retrieves the storage overview of an instance, including the total data size, hot data size, cold data size, and data growth.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClusterSpaceSummaryRequest
 * @return DescribeDBClusterSpaceSummaryResponse
 */
DescribeDBClusterSpaceSummaryResponse Client::describeDBClusterSpaceSummary(const DescribeDBClusterSpaceSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBClusterSpaceSummaryWithOptions(request, runtime);
}

/**
 * @summary Queries the status list of a cluster.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClusterStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBClusterStatusResponse
 */
DescribeDBClusterStatusResponse Client::describeDBClusterStatusWithOptions(const DescribeDBClusterStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBClusterStatus"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBClusterStatusResponse>();
}

/**
 * @summary Queries the status list of a cluster.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClusterStatusRequest
 * @return DescribeDBClusterStatusResponse
 */
DescribeDBClusterStatusResponse Client::describeDBClusterStatus(const DescribeDBClusterStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBClusterStatusWithOptions(request, runtime);
}

/**
 * @summary View the Data Lakehouse Edition clusters in the destination region.
 *
 * @description For a current list of service endpoints, see [Service Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClustersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBClustersResponse
 */
DescribeDBClustersResponse Client::describeDBClustersWithOptions(const DescribeDBClustersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterDescription()) {
    query["DBClusterDescription"] = request.getDBClusterDescription();
  }

  if (!!request.hasDBClusterIds()) {
    query["DBClusterIds"] = request.getDBClusterIds();
  }

  if (!!request.hasDBClusterStatus()) {
    query["DBClusterStatus"] = request.getDBClusterStatus();
  }

  if (!!request.hasDBClusterVersion()) {
    query["DBClusterVersion"] = request.getDBClusterVersion();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductVersion()) {
    query["ProductVersion"] = request.getProductVersion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBClusters"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBClustersResponse>();
}

/**
 * @summary View the Data Lakehouse Edition clusters in the destination region.
 *
 * @description For a current list of service endpoints, see [Service Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBClustersRequest
 * @return DescribeDBClustersResponse
 */
DescribeDBClustersResponse Client::describeDBClusters(const DescribeDBClustersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBClustersWithOptions(request, runtime);
}

/**
 * @summary Queries the resource group information of a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBResourceGroupResponse
 */
DescribeDBResourceGroupResponse Client::describeDBResourceGroupWithOptions(const DescribeDBResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasGroupType()) {
    query["GroupType"] = request.getGroupType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBResourceGroup"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBResourceGroupResponse>();
}

/**
 * @summary Queries the resource group information of a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDBResourceGroupRequest
 * @return DescribeDBResourceGroupResponse
 */
DescribeDBResourceGroupResponse Client::describeDBResourceGroup(const DescribeDBResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Queries the deduplicated statistics information of SQL statements that meet the specified conditional retrieve in an AnalyticDB for MySQL Data Lakehouse Edition (3.0) cluster across dimensions such as resource groups, database names, usernames, and access source addresses.
 *
 * @description For the service registration endpoint of this service, see [Service registration endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDiagnosisDimensionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDiagnosisDimensionsResponse
 */
DescribeDiagnosisDimensionsResponse Client::describeDiagnosisDimensionsWithOptions(const DescribeDiagnosisDimensionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasQueryCondition()) {
    query["QueryCondition"] = request.getQueryCondition();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDiagnosisDimensions"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDiagnosisDimensionsResponse>();
}

/**
 * @summary Queries the deduplicated statistics information of SQL statements that meet the specified conditional retrieve in an AnalyticDB for MySQL Data Lakehouse Edition (3.0) cluster across dimensions such as resource groups, database names, usernames, and access source addresses.
 *
 * @description For the service registration endpoint of this service, see [Service registration endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDiagnosisDimensionsRequest
 * @return DescribeDiagnosisDimensionsResponse
 */
DescribeDiagnosisDimensionsResponse Client::describeDiagnosisDimensions(const DescribeDiagnosisDimensionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDiagnosisDimensionsWithOptions(request, runtime);
}

/**
 * @summary Queries the SQL summary information that meets specified conditions in a specified AnalyticDB for MySQL cluster.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDiagnosisRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDiagnosisRecordsResponse
 */
DescribeDiagnosisRecordsResponse Client::describeDiagnosisRecordsWithOptions(const DescribeDiagnosisRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientIp()) {
    query["ClientIp"] = request.getClientIp();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatabase()) {
    query["Database"] = request.getDatabase();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasMaxPeakMemory()) {
    query["MaxPeakMemory"] = request.getMaxPeakMemory();
  }

  if (!!request.hasMaxScanSize()) {
    query["MaxScanSize"] = request.getMaxScanSize();
  }

  if (!!request.hasMinPeakMemory()) {
    query["MinPeakMemory"] = request.getMinPeakMemory();
  }

  if (!!request.hasMinScanSize()) {
    query["MinScanSize"] = request.getMinScanSize();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPatternId()) {
    query["PatternId"] = request.getPatternId();
  }

  if (!!request.hasQueryCondition()) {
    query["QueryCondition"] = request.getQueryCondition();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroup()) {
    query["ResourceGroup"] = request.getResourceGroup();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDiagnosisRecords"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDiagnosisRecordsResponse>();
}

/**
 * @summary Queries the SQL summary information that meets specified conditions in a specified AnalyticDB for MySQL cluster.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDiagnosisRecordsRequest
 * @return DescribeDiagnosisRecordsResponse
 */
DescribeDiagnosisRecordsResponse Client::describeDiagnosisRecords(const DescribeDiagnosisRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDiagnosisRecordsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the execution details of a specific SQL statement, including the execution plan, runtime information, resource usage, and self-diagnosis results.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDiagnosisSQLInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDiagnosisSQLInfoResponse
 */
DescribeDiagnosisSQLInfoResponse Client::describeDiagnosisSQLInfoWithOptions(const DescribeDiagnosisSQLInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasProcessId()) {
    query["ProcessId"] = request.getProcessId();
  }

  if (!!request.hasProcessRcHost()) {
    query["ProcessRcHost"] = request.getProcessRcHost();
  }

  if (!!request.hasProcessStartTime()) {
    query["ProcessStartTime"] = request.getProcessStartTime();
  }

  if (!!request.hasProcessState()) {
    query["ProcessState"] = request.getProcessState();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDiagnosisSQLInfo"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDiagnosisSQLInfoResponse>();
}

/**
 * @summary Retrieves the execution details of a specific SQL statement, including the execution plan, runtime information, resource usage, and self-diagnosis results.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDiagnosisSQLInfoRequest
 * @return DescribeDiagnosisSQLInfoResponse
 */
DescribeDiagnosisSQLInfoResponse Client::describeDiagnosisSQLInfo(const DescribeDiagnosisSQLInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDiagnosisSQLInfoWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of the last five SQL query download tasks in the specified AnalyticDB for MySQL Data Lakehouse Edition (3.0) cluster.
 *
 * @description For the service registration endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDownloadRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDownloadRecordsResponse
 */
DescribeDownloadRecordsResponse Client::describeDownloadRecordsWithOptions(const DescribeDownloadRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDownloadRecords"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDownloadRecordsResponse>();
}

/**
 * @summary Retrieves the list of the last five SQL query download tasks in the specified AnalyticDB for MySQL Data Lakehouse Edition (3.0) cluster.
 *
 * @description For the service registration endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeDownloadRecordsRequest
 * @return DescribeDownloadRecordsResponse
 */
DescribeDownloadRecordsResponse Client::describeDownloadRecords(const DescribeDownloadRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDownloadRecordsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an elastic plan for a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeElasticPlanAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeElasticPlanAttributeResponse
 */
DescribeElasticPlanAttributeResponse Client::describeElasticPlanAttributeWithOptions(const DescribeElasticPlanAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasElasticPlanName()) {
    query["ElasticPlanName"] = request.getElasticPlanName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeElasticPlanAttribute"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeElasticPlanAttributeResponse>();
}

/**
 * @summary Queries the details of an elastic plan for a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeElasticPlanAttributeRequest
 * @return DescribeElasticPlanAttributeResponse
 */
DescribeElasticPlanAttributeResponse Client::describeElasticPlanAttribute(const DescribeElasticPlanAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeElasticPlanAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries the elastic plan jobs of a cluster.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeElasticPlanJobsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeElasticPlanJobsResponse
 */
DescribeElasticPlanJobsResponse Client::describeElasticPlanJobsWithOptions(const DescribeElasticPlanJobsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasElasticPlanName()) {
    query["ElasticPlanName"] = request.getElasticPlanName();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeElasticPlanJobs"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeElasticPlanJobsResponse>();
}

/**
 * @summary Queries the elastic plan jobs of a cluster.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeElasticPlanJobsRequest
 * @return DescribeElasticPlanJobsResponse
 */
DescribeElasticPlanJobsResponse Client::describeElasticPlanJobs(const DescribeElasticPlanJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeElasticPlanJobsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of specifications supported by different types of elastic plans for a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeElasticPlanSpecificationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeElasticPlanSpecificationsResponse
 */
DescribeElasticPlanSpecificationsResponse Client::describeElasticPlanSpecificationsWithOptions(const DescribeElasticPlanSpecificationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeElasticPlanSpecifications"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeElasticPlanSpecificationsResponse>();
}

/**
 * @summary Queries the list of specifications supported by different types of elastic plans for a cluster.
 *
 * @description For the service registration endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeElasticPlanSpecificationsRequest
 * @return DescribeElasticPlanSpecificationsResponse
 */
DescribeElasticPlanSpecificationsResponse Client::describeElasticPlanSpecifications(const DescribeElasticPlanSpecificationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeElasticPlanSpecificationsWithOptions(request, runtime);
}

/**
 * @summary Queries the elastic plans of a cluster by using a conditional query.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeElasticPlansRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeElasticPlansResponse
 */
DescribeElasticPlansResponse Client::describeElasticPlansWithOptions(const DescribeElasticPlansRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasElasticPlanName()) {
    query["ElasticPlanName"] = request.getElasticPlanName();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeElasticPlans"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeElasticPlansResponse>();
}

/**
 * @summary Queries the elastic plans of a cluster by using a conditional query.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeElasticPlansRequest
 * @return DescribeElasticPlansResponse
 */
DescribeElasticPlansResponse Client::describeElasticPlans(const DescribeElasticPlansRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeElasticPlansWithOptions(request, runtime);
}

/**
 * @summary Retrieves the supported permission levels and permissions.
 *
 * @description - The global public endpoint: `adb.aliyuncs.com`.
 * - The public endpoint of a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeEnabledPrivilegesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEnabledPrivilegesResponse
 */
DescribeEnabledPrivilegesResponse Client::describeEnabledPrivilegesWithOptions(const DescribeEnabledPrivilegesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeEnabledPrivileges"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEnabledPrivilegesResponse>();
}

/**
 * @summary Retrieves the supported permission levels and permissions.
 *
 * @description - The global public endpoint: `adb.aliyuncs.com`.
 * - The public endpoint of a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeEnabledPrivilegesRequest
 * @return DescribeEnabledPrivilegesResponse
 */
DescribeEnabledPrivilegesResponse Client::describeEnabledPrivileges(const DescribeEnabledPrivilegesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEnabledPrivilegesWithOptions(request, runtime);
}

/**
 * @summary Queries the acceleration configuration of a cluster and the cloud disk cache size in GB.
 *
 * @param request DescribeEssdCacheConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEssdCacheConfigResponse
 */
DescribeEssdCacheConfigResponse Client::describeEssdCacheConfigWithOptions(const DescribeEssdCacheConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeEssdCacheConfig"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEssdCacheConfigResponse>();
}

/**
 * @summary Queries the acceleration configuration of a cluster and the cloud disk cache size in GB.
 *
 * @param request DescribeEssdCacheConfigRequest
 * @return DescribeEssdCacheConfigResponse
 */
DescribeEssdCacheConfigResponse Client::describeEssdCacheConfig(const DescribeEssdCacheConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEssdCacheConfigWithOptions(request, runtime);
}

/**
 * @summary Queries the information about tables that have excessive primary key fields in an AnalyticDB for MySQL Data Lakehouse Edition (V5.0) cluster.
 *
 * @param request DescribeExcessivePrimaryKeysRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeExcessivePrimaryKeysResponse
 */
DescribeExcessivePrimaryKeysResponse Client::describeExcessivePrimaryKeysWithOptions(const DescribeExcessivePrimaryKeysRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeExcessivePrimaryKeys"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeExcessivePrimaryKeysResponse>();
}

/**
 * @summary Queries the information about tables that have excessive primary key fields in an AnalyticDB for MySQL Data Lakehouse Edition (V5.0) cluster.
 *
 * @param request DescribeExcessivePrimaryKeysRequest
 * @return DescribeExcessivePrimaryKeysResponse
 */
DescribeExcessivePrimaryKeysResponse Client::describeExcessivePrimaryKeys(const DescribeExcessivePrimaryKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeExcessivePrimaryKeysWithOptions(request, runtime);
}

/**
 * @summary Queries the diagnostic results of the compute layer.
 *
 * @param request DescribeExecutorDetectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeExecutorDetectionResponse
 */
DescribeExecutorDetectionResponse Client::describeExecutorDetectionWithOptions(const DescribeExecutorDetectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeExecutorDetection"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeExecutorDetectionResponse>();
}

/**
 * @summary Queries the diagnostic results of the compute layer.
 *
 * @param request DescribeExecutorDetectionRequest
 * @return DescribeExecutorDetectionResponse
 */
DescribeExecutorDetectionResponse Client::describeExecutorDetection(const DescribeExecutorDetectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeExecutorDetectionWithOptions(request, runtime);
}

/**
 * @summary Queries historical task records.
 *
 * @description Only tasks from the last 30 days can be viewed.
 *
 * @param request DescribeHistoryTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeHistoryTasksResponse
 */
DescribeHistoryTasksResponse Client::describeHistoryTasksWithOptions(const DescribeHistoryTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFromExecTime()) {
    query["FromExecTime"] = request.getFromExecTime();
  }

  if (!!request.hasFromStartTime()) {
    query["FromStartTime"] = request.getFromStartTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInstanceType()) {
    query["InstanceType"] = request.getInstanceType();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTaskType()) {
    query["TaskType"] = request.getTaskType();
  }

  if (!!request.hasToExecTime()) {
    query["ToExecTime"] = request.getToExecTime();
  }

  if (!!request.hasToStartTime()) {
    query["ToStartTime"] = request.getToStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeHistoryTasks"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeHistoryTasksResponse>();
}

/**
 * @summary Queries historical task records.
 *
 * @description Only tasks from the last 30 days can be viewed.
 *
 * @param request DescribeHistoryTasksRequest
 * @return DescribeHistoryTasksResponse
 */
DescribeHistoryTasksResponse Client::describeHistoryTasks(const DescribeHistoryTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeHistoryTasksWithOptions(request, runtime);
}

/**
 * @summary Queries task statistics in the task center.
 *
 * @param request DescribeHistoryTasksStatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeHistoryTasksStatResponse
 */
DescribeHistoryTasksStatResponse Client::describeHistoryTasksStatWithOptions(const DescribeHistoryTasksStatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFromExecTime()) {
    query["FromExecTime"] = request.getFromExecTime();
  }

  if (!!request.hasFromStartTime()) {
    query["FromStartTime"] = request.getFromStartTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTaskType()) {
    query["TaskType"] = request.getTaskType();
  }

  if (!!request.hasToExecTime()) {
    query["ToExecTime"] = request.getToExecTime();
  }

  if (!!request.hasToStartTime()) {
    query["ToStartTime"] = request.getToStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeHistoryTasksStat"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeHistoryTasksStatResponse>();
}

/**
 * @summary Queries task statistics in the task center.
 *
 * @param request DescribeHistoryTasksStatRequest
 * @return DescribeHistoryTasksStatResponse
 */
DescribeHistoryTasksStatResponse Client::describeHistoryTasksStat(const DescribeHistoryTasksStatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeHistoryTasksStatWithOptions(request, runtime);
}

/**
 * @summary Queries the disk usage of all storage nodes.
 *
 * @description For the endpoint of the current service, refer to [service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeInclinedNodesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeInclinedNodesResponse
 */
DescribeInclinedNodesResponse Client::describeInclinedNodesWithOptions(const DescribeInclinedNodesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeInclinedNodes"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeInclinedNodesResponse>();
}

/**
 * @summary Queries the disk usage of all storage nodes.
 *
 * @description For the endpoint of the current service, refer to [service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeInclinedNodesRequest
 * @return DescribeInclinedNodesResponse
 */
DescribeInclinedNodesResponse Client::describeInclinedNodes(const DescribeInclinedNodesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeInclinedNodesWithOptions(request, runtime);
}

/**
 * @summary Queries the information about skewed tables for an AnalyticDB for MySQL cluster.
 *
 * @param request DescribeInclinedTablesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeInclinedTablesResponse
 */
DescribeInclinedTablesResponse Client::describeInclinedTablesWithOptions(const DescribeInclinedTablesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTableType()) {
    query["TableType"] = request.getTableType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeInclinedTables"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeInclinedTablesResponse>();
}

/**
 * @summary Queries the information about skewed tables for an AnalyticDB for MySQL cluster.
 *
 * @param request DescribeInclinedTablesRequest
 * @return DescribeInclinedTablesResponse
 */
DescribeInclinedTablesResponse Client::describeInclinedTables(const DescribeInclinedTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeInclinedTablesWithOptions(request, runtime);
}

/**
 * @summary Retrieves the resource usage statistics of jobs.
 *
 * @description For the service registration endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeJobResourceUsageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeJobResourceUsageResponse
 */
DescribeJobResourceUsageResponse Client::describeJobResourceUsageWithOptions(const DescribeJobResourceUsageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSparkAppName()) {
    query["SparkAppName"] = request.getSparkAppName();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeJobResourceUsage"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeJobResourceUsageResponse>();
}

/**
 * @summary Retrieves the resource usage statistics of jobs.
 *
 * @description For the service registration endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeJobResourceUsageRequest
 * @return DescribeJobResourceUsageResponse
 */
DescribeJobResourceUsageResponse Client::describeJobResourceUsage(const DescribeJobResourceUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeJobResourceUsageWithOptions(request, runtime);
}

/**
 * @summary Calls the DescrbeKernelVersion operation to query the kernel version information of the target cluster.
 *
 * @param request DescribeKernelVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeKernelVersionResponse
 */
DescribeKernelVersionResponse Client::describeKernelVersionWithOptions(const DescribeKernelVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeKernelVersion"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeKernelVersionResponse>();
}

/**
 * @summary Calls the DescrbeKernelVersion operation to query the kernel version information of the target cluster.
 *
 * @param request DescribeKernelVersionRequest
 * @return DescribeKernelVersionResponse
 */
DescribeKernelVersionResponse Client::describeKernelVersion(const DescribeKernelVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeKernelVersionWithOptions(request, runtime);
}

/**
 * @summary Retrieves the size of the lake storage acceleration cache space for a cluster.
 *
 * @param request DescribeLakeCacheSizeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeLakeCacheSizeResponse
 */
DescribeLakeCacheSizeResponse Client::describeLakeCacheSizeWithOptions(const DescribeLakeCacheSizeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeLakeCacheSize"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeLakeCacheSizeResponse>();
}

/**
 * @summary Retrieves the size of the lake storage acceleration cache space for a cluster.
 *
 * @param request DescribeLakeCacheSizeRequest
 * @return DescribeLakeCacheSizeResponse
 */
DescribeLakeCacheSizeResponse Client::describeLakeCacheSize(const DescribeLakeCacheSizeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeLakeCacheSizeWithOptions(request, runtime);
}

/**
 * @summary Queries the results of a materialized view recommendation task.
 *
 * @description For information about the endpoints of this service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeMVRecommendResultsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMVRecommendResultsResponse
 */
DescribeMVRecommendResultsResponse Client::describeMVRecommendResultsWithOptions(const DescribeMVRecommendResultsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionInner()) {
    query["ActionInner"] = request.getActionInner();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFrom()) {
    query["From"] = request.getFrom();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSubQueryId()) {
    query["SubQueryId"] = request.getSubQueryId();
  }

  if (!!request.hasSubtaskId()) {
    query["SubtaskId"] = request.getSubtaskId();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeMVRecommendResults"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMVRecommendResultsResponse>();
}

/**
 * @summary Queries the results of a materialized view recommendation task.
 *
 * @description For information about the endpoints of this service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeMVRecommendResultsRequest
 * @return DescribeMVRecommendResultsResponse
 */
DescribeMVRecommendResultsResponse Client::describeMVRecommendResults(const DescribeMVRecommendResultsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeMVRecommendResultsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of subtask executions for a materialized view recommendation task.
 *
 * @param request DescribeMvRecommendSubTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMvRecommendSubTasksResponse
 */
DescribeMvRecommendSubTasksResponse Client::describeMvRecommendSubTasksWithOptions(const DescribeMvRecommendSubTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionInner()) {
    query["ActionInner"] = request.getActionInner();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFrom()) {
    query["From"] = request.getFrom();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSubtaskId()) {
    query["SubtaskId"] = request.getSubtaskId();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeMvRecommendSubTasks"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMvRecommendSubTasksResponse>();
}

/**
 * @summary Queries the list of subtask executions for a materialized view recommendation task.
 *
 * @param request DescribeMvRecommendSubTasksRequest
 * @return DescribeMvRecommendSubTasksResponse
 */
DescribeMvRecommendSubTasksResponse Client::describeMvRecommendSubTasks(const DescribeMvRecommendSubTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeMvRecommendSubTasksWithOptions(request, runtime);
}

/**
 * @summary Queries the list of materialized view recommendation tasks.
 *
 * @param request DescribeMvRecommendTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMvRecommendTasksResponse
 */
DescribeMvRecommendTasksResponse Client::describeMvRecommendTasksWithOptions(const DescribeMvRecommendTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionInner()) {
    query["ActionInner"] = request.getActionInner();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFrom()) {
    query["From"] = request.getFrom();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeMvRecommendTasks"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMvRecommendTasksResponse>();
}

/**
 * @summary Queries the list of materialized view recommendation tasks.
 *
 * @param request DescribeMvRecommendTasksRequest
 * @return DescribeMvRecommendTasksResponse
 */
DescribeMvRecommendTasksResponse Client::describeMvRecommendTasks(const DescribeMvRecommendTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeMvRecommendTasksWithOptions(request, runtime);
}

/**
 * @summary Queries the authorization status of a service account.
 *
 * @param request DescribeOperatorPermissionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOperatorPermissionResponse
 */
DescribeOperatorPermissionResponse Client::describeOperatorPermissionWithOptions(const DescribeOperatorPermissionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOperatorPermission"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOperatorPermissionResponse>();
}

/**
 * @summary Queries the authorization status of a service account.
 *
 * @param request DescribeOperatorPermissionRequest
 * @return DescribeOperatorPermissionResponse
 */
DescribeOperatorPermissionResponse Client::describeOperatorPermission(const DescribeOperatorPermissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOperatorPermissionWithOptions(request, runtime);
}

/**
 * @summary Checks non-partitioned tables in a cluster for unreasonable configurations.
 *
 * @param request DescribeOversizeNonPartitionTableInfosRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOversizeNonPartitionTableInfosResponse
 */
DescribeOversizeNonPartitionTableInfosResponse Client::describeOversizeNonPartitionTableInfosWithOptions(const DescribeOversizeNonPartitionTableInfosRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOversizeNonPartitionTableInfos"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOversizeNonPartitionTableInfosResponse>();
}

/**
 * @summary Checks non-partitioned tables in a cluster for unreasonable configurations.
 *
 * @param request DescribeOversizeNonPartitionTableInfosRequest
 * @return DescribeOversizeNonPartitionTableInfosResponse
 */
DescribeOversizeNonPartitionTableInfosResponse Client::describeOversizeNonPartitionTableInfos(const DescribeOversizeNonPartitionTableInfosRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOversizeNonPartitionTableInfosWithOptions(request, runtime);
}

/**
 * @summary Queries the details of various metrics, such as query time and average memory consumption, for SQL patterns in a cluster within a specified time period.
 *
 * @description For the endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribePatternPerformanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePatternPerformanceResponse
 */
DescribePatternPerformanceResponse Client::describePatternPerformanceWithOptions(const DescribePatternPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPatternId()) {
    query["PatternId"] = request.getPatternId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePatternPerformance"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePatternPerformanceResponse>();
}

/**
 * @summary Queries the details of various metrics, such as query time and average memory consumption, for SQL patterns in a cluster within a specified time period.
 *
 * @description For the endpoint of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribePatternPerformanceRequest
 * @return DescribePatternPerformanceResponse
 */
DescribePatternPerformanceResponse Client::describePatternPerformance(const DescribePatternPerformanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePatternPerformanceWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a monitoring view.
 *
 * @param request DescribePerformanceViewAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePerformanceViewAttributeResponse
 */
DescribePerformanceViewAttributeResponse Client::describePerformanceViewAttributeWithOptions(const DescribePerformanceViewAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasViewName()) {
    query["ViewName"] = request.getViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePerformanceViewAttribute"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePerformanceViewAttributeResponse>();
}

/**
 * @summary Queries the details of a monitoring view.
 *
 * @param request DescribePerformanceViewAttributeRequest
 * @return DescribePerformanceViewAttributeResponse
 */
DescribePerformanceViewAttributeResponse Client::describePerformanceViewAttribute(const DescribePerformanceViewAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePerformanceViewAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries a list of monitoring views.
 *
 * @param request DescribePerformanceViewsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePerformanceViewsResponse
 */
DescribePerformanceViewsResponse Client::describePerformanceViewsWithOptions(const DescribePerformanceViewsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePerformanceViews"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePerformanceViewsResponse>();
}

/**
 * @summary Queries a list of monitoring views.
 *
 * @param request DescribePerformanceViewsRequest
 * @return DescribePerformanceViewsResponse
 */
DescribePerformanceViewsResponse Client::describePerformanceViews(const DescribePerformanceViewsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePerformanceViewsWithOptions(request, runtime);
}

/**
 * @summary Queries the running queries of an instance.
 *
 * @param request DescribeProcessListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProcessListResponse
 */
DescribeProcessListResponse Client::describeProcessListWithOptions(const DescribeProcessListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasRunningTime()) {
    query["RunningTime"] = request.getRunningTime();
  }

  if (!!request.hasShowFull()) {
    query["ShowFull"] = request.getShowFull();
  }

  if (!!request.hasUser()) {
    query["User"] = request.getUser();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProcessList"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProcessListResponse>();
}

/**
 * @summary Queries the running queries of an instance.
 *
 * @param request DescribeProcessListRequest
 * @return DescribeProcessListResponse
 */
DescribeProcessListResponse Client::describeProcessList(const DescribeProcessListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProcessListWithOptions(request, runtime);
}

/**
 * @summary Queries the regions and zones supported by AnalyticDB for MySQL Data Lakehouse Edition.
 *
 * @description For the service registration endpoint of this service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcceptLanguage()) {
    query["AcceptLanguage"] = request.getAcceptLanguage();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary Queries the regions and zones supported by AnalyticDB for MySQL Data Lakehouse Edition.
 *
 * @description For the service registration endpoint of this service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeRegionsRequest
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions(const DescribeRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRegionsWithOptions(request, runtime);
}

/**
 * @summary Queries the information about resource group specifications.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeResourceGroupSpecRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeResourceGroupSpecResponse
 */
DescribeResourceGroupSpecResponse Client::describeResourceGroupSpecWithOptions(const DescribeResourceGroupSpecRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupType()) {
    query["ResourceGroupType"] = request.getResourceGroupType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeResourceGroupSpec"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeResourceGroupSpecResponse>();
}

/**
 * @summary Queries the information about resource group specifications.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeResourceGroupSpecRequest
 * @return DescribeResourceGroupSpecResponse
 */
DescribeResourceGroupSpecResponse Client::describeResourceGroupSpec(const DescribeResourceGroupSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeResourceGroupSpecWithOptions(request, runtime);
}

/**
 * @summary Retrieves the result set export configurations.
 *
 * @param request DescribeResultExportConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeResultExportConfigResponse
 */
DescribeResultExportConfigResponse Client::describeResultExportConfigWithOptions(const DescribeResultExportConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasExportType()) {
    query["ExportType"] = request.getExportType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeResultExportConfig"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeResultExportConfigResponse>();
}

/**
 * @summary Retrieves the result set export configurations.
 *
 * @param request DescribeResultExportConfigRequest
 * @return DescribeResultExportConfigResponse
 */
DescribeResultExportConfigResponse Client::describeResultExportConfig(const DescribeResultExportConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeResultExportConfigWithOptions(request, runtime);
}

/**
 * @summary Queries the list of SQL patterns for an AnalyticDB for MySQL Data Lakehouse Edition cluster within a specified date range.
 *
 * @description - The public endpoint for the center: `adb.aliyuncs.com`.
 * - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeSQLPatternsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSQLPatternsResponse
 */
DescribeSQLPatternsResponse Client::describeSQLPatternsWithOptions(const DescribeSQLPatternsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSqlPatternHash()) {
    query["SqlPatternHash"] = request.getSqlPatternHash();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSQLPatterns"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSQLPatternsResponse>();
}

/**
 * @summary Queries the list of SQL patterns for an AnalyticDB for MySQL Data Lakehouse Edition cluster within a specified date range.
 *
 * @description - The public endpoint for the center: `adb.aliyuncs.com`.
 * - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeSQLPatternsRequest
 * @return DescribeSQLPatternsResponse
 */
DescribeSQLPatternsResponse Client::describeSQLPatterns(const DescribeSQLPatternsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSQLPatternsWithOptions(request, runtime);
}

/**
 * @summary Queries the registered WebSocket domain names.
 *
 * @param request DescribeSQLWebSocketDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSQLWebSocketDomainResponse
 */
DescribeSQLWebSocketDomainResponse Client::describeSQLWebSocketDomainWithOptions(const DescribeSQLWebSocketDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasModule()) {
    query["Module"] = request.getModule();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSQLWebSocketDomain"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSQLWebSocketDomainResponse>();
}

/**
 * @summary Queries the registered WebSocket domain names.
 *
 * @param request DescribeSQLWebSocketDomainRequest
 * @return DescribeSQLWebSocketDomainResponse
 */
DescribeSQLWebSocketDomainResponse Client::describeSQLWebSocketDomain(const DescribeSQLWebSocketDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSQLWebSocketDomainWithOptions(request, runtime);
}

/**
 * @summary Queries a list of databases in an AnalyticDB for MySQL cluster.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeSchemasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSchemasResponse
 */
DescribeSchemasResponse Client::describeSchemasWithOptions(const DescribeSchemasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSchemas"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSchemasResponse>();
}

/**
 * @summary Queries a list of databases in an AnalyticDB for MySQL cluster.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeSchemasRequest
 * @return DescribeSchemasResponse
 */
DescribeSchemasResponse Client::describeSchemas(const DescribeSchemasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSchemasWithOptions(request, runtime);
}

/**
 * @summary Queries the diagnostic information of a Spark application.
 *
 * @param request DescribeSparkAppDiagnosisInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSparkAppDiagnosisInfoResponse
 */
DescribeSparkAppDiagnosisInfoResponse Client::describeSparkAppDiagnosisInfoWithOptions(const DescribeSparkAppDiagnosisInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasLanguage()) {
    query["Language"] = request.getLanguage();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSparkAppDiagnosisInfo"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSparkAppDiagnosisInfoResponse>();
}

/**
 * @summary Queries the diagnostic information of a Spark application.
 *
 * @param request DescribeSparkAppDiagnosisInfoRequest
 * @return DescribeSparkAppDiagnosisInfoResponse
 */
DescribeSparkAppDiagnosisInfoResponse Client::describeSparkAppDiagnosisInfo(const DescribeSparkAppDiagnosisInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSparkAppDiagnosisInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the type of a Spark application.
 *
 * @param request DescribeSparkAppTypeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSparkAppTypeResponse
 */
DescribeSparkAppTypeResponse Client::describeSparkAppTypeWithOptions(const DescribeSparkAppTypeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSparkAppType"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSparkAppTypeResponse>();
}

/**
 * @summary Queries the type of a Spark application.
 *
 * @param request DescribeSparkAppTypeRequest
 * @return DescribeSparkAppTypeResponse
 */
DescribeSparkAppTypeResponse Client::describeSparkAppType(const DescribeSparkAppTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSparkAppTypeWithOptions(request, runtime);
}

/**
 * @summary Queries the SQL audit logs of a Spark Interactive resource group.
 *
 * @description SQL audit logs can be queried only when the SQL audit feature is enabled, and only logs generated within the last 30 days are supported. If the SQL audit feature is disabled and then re-enabled, only the logs generated after it is re-enabled can be queried.
 * >Notice: This operation can only query SQL audit logs executed through **Spark Interactive resource groups**.
 *
 * @param request DescribeSparkAuditLogRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSparkAuditLogRecordsResponse
 */
DescribeSparkAuditLogRecordsResponse Client::describeSparkAuditLogRecordsWithOptions(const DescribeSparkAuditLogRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientIp()) {
    query["ClientIp"] = request.getClientIp();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProcessId()) {
    query["ProcessId"] = request.getProcessId();
  }

  if (!!request.hasProxyUser()) {
    query["ProxyUser"] = request.getProxyUser();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSQLText()) {
    query["SQLText"] = request.getSQLText();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatementId()) {
    query["StatementId"] = request.getStatementId();
  }

  if (!!request.hasStatementSource()) {
    query["StatementSource"] = request.getStatementSource();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTotalTime()) {
    query["TotalTime"] = request.getTotalTime();
  }

  if (!!request.hasUser()) {
    query["User"] = request.getUser();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSparkAuditLogRecords"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSparkAuditLogRecordsResponse>();
}

/**
 * @summary Queries the SQL audit logs of a Spark Interactive resource group.
 *
 * @description SQL audit logs can be queried only when the SQL audit feature is enabled, and only logs generated within the last 30 days are supported. If the SQL audit feature is disabled and then re-enabled, only the logs generated after it is re-enabled can be queried.
 * >Notice: This operation can only query SQL audit logs executed through **Spark Interactive resource groups**.
 *
 * @param request DescribeSparkAuditLogRecordsRequest
 * @return DescribeSparkAuditLogRecordsResponse
 */
DescribeSparkAuditLogRecordsResponse Client::describeSparkAuditLogRecords(const DescribeSparkAuditLogRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSparkAuditLogRecordsWithOptions(request, runtime);
}

/**
 * @summary Queries the execution logs of Spark code.
 *
 * @description - The public endpoint of the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeSparkCodeLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSparkCodeLogResponse
 */
DescribeSparkCodeLogResponse Client::describeSparkCodeLogWithOptions(const DescribeSparkCodeLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSparkCodeLog"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSparkCodeLogResponse>();
}

/**
 * @summary Queries the execution logs of Spark code.
 *
 * @description - The public endpoint of the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeSparkCodeLogRequest
 * @return DescribeSparkCodeLogResponse
 */
DescribeSparkCodeLogResponse Client::describeSparkCodeLog(const DescribeSparkCodeLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSparkCodeLogWithOptions(request, runtime);
}

/**
 * @summary Queries the execution result of Spark code.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeSparkCodeOutputRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSparkCodeOutputResponse
 */
DescribeSparkCodeOutputResponse Client::describeSparkCodeOutputWithOptions(const DescribeSparkCodeOutputRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSparkCodeOutput"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSparkCodeOutputResponse>();
}

/**
 * @summary Queries the execution result of Spark code.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeSparkCodeOutputRequest
 * @return DescribeSparkCodeOutputResponse
 */
DescribeSparkCodeOutputResponse Client::describeSparkCodeOutput(const DescribeSparkCodeOutputRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSparkCodeOutputWithOptions(request, runtime);
}

/**
 * @summary Queries the URL of the web UI for a Spark application.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeSparkCodeWebUiRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSparkCodeWebUiResponse
 */
DescribeSparkCodeWebUiResponse Client::describeSparkCodeWebUiWithOptions(const DescribeSparkCodeWebUiRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSparkCodeWebUi"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSparkCodeWebUiResponse>();
}

/**
 * @summary Queries the URL of the web UI for a Spark application.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeSparkCodeWebUiRequest
 * @return DescribeSparkCodeWebUiResponse
 */
DescribeSparkCodeWebUiResponse Client::describeSparkCodeWebUi(const DescribeSparkCodeWebUiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSparkCodeWebUiWithOptions(request, runtime);
}

/**
 * @summary Queries the diagnostic details of a single Spark SQL query.
 *
 * @param request DescribeSparkSQLDiagnosisAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSparkSQLDiagnosisAttributeResponse
 */
DescribeSparkSQLDiagnosisAttributeResponse Client::describeSparkSQLDiagnosisAttributeWithOptions(const DescribeSparkSQLDiagnosisAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasInnerQueryId()) {
    query["InnerQueryId"] = request.getInnerQueryId();
  }

  if (!!request.hasLanguage()) {
    query["Language"] = request.getLanguage();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSparkSQLDiagnosisAttribute"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSparkSQLDiagnosisAttributeResponse>();
}

/**
 * @summary Queries the diagnostic details of a single Spark SQL query.
 *
 * @param request DescribeSparkSQLDiagnosisAttributeRequest
 * @return DescribeSparkSQLDiagnosisAttributeResponse
 */
DescribeSparkSQLDiagnosisAttributeResponse Client::describeSparkSQLDiagnosisAttribute(const DescribeSparkSQLDiagnosisAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSparkSQLDiagnosisAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries the list of Spark SQL diagnostics.
 *
 * @param request DescribeSparkSQLDiagnosisListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSparkSQLDiagnosisListResponse
 */
DescribeSparkSQLDiagnosisListResponse Client::describeSparkSQLDiagnosisListWithOptions(const DescribeSparkSQLDiagnosisListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasMaxStartTime()) {
    query["MaxStartTime"] = request.getMaxStartTime();
  }

  if (!!request.hasMinStartTime()) {
    query["MinStartTime"] = request.getMinStartTime();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStatementId()) {
    query["StatementId"] = request.getStatementId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSparkSQLDiagnosisList"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSparkSQLDiagnosisListResponse>();
}

/**
 * @summary Queries the list of Spark SQL diagnostics.
 *
 * @param request DescribeSparkSQLDiagnosisListRequest
 * @return DescribeSparkSQLDiagnosisListResponse
 */
DescribeSparkSQLDiagnosisListResponse Client::describeSparkSQLDiagnosisList(const DescribeSparkSQLDiagnosisListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSparkSQLDiagnosisListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of SQL patterns for an AnalyticDB for MySQL cluster on a specified date.
 *
 * @description For the service registration address, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeSqlPatternRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSqlPatternResponse
 */
DescribeSqlPatternResponse Client::describeSqlPatternWithOptions(const DescribeSqlPatternRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSqlPattern()) {
    query["SqlPattern"] = request.getSqlPattern();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSqlPattern"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSqlPatternResponse>();
}

/**
 * @summary Queries the details of SQL patterns for an AnalyticDB for MySQL cluster on a specified date.
 *
 * @description For the service registration address, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeSqlPatternRequest
 * @return DescribeSqlPatternResponse
 */
DescribeSqlPatternResponse Client::describeSqlPattern(const DescribeSqlPatternRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSqlPatternWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an SQL pattern comparison report.
 *
 * @description Queries the details of an SQL pattern comparison report by using paging based on `MetricType`. Report types:
 * - NEW: Returns patterns added at Time 2. `MetricValues` returns `Time2`.
 * - CHANGED: Returns patterns that exist in both time windows and have an increased average value in the current dimension. `MetricValues` returns `Avg`, `Sum`, and `Max`.
 * Metric calculation methods:
 * - `Sum`: The sum of metric values in valid query minute buckets.
 * - `Avg`: The average of metric values in valid query minute buckets.
 * - `Max`: The peak metric value in a single minute bucket.
 * Metric units:
 * - `QUERY_COUNT`: Count.
 * - `CPU_COST`: Seconds.
 * - `SHUFFLE_SIZE`, `PEAK_MEMORY`, and `SCAN_SIZE`: GB.
 * > - You can query the details of only reports whose `DetailEnabled` is set to `true`. You cannot query reports that are incomplete, canceled, or expired.
 * > - Fields ending with `Percent` are already percentages. If the metric value at Time 1 is 0, `ChangeRatePercent` may not be returned and should not be considered as 0%.
 * > - Reports are isolated by instance and Alibaba Cloud account.
 *
 * @param request DescribeSqlPatternCompareReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSqlPatternCompareReportResponse
 */
DescribeSqlPatternCompareReportResponse Client::describeSqlPatternCompareReportWithOptions(const DescribeSqlPatternCompareReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChangeRate()) {
    query["ChangeRate"] = request.getChangeRate();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasIncludePattern()) {
    query["IncludePattern"] = request.getIncludePattern();
  }

  if (!!request.hasMetricType()) {
    query["MetricType"] = request.getMetricType();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReportId()) {
    query["ReportId"] = request.getReportId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSqlPatternCompareReport"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSqlPatternCompareReportResponse>();
}

/**
 * @summary Queries the details of an SQL pattern comparison report.
 *
 * @description Queries the details of an SQL pattern comparison report by using paging based on `MetricType`. Report types:
 * - NEW: Returns patterns added at Time 2. `MetricValues` returns `Time2`.
 * - CHANGED: Returns patterns that exist in both time windows and have an increased average value in the current dimension. `MetricValues` returns `Avg`, `Sum`, and `Max`.
 * Metric calculation methods:
 * - `Sum`: The sum of metric values in valid query minute buckets.
 * - `Avg`: The average of metric values in valid query minute buckets.
 * - `Max`: The peak metric value in a single minute bucket.
 * Metric units:
 * - `QUERY_COUNT`: Count.
 * - `CPU_COST`: Seconds.
 * - `SHUFFLE_SIZE`, `PEAK_MEMORY`, and `SCAN_SIZE`: GB.
 * > - You can query the details of only reports whose `DetailEnabled` is set to `true`. You cannot query reports that are incomplete, canceled, or expired.
 * > - Fields ending with `Percent` are already percentages. If the metric value at Time 1 is 0, `ChangeRatePercent` may not be returned and should not be considered as 0%.
 * > - Reports are isolated by instance and Alibaba Cloud account.
 *
 * @param request DescribeSqlPatternCompareReportRequest
 * @return DescribeSqlPatternCompareReportResponse
 */
DescribeSqlPatternCompareReportResponse Client::describeSqlPatternCompareReport(const DescribeSqlPatternCompareReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSqlPatternCompareReportWithOptions(request, runtime);
}

/**
 * @summary Queries SQL pattern comparison reports.
 *
 * @description Queries SQL pattern comparison reports created by the current Alibaba Cloud account for a specified instance. RAM users can query reports that belong to their Alibaba Cloud account.
 * The following pagination methods are supported:
 * - Page number pagination (recommended): Use PageNumber and PageSize.
 * - Token pagination: Use MaxResults and NextToken.
 * > - You cannot mix the two pagination methods. When you use page number pagination, the MaxResults parameter automatically added by the platform does not take effect.
 * > - The list returns only unexpired reports in the PENDING, RUNNING, or SUCCESS state.
 * > - You can use DetailEnabled to check whether details can be queried, and CancelAvailable to check whether the report can be canceled.
 * > - Reports are valid for 7 days and are isolated by instance and Alibaba Cloud account.
 *
 * @param request DescribeSqlPatternCompareReportsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSqlPatternCompareReportsResponse
 */
DescribeSqlPatternCompareReportsResponse Client::describeSqlPatternCompareReportsWithOptions(const DescribeSqlPatternCompareReportsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSqlPatternCompareReports"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSqlPatternCompareReportsResponse>();
}

/**
 * @summary Queries SQL pattern comparison reports.
 *
 * @description Queries SQL pattern comparison reports created by the current Alibaba Cloud account for a specified instance. RAM users can query reports that belong to their Alibaba Cloud account.
 * The following pagination methods are supported:
 * - Page number pagination (recommended): Use PageNumber and PageSize.
 * - Token pagination: Use MaxResults and NextToken.
 * > - You cannot mix the two pagination methods. When you use page number pagination, the MaxResults parameter automatically added by the platform does not take effect.
 * > - The list returns only unexpired reports in the PENDING, RUNNING, or SUCCESS state.
 * > - You can use DetailEnabled to check whether details can be queried, and CancelAvailable to check whether the report can be canceled.
 * > - Reports are valid for 7 days and are isolated by instance and Alibaba Cloud account.
 *
 * @param request DescribeSqlPatternCompareReportsRequest
 * @return DescribeSqlPatternCompareReportsResponse
 */
DescribeSqlPatternCompareReportsResponse Client::describeSqlPatternCompareReports(const DescribeSqlPatternCompareReportsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSqlPatternCompareReportsWithOptions(request, runtime);
}

/**
 * @summary Queries the storage resource usage of an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeStorageResourceUsageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeStorageResourceUsageResponse
 */
DescribeStorageResourceUsageResponse Client::describeStorageResourceUsageWithOptions(const DescribeStorageResourceUsageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeStorageResourceUsage"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeStorageResourceUsageResponse>();
}

/**
 * @summary Queries the storage resource usage of an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeStorageResourceUsageRequest
 * @return DescribeStorageResourceUsageResponse
 */
DescribeStorageResourceUsageResponse Client::describeStorageResourceUsage(const DescribeStorageResourceUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeStorageResourceUsageWithOptions(request, runtime);
}

/**
 * @summary Queries the access count of a specified table or all tables in a cluster within a specified date range.
 *
 * @description For the endpoint of the current service, refer to [service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeTableAccessCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTableAccessCountResponse
 */
DescribeTableAccessCountResponse Client::describeTableAccessCountWithOptions(const DescribeTableAccessCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTableAccessCount"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTableAccessCountResponse>();
}

/**
 * @summary Queries the access count of a specified table or all tables in a cluster within a specified date range.
 *
 * @description For the endpoint of the current service, refer to [service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeTableAccessCountRequest
 * @return DescribeTableAccessCountResponse
 */
DescribeTableAccessCountResponse Client::describeTableAccessCount(const DescribeTableAccessCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTableAccessCountWithOptions(request, runtime);
}

/**
 * @summary Queries the data distribution of a table across shards.
 *
 * @param request DescribeTableDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTableDetailResponse
 */
DescribeTableDetailResponse Client::describeTableDetailWithOptions(const DescribeTableDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTableDetail"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTableDetailResponse>();
}

/**
 * @summary Queries the data distribution of a table across shards.
 *
 * @param request DescribeTableDetailRequest
 * @return DescribeTableDetailResponse
 */
DescribeTableDetailResponse Client::describeTableDetail(const DescribeTableDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTableDetailWithOptions(request, runtime);
}

/**
 * @summary Queries partition diagnostics information.
 *
 * @param request DescribeTablePartitionDiagnoseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTablePartitionDiagnoseResponse
 */
DescribeTablePartitionDiagnoseResponse Client::describeTablePartitionDiagnoseWithOptions(const DescribeTablePartitionDiagnoseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTablePartitionDiagnose"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTablePartitionDiagnoseResponse>();
}

/**
 * @summary Queries partition diagnostics information.
 *
 * @param request DescribeTablePartitionDiagnoseRequest
 * @return DescribeTablePartitionDiagnoseResponse
 */
DescribeTablePartitionDiagnoseResponse Client::describeTablePartitionDiagnose(const DescribeTablePartitionDiagnoseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTablePartitionDiagnoseWithOptions(request, runtime);
}

/**
 * @summary Queries the table statistics information of a cluster.
 *
 * @param request DescribeTableStatisticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTableStatisticsResponse
 */
DescribeTableStatisticsResponse Client::describeTableStatisticsWithOptions(const DescribeTableStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTableStatistics"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTableStatisticsResponse>();
}

/**
 * @summary Queries the table statistics information of a cluster.
 *
 * @param request DescribeTableStatisticsRequest
 * @return DescribeTableStatisticsResponse
 */
DescribeTableStatisticsResponse Client::describeTableStatistics(const DescribeTableStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTableStatisticsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of tables in a database.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeTablesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTablesResponse
 */
DescribeTablesResponse Client::describeTablesWithOptions(const DescribeTablesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTables"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTablesResponse>();
}

/**
 * @summary Queries a list of tables in a database.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request DescribeTablesRequest
 * @return DescribeTablesResponse
 */
DescribeTablesResponse Client::describeTables(const DescribeTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTablesWithOptions(request, runtime);
}

/**
 * @summary Queries the available quotas.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeUserQuotaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUserQuotaResponse
 */
DescribeUserQuotaResponse Client::describeUserQuotaWithOptions(const DescribeUserQuotaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeUserQuota"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUserQuotaResponse>();
}

/**
 * @summary Queries the available quotas.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DescribeUserQuotaRequest
 * @return DescribeUserQuotaResponse
 */
DescribeUserQuotaResponse Client::describeUserQuota(const DescribeUserQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUserQuotaWithOptions(request, runtime);
}

/**
 * @summary Queries view tasks.
 *
 * @param request DescribeViewJobsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeViewJobsResponse
 */
DescribeViewJobsResponse Client::describeViewJobsWithOptions(const DescribeViewJobsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFilterOwner()) {
    query["FilterOwner"] = request.getFilterOwner();
  }

  if (!!request.hasFilterViewName()) {
    query["FilterViewName"] = request.getFilterViewName();
  }

  if (!!request.hasFilterViewType()) {
    query["FilterViewType"] = request.getFilterViewType();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeViewJobs"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeViewJobsResponse>();
}

/**
 * @summary Queries view tasks.
 *
 * @param request DescribeViewJobsRequest
 * @return DescribeViewJobsResponse
 */
DescribeViewJobsResponse Client::describeViewJobs(const DescribeViewJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeViewJobsWithOptions(request, runtime);
}

/**
 * @summary Queries the diagnostics results of the storage layer.
 *
 * @param request DescribeWorkerDetectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeWorkerDetectionResponse
 */
DescribeWorkerDetectionResponse Client::describeWorkerDetectionWithOptions(const DescribeWorkerDetectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeWorkerDetection"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeWorkerDetectionResponse>();
}

/**
 * @summary Queries the diagnostics results of the storage layer.
 *
 * @param request DescribeWorkerDetectionRequest
 * @return DescribeWorkerDetectionResponse
 */
DescribeWorkerDetectionResponse Client::describeWorkerDetection(const DescribeWorkerDetectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeWorkerDetectionWithOptions(request, runtime);
}

/**
 * @summary Detaches an Elastic Network Interface (ENI).
 *
 * @description For the service endpoint, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DetachUserENIRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DetachUserENIResponse
 */
DetachUserENIResponse Client::detachUserENIWithOptions(const DetachUserENIRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DetachUserENI"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DetachUserENIResponse>();
}

/**
 * @summary Detaches an Elastic Network Interface (ENI).
 *
 * @description For the service endpoint, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DetachUserENIRequest
 * @return DetachUserENIResponse
 */
DetachUserENIResponse Client::detachUserENI(const DetachUserENIRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return detachUserENIWithOptions(request, runtime);
}

/**
 * @summary Disables the suggestion feature.
 *
 * @param request DisableAdviceServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableAdviceServiceResponse
 */
DisableAdviceServiceResponse Client::disableAdviceServiceWithOptions(const DisableAdviceServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableAdviceService"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableAdviceServiceResponse>();
}

/**
 * @summary Disables the suggestion feature.
 *
 * @param request DisableAdviceServiceRequest
 * @return DisableAdviceServiceResponse
 */
DisableAdviceServiceResponse Client::disableAdviceService(const DisableAdviceServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableAdviceServiceWithOptions(request, runtime);
}

/**
 * @summary Disables the elastic plan of a cluster.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DisableElasticPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableElasticPlanResponse
 */
DisableElasticPlanResponse Client::disableElasticPlanWithOptions(const DisableElasticPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasElasticPlanName()) {
    query["ElasticPlanName"] = request.getElasticPlanName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableElasticPlan"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableElasticPlanResponse>();
}

/**
 * @summary Disables the elastic plan of a cluster.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DisableElasticPlanRequest
 * @return DisableElasticPlanResponse
 */
DisableElasticPlanResponse Client::disableElasticPlan(const DisableElasticPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableElasticPlanWithOptions(request, runtime);
}

/**
 * @summary Downloads the diagnostic information about SQL statements that meet a query condition for an AnalyticDB for MySQL Data Lakehouse Edition (V3.0) cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DownloadDiagnosisRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DownloadDiagnosisRecordsResponse
 */
DownloadDiagnosisRecordsResponse Client::downloadDiagnosisRecordsWithOptions(const DownloadDiagnosisRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientIp()) {
    query["ClientIp"] = request.getClientIp();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatabase()) {
    query["Database"] = request.getDatabase();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasMaxPeakMemory()) {
    query["MaxPeakMemory"] = request.getMaxPeakMemory();
  }

  if (!!request.hasMaxScanSize()) {
    query["MaxScanSize"] = request.getMaxScanSize();
  }

  if (!!request.hasMinPeakMemory()) {
    query["MinPeakMemory"] = request.getMinPeakMemory();
  }

  if (!!request.hasMinScanSize()) {
    query["MinScanSize"] = request.getMinScanSize();
  }

  if (!!request.hasQueryCondition()) {
    query["QueryCondition"] = request.getQueryCondition();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroup()) {
    query["ResourceGroup"] = request.getResourceGroup();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DownloadDiagnosisRecords"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DownloadDiagnosisRecordsResponse>();
}

/**
 * @summary Downloads the diagnostic information about SQL statements that meet a query condition for an AnalyticDB for MySQL Data Lakehouse Edition (V3.0) cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request DownloadDiagnosisRecordsRequest
 * @return DownloadDiagnosisRecordsResponse
 */
DownloadDiagnosisRecordsResponse Client::downloadDiagnosisRecords(const DownloadDiagnosisRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return downloadDiagnosisRecordsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the OSS download path of a CA certificate for connecting to the wide table engine.
 *
 * @param request DownloadInstanceCACertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DownloadInstanceCACertificateResponse
 */
DownloadInstanceCACertificateResponse Client::downloadInstanceCACertificateWithOptions(const DownloadInstanceCACertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngine()) {
    query["Engine"] = request.getEngine();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DownloadInstanceCACertificate"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DownloadInstanceCACertificateResponse>();
}

/**
 * @summary Retrieves the OSS download path of a CA certificate for connecting to the wide table engine.
 *
 * @param request DownloadInstanceCACertificateRequest
 * @return DownloadInstanceCACertificateResponse
 */
DownloadInstanceCACertificateResponse Client::downloadInstanceCACertificate(const DownloadInstanceCACertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return downloadInstanceCACertificateWithOptions(request, runtime);
}

/**
 * @summary Enables the advice service.
 *
 * @param request EnableAdviceServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableAdviceServiceResponse
 */
EnableAdviceServiceResponse Client::enableAdviceServiceWithOptions(const EnableAdviceServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableAdviceService"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableAdviceServiceResponse>();
}

/**
 * @summary Enables the advice service.
 *
 * @param request EnableAdviceServiceRequest
 * @return EnableAdviceServiceResponse
 */
EnableAdviceServiceResponse Client::enableAdviceService(const EnableAdviceServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableAdviceServiceWithOptions(request, runtime);
}

/**
 * @summary Enables a scaling plan for an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request EnableElasticPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableElasticPlanResponse
 */
EnableElasticPlanResponse Client::enableElasticPlanWithOptions(const EnableElasticPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasElasticPlanName()) {
    query["ElasticPlanName"] = request.getElasticPlanName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableElasticPlan"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableElasticPlanResponse>();
}

/**
 * @summary Enables a scaling plan for an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request EnableElasticPlanRequest
 * @return EnableElasticPlanResponse
 */
EnableElasticPlanResponse Client::enableElasticPlan(const EnableElasticPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableElasticPlanWithOptions(request, runtime);
}

/**
 * @summary Executes a portion of code in a Spark job.
 *
 * @param request ExecuteSparkReplStatementRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteSparkReplStatementResponse
 */
ExecuteSparkReplStatementResponse Client::executeSparkReplStatementWithOptions(const ExecuteSparkReplStatementRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  if (!!request.hasCode()) {
    body["Code"] = request.getCode();
  }

  if (!!request.hasCodeType()) {
    body["CodeType"] = request.getCodeType();
  }

  if (!!request.hasSessionId()) {
    body["SessionId"] = request.getSessionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ExecuteSparkReplStatement"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteSparkReplStatementResponse>();
}

/**
 * @summary Executes a portion of code in a Spark job.
 *
 * @param request ExecuteSparkReplStatementRequest
 * @return ExecuteSparkReplStatementResponse
 */
ExecuteSparkReplStatementResponse Client::executeSparkReplStatement(const ExecuteSparkReplStatementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return executeSparkReplStatementWithOptions(request, runtime);
}

/**
 * @summary Executes Spark SQL statements in batches.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 error when sending requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request ExecuteSparkWarehouseBatchSQLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteSparkWarehouseBatchSQLResponse
 */
ExecuteSparkWarehouseBatchSQLResponse Client::executeSparkWarehouseBatchSQLWithOptions(const ExecuteSparkWarehouseBatchSQLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgency()) {
    body["Agency"] = request.getAgency();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasExecuteResultLimit()) {
    body["ExecuteResultLimit"] = request.getExecuteResultLimit();
  }

  if (!!request.hasExecuteTimeLimitInSeconds()) {
    body["ExecuteTimeLimitInSeconds"] = request.getExecuteTimeLimitInSeconds();
  }

  if (!!request.hasQuery()) {
    body["Query"] = request.getQuery();
  }

  if (!!request.hasResourceGroupName()) {
    body["ResourceGroupName"] = request.getResourceGroupName();
  }

  if (!!request.hasRuntimeConfig()) {
    body["RuntimeConfig"] = request.getRuntimeConfig();
  }

  if (!!request.hasSchema()) {
    body["Schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ExecuteSparkWarehouseBatchSQL"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteSparkWarehouseBatchSQLResponse>();
}

/**
 * @summary Executes Spark SQL statements in batches.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 error when sending requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request ExecuteSparkWarehouseBatchSQLRequest
 * @return ExecuteSparkWarehouseBatchSQLResponse
 */
ExecuteSparkWarehouseBatchSQLResponse Client::executeSparkWarehouseBatchSQL(const ExecuteSparkWarehouseBatchSQLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return executeSparkWarehouseBatchSQLWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI ExistRunningSQLEngine is deprecated
 *
 * @summary Queries whether a running SQL engine exists.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request ExistRunningSQLEngineRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExistRunningSQLEngineResponse
 */
ExistRunningSQLEngineResponse Client::existRunningSQLEngineWithOptions(const ExistRunningSQLEngineRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasResourceGroupName()) {
    body["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ExistRunningSQLEngine"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExistRunningSQLEngineResponse>();
}

/**
 * @deprecated OpenAPI ExistRunningSQLEngine is deprecated
 *
 * @summary Queries whether a running SQL engine exists.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request ExistRunningSQLEngineRequest
 * @return ExistRunningSQLEngineResponse
 */
ExistRunningSQLEngineResponse Client::existRunningSQLEngine(const ExistRunningSQLEngineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return existRunningSQLEngineWithOptions(request, runtime);
}

/**
 * @summary Creates a knowledge base file reference record.
 *
 * @description Creates a knowledge base file reference record. Before calling this operation, make sure that the current RAM user is bound to a database account of the ADB instance. You can bind the RAM user by using the RamUserList parameter of CreateAccount or by calling BindAccount. If the RAM user is not bound, the operation returns error code 119.
 *
 * @param request ForkKnowledgeFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ForkKnowledgeFileResponse
 */
ForkKnowledgeFileResponse Client::forkKnowledgeFileWithOptions(const ForkKnowledgeFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasUploadUser()) {
    query["UploadUser"] = request.getUploadUser();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ForkKnowledgeFile"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ForkKnowledgeFileResponse>();
}

/**
 * @summary Creates a knowledge base file reference record.
 *
 * @description Creates a knowledge base file reference record. Before calling this operation, make sure that the current RAM user is bound to a database account of the ADB instance. You can bind the RAM user by using the RamUserList parameter of CreateAccount or by calling BindAccount. If the RAM user is not bound, the operation returns error code 119.
 *
 * @param request ForkKnowledgeFileRequest
 * @return ForkKnowledgeFileResponse
 */
ForkKnowledgeFileResponse Client::forkKnowledgeFile(const ForkKnowledgeFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return forkKnowledgeFileWithOptions(request, runtime);
}

/**
 * @summary Generates executable SQL from semantic SQL.
 *
 * @param request GenerateSqlBySemanticSqlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateSqlBySemanticSqlResponse
 */
GenerateSqlBySemanticSqlResponse Client::generateSqlBySemanticSqlWithOptions(const GenerateSqlBySemanticSqlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasSql()) {
    query["Sql"] = request.getSql();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GenerateSqlBySemanticSql"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateSqlBySemanticSqlResponse>();
}

/**
 * @summary Generates executable SQL from semantic SQL.
 *
 * @param request GenerateSqlBySemanticSqlRequest
 * @return GenerateSqlBySemanticSqlResponse
 */
GenerateSqlBySemanticSqlResponse Client::generateSqlBySemanticSql(const GenerateSqlBySemanticSqlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return generateSqlBySemanticSqlWithOptions(request, runtime);
}

/**
 * @summary Retrieves the Spark basic permission diagnostic report for the current user.
 *
 * @description The API diagnostic report indicates whether the current user has all the permissions required for ADB Spark-related features. The scope of the checked permissions may exceed the minimum business requirements. The diagnostic report of this API is used for the quick environment initialization scenario of ADB Spark. For fine-grained permission configuration, refer to the [ADB Spark fine-grained permission configuration documentation](https://www.alibabacloud.com/help/zh/analyticdb/analyticdb-for-mysql/user-guide/create-the-aliyunadbsparkprocessingdatarole-role-for-a-ram-user-and-grant-permissions-to-the-role?spm=a2c63.p38356.help-menu-92664.d_2_5_0.48362a487dMzm9#section-y2z-ucd-1ko).
 *
 * @param request GetADBSparkNecessaryRAMPermissionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetADBSparkNecessaryRAMPermissionsResponse
 */
GetADBSparkNecessaryRAMPermissionsResponse Client::getADBSparkNecessaryRAMPermissionsWithOptions(const GetADBSparkNecessaryRAMPermissionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetADBSparkNecessaryRAMPermissions"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetADBSparkNecessaryRAMPermissionsResponse>();
}

/**
 * @summary Retrieves the Spark basic permission diagnostic report for the current user.
 *
 * @description The API diagnostic report indicates whether the current user has all the permissions required for ADB Spark-related features. The scope of the checked permissions may exceed the minimum business requirements. The diagnostic report of this API is used for the quick environment initialization scenario of ADB Spark. For fine-grained permission configuration, refer to the [ADB Spark fine-grained permission configuration documentation](https://www.alibabacloud.com/help/zh/analyticdb/analyticdb-for-mysql/user-guide/create-the-aliyunadbsparkprocessingdatarole-role-for-a-ram-user-and-grant-permissions-to-the-role?spm=a2c63.p38356.help-menu-92664.d_2_5_0.48362a487dMzm9#section-y2z-ucd-1ko).
 *
 * @param request GetADBSparkNecessaryRAMPermissionsRequest
 * @return GetADBSparkNecessaryRAMPermissionsResponse
 */
GetADBSparkNecessaryRAMPermissionsResponse Client::getADBSparkNecessaryRAMPermissions(const GetADBSparkNecessaryRAMPermissionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getADBSparkNecessaryRAMPermissionsWithOptions(request, runtime);
}

/**
 * @summary Queries the CREATE TABLE statement of a specified table.
 *
 * @param request GetCreateTableSQLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCreateTableSQLResponse
 */
GetCreateTableSQLResponse Client::getCreateTableSQLWithOptions(const GetCreateTableSQLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCreateTableSQL"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCreateTableSQLResponse>();
}

/**
 * @summary Queries the CREATE TABLE statement of a specified table.
 *
 * @param request GetCreateTableSQLRequest
 * @return GetCreateTableSQLResponse
 */
GetCreateTableSQLResponse Client::getCreateTableSQL(const GetCreateTableSQLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCreateTableSQLWithOptions(request, runtime);
}

/**
 * @summary Queries database information.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetDatabaseObjectsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDatabaseObjectsResponse
 */
GetDatabaseObjectsResponse Client::getDatabaseObjectsWithOptions(const GetDatabaseObjectsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFilterOwner()) {
    query["FilterOwner"] = request.getFilterOwner();
  }

  if (!!request.hasFilterSchemaName()) {
    query["FilterSchemaName"] = request.getFilterSchemaName();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDatabaseObjects"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDatabaseObjectsResponse>();
}

/**
 * @summary Queries database information.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetDatabaseObjectsRequest
 * @return GetDatabaseObjectsResponse
 */
GetDatabaseObjectsResponse Client::getDatabaseObjects(const GetDatabaseObjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDatabaseObjectsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a metadata discovery task.
 *
 * @param request GetFormationCrawlerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFormationCrawlerResponse
 */
GetFormationCrawlerResponse Client::getFormationCrawlerWithOptions(const GetFormationCrawlerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCrawlerTaskId()) {
    body["CrawlerTaskId"] = request.getCrawlerTaskId();
  }

  if (!!request.hasCrawlerTaskName()) {
    body["CrawlerTaskName"] = request.getCrawlerTaskName();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetFormationCrawler"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFormationCrawlerResponse>();
}

/**
 * @summary Queries the details of a metadata discovery task.
 *
 * @param request GetFormationCrawlerRequest
 * @return GetFormationCrawlerResponse
 */
GetFormationCrawlerResponse Client::getFormationCrawler(const GetFormationCrawlerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFormationCrawlerWithOptions(request, runtime);
}

/**
 * @summary Adds a document to a knowledge base.
 *
 * @param request GetKnowledgeRecallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetKnowledgeRecallResponse
 */
GetKnowledgeRecallResponse Client::getKnowledgeRecallWithOptions(const GetKnowledgeRecallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPath()) {
    query["Path"] = request.getPath();
  }

  if (!!request.hasQuestion()) {
    query["Question"] = request.getQuestion();
  }

  if (!!request.hasSemanticRules()) {
    query["SemanticRules"] = request.getSemanticRules();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasTopk()) {
    query["Topk"] = request.getTopk();
  }

  if (!!request.hasUser()) {
    query["User"] = request.getUser();
  }

  json body = {};
  if (!!request.hasImages()) {
    body["Images"] = request.getImages();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetKnowledgeRecall"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetKnowledgeRecallResponse>();
}

/**
 * @summary Adds a document to a knowledge base.
 *
 * @param request GetKnowledgeRecallRequest
 * @return GetKnowledgeRecallResponse
 */
GetKnowledgeRecallResponse Client::getKnowledgeRecall(const GetKnowledgeRecallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getKnowledgeRecallWithOptions(request, runtime);
}

/**
 * @summary Retrieves the lake storage.
 *
 * @param request GetLakeStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLakeStorageResponse
 */
GetLakeStorageResponse Client::getLakeStorageWithOptions(const GetLakeStorageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasLakeStorageId()) {
    query["LakeStorageId"] = request.getLakeStorageId();
  }

  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetLakeStorage"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLakeStorageResponse>();
}

/**
 * @summary Retrieves the lake storage.
 *
 * @param request GetLakeStorageRequest
 * @return GetLakeStorageResponse
 */
GetLakeStorageResponse Client::getLakeStorage(const GetLakeStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLakeStorageWithOptions(request, runtime);
}

/**
 * @summary Queries the direct upstream and downstream relationships of a specified object. You can filter the results by direction and the time range of recent lineage events. This operation returns only one level of relationships.
 *
 * @param request GetLineageEdgesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLineageEdgesResponse
 */
GetLineageEdgesResponse Client::getLineageEdgesWithOptions(const GetLineageEdgesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasObjectName()) {
    query["ObjectName"] = request.getObjectName();
  }

  if (!!request.hasRecentSeconds()) {
    query["RecentSeconds"] = request.getRecentSeconds();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLineageEdges"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLineageEdgesResponse>();
}

/**
 * @summary Queries the direct upstream and downstream relationships of a specified object. You can filter the results by direction and the time range of recent lineage events. This operation returns only one level of relationships.
 *
 * @param request GetLineageEdgesRequest
 * @return GetLineageEdgesResponse
 */
GetLineageEdgesResponse Client::getLineageEdges(const GetLineageEdgesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLineageEdgesWithOptions(request, runtime);
}

/**
 * @summary Queries the raw SQL of specified lineage evidence based on the process ID. If the evidence originates from Spark, the returned RawSql is an empty string.
 *
 * @param request GetLineageEvidenceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLineageEvidenceResponse
 */
GetLineageEvidenceResponse Client::getLineageEvidenceWithOptions(const GetLineageEvidenceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasProcessId()) {
    query["ProcessId"] = request.getProcessId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLineageEvidence"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLineageEvidenceResponse>();
}

/**
 * @summary Queries the raw SQL of specified lineage evidence based on the process ID. If the evidence originates from Spark, the returned RawSql is an empty string.
 *
 * @param request GetLineageEvidenceRequest
 * @return GetLineageEvidenceResponse
 */
GetLineageEvidenceResponse Client::getLineageEvidence(const GetLineageEvidenceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLineageEvidenceWithOptions(request, runtime);
}

/**
 * @summary Queries the current catalog name, database name, table or view name, and column name of a lineage object based on its canonical physical identifier.
 *
 * @param request GetLineageLogicalObjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLineageLogicalObjectResponse
 */
GetLineageLogicalObjectResponse Client::getLineageLogicalObjectWithOptions(const GetLineageLogicalObjectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasObjectName()) {
    query["ObjectName"] = request.getObjectName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLineageLogicalObject"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLineageLogicalObjectResponse>();
}

/**
 * @summary Queries the current catalog name, database name, table or view name, and column name of a lineage object based on its canonical physical identifier.
 *
 * @param request GetLineageLogicalObjectRequest
 * @return GetLineageLogicalObjectResponse
 */
GetLineageLogicalObjectResponse Client::getLineageLogicalObject(const GetLineageLogicalObjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLineageLogicalObjectWithOptions(request, runtime);
}

/**
 * @summary Retrieves the canonical physical identifier of a lineage object based on the database name, table or view name, and an optional column name. You can use the returned ObjectName to query the upstream and downstream relationships of the object.
 *
 * @param request GetLineageObjectNameRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLineageObjectNameResponse
 */
GetLineageObjectNameResponse Client::getLineageObjectNameWithOptions(const GetLineageObjectNameRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalog()) {
    query["Catalog"] = request.getCatalog();
  }

  if (!!request.hasColumn()) {
    query["Column"] = request.getColumn();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchema()) {
    query["Schema"] = request.getSchema();
  }

  if (!!request.hasTable()) {
    query["Table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLineageObjectName"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLineageObjectNameResponse>();
}

/**
 * @summary Retrieves the canonical physical identifier of a lineage object based on the database name, table or view name, and an optional column name. You can use the returned ObjectName to query the upstream and downstream relationships of the object.
 *
 * @param request GetLineageObjectNameRequest
 * @return GetLineageObjectNameResponse
 */
GetLineageObjectNameResponse Client::getLineageObjectName(const GetLineageObjectNameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLineageObjectNameWithOptions(request, runtime);
}

/**
 * @summary Retrieves the log synchronization configuration.
 *
 * @description - The central public endpoint: `adb.aliyuncs.com`.
 * - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetLogSyncToSLSRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLogSyncToSLSResponse
 */
GetLogSyncToSLSResponse Client::getLogSyncToSLSWithOptions(const GetLogSyncToSLSRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasLogType()) {
    query["LogType"] = request.getLogType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLogSyncToSLS"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLogSyncToSLSResponse>();
}

/**
 * @summary Retrieves the log synchronization configuration.
 *
 * @description - The central public endpoint: `adb.aliyuncs.com`.
 * - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetLogSyncToSLSRequest
 * @return GetLogSyncToSLSResponse
 */
GetLogSyncToSLSResponse Client::getLogSyncToSLS(const GetLogSyncToSLSRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLogSyncToSLSWithOptions(request, runtime);
}

/**
 * @summary 查询在线算子任务进度与逐条结果。按不透明任务 ID 索引查询，响应结构与 InvokeOperator 完全一致，终态为 SUCCEEDED、PARTIAL、FAILED、CANCELLED。
 *
 * @param request GetOperatorTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOperatorTaskResponse
 */
GetOperatorTaskResponse Client::getOperatorTaskWithOptions(const GetOperatorTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasIncludeData()) {
    query["IncludeData"] = request.getIncludeData();
  }

  if (!!request.hasItemIds()) {
    query["ItemIds"] = request.getItemIds();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOperatorTask"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOperatorTaskResponse>();
}

/**
 * @summary 查询在线算子任务进度与逐条结果。按不透明任务 ID 索引查询，响应结构与 InvokeOperator 完全一致，终态为 SUCCEEDED、PARTIAL、FAILED、CANCELLED。
 *
 * @param request GetOperatorTaskRequest
 * @return GetOperatorTaskResponse
 */
GetOperatorTaskResponse Client::getOperatorTask(const GetOperatorTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOperatorTaskWithOptions(request, runtime);
}

/**
 * @summary Queries a semantic view.
 *
 * @param request GetSemanticViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSemanticViewResponse
 */
GetSemanticViewResponse Client::getSemanticViewWithOptions(const GetSemanticViewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasViewName()) {
    query["ViewName"] = request.getViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSemanticView"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSemanticViewResponse>();
}

/**
 * @summary Queries a semantic view.
 *
 * @param request GetSemanticViewRequest
 * @return GetSemanticViewResponse
 */
GetSemanticViewResponse Client::getSemanticView(const GetSemanticViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSemanticViewWithOptions(request, runtime);
}

/**
 * @summary Queries the retry logs of a Spark application.
 *
 * @description - Public endpoint of a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint of a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 error when sending requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkAppAttemptLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkAppAttemptLogResponse
 */
GetSparkAppAttemptLogResponse Client::getSparkAppAttemptLogWithOptions(const GetSparkAppAttemptLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  json body = {};
  if (!!request.hasAttemptId()) {
    body["AttemptId"] = request.getAttemptId();
  }

  if (!!request.hasLogLength()) {
    body["LogLength"] = request.getLogLength();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetSparkAppAttemptLog"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkAppAttemptLogResponse>();
}

/**
 * @summary Queries the retry logs of a Spark application.
 *
 * @description - Public endpoint of a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint of a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 error when sending requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkAppAttemptLogRequest
 * @return GetSparkAppAttemptLogResponse
 */
GetSparkAppAttemptLogResponse Client::getSparkAppAttemptLog(const GetSparkAppAttemptLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkAppAttemptLogWithOptions(request, runtime);
}

/**
 * @summary Retrieves the information about a Spark application.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 error when making requests in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkAppInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkAppInfoResponse
 */
GetSparkAppInfoResponse Client::getSparkAppInfoWithOptions(const GetSparkAppInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetSparkAppInfo"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkAppInfoResponse>();
}

/**
 * @summary Retrieves the information about a Spark application.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 error when making requests in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkAppInfoRequest
 * @return GetSparkAppInfoResponse
 */
GetSparkAppInfoResponse Client::getSparkAppInfo(const GetSparkAppInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkAppInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the logs of a Spark application.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkAppLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkAppLogResponse
 */
GetSparkAppLogResponse Client::getSparkAppLogWithOptions(const GetSparkAppLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  if (!!request.hasLogLength()) {
    body["LogLength"] = request.getLogLength();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetSparkAppLog"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkAppLogResponse>();
}

/**
 * @summary Queries the logs of a Spark application.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkAppLogRequest
 * @return GetSparkAppLogResponse
 */
GetSparkAppLogResponse Client::getSparkAppLog(const GetSparkAppLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkAppLogWithOptions(request, runtime);
}

/**
 * @summary Retrieves the metric data of a Spark application.
 *
 * @description - Before invoking this operation, invoke the [PreloadSparkAppMetrics](https://help.aliyun.com/document_detail/612447.html) operation to preload the metric data of the Spark node. Otherwise, the invocation will be failed.
 * - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkAppMetricsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkAppMetricsResponse
 */
GetSparkAppMetricsResponse Client::getSparkAppMetricsWithOptions(const GetSparkAppMetricsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetSparkAppMetrics"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkAppMetricsResponse>();
}

/**
 * @summary Retrieves the metric data of a Spark application.
 *
 * @description - Before invoking this operation, invoke the [PreloadSparkAppMetrics](https://help.aliyun.com/document_detail/612447.html) operation to preload the metric data of the Spark node. Otherwise, the invocation will be failed.
 * - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkAppMetricsRequest
 * @return GetSparkAppMetricsResponse
 */
GetSparkAppMetricsResponse Client::getSparkAppMetrics(const GetSparkAppMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkAppMetricsWithOptions(request, runtime);
}

/**
 * @summary Queries the status of a Spark application.
 *
 * @description - The public endpoint of the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkAppStateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkAppStateResponse
 */
GetSparkAppStateResponse Client::getSparkAppStateWithOptions(const GetSparkAppStateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetSparkAppState"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkAppStateResponse>();
}

/**
 * @summary Queries the status of a Spark application.
 *
 * @description - The public endpoint of the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkAppStateRequest
 * @return GetSparkAppStateResponse
 */
GetSparkAppStateResponse Client::getSparkAppState(const GetSparkAppStateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkAppStateWithOptions(request, runtime);
}

/**
 * @summary Queries the URL of the web UI for a Spark application.
 *
 * @description *   General endpoint: `adb.aliyuncs.com`.
 * *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetSparkAppWebUiAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkAppWebUiAddressResponse
 */
GetSparkAppWebUiAddressResponse Client::getSparkAppWebUiAddressWithOptions(const GetSparkAppWebUiAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetSparkAppWebUiAddress"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkAppWebUiAddressResponse>();
}

/**
 * @summary Queries the URL of the web UI for a Spark application.
 *
 * @description *   General endpoint: `adb.aliyuncs.com`.
 * *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetSparkAppWebUiAddressRequest
 * @return GetSparkAppWebUiAddressResponse
 */
GetSparkAppWebUiAddressResponse Client::getSparkAppWebUiAddress(const GetSparkAppWebUiAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkAppWebUiAddressWithOptions(request, runtime);
}

/**
 * @summary Queries the Spark log configuration of an AnalyticDB for MySQL cluster, including the default Spark log path.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request GetSparkConfigLogPathRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkConfigLogPathResponse
 */
GetSparkConfigLogPathResponse Client::getSparkConfigLogPathWithOptions(const GetSparkConfigLogPathRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetSparkConfigLogPath"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkConfigLogPathResponse>();
}

/**
 * @summary Queries the Spark log configuration of an AnalyticDB for MySQL cluster, including the default Spark log path.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request GetSparkConfigLogPathRequest
 * @return GetSparkConfigLogPathResponse
 */
GetSparkConfigLogPathResponse Client::getSparkConfigLogPath(const GetSparkConfigLogPathRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkConfigLogPathWithOptions(request, runtime);
}

/**
 * @summary Queries the results of a Spark log analysis task.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request GetSparkLogAnalyzeTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkLogAnalyzeTaskResponse
 */
GetSparkLogAnalyzeTaskResponse Client::getSparkLogAnalyzeTaskWithOptions(const GetSparkLogAnalyzeTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetSparkLogAnalyzeTask"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkLogAnalyzeTaskResponse>();
}

/**
 * @summary Queries the results of a Spark log analysis task.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request GetSparkLogAnalyzeTaskRequest
 * @return GetSparkLogAnalyzeTaskResponse
 */
GetSparkLogAnalyzeTaskResponse Client::getSparkLogAnalyzeTask(const GetSparkLogAnalyzeTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkLogAnalyzeTaskWithOptions(request, runtime);
}

/**
 * @summary Retrieves the session status.
 *
 * @param request GetSparkReplSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkReplSessionResponse
 */
GetSparkReplSessionResponse Client::getSparkReplSessionWithOptions(const GetSparkReplSessionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  if (!!request.hasSessionId()) {
    body["SessionId"] = request.getSessionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetSparkReplSession"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkReplSessionResponse>();
}

/**
 * @summary Retrieves the session status.
 *
 * @param request GetSparkReplSessionRequest
 * @return GetSparkReplSessionResponse
 */
GetSparkReplSessionResponse Client::getSparkReplSession(const GetSparkReplSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkReplSessionWithOptions(request, runtime);
}

/**
 * @summary Retrieves the execution result of a code snippet.
 *
 * @param request GetSparkReplStatementRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkReplStatementResponse
 */
GetSparkReplStatementResponse Client::getSparkReplStatementWithOptions(const GetSparkReplStatementRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  if (!!request.hasSessionId()) {
    body["SessionId"] = request.getSessionId();
  }

  if (!!request.hasStatementId()) {
    body["StatementId"] = request.getStatementId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetSparkReplStatement"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkReplStatementResponse>();
}

/**
 * @summary Retrieves the execution result of a code snippet.
 *
 * @param request GetSparkReplStatementRequest
 * @return GetSparkReplStatementResponse
 */
GetSparkReplStatementResponse Client::getSparkReplStatement(const GetSparkReplStatementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkReplStatementWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI GetSparkSQLEngineState is deprecated
 *
 * @summary Queries the status of the Spark SQL engine.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkSQLEngineStateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkSQLEngineStateResponse
 */
GetSparkSQLEngineStateResponse Client::getSparkSQLEngineStateWithOptions(const GetSparkSQLEngineStateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasResourceGroupName()) {
    body["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetSparkSQLEngineState"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkSQLEngineStateResponse>();
}

/**
 * @deprecated OpenAPI GetSparkSQLEngineState is deprecated
 *
 * @summary Queries the status of the Spark SQL engine.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkSQLEngineStateRequest
 * @return GetSparkSQLEngineStateResponse
 */
GetSparkSQLEngineStateResponse Client::getSparkSQLEngineState(const GetSparkSQLEngineStateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkSQLEngineStateWithOptions(request, runtime);
}

/**
 * @summary Queries the content of a Spark application template.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request GetSparkTemplateFileContentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkTemplateFileContentResponse
 */
GetSparkTemplateFileContentResponse Client::getSparkTemplateFileContentWithOptions(const GetSparkTemplateFileContentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetSparkTemplateFileContent"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkTemplateFileContentResponse>();
}

/**
 * @summary Queries the content of a Spark application template.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request GetSparkTemplateFileContentRequest
 * @return GetSparkTemplateFileContentResponse
 */
GetSparkTemplateFileContentResponse Client::getSparkTemplateFileContent(const GetSparkTemplateFileContentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkTemplateFileContentWithOptions(request, runtime);
}

/**
 * @summary Queries the directory structure of Spark applications.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request GetSparkTemplateFolderTreeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkTemplateFolderTreeResponse
 */
GetSparkTemplateFolderTreeResponse Client::getSparkTemplateFolderTreeWithOptions(const GetSparkTemplateFolderTreeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetSparkTemplateFolderTree"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkTemplateFolderTreeResponse>();
}

/**
 * @summary Queries the directory structure of Spark applications.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request GetSparkTemplateFolderTreeRequest
 * @return GetSparkTemplateFolderTreeResponse
 */
GetSparkTemplateFolderTreeResponse Client::getSparkTemplateFolderTree(const GetSparkTemplateFolderTreeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkTemplateFolderTreeWithOptions(request, runtime);
}

/**
 * @summary Queries the directory structure of Spark applications.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request GetSparkTemplateFullTreeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkTemplateFullTreeResponse
 */
GetSparkTemplateFullTreeResponse Client::getSparkTemplateFullTreeWithOptions(const GetSparkTemplateFullTreeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetSparkTemplateFullTree"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkTemplateFullTreeResponse>();
}

/**
 * @summary Queries the directory structure of Spark applications.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request GetSparkTemplateFullTreeRequest
 * @return GetSparkTemplateFullTreeResponse
 */
GetSparkTemplateFullTreeResponse Client::getSparkTemplateFullTree(const GetSparkTemplateFullTreeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkTemplateFullTreeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the execution results of Spark SQL.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when sending requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkWarehouseBatchSQLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkWarehouseBatchSQLResponse
 */
GetSparkWarehouseBatchSQLResponse Client::getSparkWarehouseBatchSQLWithOptions(const GetSparkWarehouseBatchSQLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgency()) {
    body["Agency"] = request.getAgency();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasQueryId()) {
    body["QueryId"] = request.getQueryId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetSparkWarehouseBatchSQL"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkWarehouseBatchSQLResponse>();
}

/**
 * @summary Retrieves the execution results of Spark SQL.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when sending requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request GetSparkWarehouseBatchSQLRequest
 * @return GetSparkWarehouseBatchSQLResponse
 */
GetSparkWarehouseBatchSQLResponse Client::getSparkWarehouseBatchSQL(const GetSparkWarehouseBatchSQLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSparkWarehouseBatchSQLWithOptions(request, runtime);
}

/**
 * @summary Retrieves table information.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetTableRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTableResponse
 */
GetTableResponse Client::getTableWithOptions(const GetTableRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDbName()) {
    query["DbName"] = request.getDbName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTable"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTableResponse>();
}

/**
 * @summary Retrieves table information.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetTableRequest
 * @return GetTableResponse
 */
GetTableResponse Client::getTable(const GetTableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTableWithOptions(request, runtime);
}

/**
 * @summary Queries column information.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetTableColumnsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTableColumnsResponse
 */
GetTableColumnsResponse Client::getTableColumnsWithOptions(const GetTableColumnsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasColumnName()) {
    query["ColumnName"] = request.getColumnName();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTableColumns"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTableColumnsResponse>();
}

/**
 * @summary Queries column information.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetTableColumnsRequest
 * @return GetTableColumnsResponse
 */
GetTableColumnsResponse Client::getTableColumns(const GetTableColumnsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTableColumnsWithOptions(request, runtime);
}

/**
 * @summary Queries the CREATE TABLE statement.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetTableDDLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTableDDLResponse
 */
GetTableDDLResponse Client::getTableDDLWithOptions(const GetTableDDLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTableDDL"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTableDDLResponse>();
}

/**
 * @summary Queries the CREATE TABLE statement.
 *
 * @description - Public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetTableDDLRequest
 * @return GetTableDDLResponse
 */
GetTableDDLResponse Client::getTableDDL(const GetTableDDLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTableDDLWithOptions(request, runtime);
}

/**
 * @summary Queries table information.
 *
 * @description - Public endpoint of a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.ap-southeast-1.aliyuncs.com`.
 * - VPC endpoint of a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.ap-southeast-1.aliyuncs.com`.
 *
 * @param request GetTableObjectsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTableObjectsResponse
 */
GetTableObjectsResponse Client::getTableObjectsWithOptions(const GetTableObjectsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFilterDescription()) {
    query["FilterDescription"] = request.getFilterDescription();
  }

  if (!!request.hasFilterOwner()) {
    query["FilterOwner"] = request.getFilterOwner();
  }

  if (!!request.hasFilterTblName()) {
    query["FilterTblName"] = request.getFilterTblName();
  }

  if (!!request.hasFilterTblType()) {
    query["FilterTblType"] = request.getFilterTblType();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTableObjects"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTableObjectsResponse>();
}

/**
 * @summary Queries table information.
 *
 * @description - Public endpoint of a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.ap-southeast-1.aliyuncs.com`.
 * - VPC endpoint of a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.ap-southeast-1.aliyuncs.com`.
 *
 * @param request GetTableObjectsRequest
 * @return GetTableObjectsResponse
 */
GetTableObjectsResponse Client::getTableObjects(const GetTableObjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTableObjectsWithOptions(request, runtime);
}

/**
 * @summary Queries the creation statement of a view.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetViewDDLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetViewDDLResponse
 */
GetViewDDLResponse Client::getViewDDLWithOptions(const GetViewDDLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasViewName()) {
    query["ViewName"] = request.getViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetViewDDL"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetViewDDLResponse>();
}

/**
 * @summary Queries the creation statement of a view.
 *
 * @description - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetViewDDLRequest
 * @return GetViewDDLResponse
 */
GetViewDDLResponse Client::getViewDDL(const GetViewDDLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getViewDDLWithOptions(request, runtime);
}

/**
 * @summary Queries view information.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetViewObjectsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetViewObjectsResponse
 */
GetViewObjectsResponse Client::getViewObjectsWithOptions(const GetViewObjectsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFilterOwner()) {
    query["FilterOwner"] = request.getFilterOwner();
  }

  if (!!request.hasFilterViewName()) {
    query["FilterViewName"] = request.getFilterViewName();
  }

  if (!!request.hasFilterViewType()) {
    query["FilterViewType"] = request.getFilterViewType();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasShowMvBaseTable()) {
    query["ShowMvBaseTable"] = request.getShowMvBaseTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetViewObjects"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetViewObjectsResponse>();
}

/**
 * @summary Queries view information.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request GetViewObjectsRequest
 * @return GetViewObjectsResponse
 */
GetViewObjectsResponse Client::getViewObjects(const GetViewObjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getViewObjectsWithOptions(request, runtime);
}

/**
 * @summary Grants permissions to the service account of an AnalyticDB for MySQL cluster.
 *
 * @param request GrantOperatorPermissionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GrantOperatorPermissionResponse
 */
GrantOperatorPermissionResponse Client::grantOperatorPermissionWithOptions(const GrantOperatorPermissionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasExpiredTime()) {
    query["ExpiredTime"] = request.getExpiredTime();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPrivileges()) {
    query["Privileges"] = request.getPrivileges();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GrantOperatorPermission"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GrantOperatorPermissionResponse>();
}

/**
 * @summary Grants permissions to the service account of an AnalyticDB for MySQL cluster.
 *
 * @param request GrantOperatorPermissionRequest
 * @return GrantOperatorPermissionResponse
 */
GrantOperatorPermissionResponse Client::grantOperatorPermission(const GrantOperatorPermissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return grantOperatorPermissionWithOptions(request, runtime);
}

/**
 * @summary Terminates an ongoing query.
 *
 * @param request KillProcessRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return KillProcessResponse
 */
KillProcessResponse Client::killProcessWithOptions(const KillProcessRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "KillProcess"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<KillProcessResponse>();
}

/**
 * @summary Terminates an ongoing query.
 *
 * @param request KillProcessRequest
 * @return KillProcessResponse
 */
KillProcessResponse Client::killProcess(const KillProcessRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return killProcessWithOptions(request, runtime);
}

/**
 * @summary Terminates a Spark application.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request KillSparkAppRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return KillSparkAppResponse
 */
KillSparkAppResponse Client::killSparkAppWithOptions(const KillSparkAppRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "KillSparkApp"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<KillSparkAppResponse>();
}

/**
 * @summary Terminates a Spark application.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request KillSparkAppRequest
 * @return KillSparkAppResponse
 */
KillSparkAppResponse Client::killSparkApp(const KillSparkAppRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return killSparkAppWithOptions(request, runtime);
}

/**
 * @summary Terminates a Spark log analysis task and queries the information about the analysis task.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request KillSparkLogAnalyzeTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return KillSparkLogAnalyzeTaskResponse
 */
KillSparkLogAnalyzeTaskResponse Client::killSparkLogAnalyzeTaskWithOptions(const KillSparkLogAnalyzeTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "KillSparkLogAnalyzeTask"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<KillSparkLogAnalyzeTaskResponse>();
}

/**
 * @summary Terminates a Spark log analysis task and queries the information about the analysis task.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request KillSparkLogAnalyzeTaskRequest
 * @return KillSparkLogAnalyzeTaskResponse
 */
KillSparkLogAnalyzeTaskResponse Client::killSparkLogAnalyzeTask(const KillSparkLogAnalyzeTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return killSparkLogAnalyzeTaskWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI KillSparkSQLEngine is deprecated
 *
 * @summary Shuts down a Spark SQL engine.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request KillSparkSQLEngineRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return KillSparkSQLEngineResponse
 */
KillSparkSQLEngineResponse Client::killSparkSQLEngineWithOptions(const KillSparkSQLEngineRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasResourceGroupName()) {
    body["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "KillSparkSQLEngine"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<KillSparkSQLEngineResponse>();
}

/**
 * @deprecated OpenAPI KillSparkSQLEngine is deprecated
 *
 * @summary Shuts down a Spark SQL engine.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request KillSparkSQLEngineRequest
 * @return KillSparkSQLEngineResponse
 */
KillSparkSQLEngineResponse Client::killSparkSQLEngine(const KillSparkSQLEngineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return killSparkSQLEngineWithOptions(request, runtime);
}

/**
 * @summary Queries the webhook configuration information for a specified database cluster.
 *
 * @description Retrieves a list of configured webhooks based on `RegionId`, `DBClusterId`, and the optional `JobType`. The `JobType` parameter specifies the task type, such as an SLS or OSS export task. If this parameter is provided, webhooks related to the specified task type are returned. If this parameter is not provided, webhooks of all types are returned.
 * Note: Ensure that the `RegionId` and `DBClusterId` you provide are correct. Otherwise, the webhook information may not be retrieved correctly.
 *
 * @param request ListApsWebhookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListApsWebhookResponse
 */
ListApsWebhookResponse Client::listApsWebhookWithOptions(const ListApsWebhookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasJobType()) {
    body["JobType"] = request.getJobType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListApsWebhook"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListApsWebhookResponse>();
}

/**
 * @summary Queries the webhook configuration information for a specified database cluster.
 *
 * @description Retrieves a list of configured webhooks based on `RegionId`, `DBClusterId`, and the optional `JobType`. The `JobType` parameter specifies the task type, such as an SLS or OSS export task. If this parameter is provided, webhooks related to the specified task type are returned. If this parameter is not provided, webhooks of all types are returned.
 * Note: Ensure that the `RegionId` and `DBClusterId` you provide are correct. Otherwise, the webhook information may not be retrieved correctly.
 *
 * @param request ListApsWebhookRequest
 * @return ListApsWebhookResponse
 */
ListApsWebhookResponse Client::listApsWebhook(const ListApsWebhookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listApsWebhookWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query for the lineage evidence between a source object and a target object based on their canonical physical identity. Use the returned ProcessId to call GetLineageEvidence to query the evidence details.
 *
 * @param request ListEdgeEvidenceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEdgeEvidenceResponse
 */
ListEdgeEvidenceResponse Client::listEdgeEvidenceWithOptions(const ListEdgeEvidenceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAfterProcessId()) {
    query["AfterProcessId"] = request.getAfterProcessId();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSourceObjectName()) {
    query["SourceObjectName"] = request.getSourceObjectName();
  }

  if (!!request.hasTargetObjectName()) {
    query["TargetObjectName"] = request.getTargetObjectName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEdgeEvidence"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEdgeEvidenceResponse>();
}

/**
 * @summary Performs a paging query for the lineage evidence between a source object and a target object based on their canonical physical identity. Use the returned ProcessId to call GetLineageEvidence to query the evidence details.
 *
 * @param request ListEdgeEvidenceRequest
 * @return ListEdgeEvidenceResponse
 */
ListEdgeEvidenceResponse Client::listEdgeEvidence(const ListEdgeEvidenceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listEdgeEvidenceWithOptions(request, runtime);
}

/**
 * @summary Queries knowledge base files.
 *
 * @param request ListKnowledgeFilesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKnowledgeFilesResponse
 */
ListKnowledgeFilesResponse Client::listKnowledgeFilesWithOptions(const ListKnowledgeFilesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileIds()) {
    query["FileIds"] = request.getFileIds();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasUser()) {
    query["User"] = request.getUser();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListKnowledgeFiles"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKnowledgeFilesResponse>();
}

/**
 * @summary Queries knowledge base files.
 *
 * @param request ListKnowledgeFilesRequest
 * @return ListKnowledgeFilesResponse
 */
ListKnowledgeFilesResponse Client::listKnowledgeFiles(const ListKnowledgeFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listKnowledgeFilesWithOptions(request, runtime);
}

/**
 * @summary Queries the tags of a knowledge base document.
 *
 * @param request ListKnowledgeTagsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKnowledgeTagsResponse
 */
ListKnowledgeTagsResponse Client::listKnowledgeTagsWithOptions(const ListKnowledgeTagsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListKnowledgeTags"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKnowledgeTagsResponse>();
}

/**
 * @summary Queries the tags of a knowledge base document.
 *
 * @param request ListKnowledgeTagsRequest
 * @return ListKnowledgeTagsResponse
 */
ListKnowledgeTagsResponse Client::listKnowledgeTags(const ListKnowledgeTagsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listKnowledgeTagsWithOptions(request, runtime);
}

/**
 * @summary Queries the authorized users of a knowledge base document.
 *
 * @param request ListKnowledgeUploadUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKnowledgeUploadUserResponse
 */
ListKnowledgeUploadUserResponse Client::listKnowledgeUploadUserWithOptions(const ListKnowledgeUploadUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListKnowledgeUploadUser"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKnowledgeUploadUserResponse>();
}

/**
 * @summary Queries the authorized users of a knowledge base document.
 *
 * @param request ListKnowledgeUploadUserRequest
 * @return ListKnowledgeUploadUserResponse
 */
ListKnowledgeUploadUserResponse Client::listKnowledgeUploadUser(const ListKnowledgeUploadUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listKnowledgeUploadUserWithOptions(request, runtime);
}

/**
 * @summary Lists lake storage instances.
 *
 * @param request ListLakeStoragesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLakeStoragesResponse
 */
ListLakeStoragesResponse Client::listLakeStoragesWithOptions(const ListLakeStoragesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLakeStorages"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLakeStoragesResponse>();
}

/**
 * @summary Lists lake storage instances.
 *
 * @param request ListLakeStoragesRequest
 * @return ListLakeStoragesResponse
 */
ListLakeStoragesResponse Client::listLakeStorages(const ListLakeStoragesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLakeStoragesWithOptions(request, runtime);
}

/**
 * @summary Invokes the ListResultExportJobHistory operation to query the list of history records of result set export tasks executed by the current Resource Access Management (RAM) user.
 *
 * @param tmpReq ListResultExportJobHistoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResultExportJobHistoryResponse
 */
ListResultExportJobHistoryResponse Client::listResultExportJobHistoryWithOptions(const ListResultExportJobHistoryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListResultExportJobHistoryShrinkRequest request = ListResultExportJobHistoryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOrder()) {
    request.setOrderShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOrder(), "Order", "json"));
  }

  if (!!tmpReq.hasStatusList()) {
    request.setStatusListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStatusList(), "StatusList", "json"));
  }

  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatabaseUser()) {
    body["DatabaseUser"] = request.getDatabaseUser();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasOrderShrink()) {
    body["Order"] = request.getOrderShrink();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroup()) {
    body["ResourceGroup"] = request.getResourceGroup();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatusListShrink()) {
    body["StatusList"] = request.getStatusListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListResultExportJobHistory"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResultExportJobHistoryResponse>();
}

/**
 * @summary Invokes the ListResultExportJobHistory operation to query the list of history records of result set export tasks executed by the current Resource Access Management (RAM) user.
 *
 * @param request ListResultExportJobHistoryRequest
 * @return ListResultExportJobHistoryResponse
 */
ListResultExportJobHistoryResponse Client::listResultExportJobHistory(const ListResultExportJobHistoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listResultExportJobHistoryWithOptions(request, runtime);
}

/**
 * @summary Queries a list of semantic views.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ListSemanticViewNamesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSemanticViewNamesResponse
 */
ListSemanticViewNamesResponse Client::listSemanticViewNamesWithOptions(const ListSemanticViewNamesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSemanticViewNames"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSemanticViewNamesResponse>();
}

/**
 * @summary Queries a list of semantic views.
 *
 * @description For the service registration address of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ListSemanticViewNamesRequest
 * @return ListSemanticViewNamesResponse
 */
ListSemanticViewNamesResponse Client::listSemanticViewNames(const ListSemanticViewNamesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSemanticViewNamesWithOptions(request, runtime);
}

/**
 * @summary Queries the retry information of a specified Spark application.
 *
 * @description - The public endpoint of the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 error when initiating a request in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request ListSparkAppAttemptsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSparkAppAttemptsResponse
 */
ListSparkAppAttemptsResponse Client::listSparkAppAttemptsWithOptions(const ListSparkAppAttemptsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSparkAppAttempts"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSparkAppAttemptsResponse>();
}

/**
 * @summary Queries the retry information of a specified Spark application.
 *
 * @description - The public endpoint of the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 error when initiating a request in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request ListSparkAppAttemptsRequest
 * @return ListSparkAppAttemptsResponse
 */
ListSparkAppAttemptsResponse Client::listSparkAppAttempts(const ListSparkAppAttemptsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSparkAppAttemptsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of Spark applications.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request ListSparkAppsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSparkAppsResponse
 */
ListSparkAppsResponse Client::listSparkAppsWithOptions(const ListSparkAppsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFilters()) {
    query["Filters"] = request.getFilters();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSparkApps"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSparkAppsResponse>();
}

/**
 * @summary Queries the list of Spark applications.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests from China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request ListSparkAppsRequest
 * @return ListSparkAppsResponse
 */
ListSparkAppsResponse Client::listSparkApps(const ListSparkAppsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSparkAppsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of Spark log analysis tasks.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request ListSparkLogAnalyzeTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSparkLogAnalyzeTasksResponse
 */
ListSparkLogAnalyzeTasksResponse Client::listSparkLogAnalyzeTasksWithOptions(const ListSparkLogAnalyzeTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListSparkLogAnalyzeTasks"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSparkLogAnalyzeTasksResponse>();
}

/**
 * @summary Queries a list of Spark log analysis tasks.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request ListSparkLogAnalyzeTasksRequest
 * @return ListSparkLogAnalyzeTasksResponse
 */
ListSparkLogAnalyzeTasksResponse Client::listSparkLogAnalyzeTasks(const ListSparkLogAnalyzeTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSparkLogAnalyzeTasksWithOptions(request, runtime);
}

/**
 * @summary Queries a list of Spark template file IDs for AnalyticDB for MySQL clusters.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request ListSparkTemplateFileIdsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSparkTemplateFileIdsResponse
 */
ListSparkTemplateFileIdsResponse Client::listSparkTemplateFileIdsWithOptions(const ListSparkTemplateFileIdsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListSparkTemplateFileIds"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSparkTemplateFileIdsResponse>();
}

/**
 * @summary Queries a list of Spark template file IDs for AnalyticDB for MySQL clusters.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request ListSparkTemplateFileIdsRequest
 * @return ListSparkTemplateFileIdsResponse
 */
ListSparkTemplateFileIdsResponse Client::listSparkTemplateFileIds(const ListSparkTemplateFileIdsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSparkTemplateFileIdsWithOptions(request, runtime);
}

/**
 * @summary Queries all executed Spark SQL statements by paging.
 *
 * @description - The public endpoint of the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 error when sending requests from the China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China) regions, contact technical support.
 *
 * @param request ListSparkWarehouseBatchSQLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSparkWarehouseBatchSQLResponse
 */
ListSparkWarehouseBatchSQLResponse Client::listSparkWarehouseBatchSQLWithOptions(const ListSparkWarehouseBatchSQLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupName()) {
    body["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListSparkWarehouseBatchSQL"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSparkWarehouseBatchSQLResponse>();
}

/**
 * @summary Queries all executed Spark SQL statements by paging.
 *
 * @description - The public endpoint of the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint of the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 error when sending requests from the China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China) regions, contact technical support.
 *
 * @param request ListSparkWarehouseBatchSQLRequest
 * @return ListSparkWarehouseBatchSQLResponse
 */
ListSparkWarehouseBatchSQLResponse Client::listSparkWarehouseBatchSQL(const ListSparkWarehouseBatchSQLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSparkWarehouseBatchSQLWithOptions(request, runtime);
}

/**
 * @summary Queries the tags that are added to AnalyticDB for MySQL clusters, or the AnalyticDB for MySQL clusters that have tags added.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Queries the tags that are added to AnalyticDB for MySQL clusters, or the AnalyticDB for MySQL clusters that have tags added.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Loads a built-in dataset.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request LoadSampleDataSetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LoadSampleDataSetResponse
 */
LoadSampleDataSetResponse Client::loadSampleDataSetWithOptions(const LoadSampleDataSetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LoadSampleDataSet"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LoadSampleDataSetResponse>();
}

/**
 * @summary Loads a built-in dataset.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request LoadSampleDataSetRequest
 * @return LoadSampleDataSetResponse
 */
LoadSampleDataSetResponse Client::loadSampleDataSet(const LoadSampleDataSetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return loadSampleDataSetWithOptions(request, runtime);
}

/**
 * @summary Modifies the description of a database account in a specified cluster.
 *
 * @description For the endpoint of the current service, refer to [service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyAccountDescriptionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAccountDescriptionResponse
 */
ModifyAccountDescriptionResponse Client::modifyAccountDescriptionWithOptions(const ModifyAccountDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountDescription()) {
    query["AccountDescription"] = request.getAccountDescription();
  }

  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngine()) {
    query["Engine"] = request.getEngine();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAccountDescription"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAccountDescriptionResponse>();
}

/**
 * @summary Modifies the description of a database account in a specified cluster.
 *
 * @description For the endpoint of the current service, refer to [service registration](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyAccountDescriptionRequest
 * @return ModifyAccountDescriptionResponse
 */
ModifyAccountDescriptionResponse Client::modifyAccountDescription(const ModifyAccountDescriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAccountDescriptionWithOptions(request, runtime);
}

/**
 * @summary Modifies the permissions of a database account.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param tmpReq ModifyAccountPrivilegesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAccountPrivilegesResponse
 */
ModifyAccountPrivilegesResponse Client::modifyAccountPrivilegesWithOptions(const ModifyAccountPrivilegesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyAccountPrivilegesShrinkRequest request = ModifyAccountPrivilegesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAccountPrivileges()) {
    request.setAccountPrivilegesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAccountPrivileges(), "AccountPrivileges", "json"));
  }

  if (!!tmpReq.hasPromqlInsertPrivileges()) {
    request.setPromqlInsertPrivilegesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPromqlInsertPrivileges(), "PromqlInsertPrivileges", "json"));
  }

  if (!!tmpReq.hasPromqlSelectPrivileges()) {
    request.setPromqlSelectPrivilegesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPromqlSelectPrivileges(), "PromqlSelectPrivileges", "json"));
  }

  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPrivilegesShrink()) {
    query["AccountPrivileges"] = request.getAccountPrivilegesShrink();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPromqlInsertPrivilegesShrink()) {
    query["PromqlInsertPrivileges"] = request.getPromqlInsertPrivilegesShrink();
  }

  if (!!request.hasPromqlSelectNodePercentage()) {
    query["PromqlSelectNodePercentage"] = request.getPromqlSelectNodePercentage();
  }

  if (!!request.hasPromqlSelectPrivilegesShrink()) {
    query["PromqlSelectPrivileges"] = request.getPromqlSelectPrivilegesShrink();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAccountPrivileges"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAccountPrivilegesResponse>();
}

/**
 * @summary Modifies the permissions of a database account.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyAccountPrivilegesRequest
 * @return ModifyAccountPrivilegesResponse
 */
ModifyAccountPrivilegesResponse Client::modifyAccountPrivileges(const ModifyAccountPrivilegesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAccountPrivilegesWithOptions(request, runtime);
}

/**
 * @summary Modifies an APS data source.
 *
 * @description ### Precautions
 * - This operation is applicable only to elastic mode Cluster Edition (new version) clusters with 32 or more cores.
 * - You cannot modify the number of nodes in the default resource group USER_DEFAULT.
 *
 * @param tmpReq ModifyApsDatasoureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyApsDatasoureResponse
 */
ModifyApsDatasoureResponse Client::modifyApsDatasoureWithOptions(const ModifyApsDatasoureRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyApsDatasoureShrinkRequest request = ModifyApsDatasoureShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasKafkaInfo()) {
    request.setKafkaInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getKafkaInfo(), "KafkaInfo", "json"));
  }

  if (!!tmpReq.hasLakehouseId()) {
    request.setLakehouseIdShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLakehouseId(), "LakehouseId", "json"));
  }

  if (!!tmpReq.hasPolarDBMysqlInfo()) {
    request.setPolarDBMysqlInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPolarDBMysqlInfo(), "PolarDBMysqlInfo", "json"));
  }

  if (!!tmpReq.hasRdsMysqlInfo()) {
    request.setRdsMysqlInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRdsMysqlInfo(), "RdsMysqlInfo", "json"));
  }

  if (!!tmpReq.hasSlsInfo()) {
    request.setSlsInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSlsInfo(), "SlsInfo", "json"));
  }

  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDatasourceDescription()) {
    body["DatasourceDescription"] = request.getDatasourceDescription();
  }

  if (!!request.hasDatasourceId()) {
    body["DatasourceId"] = request.getDatasourceId();
  }

  if (!!request.hasDatasourceName()) {
    body["DatasourceName"] = request.getDatasourceName();
  }

  if (!!request.hasKafkaInfoShrink()) {
    body["KafkaInfo"] = request.getKafkaInfoShrink();
  }

  if (!!request.hasLakehouseIdShrink()) {
    body["LakehouseId"] = request.getLakehouseIdShrink();
  }

  if (!!request.hasPolarDBMysqlInfoShrink()) {
    body["PolarDBMysqlInfo"] = request.getPolarDBMysqlInfoShrink();
  }

  if (!!request.hasRdsMysqlInfoShrink()) {
    body["RdsMysqlInfo"] = request.getRdsMysqlInfoShrink();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlsInfoShrink()) {
    body["SlsInfo"] = request.getSlsInfoShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyApsDatasoure"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyApsDatasoureResponse>();
}

/**
 * @summary Modifies an APS data source.
 *
 * @description ### Precautions
 * - This operation is applicable only to elastic mode Cluster Edition (new version) clusters with 32 or more cores.
 * - You cannot modify the number of nodes in the default resource group USER_DEFAULT.
 *
 * @param request ModifyApsDatasoureRequest
 * @return ModifyApsDatasoureResponse
 */
ModifyApsDatasoureResponse Client::modifyApsDatasoure(const ModifyApsDatasoureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyApsDatasoureWithOptions(request, runtime);
}

/**
 * @summary Modifies an APS task.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyApsJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyApsJobResponse
 */
ModifyApsJobResponse Client::modifyApsJobWithOptions(const ModifyApsJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApsJobId()) {
    body["ApsJobId"] = request.getApsJobId();
  }

  if (!!request.hasDbList()) {
    body["DbList"] = request.getDbList();
  }

  if (!!request.hasPartitionList()) {
    body["PartitionList"] = request.getPartitionList();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyApsJob"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyApsJobResponse>();
}

/**
 * @summary Modifies an APS task.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyApsJobRequest
 * @return ModifyApsJobResponse
 */
ModifyApsJobResponse Client::modifyApsJob(const ModifyApsJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyApsJobWithOptions(request, runtime);
}

/**
 * @summary Modifies a Simple Log Service (SLS) data shipping task to an AnalyticDB data warehouse.
 *
 * @description 修改 SLS 投递 ADB 数仓任务。调用前需确认：
 * 1. 已创建并处于运行中的 ADB 集群，可通过 CreateDBCluster 创建、DescribeDBClusters 查询状态。
 * 2. 集群已创建数据库账号，可通过 CreateAccount 创建。
 * 3. 已通过 CreateApsSlsADBJob 创建 SLS 数据链路任务，并从响应获取 WorkloadId。
 *
 * @param tmpReq ModifyApsSlsADBJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyApsSlsADBJobResponse
 */
ModifyApsSlsADBJobResponse Client::modifyApsSlsADBJobWithOptions(const ModifyApsSlsADBJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyApsSlsADBJobShrinkRequest request = ModifyApsSlsADBJobShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasColumns()) {
    request.setColumnsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getColumns(), "Columns", "json"));
  }

  json body = {};
  if (!!request.hasColumnsShrink()) {
    body["Columns"] = request.getColumnsShrink();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDbName()) {
    body["DbName"] = request.getDbName();
  }

  if (!!request.hasDirtyDataProcessPattern()) {
    body["DirtyDataProcessPattern"] = request.getDirtyDataProcessPattern();
  }

  if (!!request.hasExactlyOnce()) {
    body["ExactlyOnce"] = request.getExactlyOnce();
  }

  if (!!request.hasPassword()) {
    body["Password"] = request.getPassword();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartingOffsets()) {
    body["StartingOffsets"] = request.getStartingOffsets();
  }

  if (!!request.hasTableName()) {
    body["TableName"] = request.getTableName();
  }

  if (!!request.hasUnixTimestampConvert()) {
    body["UnixTimestampConvert"] = request.getUnixTimestampConvert();
  }

  if (!!request.hasUserName()) {
    body["UserName"] = request.getUserName();
  }

  if (!!request.hasWorkloadId()) {
    body["WorkloadId"] = request.getWorkloadId();
  }

  if (!!request.hasWorkloadName()) {
    body["WorkloadName"] = request.getWorkloadName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyApsSlsADBJob"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyApsSlsADBJobResponse>();
}

/**
 * @summary Modifies a Simple Log Service (SLS) data shipping task to an AnalyticDB data warehouse.
 *
 * @description 修改 SLS 投递 ADB 数仓任务。调用前需确认：
 * 1. 已创建并处于运行中的 ADB 集群，可通过 CreateDBCluster 创建、DescribeDBClusters 查询状态。
 * 2. 集群已创建数据库账号，可通过 CreateAccount 创建。
 * 3. 已通过 CreateApsSlsADBJob 创建 SLS 数据链路任务，并从响应获取 WorkloadId。
 *
 * @param request ModifyApsSlsADBJobRequest
 * @return ModifyApsSlsADBJobResponse
 */
ModifyApsSlsADBJobResponse Client::modifyApsSlsADBJob(const ModifyApsSlsADBJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyApsSlsADBJobWithOptions(request, runtime);
}

/**
 * @summary Modifies the AnalyticDB Pipeline Service (APS) workload name.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyApsWorkloadNameRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyApsWorkloadNameResponse
 */
ModifyApsWorkloadNameResponse Client::modifyApsWorkloadNameWithOptions(const ModifyApsWorkloadNameRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWorkloadId()) {
    body["WorkloadId"] = request.getWorkloadId();
  }

  if (!!request.hasWorkloadName()) {
    body["WorkloadName"] = request.getWorkloadName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyApsWorkloadName"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyApsWorkloadNameResponse>();
}

/**
 * @summary Modifies the AnalyticDB Pipeline Service (APS) workload name.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyApsWorkloadNameRequest
 * @return ModifyApsWorkloadNameResponse
 */
ModifyApsWorkloadNameResponse Client::modifyApsWorkloadName(const ModifyApsWorkloadNameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyApsWorkloadNameWithOptions(request, runtime);
}

/**
 * @summary Modifies the SQL audit log settings of a cluster.
 *
 * @description For the endpoint of this service, see [Endpoint](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyAuditLogConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAuditLogConfigResponse
 */
ModifyAuditLogConfigResponse Client::modifyAuditLogConfigWithOptions(const ModifyAuditLogConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuditLogStatus()) {
    query["AuditLogStatus"] = request.getAuditLogStatus();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngineType()) {
    query["EngineType"] = request.getEngineType();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAuditLogConfig"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAuditLogConfigResponse>();
}

/**
 * @summary Modifies the SQL audit log settings of a cluster.
 *
 * @description For the endpoint of this service, see [Endpoint](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyAuditLogConfigRequest
 * @return ModifyAuditLogConfigResponse
 */
ModifyAuditLogConfigResponse Client::modifyAuditLogConfig(const ModifyAuditLogConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAuditLogConfigWithOptions(request, runtime);
}

/**
 * @summary Configures auto-renewal for a subscription cluster.
 *
 * @param request ModifyAutoRenewalAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAutoRenewalAttributeResponse
 */
ModifyAutoRenewalAttributeResponse Client::modifyAutoRenewalAttributeWithOptions(const ModifyAutoRenewalAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoRenewalPeriod()) {
    query["AutoRenewalPeriod"] = request.getAutoRenewalPeriod();
  }

  if (!!request.hasAutoRenewalPeriodUnit()) {
    query["AutoRenewalPeriodUnit"] = request.getAutoRenewalPeriodUnit();
  }

  if (!!request.hasAutoRenewalStatus()) {
    query["AutoRenewalStatus"] = request.getAutoRenewalStatus();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAutoRenewalAttribute"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAutoRenewalAttributeResponse>();
}

/**
 * @summary Configures auto-renewal for a subscription cluster.
 *
 * @param request ModifyAutoRenewalAttributeRequest
 * @return ModifyAutoRenewalAttributeResponse
 */
ModifyAutoRenewalAttributeResponse Client::modifyAutoRenewalAttribute(const ModifyAutoRenewalAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAutoRenewalAttributeWithOptions(request, runtime);
}

/**
 * @summary Modifies the backup policy of a cluster.
 *
 * @description For information about the endpoint of the current service, see [Endpoint](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyBackupPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyBackupPolicyResponse
 */
ModifyBackupPolicyResponse Client::modifyBackupPolicyWithOptions(const ModifyBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupRetentionPeriod()) {
    query["BackupRetentionPeriod"] = request.getBackupRetentionPeriod();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEnableBackupLog()) {
    query["EnableBackupLog"] = request.getEnableBackupLog();
  }

  if (!!request.hasLogBackupRetentionPeriod()) {
    query["LogBackupRetentionPeriod"] = request.getLogBackupRetentionPeriod();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPreferredBackupPeriod()) {
    query["PreferredBackupPeriod"] = request.getPreferredBackupPeriod();
  }

  if (!!request.hasPreferredBackupTime()) {
    query["PreferredBackupTime"] = request.getPreferredBackupTime();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyBackupPolicy"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyBackupPolicyResponse>();
}

/**
 * @summary Modifies the backup policy of a cluster.
 *
 * @description For information about the endpoint of the current service, see [Endpoint](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyBackupPolicyRequest
 * @return ModifyBackupPolicyResponse
 */
ModifyBackupPolicyResponse Client::modifyBackupPolicy(const ModifyBackupPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyBackupPolicyWithOptions(request, runtime);
}

/**
 * @summary Enables the wide table engine feature for an AnalyticDB for MySQL cluster or modifies the disk cache size of the wide table engine of an AnalyticDB for MySQL cluster for which you enabled the wide table engine feature.
 *
 * @param request ModifyClickhouseEngineRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyClickhouseEngineResponse
 */
ModifyClickhouseEngineResponse Client::modifyClickhouseEngineWithOptions(const ModifyClickhouseEngineRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCacheSize()) {
    query["CacheSize"] = request.getCacheSize();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyClickhouseEngine"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyClickhouseEngineResponse>();
}

/**
 * @summary Enables the wide table engine feature for an AnalyticDB for MySQL cluster or modifies the disk cache size of the wide table engine of an AnalyticDB for MySQL cluster for which you enabled the wide table engine feature.
 *
 * @param request ModifyClickhouseEngineRequest
 * @return ModifyClickhouseEngineResponse
 */
ModifyClickhouseEngineResponse Client::modifyClickhouseEngine(const ModifyClickhouseEngineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyClickhouseEngineWithOptions(request, runtime);
}

/**
 * @summary Modifies the IP address whitelist of an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see Endpoints.
 *
 * @param request ModifyClusterAccessWhiteListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyClusterAccessWhiteListResponse
 */
ModifyClusterAccessWhiteListResponse Client::modifyClusterAccessWhiteListWithOptions(const ModifyClusterAccessWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterIPArrayAttribute()) {
    query["DBClusterIPArrayAttribute"] = request.getDBClusterIPArrayAttribute();
  }

  if (!!request.hasDBClusterIPArrayName()) {
    query["DBClusterIPArrayName"] = request.getDBClusterIPArrayName();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasModifyMode()) {
    query["ModifyMode"] = request.getModifyMode();
  }

  if (!!request.hasSecurityIps()) {
    query["SecurityIps"] = request.getSecurityIps();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyClusterAccessWhiteList"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyClusterAccessWhiteListResponse>();
}

/**
 * @summary Modifies the IP address whitelist of an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see Endpoints.
 *
 * @param request ModifyClusterAccessWhiteListRequest
 * @return ModifyClusterAccessWhiteListResponse
 */
ModifyClusterAccessWhiteListResponse Client::modifyClusterAccessWhiteList(const ModifyClusterAccessWhiteListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyClusterAccessWhiteListWithOptions(request, runtime);
}

/**
 * @summary Modifies the status of the remote build feature in the query acceleration configuration of an AnalyticDB for MySQL cluster.
 *
 * @param request ModifyCompactionServiceSwitchRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyCompactionServiceSwitchResponse
 */
ModifyCompactionServiceSwitchResponse Client::modifyCompactionServiceSwitchWithOptions(const ModifyCompactionServiceSwitchRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEnableCompactionService()) {
    query["EnableCompactionService"] = request.getEnableCompactionService();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyCompactionServiceSwitch"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyCompactionServiceSwitchResponse>();
}

/**
 * @summary Modifies the status of the remote build feature in the query acceleration configuration of an AnalyticDB for MySQL cluster.
 *
 * @param request ModifyCompactionServiceSwitchRequest
 * @return ModifyCompactionServiceSwitchResponse
 */
ModifyCompactionServiceSwitchResponse Client::modifyCompactionServiceSwitch(const ModifyCompactionServiceSwitchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyCompactionServiceSwitchWithOptions(request, runtime);
}

/**
 * @summary Upgrades or downgrades a Data Lakehouse Edition cluster.
 *
 * @description ### Precautions
 * - During scale-out or scale-in, the `submit job` operation for submitting asynchronous tasks is prohibited. If your business relies on this feature, execute the scaling operation during off-peak hours based on your business requirements.
 * - Scaling operations trigger data redistribution and migration. The migration duration is proportional to the data volume, and services are not interrupted during the scaling process. When you scale down a cluster from a large specification to a small specification, data migration typically takes several hours or even dozens of hours. Exercise caution when scaling down clusters with a large amount of data.
 * - If the cluster has built-in datasets loaded, ensure that the cluster has at least 24 ACUs of reserved storage resources during scale-in. Otherwise, the built-in datasets become unavailable.
 * - Transient disconnections may occur when the scaling operation is about to complete. Perform scaling operations during off-peak hours or ensure that your applications have an automatic reconnection mechanism.
 * - You cannot change a Data Lakehouse Edition cluster to a Data Warehouse Edition cluster. You can change a Data Warehouse Edition cluster to a Data Lakehouse Edition cluster. For more information, see Change a Data Warehouse Edition cluster to a Data Lakehouse Edition cluster.
 * - For the endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyDBClusterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBClusterResponse
 */
ModifyDBClusterResponse Client::modifyDBClusterWithOptions(const ModifyDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAINodeNumber()) {
    query["AINodeNumber"] = request.getAINodeNumber();
  }

  if (!!request.hasAINodeSpec()) {
    query["AINodeSpec"] = request.getAINodeSpec();
  }

  if (!!request.hasComputeResource()) {
    query["ComputeResource"] = request.getComputeResource();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEnableDefaultResourcePool()) {
    query["EnableDefaultResourcePool"] = request.getEnableDefaultResourcePool();
  }

  if (!!request.hasProductForm()) {
    query["ProductForm"] = request.getProductForm();
  }

  if (!!request.hasProductVersion()) {
    query["ProductVersion"] = request.getProductVersion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReservedNodeCount()) {
    query["ReservedNodeCount"] = request.getReservedNodeCount();
  }

  if (!!request.hasReservedNodeSize()) {
    query["ReservedNodeSize"] = request.getReservedNodeSize();
  }

  if (!!request.hasRoutingControllerNodeCountPaid()) {
    query["RoutingControllerNodeCountPaid"] = request.getRoutingControllerNodeCountPaid();
  }

  if (!!request.hasRoutingControllerNodeSize()) {
    query["RoutingControllerNodeSize"] = request.getRoutingControllerNodeSize();
  }

  if (!!request.hasStorageResource()) {
    query["StorageResource"] = request.getStorageResource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBCluster"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBClusterResponse>();
}

/**
 * @summary Upgrades or downgrades a Data Lakehouse Edition cluster.
 *
 * @description ### Precautions
 * - During scale-out or scale-in, the `submit job` operation for submitting asynchronous tasks is prohibited. If your business relies on this feature, execute the scaling operation during off-peak hours based on your business requirements.
 * - Scaling operations trigger data redistribution and migration. The migration duration is proportional to the data volume, and services are not interrupted during the scaling process. When you scale down a cluster from a large specification to a small specification, data migration typically takes several hours or even dozens of hours. Exercise caution when scaling down clusters with a large amount of data.
 * - If the cluster has built-in datasets loaded, ensure that the cluster has at least 24 ACUs of reserved storage resources during scale-in. Otherwise, the built-in datasets become unavailable.
 * - Transient disconnections may occur when the scaling operation is about to complete. Perform scaling operations during off-peak hours or ensure that your applications have an automatic reconnection mechanism.
 * - You cannot change a Data Lakehouse Edition cluster to a Data Warehouse Edition cluster. You can change a Data Warehouse Edition cluster to a Data Lakehouse Edition cluster. For more information, see Change a Data Warehouse Edition cluster to a Data Lakehouse Edition cluster.
 * - For the endpoint of the current service, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyDBClusterRequest
 * @return ModifyDBClusterResponse
 */
ModifyDBClusterResponse Client::modifyDBCluster(const ModifyDBClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBClusterWithOptions(request, runtime);
}

/**
 * @summary Modifies the description of an AnalyticDB for MySQL cluster to facilitate the maintenance and management of the cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyDBClusterDescriptionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBClusterDescriptionResponse
 */
ModifyDBClusterDescriptionResponse Client::modifyDBClusterDescriptionWithOptions(const ModifyDBClusterDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterDescription()) {
    query["DBClusterDescription"] = request.getDBClusterDescription();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBClusterDescription"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBClusterDescriptionResponse>();
}

/**
 * @summary Modifies the description of an AnalyticDB for MySQL cluster to facilitate the maintenance and management of the cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyDBClusterDescriptionRequest
 * @return ModifyDBClusterDescriptionResponse
 */
ModifyDBClusterDescriptionResponse Client::modifyDBClusterDescription(const ModifyDBClusterDescriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBClusterDescriptionWithOptions(request, runtime);
}

/**
 * @summary Modifies the maintenance window of an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyDBClusterMaintainTimeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBClusterMaintainTimeResponse
 */
ModifyDBClusterMaintainTimeResponse Client::modifyDBClusterMaintainTimeWithOptions(const ModifyDBClusterMaintainTimeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasMaintainTime()) {
    query["MaintainTime"] = request.getMaintainTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBClusterMaintainTime"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBClusterMaintainTimeResponse>();
}

/**
 * @summary Modifies the maintenance window of an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyDBClusterMaintainTimeRequest
 * @return ModifyDBClusterMaintainTimeResponse
 */
ModifyDBClusterMaintainTimeResponse Client::modifyDBClusterMaintainTime(const ModifyDBClusterMaintainTimeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBClusterMaintainTimeWithOptions(request, runtime);
}

/**
 * @summary Changes the resource group to which an AnalyticDB for MySQL cluster belongs.
 *
 * @param request ModifyDBClusterResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBClusterResourceGroupResponse
 */
ModifyDBClusterResourceGroupResponse Client::modifyDBClusterResourceGroupWithOptions(const ModifyDBClusterResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasNewResourceGroupId()) {
    query["NewResourceGroupId"] = request.getNewResourceGroupId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBClusterResourceGroup"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBClusterResourceGroupResponse>();
}

/**
 * @summary Changes the resource group to which an AnalyticDB for MySQL cluster belongs.
 *
 * @param request ModifyDBClusterResourceGroupRequest
 * @return ModifyDBClusterResourceGroupResponse
 */
ModifyDBClusterResourceGroupResponse Client::modifyDBClusterResourceGroup(const ModifyDBClusterResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBClusterResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Modifies the SSL connection configuration of a cluster.
 *
 * @param request ModifyDBClusterSSLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBClusterSSLResponse
 */
ModifyDBClusterSSLResponse Client::modifyDBClusterSSLWithOptions(const ModifyDBClusterSSLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionString()) {
    query["ConnectionString"] = request.getConnectionString();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEnableSSL()) {
    query["EnableSSL"] = request.getEnableSSL();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSSLEnabled()) {
    query["SSLEnabled"] = request.getSSLEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBClusterSSL"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBClusterSSLResponse>();
}

/**
 * @summary Modifies the SSL connection configuration of a cluster.
 *
 * @param request ModifyDBClusterSSLRequest
 * @return ModifyDBClusterSSLResponse
 */
ModifyDBClusterSSLResponse Client::modifyDBClusterSSL(const ModifyDBClusterSSLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBClusterSSLWithOptions(request, runtime);
}

/**
 * @summary Modifies the VIP for cluster access.
 *
 * @param request ModifyDBClusterVipRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBClusterVipResponse
 */
ModifyDBClusterVipResponse Client::modifyDBClusterVipWithOptions(const ModifyDBClusterVipRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectString()) {
    query["ConnectString"] = request.getConnectString();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasVPCId()) {
    query["VPCId"] = request.getVPCId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBClusterVip"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBClusterVipResponse>();
}

/**
 * @summary Modifies the VIP for cluster access.
 *
 * @param request ModifyDBClusterVipRequest
 * @return ModifyDBClusterVipResponse
 */
ModifyDBClusterVipResponse Client::modifyDBClusterVip(const ModifyDBClusterVipRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBClusterVipWithOptions(request, runtime);
}

/**
 * @summary Modifies the resource group of a cluster.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param tmpReq ModifyDBResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBResourceGroupResponse
 */
ModifyDBResourceGroupResponse Client::modifyDBResourceGroupWithOptions(const ModifyDBResourceGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyDBResourceGroupShrinkRequest request = ModifyDBResourceGroupShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAtmConfig()) {
    request.setAtmConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAtmConfig(), "AtmConfig", "json"));
  }

  if (!!tmpReq.hasEngineParams()) {
    request.setEngineParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEngineParams(), "EngineParams", "json"));
  }

  if (!!tmpReq.hasGpuElasticPlan()) {
    request.setGpuElasticPlanShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGpuElasticPlan(), "GpuElasticPlan", "json"));
  }

  if (!!tmpReq.hasRayConfig()) {
    request.setRayConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRayConfig(), "RayConfig", "json"));
  }

  if (!!tmpReq.hasRules()) {
    request.setRulesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRules(), "Rules", "json"));
  }

  json query = {};
  if (!!request.hasAtmConfigShrink()) {
    query["AtmConfig"] = request.getAtmConfigShrink();
  }

  if (!!request.hasAutoStopInterval()) {
    query["AutoStopInterval"] = request.getAutoStopInterval();
  }

  if (!!request.hasClusterMode()) {
    query["ClusterMode"] = request.getClusterMode();
  }

  if (!!request.hasClusterSizeResource()) {
    query["ClusterSizeResource"] = request.getClusterSizeResource();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEnableSpot()) {
    query["EnableSpot"] = request.getEnableSpot();
  }

  if (!!request.hasEngineParamsShrink()) {
    query["EngineParams"] = request.getEngineParamsShrink();
  }

  if (!!request.hasGpuElasticPlanShrink()) {
    query["GpuElasticPlan"] = request.getGpuElasticPlanShrink();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasGroupType()) {
    query["GroupType"] = request.getGroupType();
  }

  if (!!request.hasMaxClusterCount()) {
    query["MaxClusterCount"] = request.getMaxClusterCount();
  }

  if (!!request.hasMaxComputeResource()) {
    query["MaxComputeResource"] = request.getMaxComputeResource();
  }

  if (!!request.hasMaxGpuQuantity()) {
    query["MaxGpuQuantity"] = request.getMaxGpuQuantity();
  }

  if (!!request.hasMinClusterCount()) {
    query["MinClusterCount"] = request.getMinClusterCount();
  }

  if (!!request.hasMinComputeResource()) {
    query["MinComputeResource"] = request.getMinComputeResource();
  }

  if (!!request.hasMinGpuQuantity()) {
    query["MinGpuQuantity"] = request.getMinGpuQuantity();
  }

  if (!!request.hasRayConfigShrink()) {
    query["RayConfig"] = request.getRayConfigShrink();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRulesShrink()) {
    query["Rules"] = request.getRulesShrink();
  }

  if (!!request.hasSpecName()) {
    query["SpecName"] = request.getSpecName();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTargetResourceGroupName()) {
    query["TargetResourceGroupName"] = request.getTargetResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBResourceGroup"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBResourceGroupResponse>();
}

/**
 * @summary Modifies the resource group of a cluster.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifyDBResourceGroupRequest
 * @return ModifyDBResourceGroupResponse
 */
ModifyDBResourceGroupResponse Client::modifyDBResourceGroup(const ModifyDBResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Modifies a scaling plan for an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see Endpoints.
 *
 * @param request ModifyElasticPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyElasticPlanResponse
 */
ModifyElasticPlanResponse Client::modifyElasticPlanWithOptions(const ModifyElasticPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCronExpression()) {
    query["CronExpression"] = request.getCronExpression();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasElasticPlanName()) {
    query["ElasticPlanName"] = request.getElasticPlanName();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTargetSize()) {
    query["TargetSize"] = request.getTargetSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyElasticPlan"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyElasticPlanResponse>();
}

/**
 * @summary Modifies a scaling plan for an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see Endpoints.
 *
 * @param request ModifyElasticPlanRequest
 * @return ModifyElasticPlanResponse
 */
ModifyElasticPlanResponse Client::modifyElasticPlan(const ModifyElasticPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyElasticPlanWithOptions(request, runtime);
}

/**
 * @summary Modifies the disk cache size in the query acceleration configuration of an AnalyticDB for MySQL cluster.
 *
 * @param request ModifyEssdCacheConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyEssdCacheConfigResponse
 */
ModifyEssdCacheConfigResponse Client::modifyEssdCacheConfigWithOptions(const ModifyEssdCacheConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEnableEssdCache()) {
    query["EnableEssdCache"] = request.getEnableEssdCache();
  }

  if (!!request.hasEssdCacheSize()) {
    query["EssdCacheSize"] = request.getEssdCacheSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyEssdCacheConfig"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyEssdCacheConfigResponse>();
}

/**
 * @summary Modifies the disk cache size in the query acceleration configuration of an AnalyticDB for MySQL cluster.
 *
 * @param request ModifyEssdCacheConfigRequest
 * @return ModifyEssdCacheConfigResponse
 */
ModifyEssdCacheConfigResponse Client::modifyEssdCacheConfig(const ModifyEssdCacheConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyEssdCacheConfigWithOptions(request, runtime);
}

/**
 * @summary Modifies the lake cache size of an AnalyticDB for MySQL cluster.
 *
 * @param request ModifyLakeCacheSizeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyLakeCacheSizeResponse
 */
ModifyLakeCacheSizeResponse Client::modifyLakeCacheSizeWithOptions(const ModifyLakeCacheSizeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCapacity()) {
    query["Capacity"] = request.getCapacity();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEnableLakeCache()) {
    query["EnableLakeCache"] = request.getEnableLakeCache();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyLakeCacheSize"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyLakeCacheSizeResponse>();
}

/**
 * @summary Modifies the lake cache size of an AnalyticDB for MySQL cluster.
 *
 * @param request ModifyLakeCacheSizeRequest
 * @return ModifyLakeCacheSizeResponse
 */
ModifyLakeCacheSizeResponse Client::modifyLakeCacheSize(const ModifyLakeCacheSizeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyLakeCacheSizeWithOptions(request, runtime);
}

/**
 * @summary Modifies a materialized view.
 *
 * @param request ModifyMaterializedViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyMaterializedViewResponse
 */
ModifyMaterializedViewResponse Client::modifyMaterializedViewWithOptions(const ModifyMaterializedViewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDbName()) {
    query["DbName"] = request.getDbName();
  }

  if (!!request.hasEnableDelayAlert()) {
    query["EnableDelayAlert"] = request.getEnableDelayAlert();
  }

  if (!!request.hasEnableFailureAlert()) {
    query["EnableFailureAlert"] = request.getEnableFailureAlert();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasLatencyTolerance()) {
    query["LatencyTolerance"] = request.getLatencyTolerance();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasQueryWrite()) {
    query["QueryWrite"] = request.getQueryWrite();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasViewName()) {
    query["ViewName"] = request.getViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyMaterializedView"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyMaterializedViewResponse>();
}

/**
 * @summary Modifies a materialized view.
 *
 * @param request ModifyMaterializedViewRequest
 * @return ModifyMaterializedViewResponse
 */
ModifyMaterializedViewResponse Client::modifyMaterializedView(const ModifyMaterializedViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyMaterializedViewWithOptions(request, runtime);
}

/**
 * @summary Modifies a materialized view automatic recommendation task.
 *
 * @param request ModifyMaterializedViewRecommendRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyMaterializedViewRecommendResponse
 */
ModifyMaterializedViewRecommendResponse Client::modifyMaterializedViewRecommendWithOptions(const ModifyMaterializedViewRecommendRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasMinRewriteQueryCount()) {
    query["MinRewriteQueryCount"] = request.getMinRewriteQueryCount();
  }

  if (!!request.hasMinRewriteQueryPattern()) {
    query["MinRewriteQueryPattern"] = request.getMinRewriteQueryPattern();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasScanQueriesRange()) {
    query["ScanQueriesRange"] = request.getScanQueriesRange();
  }

  if (!!request.hasSchedulingDay()) {
    query["SchedulingDay"] = request.getSchedulingDay();
  }

  if (!!request.hasSchedulingPolicy()) {
    query["SchedulingPolicy"] = request.getSchedulingPolicy();
  }

  if (!!request.hasSlowQueryThreshold()) {
    query["SlowQueryThreshold"] = request.getSlowQueryThreshold();
  }

  if (!!request.hasSpecifiedTime()) {
    query["SpecifiedTime"] = request.getSpecifiedTime();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyMaterializedViewRecommend"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyMaterializedViewRecommendResponse>();
}

/**
 * @summary Modifies a materialized view automatic recommendation task.
 *
 * @param request ModifyMaterializedViewRecommendRequest
 * @return ModifyMaterializedViewRecommendResponse
 */
ModifyMaterializedViewRecommendResponse Client::modifyMaterializedViewRecommend(const ModifyMaterializedViewRecommendRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyMaterializedViewRecommendWithOptions(request, runtime);
}

/**
 * @summary Modifies the information about a custom monitoring view.
 *
 * @param tmpReq ModifyPerformanceViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPerformanceViewResponse
 */
ModifyPerformanceViewResponse Client::modifyPerformanceViewWithOptions(const ModifyPerformanceViewRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyPerformanceViewShrinkRequest request = ModifyPerformanceViewShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasViewDetail()) {
    request.setViewDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getViewDetail(), "ViewDetail", "json"));
  }

  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasViewDetailShrink()) {
    query["ViewDetail"] = request.getViewDetailShrink();
  }

  if (!!request.hasViewName()) {
    query["ViewName"] = request.getViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyPerformanceView"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPerformanceViewResponse>();
}

/**
 * @summary Modifies the information about a custom monitoring view.
 *
 * @param request ModifyPerformanceViewRequest
 * @return ModifyPerformanceViewResponse
 */
ModifyPerformanceViewResponse Client::modifyPerformanceView(const ModifyPerformanceViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPerformanceViewWithOptions(request, runtime);
}

/**
 * @summary Modifies the directory location of SQL templates.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifySqlTemplatePositionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifySqlTemplatePositionResponse
 */
ModifySqlTemplatePositionResponse Client::modifySqlTemplatePositionWithOptions(const ModifySqlTemplatePositionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTargetTemplateGroupId()) {
    query["TargetTemplateGroupId"] = request.getTargetTemplateGroupId();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifySqlTemplatePosition"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifySqlTemplatePositionResponse>();
}

/**
 * @summary Modifies the directory location of SQL templates.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ModifySqlTemplatePositionRequest
 * @return ModifySqlTemplatePositionResponse
 */
ModifySqlTemplatePositionResponse Client::modifySqlTemplatePosition(const ModifySqlTemplatePositionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifySqlTemplatePositionWithOptions(request, runtime);
}

/**
 * @summary Modifies the vSwitches that are connected to elastic network interfaces (ENIs).
 *
 * @param request ModifyUserEniVswitchOptionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyUserEniVswitchOptionsResponse
 */
ModifyUserEniVswitchOptionsResponse Client::modifyUserEniVswitchOptionsWithOptions(const ModifyUserEniVswitchOptionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDbClusterId()) {
    query["DbClusterId"] = request.getDbClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  json body = {};
  if (!!request.hasVSwitchOptions()) {
    body["VSwitchOptions"] = request.getVSwitchOptions();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ModifyUserEniVswitchOptions"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyUserEniVswitchOptionsResponse>();
}

/**
 * @summary Modifies the vSwitches that are connected to elastic network interfaces (ENIs).
 *
 * @param request ModifyUserEniVswitchOptionsRequest
 * @return ModifyUserEniVswitchOptionsResponse
 */
ModifyUserEniVswitchOptionsResponse Client::modifyUserEniVswitchOptions(const ModifyUserEniVswitchOptionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyUserEniVswitchOptionsWithOptions(request, runtime);
}

/**
 * @summary Enables log synchronization to Simple Log Service.
 *
 * @description - The central public endpoint: `adb.aliyuncs.com`.
 * - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request OpenLogSyncToSLSRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenLogSyncToSLSResponse
 */
OpenLogSyncToSLSResponse Client::openLogSyncToSLSWithOptions(const OpenLogSyncToSLSRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasLogType()) {
    query["LogType"] = request.getLogType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTargetLogStore()) {
    query["TargetLogStore"] = request.getTargetLogStore();
  }

  if (!!request.hasTargetProject()) {
    query["TargetProject"] = request.getTargetProject();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OpenLogSyncToSLS"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenLogSyncToSLSResponse>();
}

/**
 * @summary Enables log synchronization to Simple Log Service.
 *
 * @description - The central public endpoint: `adb.aliyuncs.com`.
 * - The public endpoint for a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 *
 * @param request OpenLogSyncToSLSRequest
 * @return OpenLogSyncToSLSResponse
 */
OpenLogSyncToSLSResponse Client::openLogSyncToSLS(const OpenLogSyncToSLSRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return openLogSyncToSLSWithOptions(request, runtime);
}

/**
 * @summary Preloads metrics for a Spark application.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request PreloadSparkAppMetricsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PreloadSparkAppMetricsResponse
 */
PreloadSparkAppMetricsResponse Client::preloadSparkAppMetricsWithOptions(const PreloadSparkAppMetricsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PreloadSparkAppMetrics"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PreloadSparkAppMetricsResponse>();
}

/**
 * @summary Preloads metrics for a Spark application.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request PreloadSparkAppMetricsRequest
 * @return PreloadSparkAppMetricsResponse
 */
PreloadSparkAppMetricsResponse Client::preloadSparkAppMetrics(const PreloadSparkAppMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return preloadSparkAppMetricsWithOptions(request, runtime);
}

/**
 * @summary Queries the metadata discovery task instances.
 *
 * @param request QueryFormationInstsByTaskIDRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryFormationInstsByTaskIDResponse
 */
QueryFormationInstsByTaskIDResponse Client::queryFormationInstsByTaskIDWithOptions(const QueryFormationInstsByTaskIDRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryFormationInstsByTaskID"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryFormationInstsByTaskIDResponse>();
}

/**
 * @summary Queries the metadata discovery task instances.
 *
 * @param request QueryFormationInstsByTaskIDRequest
 * @return QueryFormationInstsByTaskIDResponse
 */
QueryFormationInstsByTaskIDResponse Client::queryFormationInstsByTaskID(const QueryFormationInstsByTaskIDRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryFormationInstsByTaskIDWithOptions(request, runtime);
}

/**
 * @summary Queries a metadata discovery task by ID.
 *
 * @param request QueryFormationTaskByIDRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryFormationTaskByIDResponse
 */
QueryFormationTaskByIDResponse Client::queryFormationTaskByIDWithOptions(const QueryFormationTaskByIDRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTaskType()) {
    body["TaskType"] = request.getTaskType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryFormationTaskByID"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryFormationTaskByIDResponse>();
}

/**
 * @summary Queries a metadata discovery task by ID.
 *
 * @param request QueryFormationTaskByIDRequest
 * @return QueryFormationTaskByIDResponse
 */
QueryFormationTaskByIDResponse Client::queryFormationTaskByID(const QueryFormationTaskByIDRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryFormationTaskByIDWithOptions(request, runtime);
}

/**
 * @summary Query metadata discovery tasks by task type
 *
 * @param request QueryFormationTasksByTypeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryFormationTasksByTypeResponse
 */
QueryFormationTasksByTypeResponse Client::queryFormationTasksByTypeWithOptions(const QueryFormationTasksByTypeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTaskType()) {
    body["TaskType"] = request.getTaskType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryFormationTasksByType"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryFormationTasksByTypeResponse>();
}

/**
 * @summary Query metadata discovery tasks by task type
 *
 * @param request QueryFormationTasksByTypeRequest
 * @return QueryFormationTasksByTypeResponse
 */
QueryFormationTasksByTypeResponse Client::queryFormationTasksByType(const QueryFormationTasksByTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryFormationTasksByTypeWithOptions(request, runtime);
}

/**
 * @summary Releases the public network connection endpoint of a specified cluster.
 *
 * @description Refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html) for the service registration endpoint of the current service.
 *
 * @param request ReleaseClusterPublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReleaseClusterPublicConnectionResponse
 */
ReleaseClusterPublicConnectionResponse Client::releaseClusterPublicConnectionWithOptions(const ReleaseClusterPublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngine()) {
    query["Engine"] = request.getEngine();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReleaseClusterPublicConnection"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReleaseClusterPublicConnectionResponse>();
}

/**
 * @summary Releases the public network connection endpoint of a specified cluster.
 *
 * @description Refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html) for the service registration endpoint of the current service.
 *
 * @param request ReleaseClusterPublicConnectionRequest
 * @return ReleaseClusterPublicConnectionResponse
 */
ReleaseClusterPublicConnectionResponse Client::releaseClusterPublicConnection(const ReleaseClusterPublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return releaseClusterPublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Deletes tags from a knowledge base document.
 *
 * @param request RemoveKnowledgeTagsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveKnowledgeTagsResponse
 */
RemoveKnowledgeTagsResponse Client::removeKnowledgeTagsWithOptions(const RemoveKnowledgeTagsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveKnowledgeTags"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveKnowledgeTagsResponse>();
}

/**
 * @summary Deletes tags from a knowledge base document.
 *
 * @param request RemoveKnowledgeTagsRequest
 * @return RemoveKnowledgeTagsResponse
 */
RemoveKnowledgeTagsResponse Client::removeKnowledgeTags(const RemoveKnowledgeTagsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeKnowledgeTagsWithOptions(request, runtime);
}

/**
 * @summary Deletes authorized users from a knowledge base document.
 *
 * @param request RemoveKnowledgeUploadUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveKnowledgeUploadUserResponse
 */
RemoveKnowledgeUploadUserResponse Client::removeKnowledgeUploadUserWithOptions(const RemoveKnowledgeUploadUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  if (!!request.hasUsers()) {
    query["Users"] = request.getUsers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveKnowledgeUploadUser"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveKnowledgeUploadUserResponse>();
}

/**
 * @summary Deletes authorized users from a knowledge base document.
 *
 * @param request RemoveKnowledgeUploadUserRequest
 * @return RemoveKnowledgeUploadUserResponse
 */
RemoveKnowledgeUploadUserResponse Client::removeKnowledgeUploadUser(const RemoveKnowledgeUploadUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeKnowledgeUploadUserWithOptions(request, runtime);
}

/**
 * @summary Modifies the name of a semantic view.
 *
 * @param request RenameSemanticViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RenameSemanticViewResponse
 */
RenameSemanticViewResponse Client::renameSemanticViewWithOptions(const RenameSemanticViewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasNewSchemaName()) {
    query["NewSchemaName"] = request.getNewSchemaName();
  }

  if (!!request.hasNewViewName()) {
    query["NewViewName"] = request.getNewViewName();
  }

  if (!!request.hasOldSchemaName()) {
    query["OldSchemaName"] = request.getOldSchemaName();
  }

  if (!!request.hasOldViewName()) {
    query["OldViewName"] = request.getOldViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RenameSemanticView"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RenameSemanticViewResponse>();
}

/**
 * @summary Modifies the name of a semantic view.
 *
 * @param request RenameSemanticViewRequest
 * @return RenameSemanticViewResponse
 */
RenameSemanticViewResponse Client::renameSemanticView(const RenameSemanticViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return renameSemanticViewWithOptions(request, runtime);
}

/**
 * @summary Updates the definition of a semantic view.
 *
 * @param request ReplaceSemanticViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReplaceSemanticViewResponse
 */
ReplaceSemanticViewResponse Client::replaceSemanticViewWithOptions(const ReplaceSemanticViewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDefinition()) {
    query["Definition"] = request.getDefinition();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasViewName()) {
    query["ViewName"] = request.getViewName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReplaceSemanticView"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReplaceSemanticViewResponse>();
}

/**
 * @summary Updates the definition of a semantic view.
 *
 * @param request ReplaceSemanticViewRequest
 * @return ReplaceSemanticViewResponse
 */
ReplaceSemanticViewResponse Client::replaceSemanticView(const ReplaceSemanticViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return replaceSemanticViewWithOptions(request, runtime);
}

/**
 * @summary Resets the password of a database account for a specified cluster.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ResetAccountPasswordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetAccountPasswordResponse
 */
ResetAccountPasswordResponse Client::resetAccountPasswordWithOptions(const ResetAccountPasswordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountDescription()) {
    query["AccountDescription"] = request.getAccountDescription();
  }

  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPassword()) {
    query["AccountPassword"] = request.getAccountPassword();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngine()) {
    query["Engine"] = request.getEngine();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ResetAccountPassword"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetAccountPasswordResponse>();
}

/**
 * @summary Resets the password of a database account for a specified cluster.
 *
 * @description For the service registration address of the current service, refer to [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request ResetAccountPasswordRequest
 * @return ResetAccountPasswordResponse
 */
ResetAccountPasswordResponse Client::resetAccountPassword(const ResetAccountPasswordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resetAccountPasswordWithOptions(request, runtime);
}

/**
 * @summary Revokes permissions from the service account of an AnalyticDB for MySQL cluster.
 *
 * @param request RevokeOperatorPermissionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeOperatorPermissionResponse
 */
RevokeOperatorPermissionResponse Client::revokeOperatorPermissionWithOptions(const RevokeOperatorPermissionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RevokeOperatorPermission"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevokeOperatorPermissionResponse>();
}

/**
 * @summary Revokes permissions from the service account of an AnalyticDB for MySQL cluster.
 *
 * @param request RevokeOperatorPermissionRequest
 * @return RevokeOperatorPermissionResponse
 */
RevokeOperatorPermissionResponse Client::revokeOperatorPermission(const RevokeOperatorPermissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return revokeOperatorPermissionWithOptions(request, runtime);
}

/**
 * @summary Runs an automated recommendation task for Materialized Views.
 *
 * @param request RunMaterializedViewRecommendRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RunMaterializedViewRecommendResponse
 */
RunMaterializedViewRecommendResponse Client::runMaterializedViewRecommendWithOptions(const RunMaterializedViewRecommendRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RunMaterializedViewRecommend"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RunMaterializedViewRecommendResponse>();
}

/**
 * @summary Runs an automated recommendation task for Materialized Views.
 *
 * @param request RunMaterializedViewRecommendRequest
 * @return RunMaterializedViewRecommendResponse
 */
RunMaterializedViewRecommendResponse Client::runMaterializedViewRecommend(const RunMaterializedViewRecommendRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return runMaterializedViewRecommendWithOptions(request, runtime);
}

/**
 * @summary Retrieves semantic views.
 *
 * @param request SearchSemanticViewsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchSemanticViewsResponse
 */
SearchSemanticViewsResponse Client::searchSemanticViewsWithOptions(const SearchSemanticViewsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasQueryText()) {
    query["QueryText"] = request.getQueryText();
  }

  if (!!request.hasTopK()) {
    query["TopK"] = request.getTopK();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchSemanticViews"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchSemanticViewsResponse>();
}

/**
 * @summary Retrieves semantic views.
 *
 * @param request SearchSemanticViewsRequest
 * @return SearchSemanticViewsResponse
 */
SearchSemanticViewsResponse Client::searchSemanticViews(const SearchSemanticViewsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchSemanticViewsWithOptions(request, runtime);
}

/**
 * @summary Modifies the Spark log configuration for a user.
 *
 * @description - Public endpoint of a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint of a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when making requests in the China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China) regions, contact technical support.
 *
 * @param request SetSparkAppLogRootPathRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetSparkAppLogRootPathResponse
 */
SetSparkAppLogRootPathResponse Client::setSparkAppLogRootPathWithOptions(const SetSparkAppLogRootPathRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasOssLogPath()) {
    body["OssLogPath"] = request.getOssLogPath();
  }

  if (!!request.hasUseDefaultOss()) {
    body["UseDefaultOss"] = request.getUseDefaultOss();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SetSparkAppLogRootPath"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetSparkAppLogRootPathResponse>();
}

/**
 * @summary Modifies the Spark log configuration for a user.
 *
 * @description - Public endpoint of a region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - VPC endpoint of a region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when making requests in the China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China) regions, contact technical support.
 *
 * @param request SetSparkAppLogRootPathRequest
 * @return SetSparkAppLogRootPathResponse
 */
SetSparkAppLogRootPathResponse Client::setSparkAppLogRootPath(const SetSparkAppLogRootPathRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setSparkAppLogRootPathWithOptions(request, runtime);
}

/**
 * @summary Starts an AnalyticDB Pipeline Service (APS) job.
 *
 * @param request StartApsJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartApsJobResponse
 */
StartApsJobResponse Client::startApsJobWithOptions(const StartApsJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApsJobId()) {
    body["ApsJobId"] = request.getApsJobId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StartApsJob"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartApsJobResponse>();
}

/**
 * @summary Starts an AnalyticDB Pipeline Service (APS) job.
 *
 * @param request StartApsJobRequest
 * @return StartApsJobResponse
 */
StartApsJobResponse Client::startApsJob(const StartApsJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startApsJobWithOptions(request, runtime);
}

/**
 * @summary Manually triggers a metadata discovery task.
 *
 * @description ### Usage notes
 * When you use a cloud-native data repository AnalyticDB for MySQL cluster and require technical support from Alibaba Cloud, if the helpdesk needs to perform operations on your cluster during the support procedure, you must authorize the service account of the AnalyticDB for MySQL cluster. This allows the helpdesk to provide technical support through the service account. After the authorization validity period expires, the permissions of the service account are automatically revoked.
 *
 * @param request StartFormationCrawlerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartFormationCrawlerResponse
 */
StartFormationCrawlerResponse Client::startFormationCrawlerWithOptions(const StartFormationCrawlerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCrawlerTaskId()) {
    body["CrawlerTaskId"] = request.getCrawlerTaskId();
  }

  if (!!request.hasCrawlerTaskName()) {
    body["CrawlerTaskName"] = request.getCrawlerTaskName();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StartFormationCrawler"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartFormationCrawlerResponse>();
}

/**
 * @summary Manually triggers a metadata discovery task.
 *
 * @description ### Usage notes
 * When you use a cloud-native data repository AnalyticDB for MySQL cluster and require technical support from Alibaba Cloud, if the helpdesk needs to perform operations on your cluster during the support procedure, you must authorize the service account of the AnalyticDB for MySQL cluster. This allows the helpdesk to provide technical support through the service account. After the authorization validity period expires, the permissions of the service account are automatically revoked.
 *
 * @param request StartFormationCrawlerRequest
 * @return StartFormationCrawlerResponse
 */
StartFormationCrawlerResponse Client::startFormationCrawler(const StartFormationCrawlerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startFormationCrawlerWithOptions(request, runtime);
}

/**
 * @summary Starts a Spark session.
 *
 * @param request StartSparkReplSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartSparkReplSessionResponse
 */
StartSparkReplSessionResponse Client::startSparkReplSessionWithOptions(const StartSparkReplSessionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasResourceGroupName()) {
    body["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StartSparkReplSession"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartSparkReplSessionResponse>();
}

/**
 * @summary Starts a Spark session.
 *
 * @param request StartSparkReplSessionRequest
 * @return StartSparkReplSessionResponse
 */
StartSparkReplSessionResponse Client::startSparkReplSession(const StartSparkReplSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startSparkReplSessionWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI StartSparkSQLEngine is deprecated
 *
 * @summary Starts the Spark SQL engine.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request StartSparkSQLEngineRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartSparkSQLEngineResponse
 */
StartSparkSQLEngineResponse Client::startSparkSQLEngineWithOptions(const StartSparkSQLEngineRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasJars()) {
    body["Jars"] = request.getJars();
  }

  if (!!request.hasMaxExecutor()) {
    body["MaxExecutor"] = request.getMaxExecutor();
  }

  if (!!request.hasMinExecutor()) {
    body["MinExecutor"] = request.getMinExecutor();
  }

  if (!!request.hasResourceGroupName()) {
    body["ResourceGroupName"] = request.getResourceGroupName();
  }

  if (!!request.hasSlotNum()) {
    body["SlotNum"] = request.getSlotNum();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StartSparkSQLEngine"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartSparkSQLEngineResponse>();
}

/**
 * @deprecated OpenAPI StartSparkSQLEngine is deprecated
 *
 * @summary Starts the Spark SQL engine.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request StartSparkSQLEngineRequest
 * @return StartSparkSQLEngineResponse
 */
StartSparkSQLEngineResponse Client::startSparkSQLEngine(const StartSparkSQLEngineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startSparkSQLEngineWithOptions(request, runtime);
}

/**
 * @summary Stops the currently running metadata discovery task.
 *
 * @description Stops only the currently running task without stopping subsequent cron schedules.
 *
 * @param request StopFormationCrawlerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopFormationCrawlerResponse
 */
StopFormationCrawlerResponse Client::stopFormationCrawlerWithOptions(const StopFormationCrawlerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCrawlerTaskId()) {
    body["CrawlerTaskId"] = request.getCrawlerTaskId();
  }

  if (!!request.hasCrawlerTaskName()) {
    body["CrawlerTaskName"] = request.getCrawlerTaskName();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StopFormationCrawler"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopFormationCrawlerResponse>();
}

/**
 * @summary Stops the currently running metadata discovery task.
 *
 * @description Stops only the currently running task without stopping subsequent cron schedules.
 *
 * @param request StopFormationCrawlerRequest
 * @return StopFormationCrawlerResponse
 */
StopFormationCrawlerResponse Client::stopFormationCrawler(const StopFormationCrawlerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopFormationCrawlerWithOptions(request, runtime);
}

/**
 * @summary Performs an asynchronous commit of 1 to 50 online operator nodes and immediately returns the node ID. If a request with the same idempotency key is resubmitted, the latest snapshot of the existing node is returned directly without duplicate processing.
 *
 * @param request SubmitOperatorTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitOperatorTaskResponse
 */
SubmitOperatorTaskResponse Client::submitOperatorTaskWithOptions(const SubmitOperatorTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasIdempotencyKey()) {
    query["IdempotencyKey"] = request.getIdempotencyKey();
  }

  if (!!request.hasInputs()) {
    query["Inputs"] = request.getInputs();
  }

  if (!!request.hasOperator()) {
    query["Operator"] = request.getOperator();
  }

  if (!!request.hasOutput()) {
    query["Output"] = request.getOutput();
  }

  if (!!request.hasParameters()) {
    query["Parameters"] = request.getParameters();
  }

  if (!!request.hasVersion()) {
    query["Version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitOperatorTask"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitOperatorTaskResponse>();
}

/**
 * @summary Performs an asynchronous commit of 1 to 50 online operator nodes and immediately returns the node ID. If a request with the same idempotency key is resubmitted, the latest snapshot of the existing node is returned directly without duplicate processing.
 *
 * @param request SubmitOperatorTaskRequest
 * @return SubmitOperatorTaskResponse
 */
SubmitOperatorTaskResponse Client::submitOperatorTask(const SubmitOperatorTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitOperatorTaskWithOptions(request, runtime);
}

/**
 * @summary Submits an SQL query and exports a result set.
 *
 * @description 提交结果集导出任务。调用前须先调用 ConfigureResultExport 配置导出目标（SLS 或 OSS），否则接口返回 APS.NotExists 错误。
 *
 * @param request SubmitResultExportJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitResultExportJobResponse
 */
SubmitResultExportJobResponse Client::submitResultExportJobWithOptions(const SubmitResultExportJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEngine()) {
    body["Engine"] = request.getEngine();
  }

  if (!!request.hasExportType()) {
    body["ExportType"] = request.getExportType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroup()) {
    body["ResourceGroup"] = request.getResourceGroup();
  }

  if (!!request.hasSQL()) {
    body["SQL"] = request.getSQL();
  }

  if (!!request.hasSchema()) {
    body["Schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SubmitResultExportJob"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitResultExportJobResponse>();
}

/**
 * @summary Submits an SQL query and exports a result set.
 *
 * @description 提交结果集导出任务。调用前须先调用 ConfigureResultExport 配置导出目标（SLS 或 OSS），否则接口返回 APS.NotExists 错误。
 *
 * @param request SubmitResultExportJobRequest
 * @return SubmitResultExportJobResponse
 */
SubmitResultExportJobResponse Client::submitResultExportJob(const SubmitResultExportJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitResultExportJobWithOptions(request, runtime);
}

/**
 * @summary Submits a Spark application.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request SubmitSparkAppRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitSparkAppResponse
 */
SubmitSparkAppResponse Client::submitSparkAppWithOptions(const SubmitSparkAppRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentSource()) {
    body["AgentSource"] = request.getAgentSource();
  }

  if (!!request.hasAgentVersion()) {
    body["AgentVersion"] = request.getAgentVersion();
  }

  if (!!request.hasAppName()) {
    body["AppName"] = request.getAppName();
  }

  if (!!request.hasAppType()) {
    body["AppType"] = request.getAppType();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasData()) {
    body["Data"] = request.getData();
  }

  if (!!request.hasResourceGroupName()) {
    body["ResourceGroupName"] = request.getResourceGroupName();
  }

  if (!!request.hasTemplateFileId()) {
    body["TemplateFileId"] = request.getTemplateFileId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SubmitSparkApp"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitSparkAppResponse>();
}

/**
 * @summary Submits a Spark application.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request SubmitSparkAppRequest
 * @return SubmitSparkAppResponse
 */
SubmitSparkAppResponse Client::submitSparkApp(const SubmitSparkAppRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitSparkAppWithOptions(request, runtime);
}

/**
 * @summary Submits a Spark log analysis task. The server starts the analysis process for the logs of the specified Spark job and returns the analysis results.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request SubmitSparkLogAnalyzeTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitSparkLogAnalyzeTaskResponse
 */
SubmitSparkLogAnalyzeTaskResponse Client::submitSparkLogAnalyzeTaskWithOptions(const SubmitSparkLogAnalyzeTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SubmitSparkLogAnalyzeTask"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitSparkLogAnalyzeTaskResponse>();
}

/**
 * @summary Submits a Spark log analysis task. The server starts the analysis process for the logs of the specified Spark job and returns the analysis results.
 *
 * @description - The public endpoint for the region: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * - The VPC endpoint for the region: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * > If you encounter a 409 fault when initiating requests in China (Qingdao), China (Shenzhen), China (Guangzhou), or Hong Kong (China), contact technical support.
 *
 * @param request SubmitSparkLogAnalyzeTaskRequest
 * @return SubmitSparkLogAnalyzeTaskResponse
 */
SubmitSparkLogAnalyzeTaskResponse Client::submitSparkLogAnalyzeTask(const SubmitSparkLogAnalyzeTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitSparkLogAnalyzeTaskWithOptions(request, runtime);
}

/**
 * @summary Suspends an AnalyticDB Pipeline Service (APS) job.
 *
 * @param request SuspendApsJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SuspendApsJobResponse
 */
SuspendApsJobResponse Client::suspendApsJobWithOptions(const SuspendApsJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApsJobId()) {
    body["ApsJobId"] = request.getApsJobId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SuspendApsJob"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SuspendApsJobResponse>();
}

/**
 * @summary Suspends an AnalyticDB Pipeline Service (APS) job.
 *
 * @param request SuspendApsJobRequest
 * @return SuspendApsJobResponse
 */
SuspendApsJobResponse Client::suspendApsJob(const SuspendApsJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return suspendApsJobWithOptions(request, runtime);
}

/**
 * @summary Submits a task to reparse a knowledge base file.
 *
 * @param request TriggerKnowledgeFileParseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TriggerKnowledgeFileParseResponse
 */
TriggerKnowledgeFileParseResponse Client::triggerKnowledgeFileParseWithOptions(const TriggerKnowledgeFileParseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TriggerKnowledgeFileParse"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TriggerKnowledgeFileParseResponse>();
}

/**
 * @summary Submits a task to reparse a knowledge base file.
 *
 * @param request TriggerKnowledgeFileParseRequest
 * @return TriggerKnowledgeFileParseResponse
 */
TriggerKnowledgeFileParseResponse Client::triggerKnowledgeFileParse(const TriggerKnowledgeFileParseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return triggerKnowledgeFileParseWithOptions(request, runtime);
}

/**
 * @summary Disassociates a standard account of an AnalyticDB for MySQL cluster from a Resource Access Management (RAM) user.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request UnbindAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindAccountResponse
 */
UnbindAccountResponse Client::unbindAccountWithOptions(const UnbindAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnbindAccount"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindAccountResponse>();
}

/**
 * @summary Disassociates a standard account of an AnalyticDB for MySQL cluster from a Resource Access Management (RAM) user.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request UnbindAccountRequest
 * @return UnbindAccountResponse
 */
UnbindAccountResponse Client::unbindAccount(const UnbindAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unbindAccountWithOptions(request, runtime);
}

/**
 * @summary Disassociates a database account from a resource group of an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request UnbindDBResourceGroupWithUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindDBResourceGroupWithUserResponse
 */
UnbindDBResourceGroupWithUserResponse Client::unbindDBResourceGroupWithUserWithOptions(const UnbindDBResourceGroupWithUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasGroupUser()) {
    query["GroupUser"] = request.getGroupUser();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnbindDBResourceGroupWithUser"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindDBResourceGroupWithUserResponse>();
}

/**
 * @summary Disassociates a database account from a resource group of an AnalyticDB for MySQL cluster.
 *
 * @description For information about the endpoints of AnalyticDB for MySQL, see [Endpoints](https://help.aliyun.com/document_detail/612373.html).
 *
 * @param request UnbindDBResourceGroupWithUserRequest
 * @return UnbindDBResourceGroupWithUserResponse
 */
UnbindDBResourceGroupWithUserResponse Client::unbindDBResourceGroupWithUser(const UnbindDBResourceGroupWithUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unbindDBResourceGroupWithUserWithOptions(request, runtime);
}

/**
 * @summary Updates the webhook configuration of a specified database cluster.
 *
 * @param tmpReq UpdateApsWebhookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateApsWebhookResponse
 */
UpdateApsWebhookResponse Client::updateApsWebhookWithOptions(const UpdateApsWebhookRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateApsWebhookShrinkRequest request = UpdateApsWebhookShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasWebhook()) {
    request.setWebhookShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getWebhook(), "Webhook", "json"));
  }

  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWebhookShrink()) {
    body["Webhook"] = request.getWebhookShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateApsWebhook"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateApsWebhookResponse>();
}

/**
 * @summary Updates the webhook configuration of a specified database cluster.
 *
 * @param request UpdateApsWebhookRequest
 * @return UpdateApsWebhookResponse
 */
UpdateApsWebhookResponse Client::updateApsWebhook(const UpdateApsWebhookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateApsWebhookWithOptions(request, runtime);
}

/**
 * @summary Updates the metadata discovery task information.
 *
 * @param request UpdateFormationCrawlerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateFormationCrawlerResponse
 */
UpdateFormationCrawlerResponse Client::updateFormationCrawlerWithOptions(const UpdateFormationCrawlerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCrawlerInfo()) {
    body["CrawlerInfo"] = request.getCrawlerInfo();
  }

  if (!!request.hasCrawlerTaskId()) {
    body["CrawlerTaskId"] = request.getCrawlerTaskId();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateFormationCrawler"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateFormationCrawlerResponse>();
}

/**
 * @summary Updates the metadata discovery task information.
 *
 * @param request UpdateFormationCrawlerRequest
 * @return UpdateFormationCrawlerResponse
 */
UpdateFormationCrawlerResponse Client::updateFormationCrawler(const UpdateFormationCrawlerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateFormationCrawlerWithOptions(request, runtime);
}

/**
 * @summary Pause or resume periodic scheduling for metadata discovery
 *
 * @param request UpdateFormationCrawlerScheduleStateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateFormationCrawlerScheduleStateResponse
 */
UpdateFormationCrawlerScheduleStateResponse Client::updateFormationCrawlerScheduleStateWithOptions(const UpdateFormationCrawlerScheduleStateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCrawlerTaskId()) {
    body["CrawlerTaskId"] = request.getCrawlerTaskId();
  }

  if (!!request.hasCrawlerTaskName()) {
    body["CrawlerTaskName"] = request.getCrawlerTaskName();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasScheduleState()) {
    body["ScheduleState"] = request.getScheduleState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateFormationCrawlerScheduleState"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateFormationCrawlerScheduleStateResponse>();
}

/**
 * @summary Pause or resume periodic scheduling for metadata discovery
 *
 * @param request UpdateFormationCrawlerScheduleStateRequest
 * @return UpdateFormationCrawlerScheduleStateResponse
 */
UpdateFormationCrawlerScheduleStateResponse Client::updateFormationCrawlerScheduleState(const UpdateFormationCrawlerScheduleStateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateFormationCrawlerScheduleStateWithOptions(request, runtime);
}

/**
 * @summary Modifies or restores the title of a knowledge base document.
 *
 * @param request UpdateKnowledgeFileTitleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateKnowledgeFileTitleResponse
 */
UpdateKnowledgeFileTitleResponse Client::updateKnowledgeFileTitleWithOptions(const UpdateKnowledgeFileTitleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasFileLocation()) {
    query["FileLocation"] = request.getFileLocation();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateKnowledgeFileTitle"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateKnowledgeFileTitleResponse>();
}

/**
 * @summary Modifies or restores the title of a knowledge base document.
 *
 * @param request UpdateKnowledgeFileTitleRequest
 * @return UpdateKnowledgeFileTitleResponse
 */
UpdateKnowledgeFileTitleResponse Client::updateKnowledgeFileTitle(const UpdateKnowledgeFileTitleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateKnowledgeFileTitleWithOptions(request, runtime);
}

/**
 * @summary Updates the lake storage.
 *
 * @description 更新湖存储。LakeStorageId 和 DBClusterId 为更新湖存储的必要标识，实际调用时需同时传入，未传时请求会被拒绝。
 *
 * @param tmpReq UpdateLakeStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateLakeStorageResponse
 */
UpdateLakeStorageResponse Client::updateLakeStorageWithOptions(const UpdateLakeStorageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateLakeStorageShrinkRequest request = UpdateLakeStorageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasPermissions()) {
    request.setPermissionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPermissions(), "Permissions", "json"));
  }

  json body = {};
  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasLakeStorageId()) {
    body["LakeStorageId"] = request.getLakeStorageId();
  }

  if (!!request.hasPermissionsShrink()) {
    body["Permissions"] = request.getPermissionsShrink();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateLakeStorage"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateLakeStorageResponse>();
}

/**
 * @summary Updates the lake storage.
 *
 * @description 更新湖存储。LakeStorageId 和 DBClusterId 为更新湖存储的必要标识，实际调用时需同时传入，未传时请求会被拒绝。
 *
 * @param request UpdateLakeStorageRequest
 * @return UpdateLakeStorageResponse
 */
UpdateLakeStorageResponse Client::updateLakeStorage(const UpdateLakeStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateLakeStorageWithOptions(request, runtime);
}

/**
 * @summary Updates a Spark application template.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request UpdateSparkTemplateFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSparkTemplateFileResponse
 */
UpdateSparkTemplateFileResponse Client::updateSparkTemplateFileWithOptions(const UpdateSparkTemplateFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContent()) {
    body["Content"] = request.getContent();
  }

  if (!!request.hasDBClusterId()) {
    body["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasResourceGroupName()) {
    body["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateSparkTemplateFile"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSparkTemplateFileResponse>();
}

/**
 * @summary Updates a Spark application template.
 *
 * @description *   Regional public endpoint: `adb.<region-id>.aliyuncs.com`. Example: `adb.cn-hangzhou.aliyuncs.com`.
 * *   Regional Virtual Private Cloud (VPC) endpoint: `adb-vpc.<region-id>.aliyuncs.com`. Example: `adb-vpc.cn-hangzhou.aliyuncs.com`.
 * >  If HTTP status code 409 is returned when you call this operation in the China (Qingdao), China (Shenzhen), China (Guangzhou), or China (Hong Kong) region, contact technical support.
 *
 * @param request UpdateSparkTemplateFileRequest
 * @return UpdateSparkTemplateFileResponse
 */
UpdateSparkTemplateFileResponse Client::updateSparkTemplateFile(const UpdateSparkTemplateFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSparkTemplateFileWithOptions(request, runtime);
}

/**
 * @summary Updates the minor version of an AnalyticDB for MySQL cluster.
 *
 * @param request UpgradeKernelVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeKernelVersionResponse
 */
UpgradeKernelVersionResponse Client::upgradeKernelVersionWithOptions(const UpgradeKernelVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDBVersion()) {
    query["DBVersion"] = request.getDBVersion();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSwitchMode()) {
    query["SwitchMode"] = request.getSwitchMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeKernelVersion"},
    {"version" , "2021-12-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeKernelVersionResponse>();
}

/**
 * @summary Updates the minor version of an AnalyticDB for MySQL cluster.
 *
 * @param request UpgradeKernelVersionRequest
 * @return UpgradeKernelVersionResponse
 */
UpgradeKernelVersionResponse Client::upgradeKernelVersion(const UpgradeKernelVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradeKernelVersionWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Adb20211201
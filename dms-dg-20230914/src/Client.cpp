#include <darabonba/Core.hpp>
#include <alibabacloud/DmsDg20230914.hpp>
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
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::DmsDg20230914::Models;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace DmsDg20230914
{

AlibabaCloud::DmsDg20230914::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "dms-dg";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("dms-dg", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Connects databases from other cloud providers or on-premises environments to Alibaba Cloud.
 *
 * @param request AddDatabaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDatabaseResponse
 */
AddDatabaseResponse Client::addDatabaseWithOptions(const AddDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDbDescription()) {
    body["DbDescription"] = request.getDbDescription();
  }

  if (!!request.hasDbName()) {
    body["DbName"] = request.getDbName();
  }

  if (!!request.hasDbPassword()) {
    body["DbPassword"] = request.getDbPassword();
  }

  if (!!request.hasDbType()) {
    body["DbType"] = request.getDbType();
  }

  if (!!request.hasDbUserName()) {
    body["DbUserName"] = request.getDbUserName();
  }

  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasHost()) {
    body["Host"] = request.getHost();
  }

  if (!!request.hasPort()) {
    body["Port"] = request.getPort();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddDatabase"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDatabaseResponse>();
}

/**
 * @summary Connects databases from other cloud providers or on-premises environments to Alibaba Cloud.
 *
 * @param request AddDatabaseRequest
 * @return AddDatabaseResponse
 */
AddDatabaseResponse Client::addDatabase(const AddDatabaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addDatabaseWithOptions(request, runtime);
}

/**
 * @summary Adds multiple databases to a database gateway.
 *
 * @param request AddDatabaseListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDatabaseListResponse
 */
AddDatabaseListResponse Client::addDatabaseListWithOptions(const AddDatabaseListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDatabaseString()) {
    body["DatabaseString"] = request.getDatabaseString();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddDatabaseList"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDatabaseListResponse>();
}

/**
 * @summary Adds multiple databases to a database gateway.
 *
 * @param request AddDatabaseListRequest
 * @return AddDatabaseListResponse
 */
AddDatabaseListResponse Client::addDatabaseList(const AddDatabaseListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addDatabaseListWithOptions(request, runtime);
}

/**
 * @summary Checks whether the current user has activated Database Gateway.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckDGEnabledResponse
 */
CheckDGEnabledResponse Client::checkDGEnabledWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "CheckDGEnabled"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckDGEnabledResponse>();
}

/**
 * @summary Checks whether the current user has activated Database Gateway.
 *
 * @return CheckDGEnabledResponse
 */
CheckDGEnabledResponse Client::checkDGEnabled() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkDGEnabledWithOptions(runtime);
}

/**
 * @summary Tests database connectivity.
 *
 * @param request ConnectDatabaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConnectDatabaseResponse
 */
ConnectDatabaseResponse Client::connectDatabaseWithOptions(const ConnectDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDbName()) {
    body["DbName"] = request.getDbName();
  }

  if (!!request.hasDbPassword()) {
    body["DbPassword"] = request.getDbPassword();
  }

  if (!!request.hasDbType()) {
    body["DbType"] = request.getDbType();
  }

  if (!!request.hasDbUserName()) {
    body["DbUserName"] = request.getDbUserName();
  }

  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasHost()) {
    body["Host"] = request.getHost();
  }

  if (!!request.hasPort()) {
    body["Port"] = request.getPort();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ConnectDatabase"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConnectDatabaseResponse>();
}

/**
 * @summary Tests database connectivity.
 *
 * @param request ConnectDatabaseRequest
 * @return ConnectDatabaseResponse
 */
ConnectDatabaseResponse Client::connectDatabase(const ConnectDatabaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return connectDatabaseWithOptions(request, runtime);
}

/**
 * @summary Creates a database gateway.
 *
 * @param request CreateGatewayRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGatewayResponse
 */
CreateGatewayResponse Client::createGatewayWithOptions(const CreateGatewayRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayDesc()) {
    body["GatewayDesc"] = request.getGatewayDesc();
  }

  if (!!request.hasGatewayName()) {
    body["GatewayName"] = request.getGatewayName();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateGateway"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayResponse>();
}

/**
 * @summary Creates a database gateway.
 *
 * @param request CreateGatewayRequest
 * @return CreateGatewayResponse
 */
CreateGatewayResponse Client::createGateway(const CreateGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGatewayWithOptions(request, runtime);
}

/**
 * @summary Generates the verification code required for on-premises gateway installation. This verification code corresponds to the gateway created in the cloud.
 *
 * @param request CreateGatewayVerifyCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGatewayVerifyCodeResponse
 */
CreateGatewayVerifyCodeResponse Client::createGatewayVerifyCodeWithOptions(const CreateGatewayVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateGatewayVerifyCode"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayVerifyCodeResponse>();
}

/**
 * @summary Generates the verification code required for on-premises gateway installation. This verification code corresponds to the gateway created in the cloud.
 *
 * @param request CreateGatewayVerifyCodeRequest
 * @return CreateGatewayVerifyCodeResponse
 */
CreateGatewayVerifyCodeResponse Client::createGatewayVerifyCode(const CreateGatewayVerifyCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGatewayVerifyCodeWithOptions(request, runtime);
}

/**
 * @summary Deletes a database added to a Database Gateway.
 *
 * @param request DeleteDatabaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatabaseResponse
 */
DeleteDatabaseResponse Client::deleteDatabaseWithOptions(const DeleteDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDatabase"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatabaseResponse>();
}

/**
 * @summary Deletes a database added to a Database Gateway.
 *
 * @param request DeleteDatabaseRequest
 * @return DeleteDatabaseResponse
 */
DeleteDatabaseResponse Client::deleteDatabase(const DeleteDatabaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDatabaseWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified gateway.
 *
 * @param request DeleteGatewayRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGatewayResponse
 */
DeleteGatewayResponse Client::deleteGatewayWithOptions(const DeleteGatewayRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteGateway"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayResponse>();
}

/**
 * @summary Deletes a specified gateway.
 *
 * @param request DeleteGatewayRequest
 * @return DeleteGatewayResponse
 */
DeleteGatewayResponse Client::deleteGateway(const DeleteGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteGatewayWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified database gateway node.
 *
 * @param request DeleteGatewayInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGatewayInstanceResponse
 */
DeleteGatewayInstanceResponse Client::deleteGatewayInstanceWithOptions(const DeleteGatewayInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayInstanceId()) {
    body["GatewayInstanceId"] = request.getGatewayInstanceId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteGatewayInstance"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayInstanceResponse>();
}

/**
 * @summary Deletes a specified database gateway node.
 *
 * @param request DeleteGatewayInstanceRequest
 * @return DeleteGatewayInstanceResponse
 */
DeleteGatewayInstanceResponse Client::deleteGatewayInstance(const DeleteGatewayInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteGatewayInstanceWithOptions(request, runtime);
}

/**
 * @summary Retrieves the regions where Database Gateway can be created.
 *
 * @param request DescribeRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2023-09-14"},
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
 * @summary Retrieves the regions where Database Gateway can be created.
 *
 * @param request DescribeRegionsRequest
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions(const DescribeRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRegionsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the download URL of the gateway program. Any Alibaba Cloud user can download the program without authentication.
 *
 * @param request DownloadGatewayProgramRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DownloadGatewayProgramResponse
 */
DownloadGatewayProgramResponse Client::downloadGatewayProgramWithOptions(const DownloadGatewayProgramRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDgVersion()) {
    body["DgVersion"] = request.getDgVersion();
  }

  if (!!request.hasUserOS()) {
    body["UserOS"] = request.getUserOS();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DownloadGatewayProgram"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DownloadGatewayProgramResponse>();
}

/**
 * @summary Retrieves the download URL of the gateway program. Any Alibaba Cloud user can download the program without authentication.
 *
 * @param request DownloadGatewayProgramRequest
 * @return DownloadGatewayProgramResponse
 */
DownloadGatewayProgramResponse Client::downloadGatewayProgram(const DownloadGatewayProgramRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return downloadGatewayProgramWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a gateway, including the creator of the gateway and the number of running gateway nodes.
 *
 * @param request FindUserGatewayByIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FindUserGatewayByIdResponse
 */
FindUserGatewayByIdResponse Client::findUserGatewayByIdWithOptions(const FindUserGatewayByIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "FindUserGatewayById"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FindUserGatewayByIdResponse>();
}

/**
 * @summary Retrieves the details of a gateway, including the creator of the gateway and the number of running gateway nodes.
 *
 * @param request FindUserGatewayByIdRequest
 * @return FindUserGatewayByIdResponse
 */
FindUserGatewayByIdResponse Client::findUserGatewayById(const FindUserGatewayByIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return findUserGatewayByIdWithOptions(request, runtime);
}

/**
 * @summary Queries the list of databases added to a specified gateway.
 *
 * @param request GetUserDatabasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserDatabasesResponse
 */
GetUserDatabasesResponse Client::getUserDatabasesWithOptions(const GetUserDatabasesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDbType()) {
    body["DbType"] = request.getDbType();
  }

  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasHost()) {
    body["Host"] = request.getHost();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPort()) {
    body["Port"] = request.getPort();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSearchKey()) {
    body["SearchKey"] = request.getSearchKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetUserDatabases"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserDatabasesResponse>();
}

/**
 * @summary Queries the list of databases added to a specified gateway.
 *
 * @param request GetUserDatabasesRequest
 * @return GetUserDatabasesResponse
 */
GetUserDatabasesResponse Client::getUserDatabases(const GetUserDatabasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUserDatabasesWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a gateway node.
 *
 * @param request GetUserGatewayInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserGatewayInstancesResponse
 */
GetUserGatewayInstancesResponse Client::getUserGatewayInstancesWithOptions(const GetUserGatewayInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetUserGatewayInstances"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserGatewayInstancesResponse>();
}

/**
 * @summary Retrieves the details of a gateway node.
 *
 * @param request GetUserGatewayInstancesRequest
 * @return GetUserGatewayInstancesResponse
 */
GetUserGatewayInstancesResponse Client::getUserGatewayInstances(const GetUserGatewayInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUserGatewayInstancesWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of DG gateways created by the user.
 *
 * @param request GetUserGatewaysRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserGatewaysResponse
 */
GetUserGatewaysResponse Client::getUserGatewaysWithOptions(const GetUserGatewaysRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSearchKey()) {
    body["SearchKey"] = request.getSearchKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetUserGateways"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserGatewaysResponse>();
}

/**
 * @summary Retrieves the list of DG gateways created by the user.
 *
 * @param request GetUserGatewaysRequest
 * @return GetUserGatewaysResponse
 */
GetUserGatewaysResponse Client::getUserGateways(const GetUserGatewaysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUserGatewaysWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of database access points.
 *
 * @param request ListDatabaseAccessPointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDatabaseAccessPointResponse
 */
ListDatabaseAccessPointResponse Client::listDatabaseAccessPointWithOptions(const ListDatabaseAccessPointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDbInstanceId()) {
    body["DbInstanceId"] = request.getDbInstanceId();
  }

  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasHost()) {
    body["Host"] = request.getHost();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPort()) {
    body["Port"] = request.getPort();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSearchKey()) {
    body["SearchKey"] = request.getSearchKey();
  }

  if (!!request.hasVpcId()) {
    body["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDatabaseAccessPoint"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDatabaseAccessPointResponse>();
}

/**
 * @summary Retrieves a list of database access points.
 *
 * @param request ListDatabaseAccessPointRequest
 * @return ListDatabaseAccessPointResponse
 */
ListDatabaseAccessPointResponse Client::listDatabaseAccessPoint(const ListDatabaseAccessPointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDatabaseAccessPointWithOptions(request, runtime);
}

/**
 * @summary Modifies the description and other information of a database.
 *
 * @param request ModifyDatabaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDatabaseResponse
 */
ModifyDatabaseResponse Client::modifyDatabaseWithOptions(const ModifyDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDbDescription()) {
    body["DbDescription"] = request.getDbDescription();
  }

  if (!!request.hasDbName()) {
    body["DbName"] = request.getDbName();
  }

  if (!!request.hasDbPassword()) {
    body["DbPassword"] = request.getDbPassword();
  }

  if (!!request.hasDbType()) {
    body["DbType"] = request.getDbType();
  }

  if (!!request.hasDbUserName()) {
    body["DbUserName"] = request.getDbUserName();
  }

  if (!!request.hasHost()) {
    body["Host"] = request.getHost();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPort()) {
    body["Port"] = request.getPort();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyDatabase"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDatabaseResponse>();
}

/**
 * @summary Modifies the description and other information of a database.
 *
 * @param request ModifyDatabaseRequest
 * @return ModifyDatabaseResponse
 */
ModifyDatabaseResponse Client::modifyDatabase(const ModifyDatabaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDatabaseWithOptions(request, runtime);
}

/**
 * @summary Call this API to modify the basic information of a gateway, including the gateway name and gateway description.
 *
 * @param request ModifyGatewayRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyGatewayResponse
 */
ModifyGatewayResponse Client::modifyGatewayWithOptions(const ModifyGatewayRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayDesc()) {
    body["GatewayDesc"] = request.getGatewayDesc();
  }

  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayName()) {
    body["GatewayName"] = request.getGatewayName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyGateway"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyGatewayResponse>();
}

/**
 * @summary Call this API to modify the basic information of a gateway, including the gateway name and gateway description.
 *
 * @param request ModifyGatewayRequest
 * @return ModifyGatewayResponse
 */
ModifyGatewayResponse Client::modifyGateway(const ModifyGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyGatewayWithOptions(request, runtime);
}

/**
 * @summary Call this API operation to reconnect a database gateway to a database.
 *
 * @param request RetryDatabaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RetryDatabaseResponse
 */
RetryDatabaseResponse Client::retryDatabaseWithOptions(const RetryDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDbDescription()) {
    body["DbDescription"] = request.getDbDescription();
  }

  if (!!request.hasDbName()) {
    body["DbName"] = request.getDbName();
  }

  if (!!request.hasDbPassword()) {
    body["DbPassword"] = request.getDbPassword();
  }

  if (!!request.hasDbType()) {
    body["DbType"] = request.getDbType();
  }

  if (!!request.hasDbUserName()) {
    body["DbUserName"] = request.getDbUserName();
  }

  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasHost()) {
    body["Host"] = request.getHost();
  }

  if (!!request.hasPort()) {
    body["Port"] = request.getPort();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RetryDatabase"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RetryDatabaseResponse>();
}

/**
 * @summary Call this API operation to reconnect a database gateway to a database.
 *
 * @param request RetryDatabaseRequest
 * @return RetryDatabaseResponse
 */
RetryDatabaseResponse Client::retryDatabase(const RetryDatabaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return retryDatabaseWithOptions(request, runtime);
}

/**
 * @summary Stops a gateway.
 *
 * @param request StopGatewayRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopGatewayResponse
 */
StopGatewayResponse Client::stopGatewayWithOptions(const StopGatewayRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayId()) {
    body["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayInstanceId()) {
    body["GatewayInstanceId"] = request.getGatewayInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StopGateway"},
    {"version" , "2023-09-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopGatewayResponse>();
}

/**
 * @summary Stops a gateway.
 *
 * @param request StopGatewayRequest
 * @return StopGatewayResponse
 */
StopGatewayResponse Client::stopGateway(const StopGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopGatewayWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace DmsDg20230914
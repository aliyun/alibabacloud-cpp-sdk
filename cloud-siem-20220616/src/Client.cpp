#include <darabonba/Core.hpp>
#include <alibabacloud/CloudSiem20220616.hpp>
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
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::CloudSiem20220616::Models;
namespace AlibabaCloud
{
namespace CloudSiem20220616
{

AlibabaCloud::CloudSiem20220616::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "cloud-siem";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("cloud-siem", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds a data source under the bound multi-cloud account.
 *
 * @description Before you call this operation to add a data source, complete the following prerequisites in sequence:
 * 1. Call the AddCloudVendorAccountAK operation of Security Center to add the AccessKey pair configuration of the multi-cloud account.
 * 2. Call the BindAccount operation to bind the multi-cloud account.
 * 3. Call this operation (AddDataSource) to add a data source under the bound multi-cloud account.
 *
 * @param request AddDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDataSourceResponse
 */
AddDataSourceResponse Client::addDataSourceWithOptions(const AddDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasDataSourceInstanceName()) {
    body["DataSourceInstanceName"] = request.getDataSourceInstanceName();
  }

  if (!!request.hasDataSourceInstanceParams()) {
    body["DataSourceInstanceParams"] = request.getDataSourceInstanceParams();
  }

  if (!!request.hasDataSourceInstanceRemark()) {
    body["DataSourceInstanceRemark"] = request.getDataSourceInstanceRemark();
  }

  if (!!request.hasDataSourceType()) {
    body["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddDataSource"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDataSourceResponse>();
}

/**
 * @summary Adds a data source under the bound multi-cloud account.
 *
 * @description Before you call this operation to add a data source, complete the following prerequisites in sequence:
 * 1. Call the AddCloudVendorAccountAK operation of Security Center to add the AccessKey pair configuration of the multi-cloud account.
 * 2. Call the BindAccount operation to bind the multi-cloud account.
 * 3. Call this operation (AddDataSource) to add a data source under the bound multi-cloud account.
 *
 * @param request AddDataSourceRequest
 * @return AddDataSourceResponse
 */
AddDataSourceResponse Client::addDataSource(const AddDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addDataSourceWithOptions(request, runtime);
}

/**
 * @summary Adds logs.
 *
 * @description Before calling this operation to add logs for a data source, complete the following prerequisites in sequence:
 * 1. Call the EnableAccessForCloudSiem operation to enable the SIEM service role.
 * 2. Call the BindAccount operation to bind a multi-cloud account. You must provide the AccessKey of the third-party cloud provider.
 * 3. Call the AddDataSource operation to create a data source instance and obtain the DataSourceInstanceId.
 *
 * @param request AddDataSourceLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDataSourceLogResponse
 */
AddDataSourceLogResponse Client::addDataSourceLogWithOptions(const AddDataSourceLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasDataSourceInstanceId()) {
    body["DataSourceInstanceId"] = request.getDataSourceInstanceId();
  }

  if (!!request.hasDataSourceInstanceLogs()) {
    body["DataSourceInstanceLogs"] = request.getDataSourceInstanceLogs();
  }

  if (!!request.hasLogCode()) {
    body["LogCode"] = request.getLogCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddDataSourceLog"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDataSourceLogResponse>();
}

/**
 * @summary Adds logs.
 *
 * @description Before calling this operation to add logs for a data source, complete the following prerequisites in sequence:
 * 1. Call the EnableAccessForCloudSiem operation to enable the SIEM service role.
 * 2. Call the BindAccount operation to bind a multi-cloud account. You must provide the AccessKey of the third-party cloud provider.
 * 3. Call the AddDataSource operation to create a data source instance and obtain the DataSourceInstanceId.
 *
 * @param request AddDataSourceLogRequest
 * @return AddDataSourceLogResponse
 */
AddDataSourceLogResponse Client::addDataSourceLog(const AddDataSourceLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addDataSourceLogWithOptions(request, runtime);
}

/**
 * @summary Adds a log ingestion task to ingest the corresponding log data into Threat Analysis for subsequent alerting and event analysis.
 *
 * @param request AddUserSourceLogConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddUserSourceLogConfigResponse
 */
AddUserSourceLogConfigResponse Client::addUserSourceLogConfigWithOptions(const AddUserSourceLogConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDeleted()) {
    body["Deleted"] = request.getDeleted();
  }

  if (!!request.hasDisPlayLine()) {
    body["DisPlayLine"] = request.getDisPlayLine();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSourceLogCode()) {
    body["SourceLogCode"] = request.getSourceLogCode();
  }

  if (!!request.hasSourceLogInfo()) {
    body["SourceLogInfo"] = request.getSourceLogInfo();
  }

  if (!!request.hasSourceProdCode()) {
    body["SourceProdCode"] = request.getSourceProdCode();
  }

  if (!!request.hasSubUserId()) {
    body["SubUserId"] = request.getSubUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddUserSourceLogConfig"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddUserSourceLogConfigResponse>();
}

/**
 * @summary Adds a log ingestion task to ingest the corresponding log data into Threat Analysis for subsequent alerting and event analysis.
 *
 * @param request AddUserSourceLogConfigRequest
 * @return AddUserSourceLogConfigResponse
 */
AddUserSourceLogConfigResponse Client::addUserSourceLogConfig(const AddUserSourceLogConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addUserSourceLogConfigWithOptions(request, runtime);
}

/**
 * @summary Associates the multi-cloud accounts configured in the multi-cloud assets of Security Center with threat analysis.
 *
 * @param request BindAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BindAccountResponse
 */
BindAccountResponse Client::bindAccountWithOptions(const BindAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessId()) {
    body["AccessId"] = request.getAccessId();
  }

  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "BindAccount"},
    {"version" , "2022-06-16"},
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
 * @summary Associates the multi-cloud accounts configured in the multi-cloud assets of Security Center with threat analysis.
 *
 * @param request BindAccountRequest
 * @return BindAccountResponse
 */
BindAccountResponse Client::bindAccount(const BindAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return bindAccountWithOptions(request, runtime);
}

/**
 * @summary Disables log delivery for an integrated cloud service. After the delivery is disabled, no new logs are written to the corresponding Logstore.
 *
 * @param request CloseDeliveryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CloseDeliveryResponse
 */
CloseDeliveryResponse Client::closeDeliveryWithOptions(const CloseDeliveryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLogCode()) {
    body["LogCode"] = request.getLogCode();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CloseDelivery"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CloseDeliveryResponse>();
}

/**
 * @summary Disables log delivery for an integrated cloud service. After the delivery is disabled, no new logs are written to the corresponding Logstore.
 *
 * @param request CloseDeliveryRequest
 * @return CloseDeliveryResponse
 */
CloseDeliveryResponse Client::closeDelivery(const CloseDeliveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return closeDeliveryWithOptions(request, runtime);
}

/**
 * @summary Deletes the automated response rule with the specified ID.
 *
 * @param request DeleteAutomateResponseConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAutomateResponseConfigResponse
 */
DeleteAutomateResponseConfigResponse Client::deleteAutomateResponseConfigWithOptions(const DeleteAutomateResponseConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteAutomateResponseConfig"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAutomateResponseConfigResponse>();
}

/**
 * @summary Deletes the automated response rule with the specified ID.
 *
 * @param request DeleteAutomateResponseConfigRequest
 * @return DeleteAutomateResponseConfigResponse
 */
DeleteAutomateResponseConfigResponse Client::deleteAutomateResponseConfig(const DeleteAutomateResponseConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAutomateResponseConfigWithOptions(request, runtime);
}

/**
 * @summary Dissociates the AccessKey of a multi-cloud sub-account from the threat analysis data source module. After the dissociation, you can bind a different account.
 *
 * @param request DeleteBindAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteBindAccountResponse
 */
DeleteBindAccountResponse Client::deleteBindAccountWithOptions(const DeleteBindAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessId()) {
    body["AccessId"] = request.getAccessId();
  }

  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasBindId()) {
    body["BindId"] = request.getBindId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteBindAccount"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteBindAccountResponse>();
}

/**
 * @summary Dissociates the AccessKey of a multi-cloud sub-account from the threat analysis data source module. After the dissociation, you can bind a different account.
 *
 * @param request DeleteBindAccountRequest
 * @return DeleteBindAccountResponse
 */
DeleteBindAccountResponse Client::deleteBindAccount(const DeleteBindAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteBindAccountWithOptions(request, runtime);
}

/**
 * @summary Deletes a custom rule by the specified ID.
 *
 * @param request DeleteCustomizeRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomizeRuleResponse
 */
DeleteCustomizeRuleResponse Client::deleteCustomizeRuleWithOptions(const DeleteCustomizeRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasRuleId()) {
    body["RuleId"] = request.getRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteCustomizeRule"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomizeRuleResponse>();
}

/**
 * @summary Deletes a custom rule by the specified ID.
 *
 * @param request DeleteCustomizeRuleRequest
 * @return DeleteCustomizeRuleResponse
 */
DeleteCustomizeRuleResponse Client::deleteCustomizeRule(const DeleteCustomizeRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCustomizeRuleWithOptions(request, runtime);
}

/**
 * @summary Deletes a data source that is no longer in use.
 *
 * @param request DeleteDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataSourceResponse
 */
DeleteDataSourceResponse Client::deleteDataSourceWithOptions(const DeleteDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasDataSourceInstanceId()) {
    body["DataSourceInstanceId"] = request.getDataSourceInstanceId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDataSource"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataSourceResponse>();
}

/**
 * @summary Deletes a data source that is no longer in use.
 *
 * @param request DeleteDataSourceRequest
 * @return DeleteDataSourceResponse
 */
DeleteDataSourceResponse Client::deleteDataSource(const DeleteDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataSourceWithOptions(request, runtime);
}

/**
 * @summary Deletes a log.
 *
 * @param request DeleteDataSourceLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataSourceLogResponse
 */
DeleteDataSourceLogResponse Client::deleteDataSourceLogWithOptions(const DeleteDataSourceLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasDataSourceInstanceId()) {
    body["DataSourceInstanceId"] = request.getDataSourceInstanceId();
  }

  if (!!request.hasLogInstanceId()) {
    body["LogInstanceId"] = request.getLogInstanceId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDataSourceLog"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataSourceLogResponse>();
}

/**
 * @summary Deletes a log.
 *
 * @param request DeleteDataSourceLogRequest
 * @return DeleteDataSourceLogResponse
 */
DeleteDataSourceLogResponse Client::deleteDataSourceLog(const DeleteDataSourceLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataSourceLogWithOptions(request, runtime);
}

/**
 * @summary Deletes the alert whitelist rule with the specified ID.
 *
 * @param request DeleteWhiteRuleListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWhiteRuleListResponse
 */
DeleteWhiteRuleListResponse Client::deleteWhiteRuleListWithOptions(const DeleteWhiteRuleListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteWhiteRuleList"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWhiteRuleListResponse>();
}

/**
 * @summary Deletes the alert whitelist rule with the specified ID.
 *
 * @param request DeleteWhiteRuleListRequest
 * @return DeleteWhiteRuleListResponse
 */
DeleteWhiteRuleListResponse Client::deleteWhiteRuleList(const DeleteWhiteRuleListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteWhiteRuleListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of aggregate functions supported by custom rules.
 *
 * @param request DescribeAggregateFunctionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAggregateFunctionResponse
 */
DescribeAggregateFunctionResponse Client::describeAggregateFunctionWithOptions(const DescribeAggregateFunctionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAggregateFunction"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAggregateFunctionResponse>();
}

/**
 * @summary Retrieves the list of aggregate functions supported by custom rules.
 *
 * @param request DescribeAggregateFunctionRequest
 * @return DescribeAggregateFunctionResponse
 */
DescribeAggregateFunctionResponse Client::describeAggregateFunction(const DescribeAggregateFunctionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAggregateFunctionWithOptions(request, runtime);
}

/**
 * @summary Retrieves alert allowlist scenarios.
 *
 * @param request DescribeAlertSceneRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAlertSceneResponse
 */
DescribeAlertSceneResponse Client::describeAlertSceneWithOptions(const DescribeAlertSceneRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAlertScene"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAlertSceneResponse>();
}

/**
 * @summary Retrieves alert allowlist scenarios.
 *
 * @param request DescribeAlertSceneRequest
 * @return DescribeAlertSceneResponse
 */
DescribeAlertSceneResponse Client::describeAlertScene(const DescribeAlertSceneRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAlertSceneWithOptions(request, runtime);
}

/**
 * @summary Retrieves the alert whitelist scenarios and whitelist targets.
 *
 * @param request DescribeAlertSceneByEventRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAlertSceneByEventResponse
 */
DescribeAlertSceneByEventResponse Client::describeAlertSceneByEventWithOptions(const DescribeAlertSceneByEventRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAlertSceneByEvent"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAlertSceneByEventResponse>();
}

/**
 * @summary Retrieves the alert whitelist scenarios and whitelist targets.
 *
 * @param request DescribeAlertSceneByEventRequest
 * @return DescribeAlertSceneByEventResponse
 */
DescribeAlertSceneByEventResponse Client::describeAlertSceneByEvent(const DescribeAlertSceneByEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAlertSceneByEventWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of alert data sources.
 *
 * @param request DescribeAlertSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAlertSourceResponse
 */
DescribeAlertSourceResponse Client::describeAlertSourceWithOptions(const DescribeAlertSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLevel()) {
    body["Level"] = request.getLevel();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAlertSource"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAlertSourceResponse>();
}

/**
 * @summary Retrieves a list of alert data sources.
 *
 * @param request DescribeAlertSourceRequest
 * @return DescribeAlertSourceResponse
 */
DescribeAlertSourceResponse Client::describeAlertSource(const DescribeAlertSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAlertSourceWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of alert data sources associated with an incident.
 *
 * @param request DescribeAlertSourceWithEventRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAlertSourceWithEventResponse
 */
DescribeAlertSourceWithEventResponse Client::describeAlertSourceWithEventWithOptions(const DescribeAlertSourceWithEventRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAlertSourceWithEvent"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAlertSourceWithEventResponse>();
}

/**
 * @summary Retrieves the list of alert data sources associated with an incident.
 *
 * @param request DescribeAlertSourceWithEventRequest
 * @return DescribeAlertSourceWithEventResponse
 */
DescribeAlertSourceWithEventResponse Client::describeAlertSourceWithEvent(const DescribeAlertSourceWithEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAlertSourceWithEventWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of available threat types for custom rules.
 *
 * @param request DescribeAlertTypeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAlertTypeResponse
 */
DescribeAlertTypeResponse Client::describeAlertTypeWithOptions(const DescribeAlertTypeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasRuleType()) {
    body["RuleType"] = request.getRuleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAlertType"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAlertTypeResponse>();
}

/**
 * @summary Retrieves the list of available threat types for custom rules.
 *
 * @param request DescribeAlertTypeRequest
 * @return DescribeAlertTypeResponse
 */
DescribeAlertTypeResponse Client::describeAlertType(const DescribeAlertTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAlertTypeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of alerts for the user.
 *
 * @param request DescribeAlertsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAlertsResponse
 */
DescribeAlertsResponse Client::describeAlertsWithOptions(const DescribeAlertsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertName()) {
    body["AlertName"] = request.getAlertName();
  }

  if (!!request.hasAlertStatus()) {
    body["AlertStatus"] = request.getAlertStatus();
  }

  if (!!request.hasAlertTitle()) {
    body["AlertTitle"] = request.getAlertTitle();
  }

  if (!!request.hasAlertType()) {
    body["AlertType"] = request.getAlertType();
  }

  if (!!request.hasAlertUuid()) {
    body["AlertUuid"] = request.getAlertUuid();
  }

  if (!!request.hasAssetId()) {
    body["AssetId"] = request.getAssetId();
  }

  if (!!request.hasAssetName()) {
    body["AssetName"] = request.getAssetName();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEntityId()) {
    body["EntityId"] = request.getEntityId();
  }

  if (!!request.hasEntityName()) {
    body["EntityName"] = request.getEntityName();
  }

  if (!!request.hasIsDefend()) {
    body["IsDefend"] = request.getIsDefend();
  }

  if (!!request.hasLabelType()) {
    body["LabelType"] = request.getLabelType();
  }

  if (!!request.hasLevel()) {
    body["Level"] = request.getLevel();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSource()) {
    body["Source"] = request.getSource();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasSubUserId()) {
    body["SubUserId"] = request.getSubUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAlerts"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAlertsResponse>();
}

/**
 * @summary Retrieves the list of alerts for the user.
 *
 * @param request DescribeAlertsRequest
 * @return DescribeAlertsResponse
 */
DescribeAlertsResponse Client::describeAlerts(const DescribeAlertsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAlertsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the counts of alerts at different severity levels.
 *
 * @param request DescribeAlertsCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAlertsCountResponse
 */
DescribeAlertsCountResponse Client::describeAlertsCountWithOptions(const DescribeAlertsCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasQueryType()) {
    body["QueryType"] = request.getQueryType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAlertsCount"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAlertsCountResponse>();
}

/**
 * @summary Retrieves the counts of alerts at different severity levels.
 *
 * @param request DescribeAlertsCountRequest
 * @return DescribeAlertsCountResponse
 */
DescribeAlertsCountResponse Client::describeAlertsCount(const DescribeAlertsCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAlertsCountWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of alerts associated with an entity.
 *
 * @param request DescribeAlertsWithEntityRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAlertsWithEntityResponse
 */
DescribeAlertsWithEntityResponse Client::describeAlertsWithEntityWithOptions(const DescribeAlertsWithEntityRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEntityId()) {
    body["EntityId"] = request.getEntityId();
  }

  if (!!request.hasEntityUuid()) {
    body["EntityUuid"] = request.getEntityUuid();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSophonTaskId()) {
    body["SophonTaskId"] = request.getSophonTaskId();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAlertsWithEntity"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAlertsWithEntityResponse>();
}

/**
 * @summary Retrieves the list of alerts associated with an entity.
 *
 * @param request DescribeAlertsWithEntityRequest
 * @return DescribeAlertsWithEntityResponse
 */
DescribeAlertsWithEntityResponse Client::describeAlertsWithEntity(const DescribeAlertsWithEntityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAlertsWithEntityWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of alerts associated with an incident.
 *
 * @param request DescribeAlertsWithEventRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAlertsWithEventResponse
 */
DescribeAlertsWithEventResponse Client::describeAlertsWithEventWithOptions(const DescribeAlertsWithEventRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertName()) {
    body["AlertName"] = request.getAlertName();
  }

  if (!!request.hasAlertTitle()) {
    body["AlertTitle"] = request.getAlertTitle();
  }

  if (!!request.hasAlertType()) {
    body["AlertType"] = request.getAlertType();
  }

  if (!!request.hasAssetId()) {
    body["AssetId"] = request.getAssetId();
  }

  if (!!request.hasAssetName()) {
    body["AssetName"] = request.getAssetName();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEntityId()) {
    body["EntityId"] = request.getEntityId();
  }

  if (!!request.hasEntityName()) {
    body["EntityName"] = request.getEntityName();
  }

  if (!!request.hasGroupBy()) {
    body["GroupBy"] = request.getGroupBy();
  }

  if (!!request.hasGroupByValue()) {
    body["GroupByValue"] = request.getGroupByValue();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasIsDefend()) {
    body["IsDefend"] = request.getIsDefend();
  }

  if (!!request.hasLevel()) {
    body["Level"] = request.getLevel();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSource()) {
    body["Source"] = request.getSource();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasSubUserId()) {
    body["SubUserId"] = request.getSubUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAlertsWithEvent"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAlertsWithEventResponse>();
}

/**
 * @summary Retrieves the list of alerts associated with an incident.
 *
 * @param request DescribeAlertsWithEventRequest
 * @return DescribeAlertsWithEventResponse
 */
DescribeAlertsWithEventResponse Client::describeAlertsWithEvent(const DescribeAlertsWithEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAlertsWithEventWithOptions(request, runtime);
}

/**
 * @summary Checks whether the Alibaba Cloud account has authorized SIEM and created the AliyunServiceRoleForSasCloudSiem role.
 *
 * @param request DescribeAuthRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAuthResponse
 */
DescribeAuthResponse Client::describeAuthWithOptions(const DescribeAuthRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAuth"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAuthResponse>();
}

/**
 * @summary Checks whether the Alibaba Cloud account has authorized SIEM and created the AliyunServiceRoleForSasCloudSiem role.
 *
 * @param request DescribeAuthRequest
 * @return DescribeAuthResponse
 */
DescribeAuthResponse Client::describeAuth(const DescribeAuthRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAuthWithOptions(request, runtime);
}

/**
 * @summary Queries the number of automated response rules.
 *
 * @param request DescribeAutomateResponseConfigCounterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAutomateResponseConfigCounterResponse
 */
DescribeAutomateResponseConfigCounterResponse Client::describeAutomateResponseConfigCounterWithOptions(const DescribeAutomateResponseConfigCounterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAutomateResponseConfigCounter"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAutomateResponseConfigCounterResponse>();
}

/**
 * @summary Queries the number of automated response rules.
 *
 * @param request DescribeAutomateResponseConfigCounterRequest
 * @return DescribeAutomateResponseConfigCounterResponse
 */
DescribeAutomateResponseConfigCounterResponse Client::describeAutomateResponseConfigCounter(const DescribeAutomateResponseConfigCounterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAutomateResponseConfigCounterWithOptions(request, runtime);
}

/**
 * @summary Retrieves the configurable fields and operators for automated rule policies.
 *
 * @param request DescribeAutomateResponseConfigFeatureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAutomateResponseConfigFeatureResponse
 */
DescribeAutomateResponseConfigFeatureResponse Client::describeAutomateResponseConfigFeatureWithOptions(const DescribeAutomateResponseConfigFeatureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoResponseType()) {
    body["AutoResponseType"] = request.getAutoResponseType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeAutomateResponseConfigFeature"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAutomateResponseConfigFeatureResponse>();
}

/**
 * @summary Retrieves the configurable fields and operators for automated rule policies.
 *
 * @param request DescribeAutomateResponseConfigFeatureRequest
 * @return DescribeAutomateResponseConfigFeatureResponse
 */
DescribeAutomateResponseConfigFeatureResponse Client::describeAutomateResponseConfigFeature(const DescribeAutomateResponseConfigFeatureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAutomateResponseConfigFeatureWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of assets associated with an incident.
 *
 * @param request DescribeCloudSiemAssetsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCloudSiemAssetsResponse
 */
DescribeCloudSiemAssetsResponse Client::describeCloudSiemAssetsWithOptions(const DescribeCloudSiemAssetsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAssetName()) {
    body["AssetName"] = request.getAssetName();
  }

  if (!!request.hasAssetType()) {
    body["AssetType"] = request.getAssetType();
  }

  if (!!request.hasAssetUuid()) {
    body["AssetUuid"] = request.getAssetUuid();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeCloudSiemAssets"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCloudSiemAssetsResponse>();
}

/**
 * @summary Retrieves the list of assets associated with an incident.
 *
 * @param request DescribeCloudSiemAssetsRequest
 * @return DescribeCloudSiemAssetsResponse
 */
DescribeCloudSiemAssetsResponse Client::describeCloudSiemAssets(const DescribeCloudSiemAssetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCloudSiemAssetsWithOptions(request, runtime);
}

/**
 * @summary Queries the number of assets of each type that are associated with an event.
 *
 * @param request DescribeCloudSiemAssetsCounterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCloudSiemAssetsCounterResponse
 */
DescribeCloudSiemAssetsCounterResponse Client::describeCloudSiemAssetsCounterWithOptions(const DescribeCloudSiemAssetsCounterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeCloudSiemAssetsCounter"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCloudSiemAssetsCounterResponse>();
}

/**
 * @summary Queries the number of assets of each type that are associated with an event.
 *
 * @param request DescribeCloudSiemAssetsCounterRequest
 * @return DescribeCloudSiemAssetsCounterResponse
 */
DescribeCloudSiemAssetsCounterResponse Client::describeCloudSiemAssetsCounter(const DescribeCloudSiemAssetsCounterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCloudSiemAssetsCounterWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an event.
 *
 * @param request DescribeCloudSiemEventDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCloudSiemEventDetailResponse
 */
DescribeCloudSiemEventDetailResponse Client::describeCloudSiemEventDetailWithOptions(const DescribeCloudSiemEventDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeCloudSiemEventDetail"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCloudSiemEventDetailResponse>();
}

/**
 * @summary Retrieves the details of an event.
 *
 * @param request DescribeCloudSiemEventDetailRequest
 * @return DescribeCloudSiemEventDetailResponse
 */
DescribeCloudSiemEventDetailResponse Client::describeCloudSiemEventDetail(const DescribeCloudSiemEventDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCloudSiemEventDetailWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of Cloud Threat Detection and Response (CTDR) events.
 *
 * @param request DescribeCloudSiemEventsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCloudSiemEventsResponse
 */
DescribeCloudSiemEventsResponse Client::describeCloudSiemEventsWithOptions(const DescribeCloudSiemEventsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAssetId()) {
    body["AssetId"] = request.getAssetId();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEntityUuid()) {
    body["EntityUuid"] = request.getEntityUuid();
  }

  if (!!request.hasEventName()) {
    body["EventName"] = request.getEventName();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasOrder()) {
    body["Order"] = request.getOrder();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  if (!!request.hasThreadLevel()) {
    body["ThreadLevel"] = request.getThreadLevel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeCloudSiemEvents"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCloudSiemEventsResponse>();
}

/**
 * @summary Retrieves a list of Cloud Threat Detection and Response (CTDR) events.
 *
 * @param request DescribeCloudSiemEventsRequest
 * @return DescribeCloudSiemEventsResponse
 */
DescribeCloudSiemEventsResponse Client::describeCloudSiemEvents(const DescribeCloudSiemEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCloudSiemEventsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the count of custom rules.
 *
 * @param request DescribeCustomizeRuleCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCustomizeRuleCountResponse
 */
DescribeCustomizeRuleCountResponse Client::describeCustomizeRuleCountWithOptions(const DescribeCustomizeRuleCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeCustomizeRuleCount"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCustomizeRuleCountResponse>();
}

/**
 * @summary Retrieves the count of custom rules.
 *
 * @param request DescribeCustomizeRuleCountRequest
 * @return DescribeCustomizeRuleCountResponse
 */
DescribeCustomizeRuleCountResponse Client::describeCustomizeRuleCount(const DescribeCustomizeRuleCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCustomizeRuleCountWithOptions(request, runtime);
}

/**
 * @summary Retrieves historical simulated data for impersonation test scenarios.
 *
 * @param request DescribeCustomizeRuleTestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCustomizeRuleTestResponse
 */
DescribeCustomizeRuleTestResponse Client::describeCustomizeRuleTestWithOptions(const DescribeCustomizeRuleTestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeCustomizeRuleTest"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCustomizeRuleTestResponse>();
}

/**
 * @summary Retrieves historical simulated data for impersonation test scenarios.
 *
 * @param request DescribeCustomizeRuleTestRequest
 * @return DescribeCustomizeRuleTestResponse
 */
DescribeCustomizeRuleTestResponse Client::describeCustomizeRuleTest(const DescribeCustomizeRuleTestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCustomizeRuleTestWithOptions(request, runtime);
}

/**
 * @summary Retrieves the chart of test results for a custom rule.
 *
 * @param request DescribeCustomizeRuleTestHistogramRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCustomizeRuleTestHistogramResponse
 */
DescribeCustomizeRuleTestHistogramResponse Client::describeCustomizeRuleTestHistogramWithOptions(const DescribeCustomizeRuleTestHistogramRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeCustomizeRuleTestHistogram"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCustomizeRuleTestHistogramResponse>();
}

/**
 * @summary Retrieves the chart of test results for a custom rule.
 *
 * @param request DescribeCustomizeRuleTestHistogramRequest
 * @return DescribeCustomizeRuleTestHistogramResponse
 */
DescribeCustomizeRuleTestHistogramResponse Client::describeCustomizeRuleTestHistogram(const DescribeCustomizeRuleTestHistogramRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCustomizeRuleTestHistogramWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a data source.
 *
 * @param request DescribeDataSourceInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDataSourceInstanceResponse
 */
DescribeDataSourceInstanceResponse Client::describeDataSourceInstanceWithOptions(const DescribeDataSourceInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasDataSourceInstanceId()) {
    body["DataSourceInstanceId"] = request.getDataSourceInstanceId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeDataSourceInstance"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDataSourceInstanceResponse>();
}

/**
 * @summary Queries the details of a data source.
 *
 * @param request DescribeDataSourceInstanceRequest
 * @return DescribeDataSourceInstanceResponse
 */
DescribeDataSourceInstanceResponse Client::describeDataSourceInstance(const DescribeDataSourceInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDataSourceInstanceWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of data source parameters.
 *
 * @param request DescribeDataSourceParametersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDataSourceParametersResponse
 */
DescribeDataSourceParametersResponse Client::describeDataSourceParametersWithOptions(const DescribeDataSourceParametersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasDataSourceType()) {
    body["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeDataSourceParameters"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDataSourceParametersResponse>();
}

/**
 * @summary Retrieves the details of data source parameters.
 *
 * @param request DescribeDataSourceParametersRequest
 * @return DescribeDataSourceParametersResponse
 */
DescribeDataSourceParametersResponse Client::describeDataSourceParameters(const DescribeDataSourceParametersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDataSourceParametersWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of entities and playbooks that require remediation.
 *
 * @param request DescribeDisposeAndPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDisposeAndPlaybookResponse
 */
DescribeDisposeAndPlaybookResponse Client::describeDisposeAndPlaybookWithOptions(const DescribeDisposeAndPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAvailableOnly()) {
    query["AvailableOnly"] = request.getAvailableOnly();
  }

  if (!!request.hasEntityUuidList()) {
    query["EntityUuidList"] = request.getEntityUuidList();
  }

  json body = {};
  if (!!request.hasAlertUuid()) {
    body["AlertUuid"] = request.getAlertUuid();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEntityType()) {
    body["EntityType"] = request.getEntityType();
  }

  if (!!request.hasEntityUuid()) {
    body["EntityUuid"] = request.getEntityUuid();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeDisposeAndPlaybook"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDisposeAndPlaybookResponse>();
}

/**
 * @summary Retrieves the list of entities and playbooks that require remediation.
 *
 * @param request DescribeDisposeAndPlaybookRequest
 * @return DescribeDisposeAndPlaybookResponse
 */
DescribeDisposeAndPlaybookResponse Client::describeDisposeAndPlaybook(const DescribeDisposeAndPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDisposeAndPlaybookWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of playbooks used by a disposal policy.
 *
 * @param request DescribeDisposeStrategyPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDisposeStrategyPlaybookResponse
 */
DescribeDisposeStrategyPlaybookResponse Client::describeDisposeStrategyPlaybookWithOptions(const DescribeDisposeStrategyPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeDisposeStrategyPlaybook"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDisposeStrategyPlaybookResponse>();
}

/**
 * @summary Retrieves the list of playbooks used by a disposal policy.
 *
 * @param request DescribeDisposeStrategyPlaybookRequest
 * @return DescribeDisposeStrategyPlaybookResponse
 */
DescribeDisposeStrategyPlaybookResponse Client::describeDisposeStrategyPlaybook(const DescribeDisposeStrategyPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDisposeStrategyPlaybookWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an entity.
 *
 * @param request DescribeEntityInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEntityInfoResponse
 */
DescribeEntityInfoResponse Client::describeEntityInfoWithOptions(const DescribeEntityInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEntityId()) {
    body["EntityId"] = request.getEntityId();
  }

  if (!!request.hasEntityIdentity()) {
    body["EntityIdentity"] = request.getEntityIdentity();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSophonTaskId()) {
    body["SophonTaskId"] = request.getSophonTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeEntityInfo"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEntityInfoResponse>();
}

/**
 * @summary Retrieves the details of an entity.
 *
 * @param request DescribeEntityInfoRequest
 * @return DescribeEntityInfoResponse
 */
DescribeEntityInfoResponse Client::describeEntityInfo(const DescribeEntityInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEntityInfoWithOptions(request, runtime);
}

/**
 * @summary Retrieves the count of events by type.
 *
 * @param request DescribeEventCountByThreatLevelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEventCountByThreatLevelResponse
 */
DescribeEventCountByThreatLevelResponse Client::describeEventCountByThreatLevelWithOptions(const DescribeEventCountByThreatLevelRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeEventCountByThreatLevel"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEventCountByThreatLevelResponse>();
}

/**
 * @summary Retrieves the count of events by type.
 *
 * @param request DescribeEventCountByThreatLevelRequest
 * @return DescribeEventCountByThreatLevelResponse
 */
DescribeEventCountByThreatLevelResponse Client::describeEventCountByThreatLevel(const DescribeEventCountByThreatLevelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEventCountByThreatLevelWithOptions(request, runtime);
}

/**
 * @summary Queries the policy handling history for an event.
 *
 * @param request DescribeEventDisposeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEventDisposeResponse
 */
DescribeEventDisposeResponse Client::describeEventDisposeWithOptions(const DescribeEventDisposeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeEventDispose"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEventDisposeResponse>();
}

/**
 * @summary Queries the policy handling history for an event.
 *
 * @param request DescribeEventDisposeRequest
 * @return DescribeEventDisposeResponse
 */
DescribeEventDisposeResponse Client::describeEventDispose(const DescribeEventDisposeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEventDisposeWithOptions(request, runtime);
}

/**
 * @summary Queries the number of imported logs.
 *
 * @param request DescribeImportedLogCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeImportedLogCountResponse
 */
DescribeImportedLogCountResponse Client::describeImportedLogCountWithOptions(const DescribeImportedLogCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeImportedLogCount"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeImportedLogCountResponse>();
}

/**
 * @summary Queries the number of imported logs.
 *
 * @param request DescribeImportedLogCountRequest
 * @return DescribeImportedLogCountResponse
 */
DescribeImportedLogCountResponse Client::describeImportedLogCount(const DescribeImportedLogCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeImportedLogCountWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of configurable fields for custom rules.
 *
 * @param request DescribeLogFieldsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeLogFieldsResponse
 */
DescribeLogFieldsResponse Client::describeLogFieldsWithOptions(const DescribeLogFieldsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLogSource()) {
    body["LogSource"] = request.getLogSource();
  }

  if (!!request.hasLogType()) {
    body["LogType"] = request.getLogType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeLogFields"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeLogFieldsResponse>();
}

/**
 * @summary Retrieves the list of configurable fields for custom rules.
 *
 * @param request DescribeLogFieldsRequest
 * @return DescribeLogFieldsResponse
 */
DescribeLogFieldsResponse Client::describeLogFields(const DescribeLogFieldsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeLogFieldsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of configurable log sources for custom rules.
 *
 * @param request DescribeLogSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeLogSourceResponse
 */
DescribeLogSourceResponse Client::describeLogSourceWithOptions(const DescribeLogSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLogType()) {
    body["LogType"] = request.getLogType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeLogSource"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeLogSourceResponse>();
}

/**
 * @summary Retrieves a list of configurable log sources for custom rules.
 *
 * @param request DescribeLogSourceRequest
 * @return DescribeLogSourceResponse
 */
DescribeLogSourceResponse Client::describeLogSource(const DescribeLogSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeLogSourceWithOptions(request, runtime);
}

/**
 * @summary Retrieves the log types that can be configured for custom rules.
 *
 * @param request DescribeLogTypeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeLogTypeResponse
 */
DescribeLogTypeResponse Client::describeLogTypeWithOptions(const DescribeLogTypeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeLogType"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeLogTypeResponse>();
}

/**
 * @summary Retrieves the log types that can be configured for custom rules.
 *
 * @param request DescribeLogTypeRequest
 * @return DescribeLogTypeResponse
 */
DescribeLogTypeResponse Client::describeLogType(const DescribeLogTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeLogTypeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of operators for custom rules.
 *
 * @param request DescribeOperatorsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOperatorsResponse
 */
DescribeOperatorsResponse Client::describeOperatorsWithOptions(const DescribeOperatorsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSceneType()) {
    body["SceneType"] = request.getSceneType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeOperators"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOperatorsResponse>();
}

/**
 * @summary Retrieves the list of operators for custom rules.
 *
 * @param request DescribeOperatorsRequest
 * @return DescribeOperatorsResponse
 */
DescribeOperatorsResponse Client::describeOperators(const DescribeOperatorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOperatorsWithOptions(request, runtime);
}

/**
 * @summary Queries the number of Alibaba Cloud, Tencent Cloud, and Huawei Cloud products that can be integrated with Threat Analysis.
 *
 * @param request DescribeProdCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProdCountResponse
 */
DescribeProdCountResponse Client::describeProdCountWithOptions(const DescribeProdCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeProdCount"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProdCountResponse>();
}

/**
 * @summary Queries the number of Alibaba Cloud, Tencent Cloud, and Huawei Cloud products that can be integrated with Threat Analysis.
 *
 * @param request DescribeProdCountRequest
 * @return DescribeProdCountResponse
 */
DescribeProdCountResponse Client::describeProdCount(const DescribeProdCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProdCountWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of users in the playbook scope.
 *
 * @param request DescribeScopeUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeScopeUsersResponse
 */
DescribeScopeUsersResponse Client::describeScopeUsersWithOptions(const DescribeScopeUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeScopeUsers"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeScopeUsersResponse>();
}

/**
 * @summary Retrieves the list of users in the playbook scope.
 *
 * @param request DescribeScopeUsersRequest
 * @return DescribeScopeUsersResponse
 */
DescribeScopeUsersResponse Client::describeScopeUsers(const DescribeScopeUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeScopeUsersWithOptions(request, runtime);
}

/**
 * @summary Checks whether a resource directory is authorized for threat analysis.
 *
 * @param request DescribeServiceStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceStatusResponse
 */
DescribeServiceStatusResponse Client::describeServiceStatusWithOptions(const DescribeServiceStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeServiceStatus"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceStatusResponse>();
}

/**
 * @summary Checks whether a resource directory is authorized for threat analysis.
 *
 * @param request DescribeServiceStatusRequest
 * @return DescribeServiceStatusResponse
 */
DescribeServiceStatusResponse Client::describeServiceStatus(const DescribeServiceStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeServiceStatusWithOptions(request, runtime);
}

/**
 * @summary Checks the status of the storage for the threat analysis feature. The storage is a Logstore in Simple Log Service.
 *
 * @param request DescribeStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeStorageResponse
 */
DescribeStorageResponse Client::describeStorageWithOptions(const DescribeStorageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeStorage"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeStorageResponse>();
}

/**
 * @summary Checks the status of the storage for the threat analysis feature. The storage is a Logstore in Simple Log Service.
 *
 * @param request DescribeStorageRequest
 * @return DescribeStorageResponse
 */
DescribeStorageResponse Client::describeStorage(const DescribeStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeStorageWithOptions(request, runtime);
}

/**
 * @summary Checks whether the current Alibaba Cloud account or its associated enterprise organization has purchased threat analysis.
 *
 * @param request DescribeUserBuyStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUserBuyStatusResponse
 */
DescribeUserBuyStatusResponse Client::describeUserBuyStatusWithOptions(const DescribeUserBuyStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSubUserId()) {
    body["SubUserId"] = request.getSubUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeUserBuyStatus"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUserBuyStatusResponse>();
}

/**
 * @summary Checks whether the current Alibaba Cloud account or its associated enterprise organization has purchased threat analysis.
 *
 * @param request DescribeUserBuyStatusRequest
 * @return DescribeUserBuyStatusResponse
 */
DescribeUserBuyStatusResponse Client::describeUserBuyStatus(const DescribeUserBuyStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUserBuyStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the purchase status of the user\\"s SIEM.
 *
 * @param request DescribeUserSiemOrderStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUserSiemOrderStatusResponse
 */
DescribeUserSiemOrderStatusResponse Client::describeUserSiemOrderStatusWithOptions(const DescribeUserSiemOrderStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeUserSiemOrderStatus"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUserSiemOrderStatusResponse>();
}

/**
 * @summary Queries the purchase status of the user\\"s SIEM.
 *
 * @param request DescribeUserSiemOrderStatusRequest
 * @return DescribeUserSiemOrderStatusResponse
 */
DescribeUserSiemOrderStatusResponse Client::describeUserSiemOrderStatus(const DescribeUserSiemOrderStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUserSiemOrderStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of domain names protected by Web Application Firewall (WAF) instances.
 *
 * @param request DescribeWafScopeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeWafScopeResponse
 */
DescribeWafScopeResponse Client::describeWafScopeWithOptions(const DescribeWafScopeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEntityId()) {
    body["EntityId"] = request.getEntityId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeWafScope"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeWafScopeResponse>();
}

/**
 * @summary Retrieves the list of domain names protected by Web Application Firewall (WAF) instances.
 *
 * @param request DescribeWafScopeRequest
 * @return DescribeWafScopeResponse
 */
DescribeWafScopeResponse Client::describeWafScope(const DescribeWafScopeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeWafScopeWithOptions(request, runtime);
}

/**
 * @summary Retrieves alert whitelist rules.
 *
 * @param request DescribeWhiteRuleListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeWhiteRuleListResponse
 */
DescribeWhiteRuleListResponse Client::describeWhiteRuleListWithOptions(const DescribeWhiteRuleListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertName()) {
    body["AlertName"] = request.getAlertName();
  }

  if (!!request.hasAlertType()) {
    body["AlertType"] = request.getAlertType();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeWhiteRuleList"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeWhiteRuleListResponse>();
}

/**
 * @summary Retrieves alert whitelist rules.
 *
 * @param request DescribeWhiteRuleListRequest
 * @return DescribeWhiteRuleListResponse
 */
DescribeWhiteRuleListResponse Client::describeWhiteRuleList(const DescribeWhiteRuleListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeWhiteRuleListWithOptions(request, runtime);
}

/**
 * @summary Authorizes the user and creates the threat detection and response service-linked role AliyunServiceRoleForSasCloudSiem.
 *
 * @param request EnableAccessForCloudSiemRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableAccessForCloudSiemResponse
 */
EnableAccessForCloudSiemResponse Client::enableAccessForCloudSiemWithOptions(const EnableAccessForCloudSiemRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoSubmit()) {
    body["AutoSubmit"] = request.getAutoSubmit();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "EnableAccessForCloudSiem"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableAccessForCloudSiemResponse>();
}

/**
 * @summary Authorizes the user and creates the threat detection and response service-linked role AliyunServiceRoleForSasCloudSiem.
 *
 * @param request EnableAccessForCloudSiemRequest
 * @return EnableAccessForCloudSiemResponse
 */
EnableAccessForCloudSiemResponse Client::enableAccessForCloudSiem(const EnableAccessForCloudSiemRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableAccessForCloudSiemWithOptions(request, runtime);
}

/**
 * @summary Grants Resource Directory authorization to Threat Detection and Response. This operation must be called by the Resource Directory management account.
 *
 * @description Call this operation to grant Resource Directory authorization to Threat Detection and Response. The management account of the Resource Directory must complete the following preparations:
 * 1. Log on to the Resource Management console with the management account, activate Resource Directory, and create members or invite Alibaba Cloud accounts to join the Resource Directory.
 * 2. Confirm that the account used to manage Threat Detection and Response has purchased the Cloud Threat Detection and Response (CTDR) service.
 * 3. On the **Trusted Services** page of the Resource Directory, add the account as a delegated administrator for **Security Center - Threat Analysis**.
 * After the preparations are complete, the Resource Directory management account can call this operation to grant the authorization. You can call DescribeServiceStatus to query whether the Resource Directory has granted authorization to Threat Detection and Response. If the current account is a member of the Resource Directory but has not been added as a delegated administrator, the call returns the error code Forbidden.UserDenied.RdAccount.
 *
 * @param request EnableServiceForCloudSiemRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableServiceForCloudSiemResponse
 */
EnableServiceForCloudSiemResponse Client::enableServiceForCloudSiemWithOptions(const EnableServiceForCloudSiemRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "EnableServiceForCloudSiem"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableServiceForCloudSiemResponse>();
}

/**
 * @summary Grants Resource Directory authorization to Threat Detection and Response. This operation must be called by the Resource Directory management account.
 *
 * @description Call this operation to grant Resource Directory authorization to Threat Detection and Response. The management account of the Resource Directory must complete the following preparations:
 * 1. Log on to the Resource Management console with the management account, activate Resource Directory, and create members or invite Alibaba Cloud accounts to join the Resource Directory.
 * 2. Confirm that the account used to manage Threat Detection and Response has purchased the Cloud Threat Detection and Response (CTDR) service.
 * 3. On the **Trusted Services** page of the Resource Directory, add the account as a delegated administrator for **Security Center - Threat Analysis**.
 * After the preparations are complete, the Resource Directory management account can call this operation to grant the authorization. You can call DescribeServiceStatus to query whether the Resource Directory has granted authorization to Threat Detection and Response. If the current account is a member of the Resource Directory but has not been added as a delegated administrator, the call returns the error code Forbidden.UserDenied.RdAccount.
 *
 * @param request EnableServiceForCloudSiemRequest
 * @return EnableServiceForCloudSiemResponse
 */
EnableServiceForCloudSiemResponse Client::enableServiceForCloudSiem(const EnableServiceForCloudSiemRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableServiceForCloudSiemWithOptions(request, runtime);
}

/**
 * @summary Retrieves the current billable storage usage and subscription purchase volume for threat analysis. Units are in GB.
 *
 * @param request GetCapacityRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCapacityResponse
 */
GetCapacityResponse Client::getCapacityWithOptions(const GetCapacityRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetCapacity"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCapacityResponse>();
}

/**
 * @summary Retrieves the current billable storage usage and subscription purchase volume for threat analysis. Units are in GB.
 *
 * @param request GetCapacityRequest
 * @return GetCapacityResponse
 */
GetCapacityResponse Client::getCapacity(const GetCapacityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCapacityWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of user data storage on the Log Management page.
 *
 * @description The JsonConfig request parameter represents highly complex JSON configurations. To simplify this, we provide a supporting utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetDataStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataStorageResponse
 */
GetDataStorageResponse Client::getDataStorageWithOptions(const GetDataStorageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetDataStorage"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataStorageResponse>();
}

/**
 * @summary Retrieves the details of user data storage on the Log Management page.
 *
 * @description The JsonConfig request parameter represents highly complex JSON configurations. To simplify this, we provide a supporting utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetDataStorageRequest
 * @return GetDataStorageResponse
 */
GetDataStorageResponse Client::getDataStorage(const GetDataStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataStorageWithOptions(request, runtime);
}

/**
 * @summary Queries the entity count.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a supporting utility class to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetEntitiyStatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEntitiyStatResponse
 */
GetEntitiyStatResponse Client::getEntitiyStatWithOptions(const GetEntitiyStatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAssetName()) {
    body["AssetName"] = request.getAssetName();
  }

  if (!!request.hasAssetUuid()) {
    body["AssetUuid"] = request.getAssetUuid();
  }

  if (!!request.hasEntityName()) {
    body["EntityName"] = request.getEntityName();
  }

  if (!!request.hasEntityType()) {
    body["EntityType"] = request.getEntityType();
  }

  if (!!request.hasEntityUuid()) {
    body["EntityUuid"] = request.getEntityUuid();
  }

  if (!!request.hasEntityUuids()) {
    body["EntityUuids"] = request.getEntityUuids();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasIsAsset()) {
    body["IsAsset"] = request.getIsAsset();
  }

  if (!!request.hasIsMalwareEntity()) {
    body["IsMalwareEntity"] = request.getIsMalwareEntity();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasTags()) {
    body["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetEntitiyStat"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEntitiyStatResponse>();
}

/**
 * @summary Queries the entity count.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a supporting utility class to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetEntitiyStatRequest
 * @return GetEntitiyStatResponse
 */
GetEntitiyStatResponse Client::getEntitiyStat(const GetEntitiyStatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getEntitiyStatWithOptions(request, runtime);
}

/**
 * @summary Retrieves the storage settings created by the Threat Analysis and Response product in your Simple Log Service (SLS). These settings include the storage duration and storage region.
 *
 * @description 调用本接口前，需要已购买威胁分析与响应日志存储容量并开通服务。购买后威胁分析与响应会在您的日志服务中自动创建专属 Project（aliyun-cloudsiem-data-<阿里云账号ID>-<RegionID>）和专属 Logstore（cloud_siem），本接口用于获取该存储的存储天数（Ttl）和存储地域（Region）等设置。可调用 DescribeUserBuyStatus 查询当前账号的购买情况。
 *
 * @param request GetStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageResponse
 */
GetStorageResponse Client::getStorageWithOptions(const GetStorageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetStorage"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageResponse>();
}

/**
 * @summary Retrieves the storage settings created by the Threat Analysis and Response product in your Simple Log Service (SLS). These settings include the storage duration and storage region.
 *
 * @description 调用本接口前，需要已购买威胁分析与响应日志存储容量并开通服务。购买后威胁分析与响应会在您的日志服务中自动创建专属 Project（aliyun-cloudsiem-data-<阿里云账号ID>-<RegionID>）和专属 Logstore（cloud_siem），本接口用于获取该存储的存储天数（Ttl）和存储地域（Region）等设置。可调用 DescribeUserBuyStatus 查询当前账号的购买情况。
 *
 * @param request GetStorageRequest
 * @return GetStorageResponse
 */
GetStorageResponse Client::getStorage(const GetStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getStorageWithOptions(request, runtime);
}

/**
 * @summary Queries the list of bound multi-cloud AccessKey IDs.
 *
 * @description Before you call this operation to query the list of bound multi-cloud AccessKeys, complete the following prerequisites:
 * 1. Cloud Threat Detection and Response (CTDR) is activated.
 * 2. Call the EnableAccessForCloudSiem operation to create the service-linked role AliyunServiceRoleForSasCloudSiem.
 * 3. Call the AddCloudVendorAccountAK operation of Security Center to register the AccessKey credentials of third-party cloud providers such as Huawei Cloud and Tencent Cloud.
 * 4. Call the BindAccount operation to bind the multi-cloud accounts corresponding to the preceding AccessKeys to CTDR. You can call the ListBindAccount operation to query the BindId of the binding record.
 *
 * @param request ListAccountAccessIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAccountAccessIdResponse
 */
ListAccountAccessIdResponse Client::listAccountAccessIdWithOptions(const ListAccountAccessIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListAccountAccessId"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAccountAccessIdResponse>();
}

/**
 * @summary Queries the list of bound multi-cloud AccessKey IDs.
 *
 * @description Before you call this operation to query the list of bound multi-cloud AccessKeys, complete the following prerequisites:
 * 1. Cloud Threat Detection and Response (CTDR) is activated.
 * 2. Call the EnableAccessForCloudSiem operation to create the service-linked role AliyunServiceRoleForSasCloudSiem.
 * 3. Call the AddCloudVendorAccountAK operation of Security Center to register the AccessKey credentials of third-party cloud providers such as Huawei Cloud and Tencent Cloud.
 * 4. Call the BindAccount operation to bind the multi-cloud accounts corresponding to the preceding AccessKeys to CTDR. You can call the ListBindAccount operation to query the BindId of the binding record.
 *
 * @param request ListAccountAccessIdRequest
 * @return ListAccountAccessIdResponse
 */
ListAccountAccessIdResponse Client::listAccountAccessId(const ListAccountAccessIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAccountAccessIdWithOptions(request, runtime);
}

/**
 * @summary Queries the list of accounts by log.
 *
 * @description Before calling this operation to query the list of accounts by log, you must activate the Cloud Threat Detection and Response (CTDR) service. You can activate the service by calling the EnableServiceForCloudSiem operation or through the threat analysis console in Security Center. This operation is unavailable if the service is not activated.
 *
 * @param request ListAccountsByLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAccountsByLogResponse
 */
ListAccountsByLogResponse Client::listAccountsByLogWithOptions(const ListAccountsByLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasLogCodes()) {
    body["LogCodes"] = request.getLogCodes();
  }

  if (!!request.hasProdCode()) {
    body["ProdCode"] = request.getProdCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListAccountsByLog"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAccountsByLogResponse>();
}

/**
 * @summary Queries the list of accounts by log.
 *
 * @description Before calling this operation to query the list of accounts by log, you must activate the Cloud Threat Detection and Response (CTDR) service. You can activate the service by calling the EnableServiceForCloudSiem operation or through the threat analysis console in Security Center. This operation is unavailable if the service is not activated.
 *
 * @param request ListAccountsByLogRequest
 * @return ListAccountsByLogResponse
 */
ListAccountsByLogResponse Client::listAccountsByLog(const ListAccountsByLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAccountsByLogWithOptions(request, runtime);
}

/**
 * @summary Queries the list of cloud services that are supported for data ingestion by threat detection and response.
 *
 * @param request ListAllProdsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAllProdsResponse
 */
ListAllProdsResponse Client::listAllProdsWithOptions(const ListAllProdsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListAllProds"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAllProdsResponse>();
}

/**
 * @summary Queries the list of cloud services that are supported for data ingestion by threat detection and response.
 *
 * @param request ListAllProdsRequest
 * @return ListAllProdsResponse
 */
ListAllProdsResponse Client::listAllProds(const ListAllProdsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAllProdsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of automated response rules.
 *
 * @param request ListAutomateResponseConfigsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutomateResponseConfigsResponse
 */
ListAutomateResponseConfigsResponse Client::listAutomateResponseConfigsWithOptions(const ListAutomateResponseConfigsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasActionType()) {
    body["ActionType"] = request.getActionType();
  }

  if (!!request.hasAutoResponseType()) {
    body["AutoResponseType"] = request.getAutoResponseType();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResponseRuleType()) {
    body["ResponseRuleType"] = request.getResponseRuleType();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasRuleName()) {
    body["RuleName"] = request.getRuleName();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  if (!!request.hasSubUserId()) {
    body["SubUserId"] = request.getSubUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListAutomateResponseConfigs"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutomateResponseConfigsResponse>();
}

/**
 * @summary Queries the list of automated response rules.
 *
 * @param request ListAutomateResponseConfigsRequest
 * @return ListAutomateResponseConfigsResponse
 */
ListAutomateResponseConfigsResponse Client::listAutomateResponseConfigs(const ListAutomateResponseConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAutomateResponseConfigsWithOptions(request, runtime);
}

/**
 * @summary Lists the multi-cloud accounts that are bound to threat detection and response.
 *
 * @param request ListBindAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListBindAccountResponse
 */
ListBindAccountResponse Client::listBindAccountWithOptions(const ListBindAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListBindAccount"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListBindAccountResponse>();
}

/**
 * @summary Lists the multi-cloud accounts that are bound to threat detection and response.
 *
 * @param request ListBindAccountRequest
 * @return ListBindAccountResponse
 */
ListBindAccountResponse Client::listBindAccount(const ListBindAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listBindAccountWithOptions(request, runtime);
}

/**
 * @summary Enumerates all data sources.
 *
 * @param request ListBindDataSourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListBindDataSourcesResponse
 */
ListBindDataSourcesResponse Client::listBindDataSourcesWithOptions(const ListBindDataSourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListBindDataSources"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListBindDataSourcesResponse>();
}

/**
 * @summary Enumerates all data sources.
 *
 * @param request ListBindDataSourcesRequest
 * @return ListBindDataSourcesResponse
 */
ListBindDataSourcesResponse Client::listBindDataSources(const ListBindDataSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listBindDataSourcesWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of custom rules.
 *
 * @param request ListCloudSiemCustomizeRulesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCloudSiemCustomizeRulesResponse
 */
ListCloudSiemCustomizeRulesResponse Client::listCloudSiemCustomizeRulesWithOptions(const ListCloudSiemCustomizeRulesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertType()) {
    body["AlertType"] = request.getAlertType();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasOrder()) {
    body["Order"] = request.getOrder();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasRuleName()) {
    body["RuleName"] = request.getRuleName();
  }

  if (!!request.hasRuleType()) {
    body["RuleType"] = request.getRuleType();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  if (!!request.hasThreatLevel()) {
    body["ThreatLevel"] = request.getThreatLevel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListCloudSiemCustomizeRules"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCloudSiemCustomizeRulesResponse>();
}

/**
 * @summary Retrieves a list of custom rules.
 *
 * @param request ListCloudSiemCustomizeRulesRequest
 * @return ListCloudSiemCustomizeRulesResponse
 */
ListCloudSiemCustomizeRulesResponse Client::listCloudSiemCustomizeRules(const ListCloudSiemCustomizeRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCloudSiemCustomizeRulesWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of predefined rules.
 *
 * @param request ListCloudSiemPredefinedRulesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCloudSiemPredefinedRulesResponse
 */
ListCloudSiemPredefinedRulesResponse Client::listCloudSiemPredefinedRulesWithOptions(const ListCloudSiemPredefinedRulesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertType()) {
    body["AlertType"] = request.getAlertType();
  }

  if (!!request.hasAttCk()) {
    body["AttCk"] = request.getAttCk();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEventTransferType()) {
    body["EventTransferType"] = request.getEventTransferType();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasLogSource()) {
    body["LogSource"] = request.getLogSource();
  }

  if (!!request.hasOrder()) {
    body["Order"] = request.getOrder();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasRuleName()) {
    body["RuleName"] = request.getRuleName();
  }

  if (!!request.hasRuleType()) {
    body["RuleType"] = request.getRuleType();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  if (!!request.hasThreatLevel()) {
    body["ThreatLevel"] = request.getThreatLevel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListCloudSiemPredefinedRules"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCloudSiemPredefinedRulesResponse>();
}

/**
 * @summary Retrieves a list of predefined rules.
 *
 * @param request ListCloudSiemPredefinedRulesRequest
 * @return ListCloudSiemPredefinedRulesResponse
 */
ListCloudSiemPredefinedRulesResponse Client::listCloudSiemPredefinedRules(const ListCloudSiemPredefinedRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCloudSiemPredefinedRulesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of test results for custom rules.
 *
 * @param request ListCustomizeRuleTestResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomizeRuleTestResultResponse
 */
ListCustomizeRuleTestResultResponse Client::listCustomizeRuleTestResultWithOptions(const ListCustomizeRuleTestResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasDetectionRuleId()) {
    body["DetectionRuleId"] = request.getDetectionRuleId();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasVerifyType()) {
    body["VerifyType"] = request.getVerifyType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListCustomizeRuleTestResult"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomizeRuleTestResultResponse>();
}

/**
 * @summary Queries the list of test results for custom rules.
 *
 * @param request ListCustomizeRuleTestResultRequest
 * @return ListCustomizeRuleTestResultResponse
 */
ListCustomizeRuleTestResultResponse Client::listCustomizeRuleTestResult(const ListCustomizeRuleTestResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCustomizeRuleTestResultWithOptions(request, runtime);
}

/**
 * @summary Queries the logs of a data source.
 *
 * @param request ListDataSourceLogsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataSourceLogsResponse
 */
ListDataSourceLogsResponse Client::listDataSourceLogsWithOptions(const ListDataSourceLogsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasDataSourceInstanceId()) {
    body["DataSourceInstanceId"] = request.getDataSourceInstanceId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDataSourceLogs"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataSourceLogsResponse>();
}

/**
 * @summary Queries the logs of a data source.
 *
 * @param request ListDataSourceLogsRequest
 * @return ListDataSourceLogsResponse
 */
ListDataSourceLogsResponse Client::listDataSourceLogs(const ListDataSourceLogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataSourceLogsWithOptions(request, runtime);
}

/**
 * @summary Enumerates the multi-cloud data source types that are supported by threat analysis.
 *
 * @param request ListDataSourceTypesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataSourceTypesResponse
 */
ListDataSourceTypesResponse Client::listDataSourceTypesWithOptions(const ListDataSourceTypesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDataSourceTypes"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataSourceTypesResponse>();
}

/**
 * @summary Enumerates the multi-cloud data source types that are supported by threat analysis.
 *
 * @param request ListDataSourceTypesRequest
 * @return ListDataSourceTypesResponse
 */
ListDataSourceTypesResponse Client::listDataSourceTypes(const ListDataSourceTypesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataSourceTypesWithOptions(request, runtime);
}

/**
 * @summary Queries the products and logs connected to Threat Analysis for the entire enterprise or regular members, as well as the data delivery status of these logs.
 *
 * @param request ListDeliveryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDeliveryResponse
 */
ListDeliveryResponse Client::listDeliveryWithOptions(const ListDeliveryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDelivery"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDeliveryResponse>();
}

/**
 * @summary Queries the products and logs connected to Threat Analysis for the entire enterprise or regular members, as well as the data delivery status of these logs.
 *
 * @param request ListDeliveryRequest
 * @return ListDeliveryResponse
 */
ListDeliveryResponse Client::listDelivery(const ListDeliveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDeliveryWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of system-recommended response policies.
 *
 * @param tmpReq ListDisposeStrategyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDisposeStrategyResponse
 */
ListDisposeStrategyResponse Client::listDisposeStrategyWithOptions(const ListDisposeStrategyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDisposeStrategyShrinkRequest request = ListDisposeStrategyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEntityUuidList()) {
    request.setEntityUuidListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEntityUuidList(), "EntityUuidList", "json"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  json body = {};
  if (!!request.hasAlertUuid()) {
    body["AlertUuid"] = request.getAlertUuid();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEffectiveStatus()) {
    body["EffectiveStatus"] = request.getEffectiveStatus();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEntityIdentity()) {
    body["EntityIdentity"] = request.getEntityIdentity();
  }

  if (!!request.hasEntityType()) {
    body["EntityType"] = request.getEntityType();
  }

  if (!!request.hasEntityUuidListShrink()) {
    body["EntityUuidList"] = request.getEntityUuidListShrink();
  }

  if (!!request.hasGroupBy()) {
    body["GroupBy"] = request.getGroupBy();
  }

  if (!!request.hasGroupKey()) {
    body["GroupKey"] = request.getGroupKey();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasOrder()) {
    body["Order"] = request.getOrder();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPlaybookName()) {
    body["PlaybookName"] = request.getPlaybookName();
  }

  if (!!request.hasPlaybookTypes()) {
    body["PlaybookTypes"] = request.getPlaybookTypes();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasQueryMode()) {
    body["QueryMode"] = request.getQueryMode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResponseRuleId()) {
    body["ResponseRuleId"] = request.getResponseRuleId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSophonTaskId()) {
    body["SophonTaskId"] = request.getSophonTaskId();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  if (!!request.hasStrategyId()) {
    body["StrategyId"] = request.getStrategyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListDisposeStrategy"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDisposeStrategyResponse>();
}

/**
 * @summary Retrieves the list of system-recommended response policies.
 *
 * @param request ListDisposeStrategyRequest
 * @return ListDisposeStrategyResponse
 */
ListDisposeStrategyResponse Client::listDisposeStrategy(const ListDisposeStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDisposeStrategyWithOptions(request, runtime);
}

/**
 * @summary Queries a list of entities.
 *
 * @param request ListEntitiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEntitiesResponse
 */
ListEntitiesResponse Client::listEntitiesWithOptions(const ListEntitiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEntityName()) {
    body["EntityName"] = request.getEntityName();
  }

  if (!!request.hasEntityType()) {
    body["EntityType"] = request.getEntityType();
  }

  if (!!request.hasEntityUuid()) {
    body["EntityUuid"] = request.getEntityUuid();
  }

  if (!!request.hasEntityUuids()) {
    body["EntityUuids"] = request.getEntityUuids();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasIsMalwareEntity()) {
    body["IsMalwareEntity"] = request.getIsMalwareEntity();
  }

  if (!!request.hasMalwareType()) {
    body["MalwareType"] = request.getMalwareType();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasTags()) {
    body["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListEntities"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEntitiesResponse>();
}

/**
 * @summary Queries a list of entities.
 *
 * @param request ListEntitiesRequest
 * @return ListEntitiesResponse
 */
ListEntitiesResponse Client::listEntities(const ListEntitiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listEntitiesWithOptions(request, runtime);
}

/**
 * @summary Queries the log onboarding details for the product.
 *
 * @param request ListImportedLogsByProdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListImportedLogsByProdResponse
 */
ListImportedLogsByProdResponse Client::listImportedLogsByProdWithOptions(const ListImportedLogsByProdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasProdCode()) {
    body["ProdCode"] = request.getProdCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListImportedLogsByProd"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListImportedLogsByProdResponse>();
}

/**
 * @summary Queries the log onboarding details for the product.
 *
 * @param request ListImportedLogsByProdRequest
 * @return ListImportedLogsByProdResponse
 */
ListImportedLogsByProdResponse Client::listImportedLogsByProd(const ListImportedLogsByProdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listImportedLogsByProdWithOptions(request, runtime);
}

/**
 * @summary Queries projects and Logstores based on the name patterns of the default SLS project and Logstore for an Alibaba Cloud service.
 *
 * @param request ListProjectLogStoresRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProjectLogStoresResponse
 */
ListProjectLogStoresResponse Client::listProjectLogStoresWithOptions(const ListProjectLogStoresRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSourceLogCode()) {
    body["SourceLogCode"] = request.getSourceLogCode();
  }

  if (!!request.hasSourceProdCode()) {
    body["SourceProdCode"] = request.getSourceProdCode();
  }

  if (!!request.hasSubUserId()) {
    body["SubUserId"] = request.getSubUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListProjectLogStores"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProjectLogStoresResponse>();
}

/**
 * @summary Queries projects and Logstores based on the name patterns of the default SLS project and Logstore for an Alibaba Cloud service.
 *
 * @param request ListProjectLogStoresRequest
 * @return ListProjectLogStoresResponse
 */
ListProjectLogStoresResponse Client::listProjectLogStores(const ListProjectLogStoresRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listProjectLogStoresWithOptions(request, runtime);
}

/**
 * @summary Lists the Alibaba Cloud accounts that are managed by the multi-account management feature of Threat Analysis. Only managed accounts can use features such as log ingestion and event handling in Threat Analysis.
 *
 * @param request ListRdUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRdUsersResponse
 */
ListRdUsersResponse Client::listRdUsersWithOptions(const ListRdUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListRdUsers"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRdUsersResponse>();
}

/**
 * @summary Lists the Alibaba Cloud accounts that are managed by the multi-account management feature of Threat Analysis. Only managed accounts can use features such as log ingestion and event handling in Threat Analysis.
 *
 * @param request ListRdUsersRequest
 * @return ListRdUsersResponse
 */
ListRdUsersResponse Client::listRdUsers(const ListRdUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRdUsersWithOptions(request, runtime);
}

/**
 * @summary Modifies a bound cloud account.
 *
 * @description Before calling this operation to modify a bound cloud account, complete the following steps in order:
 * 1. Configure the AccessKey credentials of a third-party cloud provider (Tencent Cloud or Huawei Cloud) in Security Center (SAS).
 * 2. Call the BindAccount operation to create a binding record and obtain the BindId.
 * 3. Call this operation (ModifyBindAccount) with the BindId to modify the bound account.
 *
 * @param request ModifyBindAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyBindAccountResponse
 */
ModifyBindAccountResponse Client::modifyBindAccountWithOptions(const ModifyBindAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessId()) {
    body["AccessId"] = request.getAccessId();
  }

  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasBindId()) {
    body["BindId"] = request.getBindId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyBindAccount"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyBindAccountResponse>();
}

/**
 * @summary Modifies a bound cloud account.
 *
 * @description Before calling this operation to modify a bound cloud account, complete the following steps in order:
 * 1. Configure the AccessKey credentials of a third-party cloud provider (Tencent Cloud or Huawei Cloud) in Security Center (SAS).
 * 2. Call the BindAccount operation to create a binding record and obtain the BindId.
 * 3. Call this operation (ModifyBindAccount) with the BindId to modify the bound account.
 *
 * @param request ModifyBindAccountRequest
 * @return ModifyBindAccountResponse
 */
ModifyBindAccountResponse Client::modifyBindAccount(const ModifyBindAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyBindAccountWithOptions(request, runtime);
}

/**
 * @summary Modifies the description of an existing data source.
 *
 * @description Before calling this operation to update a data source, complete the following prerequisites in sequence:
 * 1. Purchase and activate Cloud Threat Detection and Response (CTDR).
 * 2. Call the EnableAccessForCloudSiem operation to create the service-linked role AliyunServiceRoleForSasCloudSiem.
 * 3. Call the AddCloudVendorAccountAK operation of Security Center to register the AccessKey credentials of the third-party cloud provider.
 * 4. Call the BindAccount operation to bind the third-party cloud account.
 * 5. Call the AddDataSource operation to create a data source instance and obtain the data source ID (DataSourceInstanceId), and then call this operation to update the data source.
 *
 * @param request ModifyDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDataSourceResponse
 */
ModifyDataSourceResponse Client::modifyDataSourceWithOptions(const ModifyDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasDataSourceInstanceId()) {
    body["DataSourceInstanceId"] = request.getDataSourceInstanceId();
  }

  if (!!request.hasDataSourceInstanceName()) {
    body["DataSourceInstanceName"] = request.getDataSourceInstanceName();
  }

  if (!!request.hasDataSourceInstanceParams()) {
    body["DataSourceInstanceParams"] = request.getDataSourceInstanceParams();
  }

  if (!!request.hasDataSourceInstanceRemark()) {
    body["DataSourceInstanceRemark"] = request.getDataSourceInstanceRemark();
  }

  if (!!request.hasDataSourceType()) {
    body["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyDataSource"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDataSourceResponse>();
}

/**
 * @summary Modifies the description of an existing data source.
 *
 * @description Before calling this operation to update a data source, complete the following prerequisites in sequence:
 * 1. Purchase and activate Cloud Threat Detection and Response (CTDR).
 * 2. Call the EnableAccessForCloudSiem operation to create the service-linked role AliyunServiceRoleForSasCloudSiem.
 * 3. Call the AddCloudVendorAccountAK operation of Security Center to register the AccessKey credentials of the third-party cloud provider.
 * 4. Call the BindAccount operation to bind the third-party cloud account.
 * 5. Call the AddDataSource operation to create a data source instance and obtain the data source ID (DataSourceInstanceId), and then call this operation to update the data source.
 *
 * @param request ModifyDataSourceRequest
 * @return ModifyDataSourceResponse
 */
ModifyDataSourceResponse Client::modifyDataSource(const ModifyDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDataSourceWithOptions(request, runtime);
}

/**
 * @summary Modifies the description of logs added to a data source.
 *
 * @param request ModifyDataSourceLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDataSourceLogResponse
 */
ModifyDataSourceLogResponse Client::modifyDataSourceLogWithOptions(const ModifyDataSourceLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasDataSourceInstanceId()) {
    body["DataSourceInstanceId"] = request.getDataSourceInstanceId();
  }

  if (!!request.hasDataSourceInstanceLogs()) {
    body["DataSourceInstanceLogs"] = request.getDataSourceInstanceLogs();
  }

  if (!!request.hasDataSourceType()) {
    body["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasLogCode()) {
    body["LogCode"] = request.getLogCode();
  }

  if (!!request.hasLogInstanceId()) {
    body["LogInstanceId"] = request.getLogInstanceId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyDataSourceLog"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDataSourceLogResponse>();
}

/**
 * @summary Modifies the description of logs added to a data source.
 *
 * @param request ModifyDataSourceLogRequest
 * @return ModifyDataSourceLogResponse
 */
ModifyDataSourceLogResponse Client::modifyDataSourceLog(const ModifyDataSourceLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDataSourceLogWithOptions(request, runtime);
}

/**
 * @summary Enables log delivery for onboarded cloud services.
 *
 * @param request OpenDeliveryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenDeliveryResponse
 */
OpenDeliveryResponse Client::openDeliveryWithOptions(const OpenDeliveryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLogCode()) {
    body["LogCode"] = request.getLogCode();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "OpenDelivery"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenDeliveryResponse>();
}

/**
 * @summary Enables log delivery for onboarded cloud services.
 *
 * @param request OpenDeliveryRequest
 * @return OpenDeliveryResponse
 */
OpenDeliveryResponse Client::openDelivery(const OpenDeliveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return openDeliveryWithOptions(request, runtime);
}

/**
 * @summary Adds or updates an automated response rule.
 *
 * @param request PostAutomateResponseConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PostAutomateResponseConfigResponse
 */
PostAutomateResponseConfigResponse Client::postAutomateResponseConfigWithOptions(const PostAutomateResponseConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasActionConfig()) {
    body["ActionConfig"] = request.getActionConfig();
  }

  if (!!request.hasActionType()) {
    body["ActionType"] = request.getActionType();
  }

  if (!!request.hasAutoResponseType()) {
    body["AutoResponseType"] = request.getAutoResponseType();
  }

  if (!!request.hasExecutionCondition()) {
    body["ExecutionCondition"] = request.getExecutionCondition();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasRuleName()) {
    body["RuleName"] = request.getRuleName();
  }

  if (!!request.hasSubUserId()) {
    body["SubUserId"] = request.getSubUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PostAutomateResponseConfig"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PostAutomateResponseConfigResponse>();
}

/**
 * @summary Adds or updates an automated response rule.
 *
 * @param request PostAutomateResponseConfigRequest
 * @return PostAutomateResponseConfigResponse
 */
PostAutomateResponseConfigResponse Client::postAutomateResponseConfig(const PostAutomateResponseConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return postAutomateResponseConfigWithOptions(request, runtime);
}

/**
 * @summary Adds or updates a custom rule.
 *
 * @param request PostCustomizeRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PostCustomizeRuleResponse
 */
PostCustomizeRuleResponse Client::postCustomizeRuleWithOptions(const PostCustomizeRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertType()) {
    body["AlertType"] = request.getAlertType();
  }

  if (!!request.hasAlertTypeMds()) {
    body["AlertTypeMds"] = request.getAlertTypeMds();
  }

  if (!!request.hasAttCk()) {
    body["AttCk"] = request.getAttCk();
  }

  if (!!request.hasEventTransferExt()) {
    body["EventTransferExt"] = request.getEventTransferExt();
  }

  if (!!request.hasEventTransferSwitch()) {
    body["EventTransferSwitch"] = request.getEventTransferSwitch();
  }

  if (!!request.hasEventTransferType()) {
    body["EventTransferType"] = request.getEventTransferType();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasLogSource()) {
    body["LogSource"] = request.getLogSource();
  }

  if (!!request.hasLogSourceMds()) {
    body["LogSourceMds"] = request.getLogSourceMds();
  }

  if (!!request.hasLogType()) {
    body["LogType"] = request.getLogType();
  }

  if (!!request.hasLogTypeMds()) {
    body["LogTypeMds"] = request.getLogTypeMds();
  }

  if (!!request.hasQueryCycle()) {
    body["QueryCycle"] = request.getQueryCycle();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasRuleCondition()) {
    body["RuleCondition"] = request.getRuleCondition();
  }

  if (!!request.hasRuleDesc()) {
    body["RuleDesc"] = request.getRuleDesc();
  }

  if (!!request.hasRuleGroup()) {
    body["RuleGroup"] = request.getRuleGroup();
  }

  if (!!request.hasRuleName()) {
    body["RuleName"] = request.getRuleName();
  }

  if (!!request.hasRuleThreshold()) {
    body["RuleThreshold"] = request.getRuleThreshold();
  }

  if (!!request.hasThreatLevel()) {
    body["ThreatLevel"] = request.getThreatLevel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PostCustomizeRule"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PostCustomizeRuleResponse>();
}

/**
 * @summary Adds or updates a custom rule.
 *
 * @param request PostCustomizeRuleRequest
 * @return PostCustomizeRuleResponse
 */
PostCustomizeRuleResponse Client::postCustomizeRule(const PostCustomizeRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return postCustomizeRuleWithOptions(request, runtime);
}

/**
 * @summary Submits a custom rule test.
 *
 * @param request PostCustomizeRuleTestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PostCustomizeRuleTestResponse
 */
PostCustomizeRuleTestResponse Client::postCustomizeRuleTestWithOptions(const PostCustomizeRuleTestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSimulatedData()) {
    body["SimulatedData"] = request.getSimulatedData();
  }

  if (!!request.hasTestType()) {
    body["TestType"] = request.getTestType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PostCustomizeRuleTest"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PostCustomizeRuleTestResponse>();
}

/**
 * @summary Submits a custom rule test.
 *
 * @param request PostCustomizeRuleTestRequest
 * @return PostCustomizeRuleTestResponse
 */
PostCustomizeRuleTestResponse Client::postCustomizeRuleTest(const PostCustomizeRuleTestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return postCustomizeRuleTestWithOptions(request, runtime);
}

/**
 * @summary Submits incident handling information, updates the incident status, and updates the incident severity level.
 *
 * @param request PostEventDisposeAndWhiteruleListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PostEventDisposeAndWhiteruleListResponse
 */
PostEventDisposeAndWhiteruleListResponse Client::postEventDisposeAndWhiteruleListWithOptions(const PostEventDisposeAndWhiteruleListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDisposeStrategyIds()) {
    body["DisposeStrategyIds"] = request.getDisposeStrategyIds();
  }

  if (!!request.hasEventDispose()) {
    body["EventDispose"] = request.getEventDispose();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasOwner()) {
    body["Owner"] = request.getOwner();
  }

  if (!!request.hasReceiverInfo()) {
    body["ReceiverInfo"] = request.getReceiverInfo();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRemark()) {
    body["Remark"] = request.getRemark();
  }

  if (!!request.hasResponseSource()) {
    body["ResponseSource"] = request.getResponseSource();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  if (!!request.hasSyncAlertStatus()) {
    body["SyncAlertStatus"] = request.getSyncAlertStatus();
  }

  if (!!request.hasThreatLevel()) {
    body["ThreatLevel"] = request.getThreatLevel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PostEventDisposeAndWhiteruleList"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PostEventDisposeAndWhiteruleListResponse>();
}

/**
 * @summary Submits incident handling information, updates the incident status, and updates the incident severity level.
 *
 * @param request PostEventDisposeAndWhiteruleListRequest
 * @return PostEventDisposeAndWhiteruleListResponse
 */
PostEventDisposeAndWhiteruleListResponse Client::postEventDisposeAndWhiteruleList(const PostEventDisposeAndWhiteruleListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return postEventDisposeAndWhiteruleListWithOptions(request, runtime);
}

/**
 * @summary Submits alert whitelisting rules.
 *
 * @param request PostEventWhiteruleListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PostEventWhiteruleListResponse
 */
PostEventWhiteruleListResponse Client::postEventWhiteruleListWithOptions(const PostEventWhiteruleListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasWhiteruleList()) {
    body["WhiteruleList"] = request.getWhiteruleList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PostEventWhiteruleList"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PostEventWhiteruleListResponse>();
}

/**
 * @summary Submits alert whitelisting rules.
 *
 * @param request PostEventWhiteruleListRequest
 * @return PostEventWhiteruleListResponse
 */
PostEventWhiteruleListResponse Client::postEventWhiteruleList(const PostEventWhiteruleListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return postEventWhiteruleListWithOptions(request, runtime);
}

/**
 * @summary Ends the custom rule test.
 *
 * @param request PostFinishCustomizeRuleTestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PostFinishCustomizeRuleTestResponse
 */
PostFinishCustomizeRuleTestResponse Client::postFinishCustomizeRuleTestWithOptions(const PostFinishCustomizeRuleTestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PostFinishCustomizeRuleTest"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PostFinishCustomizeRuleTestResponse>();
}

/**
 * @summary Ends the custom rule test.
 *
 * @param request PostFinishCustomizeRuleTestRequest
 * @return PostFinishCustomizeRuleTestResponse
 */
PostFinishCustomizeRuleTestResponse Client::postFinishCustomizeRuleTest(const PostFinishCustomizeRuleTestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return postFinishCustomizeRuleTestWithOptions(request, runtime);
}

/**
 * @summary Updates the status of a custom rule.
 *
 * @param request PostRuleStatusChangeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PostRuleStatusChangeResponse
 */
PostRuleStatusChangeResponse Client::postRuleStatusChangeWithOptions(const PostRuleStatusChangeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIds()) {
    body["Ids"] = request.getIds();
  }

  if (!!request.hasInUse()) {
    body["InUse"] = request.getInUse();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasRuleType()) {
    body["RuleType"] = request.getRuleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PostRuleStatusChange"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PostRuleStatusChangeResponse>();
}

/**
 * @summary Updates the status of a custom rule.
 *
 * @param request PostRuleStatusChangeRequest
 * @return PostRuleStatusChangeResponse
 */
PostRuleStatusChangeResponse Client::postRuleStatusChange(const PostRuleStatusChangeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return postRuleStatusChangeWithOptions(request, runtime);
}

/**
 * @summary Releases storage space. This operation is irreversible and causes data loss. Use with caution.
 *
 * @param request RestoreCapacityRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestoreCapacityResponse
 */
RestoreCapacityResponse Client::restoreCapacityWithOptions(const RestoreCapacityRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RestoreCapacity"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestoreCapacityResponse>();
}

/**
 * @summary Releases storage space. This operation is irreversible and causes data loss. Use with caution.
 *
 * @param request RestoreCapacityRequest
 * @return RestoreCapacityResponse
 */
RestoreCapacityResponse Client::restoreCapacity(const RestoreCapacityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return restoreCapacityWithOptions(request, runtime);
}

/**
 * @summary Saves user-configured storage information such as the retention period and storage region.
 *
 * @param request SetStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetStorageResponse
 */
SetStorageResponse Client::setStorageWithOptions(const SetStorageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasTtl()) {
    body["Ttl"] = request.getTtl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SetStorage"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetStorageResponse>();
}

/**
 * @summary Saves user-configured storage information such as the retention period and storage region.
 *
 * @param request SetStorageRequest
 * @return SetStorageResponse
 */
SetStorageResponse Client::setStorage(const SetStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setStorageWithOptions(request, runtime);
}

/**
 * @summary Submits multiple onboarding tasks.
 *
 * @param request SubmitImportLogTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitImportLogTasksResponse
 */
SubmitImportLogTasksResponse Client::submitImportLogTasksWithOptions(const SubmitImportLogTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccounts()) {
    body["Accounts"] = request.getAccounts();
  }

  if (!!request.hasAutoImported()) {
    body["AutoImported"] = request.getAutoImported();
  }

  if (!!request.hasCloudCode()) {
    body["CloudCode"] = request.getCloudCode();
  }

  if (!!request.hasLogCodes()) {
    body["LogCodes"] = request.getLogCodes();
  }

  if (!!request.hasProdCode()) {
    body["ProdCode"] = request.getProdCode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SubmitImportLogTasks"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitImportLogTasksResponse>();
}

/**
 * @summary Submits multiple onboarding tasks.
 *
 * @param request SubmitImportLogTasksRequest
 * @return SubmitImportLogTasksResponse
 */
SubmitImportLogTasksResponse Client::submitImportLogTasks(const SubmitImportLogTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitImportLogTasksWithOptions(request, runtime);
}

/**
 * @summary Updates the status of automated response rules.
 *
 * @param request UpdateAutomateResponseConfigStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAutomateResponseConfigStatusResponse
 */
UpdateAutomateResponseConfigStatusResponse Client::updateAutomateResponseConfigStatusWithOptions(const UpdateAutomateResponseConfigStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIds()) {
    body["Ids"] = request.getIds();
  }

  if (!!request.hasInUse()) {
    body["InUse"] = request.getInUse();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateAutomateResponseConfigStatus"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAutomateResponseConfigStatusResponse>();
}

/**
 * @summary Updates the status of automated response rules.
 *
 * @param request UpdateAutomateResponseConfigStatusRequest
 * @return UpdateAutomateResponseConfigStatusResponse
 */
UpdateAutomateResponseConfigStatusResponse Client::updateAutomateResponseConfigStatus(const UpdateAutomateResponseConfigStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAutomateResponseConfigStatusWithOptions(request, runtime);
}

/**
 * @summary Adds or updates an alert whitelist rule.
 *
 * @param request UpdateWhiteRuleListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWhiteRuleListResponse
 */
UpdateWhiteRuleListResponse Client::updateWhiteRuleListWithOptions(const UpdateWhiteRuleListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExpression()) {
    body["Expression"] = request.getExpression();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasWhiteRuleId()) {
    body["WhiteRuleId"] = request.getWhiteRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateWhiteRuleList"},
    {"version" , "2022-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWhiteRuleListResponse>();
}

/**
 * @summary Adds or updates an alert whitelist rule.
 *
 * @param request UpdateWhiteRuleListRequest
 * @return UpdateWhiteRuleListResponse
 */
UpdateWhiteRuleListResponse Client::updateWhiteRuleList(const UpdateWhiteRuleListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateWhiteRuleListWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace CloudSiem20220616
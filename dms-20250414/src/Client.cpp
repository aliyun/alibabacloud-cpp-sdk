#include <darabonba/Core.hpp>
#include <alibabacloud/Dms20250414.hpp>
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
using namespace AlibabaCloud::OpenApi::Models;
using namespace AlibabaCloud::Dms20250414::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Dms20250414
{

AlibabaCloud::Dms20250414::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Dms";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("dms", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Creates a data source that can be accessed by the Agent data gateway.
 *
 * @description Enter the connection and authentication information for the data source. The connection is automatically tested before saving. If the test succeeds, the data source is created and metadata synchronization starts.
 *
 * @param request AddAgenticDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddAgenticDataSourceResponse
 */
AddAgenticDataSourceResponse Client::addAgenticDataSourceWithOptions(const AddAgenticDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdbSparkResourceGroup()) {
    query["AdbSparkResourceGroup"] = request.getAdbSparkResourceGroup();
  }

  if (!!request.hasAlias()) {
    query["Alias"] = request.getAlias();
  }

  if (!!request.hasAuthAccount()) {
    query["AuthAccount"] = request.getAuthAccount();
  }

  if (!!request.hasAuthPassword()) {
    query["AuthPassword"] = request.getAuthPassword();
  }

  if (!!request.hasAuthType()) {
    query["AuthType"] = request.getAuthType();
  }

  if (!!request.hasCatalogName()) {
    query["CatalogName"] = request.getCatalogName();
  }

  if (!!request.hasCreateMode()) {
    query["CreateMode"] = request.getCreateMode();
  }

  if (!!request.hasDbType()) {
    query["DbType"] = request.getDbType();
  }

  if (!!request.hasEnvType()) {
    query["EnvType"] = request.getEnvType();
  }

  if (!!request.hasHost()) {
    query["Host"] = request.getHost();
  }

  if (!!request.hasInstanceResourceId()) {
    query["InstanceResourceId"] = request.getInstanceResourceId();
  }

  if (!!request.hasInstanceSource()) {
    query["InstanceSource"] = request.getInstanceSource();
  }

  if (!!request.hasKmsSecret()) {
    query["KmsSecret"] = request.getKmsSecret();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasPort()) {
    query["Port"] = request.getPort();
  }

  if (!!request.hasRoleArn()) {
    query["RoleArn"] = request.getRoleArn();
  }

  if (!!request.hasSchema()) {
    query["Schema"] = request.getSchema();
  }

  if (!!request.hasSnowflakeRole()) {
    query["SnowflakeRole"] = request.getSnowflakeRole();
  }

  if (!!request.hasSnowflakeWarehouse()) {
    query["SnowflakeWarehouse"] = request.getSnowflakeWarehouse();
  }

  if (!!request.hasSyncAlias()) {
    query["SyncAlias"] = request.getSyncAlias();
  }

  if (!!request.hasUseSsl()) {
    query["UseSsl"] = request.getUseSsl();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddAgenticDataSource"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddAgenticDataSourceResponse>();
}

/**
 * @summary Creates a data source that can be accessed by the Agent data gateway.
 *
 * @description Enter the connection and authentication information for the data source. The connection is automatically tested before saving. If the test succeeds, the data source is created and metadata synchronization starts.
 *
 * @param request AddAgenticDataSourceRequest
 * @return AddAgenticDataSourceResponse
 */
AddAgenticDataSourceResponse Client::addAgenticDataSource(const AddAgenticDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addAgenticDataSourceWithOptions(request, runtime);
}

/**
 * @summary Adds a memory entry to a DataAgent.
 *
 * @param request AddDataAgentMemoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDataAgentMemoryResponse
 */
AddDataAgentMemoryResponse Client::addDataAgentMemoryWithOptions(const AddDataAgentMemoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContent()) {
    query["Content"] = request.getContent();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasFromId()) {
    query["FromId"] = request.getFromId();
  }

  if (!!request.hasLabel()) {
    query["Label"] = request.getLabel();
  }

  if (!!request.hasMemFrom()) {
    query["MemFrom"] = request.getMemFrom();
  }

  if (!!request.hasSessionUuid()) {
    query["SessionUuid"] = request.getSessionUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddDataAgentMemory"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDataAgentMemoryResponse>();
}

/**
 * @summary Adds a memory entry to a DataAgent.
 *
 * @param request AddDataAgentMemoryRequest
 * @return AddDataAgentMemoryResponse
 */
AddDataAgentMemoryResponse Client::addDataAgentMemory(const AddDataAgentMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addDataAgentMemoryWithOptions(request, runtime);
}

/**
 * @summary Adds a user to a specified workspace.
 *
 * @param request AddUserToDataAgentWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddUserToDataAgentWorkspaceResponse
 */
AddUserToDataAgentWorkspaceResponse Client::addUserToDataAgentWorkspaceWithOptions(const AddUserToDataAgentWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasMemberId()) {
    query["MemberId"] = request.getMemberId();
  }

  if (!!request.hasRoleName()) {
    query["RoleName"] = request.getRoleName();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddUserToDataAgentWorkspace"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddUserToDataAgentWorkspaceResponse>();
}

/**
 * @summary Adds a user to a specified workspace.
 *
 * @param request AddUserToDataAgentWorkspaceRequest
 * @return AddUserToDataAgentWorkspaceResponse
 */
AddUserToDataAgentWorkspaceResponse Client::addUserToDataAgentWorkspace(const AddUserToDataAgentWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addUserToDataAgentWorkspaceWithOptions(request, runtime);
}

/**
 * @summary CheckDataAgentMemoryConfig - Queries the memory generation and usage configuration of a DataAgent.
 *
 * @param request CheckDataAgentMemoryConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckDataAgentMemoryConfigResponse
 */
CheckDataAgentMemoryConfigResponse Client::checkDataAgentMemoryConfigWithOptions(const CheckDataAgentMemoryConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckDataAgentMemoryConfig"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckDataAgentMemoryConfigResponse>();
}

/**
 * @summary CheckDataAgentMemoryConfig - Queries the memory generation and usage configuration of a DataAgent.
 *
 * @param request CheckDataAgentMemoryConfigRequest
 * @return CheckDataAgentMemoryConfigResponse
 */
CheckDataAgentMemoryConfigResponse Client::checkDataAgentMemoryConfig(const CheckDataAgentMemoryConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkDataAgentMemoryConfigWithOptions(request, runtime);
}

/**
 * @summary Update an Airflow instance\\"s custom configuration
 *
 * @description Configure the airflow\\.cfg file for DMS Airflow.
 *
 * @param tmpReq ConfigAirflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfigAirflowResponse
 */
ConfigAirflowResponse Client::configAirflowWithOptions(const ConfigAirflowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ConfigAirflowShrinkRequest request = ConfigAirflowShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCustomAirflowCfg()) {
    request.setCustomAirflowCfgShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCustomAirflowCfg(), "CustomAirflowCfg", "simple"));
  }

  json query = {};
  if (!!request.hasAirflowId()) {
    query["AirflowId"] = request.getAirflowId();
  }

  if (!!request.hasCustomAirflowCfgShrink()) {
    query["CustomAirflowCfg"] = request.getCustomAirflowCfgShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfigAirflow"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfigAirflowResponse>();
}

/**
 * @summary Update an Airflow instance\\"s custom configuration
 *
 * @description Configure the airflow\\.cfg file for DMS Airflow.
 *
 * @param request ConfigAirflowRequest
 * @return ConfigAirflowResponse
 */
ConfigAirflowResponse Client::configAirflow(const ConfigAirflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return configAirflowWithOptions(request, runtime);
}

/**
 * @summary Configures memory generation and usage for a DataAgent.
 *
 * @param request ConfigDataAgentMemoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfigDataAgentMemoryResponse
 */
ConfigDataAgentMemoryResponse Client::configDataAgentMemoryWithOptions(const ConfigDataAgentMemoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  if (!!request.hasRecallEnabled()) {
    query["RecallEnabled"] = request.getRecallEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfigDataAgentMemory"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfigDataAgentMemoryResponse>();
}

/**
 * @summary Configures memory generation and usage for a DataAgent.
 *
 * @param request ConfigDataAgentMemoryRequest
 * @return ConfigDataAgentMemoryResponse
 */
ConfigDataAgentMemoryResponse Client::configDataAgentMemory(const ConfigDataAgentMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return configDataAgentMemoryWithOptions(request, runtime);
}

/**
 * @summary Creates a Database Gateway agent identity.
 *
 * @param request CreateAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentResponse
 */
CreateAgentResponse Client::createAgentWithOptions(const CreateAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentName()) {
    query["AgentName"] = request.getAgentName();
  }

  if (!!request.hasAgentType()) {
    query["AgentType"] = request.getAgentType();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExpireAfterSeconds()) {
    query["ExpireAfterSeconds"] = request.getExpireAfterSeconds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAgent"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentResponse>();
}

/**
 * @summary Creates a Database Gateway agent identity.
 *
 * @param request CreateAgentRequest
 * @return CreateAgentResponse
 */
CreateAgentResponse Client::createAgent(const CreateAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAgentWithOptions(request, runtime);
}

/**
 * @summary Creates a temporary credential for an agent to execute SQL statements.
 *
 * @description The credential is used to execute SQL statements through the data gateway (OneQuery) and can be restricted to the instance level or the database level.
 * Fixed properties of the credential:
 * - Validity period: 10 minutes after creation.
 * - Maximum number of connections: 500.
 *
 * @param request CreateAgenticSqlExecuteCredentialRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgenticSqlExecuteCredentialResponse
 */
CreateAgenticSqlExecuteCredentialResponse Client::createAgenticSqlExecuteCredentialWithOptions(const CreateAgenticSqlExecuteCredentialRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogName()) {
    query["CatalogName"] = request.getCatalogName();
  }

  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasQualifiedName()) {
    query["QualifiedName"] = request.getQualifiedName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAgenticSqlExecuteCredential"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgenticSqlExecuteCredentialResponse>();
}

/**
 * @summary Creates a temporary credential for an agent to execute SQL statements.
 *
 * @description The credential is used to execute SQL statements through the data gateway (OneQuery) and can be restricted to the instance level or the database level.
 * Fixed properties of the credential:
 * - Validity period: 10 minutes after creation.
 * - Maximum number of connections: 500.
 *
 * @param request CreateAgenticSqlExecuteCredentialRequest
 * @return CreateAgenticSqlExecuteCredentialResponse
 */
CreateAgenticSqlExecuteCredentialResponse Client::createAgenticSqlExecuteCredential(const CreateAgenticSqlExecuteCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAgenticSqlExecuteCredentialWithOptions(request, runtime);
}

/**
 * @summary Creates an Airflow instance in a workspace.
 *
 * @description Creates an Airflow instance in a workspace.
 *
 * @param tmpReq CreateAirflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAirflowResponse
 */
CreateAirflowResponse Client::createAirflowWithOptions(const CreateAirflowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAirflowShrinkRequest request = CreateAirflowShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataMountInfoList()) {
    request.setDataMountInfoListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataMountInfoList(), "DataMountInfoList", "json"));
  }

  json query = {};
  if (!!request.hasAirflowName()) {
    query["AirflowName"] = request.getAirflowName();
  }

  if (!!request.hasAirflowVersion()) {
    query["AirflowVersion"] = request.getAirflowVersion();
  }

  if (!!request.hasAppSpec()) {
    query["AppSpec"] = request.getAppSpec();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDagsDir()) {
    query["DagsDir"] = request.getDagsDir();
  }

  if (!!request.hasDataMountInfoListShrink()) {
    query["DataMountInfoList"] = request.getDataMountInfoListShrink();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEnableLineage()) {
    query["EnableLineage"] = request.getEnableLineage();
  }

  if (!!request.hasEnableServerless()) {
    query["EnableServerless"] = request.getEnableServerless();
  }

  if (!!request.hasGracefulShutdownTimeout()) {
    query["GracefulShutdownTimeout"] = request.getGracefulShutdownTimeout();
  }

  if (!!request.hasLineageReplicas()) {
    query["LineageReplicas"] = request.getLineageReplicas();
  }

  if (!!request.hasLineageSpec()) {
    query["LineageSpec"] = request.getLineageSpec();
  }

  if (!!request.hasOssBucketName()) {
    query["OssBucketName"] = request.getOssBucketName();
  }

  if (!!request.hasOssPath()) {
    query["OssPath"] = request.getOssPath();
  }

  if (!!request.hasPluginsDir()) {
    query["PluginsDir"] = request.getPluginsDir();
  }

  if (!!request.hasRequirementFile()) {
    query["RequirementFile"] = request.getRequirementFile();
  }

  if (!!request.hasSecurityGroupId()) {
    query["SecurityGroupId"] = request.getSecurityGroupId();
  }

  if (!!request.hasStartupFile()) {
    query["StartupFile"] = request.getStartupFile();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  if (!!request.hasWorkerServerlessReplicas()) {
    query["WorkerServerlessReplicas"] = request.getWorkerServerlessReplicas();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAirflow"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAirflowResponse>();
}

/**
 * @summary Creates an Airflow instance in a workspace.
 *
 * @description Creates an Airflow instance in a workspace.
 *
 * @param request CreateAirflowRequest
 * @return CreateAirflowResponse
 */
CreateAirflowResponse Client::createAirflow(const CreateAirflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAirflowWithOptions(request, runtime);
}

/**
 * @summary Obtains logon credentials for an Airflow instance hosted by Data Management Service (DMS). Use the returned token and host endpoint to construct a logon URL for the Airflow web UI.
 *
 * @param request CreateAirflowLoginTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAirflowLoginTokenResponse
 */
CreateAirflowLoginTokenResponse Client::createAirflowLoginTokenWithOptions(const CreateAirflowLoginTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAirflowId()) {
    query["AirflowId"] = request.getAirflowId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAirflowLoginToken"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAirflowLoginTokenResponse>();
}

/**
 * @summary Obtains logon credentials for an Airflow instance hosted by Data Management Service (DMS). Use the returned token and host endpoint to construct a logon URL for the Airflow web UI.
 *
 * @param request CreateAirflowLoginTokenRequest
 * @return CreateAirflowLoginTokenResponse
 */
CreateAirflowLoginTokenResponse Client::createAirflowLoginToken(const CreateAirflowLoginTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAirflowLoginTokenWithOptions(request, runtime);
}

/**
 * @summary Creates a custom agent in a personal space or workspace.
 *
 * @param tmpReq CreateCustomAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCustomAgentResponse
 */
CreateCustomAgentResponse Client::createCustomAgentWithOptions(const CreateCustomAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateCustomAgentShrinkRequest request = CreateCustomAgentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCallbackConfig()) {
    request.setCallbackConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCallbackConfig(), "CallbackConfig", "json"));
  }

  if (!!tmpReq.hasExecutionConfig()) {
    request.setExecutionConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExecutionConfig(), "ExecutionConfig", "json"));
  }

  if (!!tmpReq.hasKnowledgeConfigList()) {
    request.setKnowledgeConfigListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getKnowledgeConfigList(), "KnowledgeConfigList", "json"));
  }

  if (!!tmpReq.hasKnowledgeSemanticConfigList()) {
    request.setKnowledgeSemanticConfigListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getKnowledgeSemanticConfigList(), "KnowledgeSemanticConfigList", "json"));
  }

  if (!!tmpReq.hasOntologyConfigList()) {
    request.setOntologyConfigListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOntologyConfigList(), "OntologyConfigList", "json"));
  }

  if (!!tmpReq.hasRecommendQuestionList()) {
    request.setRecommendQuestionListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRecommendQuestionList(), "RecommendQuestionList", "json"));
  }

  if (!!tmpReq.hasScheduleTaskConfig()) {
    request.setScheduleTaskConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getScheduleTaskConfig(), "ScheduleTaskConfig", "json"));
  }

  if (!!tmpReq.hasUserSpecifiedSkillList()) {
    request.setUserSpecifiedSkillListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUserSpecifiedSkillList(), "UserSpecifiedSkillList", "json"));
  }

  json query = {};
  if (!!request.hasAgentType()) {
    query["AgentType"] = request.getAgentType();
  }

  if (!!request.hasCallbackConfigShrink()) {
    query["CallbackConfig"] = request.getCallbackConfigShrink();
  }

  if (!!request.hasCreateFrom()) {
    query["CreateFrom"] = request.getCreateFrom();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasDataJson()) {
    query["DataJson"] = request.getDataJson();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExecutionConfigShrink()) {
    query["ExecutionConfig"] = request.getExecutionConfigShrink();
  }

  if (!!request.hasInstruction()) {
    query["Instruction"] = request.getInstruction();
  }

  if (!!request.hasKnowledge()) {
    query["Knowledge"] = request.getKnowledge();
  }

  if (!!request.hasKnowledgeConfigListShrink()) {
    query["KnowledgeConfigList"] = request.getKnowledgeConfigListShrink();
  }

  if (!!request.hasKnowledgeSemanticConfigListShrink()) {
    query["KnowledgeSemanticConfigList"] = request.getKnowledgeSemanticConfigListShrink();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOntologyConfigListShrink()) {
    query["OntologyConfigList"] = request.getOntologyConfigListShrink();
  }

  if (!!request.hasRecommendQuestionListShrink()) {
    query["RecommendQuestionList"] = request.getRecommendQuestionListShrink();
  }

  if (!!request.hasRelatedSessionId()) {
    query["RelatedSessionId"] = request.getRelatedSessionId();
  }

  if (!!request.hasScheduleTaskConfigShrink()) {
    query["ScheduleTaskConfig"] = request.getScheduleTaskConfigShrink();
  }

  if (!!request.hasTextReportConfig()) {
    query["TextReportConfig"] = request.getTextReportConfig();
  }

  if (!!request.hasUserSpecifiedSkillListShrink()) {
    query["UserSpecifiedSkillList"] = request.getUserSpecifiedSkillListShrink();
  }

  if (!!request.hasWebReportConfig()) {
    query["WebReportConfig"] = request.getWebReportConfig();
  }

  if (!!request.hasWebReportTheme()) {
    query["WebReportTheme"] = request.getWebReportTheme();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCustomAgent"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCustomAgentResponse>();
}

/**
 * @summary Creates a custom agent in a personal space or workspace.
 *
 * @param request CreateCustomAgentRequest
 * @return CreateCustomAgentResponse
 */
CreateCustomAgentResponse Client::createCustomAgent(const CreateCustomAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCustomAgentWithOptions(request, runtime);
}

/**
 * @summary Creates an accuracy test instance.
 *
 * @param request CreateDataAgentAccuracyTestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataAgentAccuracyTestResponse
 */
CreateDataAgentAccuracyTestResponse Client::createDataAgentAccuracyTestWithOptions(const CreateDataAgentAccuracyTestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomAgentId()) {
    query["CustomAgentId"] = request.getCustomAgentId();
  }

  if (!!request.hasDataset()) {
    query["Dataset"] = request.getDataset();
  }

  if (!!request.hasDatasource()) {
    query["Datasource"] = request.getDatasource();
  }

  if (!!request.hasDesc()) {
    query["Desc"] = request.getDesc();
  }

  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasEvaluationPrompt()) {
    query["EvaluationPrompt"] = request.getEvaluationPrompt();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasLanguage()) {
    query["Language"] = request.getLanguage();
  }

  if (!!request.hasMaxConcurrent()) {
    query["MaxConcurrent"] = request.getMaxConcurrent();
  }

  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNeedDelete()) {
    query["NeedDelete"] = request.getNeedDelete();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDataAgentAccuracyTest"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataAgentAccuracyTestResponse>();
}

/**
 * @summary Creates an accuracy test instance.
 *
 * @param request CreateDataAgentAccuracyTestRequest
 * @return CreateDataAgentAccuracyTestResponse
 */
CreateDataAgentAccuracyTestResponse Client::createDataAgentAccuracyTest(const CreateDataAgentAccuracyTestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataAgentAccuracyTestWithOptions(request, runtime);
}

/**
 * @summary Creates feedback for a DataAgent.
 *
 * @param request CreateDataAgentFeedbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataAgentFeedbackResponse
 */
CreateDataAgentFeedbackResponse Client::createDataAgentFeedbackWithOptions(const CreateDataAgentFeedbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasFeedbackContent()) {
    query["FeedbackContent"] = request.getFeedbackContent();
  }

  if (!!request.hasFeedbackType()) {
    query["FeedbackType"] = request.getFeedbackType();
  }

  if (!!request.hasLikeValue()) {
    query["LikeValue"] = request.getLikeValue();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasTargetId()) {
    query["TargetId"] = request.getTargetId();
  }

  if (!!request.hasTargetType()) {
    query["TargetType"] = request.getTargetType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDataAgentFeedback"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataAgentFeedbackResponse>();
}

/**
 * @summary Creates feedback for a DataAgent.
 *
 * @param request CreateDataAgentFeedbackRequest
 * @return CreateDataAgentFeedbackResponse
 */
CreateDataAgentFeedbackResponse Client::createDataAgentFeedback(const CreateDataAgentFeedbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataAgentFeedbackWithOptions(request, runtime);
}

/**
 * @summary Creates a DataAgent knowledge base. The knowledge base creator has read and write permissions. Other workspace members have permission to use it.
 *
 * @param request CreateDataAgentKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataAgentKnowledgeBaseResponse
 */
CreateDataAgentKnowledgeBaseResponse Client::createDataAgentKnowledgeBaseWithOptions(const CreateDataAgentKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasFromKbUuid()) {
    query["FromKbUuid"] = request.getFromKbUuid();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDataAgentKnowledgeBase"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataAgentKnowledgeBaseResponse>();
}

/**
 * @summary Creates a DataAgent knowledge base. The knowledge base creator has read and write permissions. Other workspace members have permission to use it.
 *
 * @param request CreateDataAgentKnowledgeBaseRequest
 * @return CreateDataAgentKnowledgeBaseResponse
 */
CreateDataAgentKnowledgeBaseResponse Client::createDataAgentKnowledgeBase(const CreateDataAgentKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataAgentKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Creates a DataAgent session.
 *
 * @param tmpReq CreateDataAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataAgentSessionResponse
 */
CreateDataAgentSessionResponse Client::createDataAgentSessionWithOptions(const CreateDataAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateDataAgentSessionShrinkRequest request = CreateDataAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSessionConfig()) {
    request.setSessionConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSessionConfig(), "SessionConfig", "json"));
  }

  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasFile()) {
    query["File"] = request.getFile();
  }

  if (!!request.hasSessionConfigShrink()) {
    query["SessionConfig"] = request.getSessionConfigShrink();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDataAgentSession"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataAgentSessionResponse>();
}

/**
 * @summary Creates a DataAgent session.
 *
 * @param request CreateDataAgentSessionRequest
 * @return CreateDataAgentSessionResponse
 */
CreateDataAgentSessionResponse Client::createDataAgentSession(const CreateDataAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataAgentSessionWithOptions(request, runtime);
}

/**
 * @summary Creates and registers a DataAgent skill.
 *
 * @param request CreateDataAgentSkillMetaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataAgentSkillMetaResponse
 */
CreateDataAgentSkillMetaResponse Client::createDataAgentSkillMetaWithOptions(const CreateDataAgentSkillMetaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasSkillId()) {
    query["SkillId"] = request.getSkillId();
  }

  if (!!request.hasSkillName()) {
    query["SkillName"] = request.getSkillName();
  }

  if (!!request.hasUploadLocation()) {
    query["UploadLocation"] = request.getUploadLocation();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDataAgentSkillMeta"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataAgentSkillMetaResponse>();
}

/**
 * @summary Creates and registers a DataAgent skill.
 *
 * @param request CreateDataAgentSkillMetaRequest
 * @return CreateDataAgentSkillMetaResponse
 */
CreateDataAgentSkillMetaResponse Client::createDataAgentSkillMeta(const CreateDataAgentSkillMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataAgentSkillMetaWithOptions(request, runtime);
}

/**
 * @summary Creates a DataAgent theme.
 *
 * @param request CreateDataAgentThemeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataAgentThemeResponse
 */
CreateDataAgentThemeResponse Client::createDataAgentThemeWithOptions(const CreateDataAgentThemeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasFileFrom()) {
    query["FileFrom"] = request.getFileFrom();
  }

  if (!!request.hasThemeId()) {
    query["ThemeId"] = request.getThemeId();
  }

  if (!!request.hasThemeName()) {
    query["ThemeName"] = request.getThemeName();
  }

  if (!!request.hasThemeType()) {
    query["ThemeType"] = request.getThemeType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDataAgentTheme"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataAgentThemeResponse>();
}

/**
 * @summary Creates a DataAgent theme.
 *
 * @param request CreateDataAgentThemeRequest
 * @return CreateDataAgentThemeResponse
 */
CreateDataAgentThemeResponse Client::createDataAgentTheme(const CreateDataAgentThemeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataAgentThemeWithOptions(request, runtime);
}

/**
 * @summary Creates a DataAgent collaborative workspace.
 *
 * @param request CreateDataAgentWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataAgentWorkspaceResponse
 */
CreateDataAgentWorkspaceResponse Client::createDataAgentWorkspaceWithOptions(const CreateDataAgentWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasIsSessionShareEnabled()) {
    query["IsSessionShareEnabled"] = request.getIsSessionShareEnabled();
  }

  if (!!request.hasWorkspaceDesc()) {
    query["WorkspaceDesc"] = request.getWorkspaceDesc();
  }

  if (!!request.hasWorkspaceName()) {
    query["WorkspaceName"] = request.getWorkspaceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDataAgentWorkspace"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataAgentWorkspaceResponse>();
}

/**
 * @summary Creates a DataAgent collaborative workspace.
 *
 * @param request CreateDataAgentWorkspaceRequest
 * @return CreateDataAgentWorkspaceResponse
 */
CreateDataAgentWorkspaceResponse Client::createDataAgentWorkspace(const CreateDataAgentWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataAgentWorkspaceWithOptions(request, runtime);
}

/**
 * @summary Creates an SQL template.
 *
 * @param request CreateOneMetaSqlTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOneMetaSqlTemplateResponse
 */
CreateOneMetaSqlTemplateResponse Client::createOneMetaSqlTemplateWithOptions(const CreateOneMetaSqlTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExpr()) {
    query["Expr"] = request.getExpr();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasSqlParams()) {
    query["SqlParams"] = request.getSqlParams();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateOneMetaSqlTemplate"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOneMetaSqlTemplateResponse>();
}

/**
 * @summary Creates an SQL template.
 *
 * @param request CreateOneMetaSqlTemplateRequest
 * @return CreateOneMetaSqlTemplateResponse
 */
CreateOneMetaSqlTemplateResponse Client::createOneMetaSqlTemplate(const CreateOneMetaSqlTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOneMetaSqlTemplateWithOptions(request, runtime);
}

/**
 * @summary Deletes a data source and its associated metadata catalog.
 *
 * @description After deletion, the data source can no longer establish connections and cannot be recovered by calling the enable API operation.
 *
 * @param request DeleteAgenticDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgenticDataSourceResponse
 */
DeleteAgenticDataSourceResponse Client::deleteAgenticDataSourceWithOptions(const DeleteAgenticDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataSourceUuid()) {
    query["DataSourceUuid"] = request.getDataSourceUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgenticDataSource"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgenticDataSourceResponse>();
}

/**
 * @summary Deletes a data source and its associated metadata catalog.
 *
 * @description After deletion, the data source can no longer establish connections and cannot be recovered by calling the enable API operation.
 *
 * @param request DeleteAgenticDataSourceRequest
 * @return DeleteAgenticDataSourceResponse
 */
DeleteAgenticDataSourceResponse Client::deleteAgenticDataSource(const DeleteAgenticDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAgenticDataSourceWithOptions(request, runtime);
}

/**
 * @summary Submits an asynchronous deletion request for a VPC endpoint and returns the acceptance result.
 *
 * @description After deletion, no new connections can be established for this data source, and it cannot be recovered by calling the enable operation.
 *
 * @param request DeleteAgenticVpcEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgenticVpcEndpointResponse
 */
DeleteAgenticVpcEndpointResponse Client::deleteAgenticVpcEndpointWithOptions(const DeleteAgenticVpcEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgenticVpcEndpoint"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgenticVpcEndpointResponse>();
}

/**
 * @summary Submits an asynchronous deletion request for a VPC endpoint and returns the acceptance result.
 *
 * @description After deletion, no new connections can be established for this data source, and it cannot be recovered by calling the enable operation.
 *
 * @param request DeleteAgenticVpcEndpointRequest
 * @return DeleteAgenticVpcEndpointResponse
 */
DeleteAgenticVpcEndpointResponse Client::deleteAgenticVpcEndpoint(const DeleteAgenticVpcEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAgenticVpcEndpointWithOptions(request, runtime);
}

/**
 * @summary Deletes an Airflow instance.
 *
 * @param request DeleteAirflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAirflowResponse
 */
DeleteAirflowResponse Client::deleteAirflowWithOptions(const DeleteAirflowRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAirflowId()) {
    query["AirflowId"] = request.getAirflowId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAirflow"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAirflowResponse>();
}

/**
 * @summary Deletes an Airflow instance.
 *
 * @param request DeleteAirflowRequest
 * @return DeleteAirflowResponse
 */
DeleteAirflowResponse Client::deleteAirflow(const DeleteAirflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAirflowWithOptions(request, runtime);
}

/**
 * @summary Delete a custom agent in your personal workspace or a shared workspace. Note: Only custom agents that are newly created or offline can be deleted.
 *
 * @param request DeleteCustomAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomAgentResponse
 */
DeleteCustomAgentResponse Client::deleteCustomAgentWithOptions(const DeleteCustomAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomAgentId()) {
    query["CustomAgentId"] = request.getCustomAgentId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCustomAgent"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomAgentResponse>();
}

/**
 * @summary Delete a custom agent in your personal workspace or a shared workspace. Note: Only custom agents that are newly created or offline can be deleted.
 *
 * @param request DeleteCustomAgentRequest
 * @return DeleteCustomAgentResponse
 */
DeleteCustomAgentResponse Client::deleteCustomAgent(const DeleteCustomAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCustomAgentWithOptions(request, runtime);
}

/**
 * @summary Releases a DataAgent seat.
 *
 * @param request DeleteDataAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataAgentResponse
 */
DeleteDataAgentResponse Client::deleteDataAgentWithOptions(const DeleteDataAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataAgent"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataAgentResponse>();
}

/**
 * @summary Releases a DataAgent seat.
 *
 * @param request DeleteDataAgentRequest
 * @return DeleteDataAgentResponse
 */
DeleteDataAgentResponse Client::deleteDataAgent(const DeleteDataAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataAgentWithOptions(request, runtime);
}

/**
 * @summary Deletes an accuracy test configuration item.
 *
 * @description Deletes an accuracy test item.
 *
 * @param request DeleteDataAgentAccuracyTestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataAgentAccuracyTestResponse
 */
DeleteDataAgentAccuracyTestResponse Client::deleteDataAgentAccuracyTestWithOptions(const DeleteDataAgentAccuracyTestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccuracyTestInsId()) {
    query["AccuracyTestInsId"] = request.getAccuracyTestInsId();
  }

  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataAgentAccuracyTest"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataAgentAccuracyTestResponse>();
}

/**
 * @summary Deletes an accuracy test configuration item.
 *
 * @description Deletes an accuracy test item.
 *
 * @param request DeleteDataAgentAccuracyTestRequest
 * @return DeleteDataAgentAccuracyTestResponse
 */
DeleteDataAgentAccuracyTestResponse Client::deleteDataAgentAccuracyTest(const DeleteDataAgentAccuracyTestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataAgentAccuracyTestWithOptions(request, runtime);
}

/**
 * @summary Deletes a DataAgent knowledge base.
 *
 * @param request DeleteDataAgentKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataAgentKnowledgeBaseResponse
 */
DeleteDataAgentKnowledgeBaseResponse Client::deleteDataAgentKnowledgeBaseWithOptions(const DeleteDataAgentKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasKbUuid()) {
    query["KbUuid"] = request.getKbUuid();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataAgentKnowledgeBase"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataAgentKnowledgeBaseResponse>();
}

/**
 * @summary Deletes a DataAgent knowledge base.
 *
 * @param request DeleteDataAgentKnowledgeBaseRequest
 * @return DeleteDataAgentKnowledgeBaseResponse
 */
DeleteDataAgentKnowledgeBaseResponse Client::deleteDataAgentKnowledgeBase(const DeleteDataAgentKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataAgentKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Deletes MCP Servers from a specified workspace.
 *
 * @param tmpReq DeleteDataAgentMcpRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataAgentMcpResponse
 */
DeleteDataAgentMcpResponse Client::deleteDataAgentMcpWithOptions(const DeleteDataAgentMcpRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteDataAgentMcpShrinkRequest request = DeleteDataAgentMcpShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMcpServerIds()) {
    request.setMcpServerIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMcpServerIds(), "McpServerIds", "json"));
  }

  json query = {};
  if (!!request.hasMcpServerIdsShrink()) {
    query["McpServerIds"] = request.getMcpServerIdsShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataAgentMcp"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataAgentMcpResponse>();
}

/**
 * @summary Deletes MCP Servers from a specified workspace.
 *
 * @param request DeleteDataAgentMcpRequest
 * @return DeleteDataAgentMcpResponse
 */
DeleteDataAgentMcpResponse Client::deleteDataAgentMcp(const DeleteDataAgentMcpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataAgentMcpWithOptions(request, runtime);
}

/**
 * @summary Deletes the memory of a DataAgent.
 *
 * @param request DeleteDataAgentMemoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataAgentMemoryResponse
 */
DeleteDataAgentMemoryResponse Client::deleteDataAgentMemoryWithOptions(const DeleteDataAgentMemoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasUuid()) {
    query["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataAgentMemory"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataAgentMemoryResponse>();
}

/**
 * @summary Deletes the memory of a DataAgent.
 *
 * @param request DeleteDataAgentMemoryRequest
 * @return DeleteDataAgentMemoryResponse
 */
DeleteDataAgentMemoryResponse Client::deleteDataAgentMemory(const DeleteDataAgentMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataAgentMemoryWithOptions(request, runtime);
}

/**
 * @summary Deletes a DataAgent skill.
 *
 * @param request DeleteDataAgentSkillMetaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataAgentSkillMetaResponse
 */
DeleteDataAgentSkillMetaResponse Client::deleteDataAgentSkillMetaWithOptions(const DeleteDataAgentSkillMetaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSkillId()) {
    query["SkillId"] = request.getSkillId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataAgentSkillMeta"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataAgentSkillMetaResponse>();
}

/**
 * @summary Deletes a DataAgent skill.
 *
 * @param request DeleteDataAgentSkillMetaRequest
 * @return DeleteDataAgentSkillMetaResponse
 */
DeleteDataAgentSkillMetaResponse Client::deleteDataAgentSkillMeta(const DeleteDataAgentSkillMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataAgentSkillMetaWithOptions(request, runtime);
}

/**
 * @summary Deletes a DataAgent workspace.
 *
 * @param request DeleteDataAgentWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataAgentWorkspaceResponse
 */
DeleteDataAgentWorkspaceResponse Client::deleteDataAgentWorkspaceWithOptions(const DeleteDataAgentWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataAgentWorkspace"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataAgentWorkspaceResponse>();
}

/**
 * @summary Deletes a DataAgent workspace.
 *
 * @param request DeleteDataAgentWorkspaceRequest
 * @return DeleteDataAgentWorkspaceResponse
 */
DeleteDataAgentWorkspaceResponse Client::deleteDataAgentWorkspace(const DeleteDataAgentWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataAgentWorkspaceWithOptions(request, runtime);
}

/**
 * @summary Deletes a document from a specified knowledge base.
 *
 * @param request DeleteDocumentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDocumentResponse
 */
DeleteDocumentResponse Client::deleteDocumentWithOptions(const DeleteDocumentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDocumentName()) {
    body["DocumentName"] = request.getDocumentName();
  }

  if (!!request.hasKbUuid()) {
    body["KbUuid"] = request.getKbUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDocument"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDocumentResponse>();
}

/**
 * @summary Deletes a document from a specified knowledge base.
 *
 * @param request DeleteDocumentRequest
 * @return DeleteDocumentResponse
 */
DeleteDocumentResponse Client::deleteDocument(const DeleteDocumentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDocumentWithOptions(request, runtime);
}

/**
 * @summary Deletes chunks from a document in a knowledge base.
 *
 * @param tmpReq DeleteDocumentChunksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDocumentChunksResponse
 */
DeleteDocumentChunksResponse Client::deleteDocumentChunksWithOptions(const DeleteDocumentChunksRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteDocumentChunksShrinkRequest request = DeleteDocumentChunksShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChunkIds()) {
    request.setChunkIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChunkIds(), "ChunkIds", "json"));
  }

  json body = {};
  if (!!request.hasChunkIdsShrink()) {
    body["ChunkIds"] = request.getChunkIdsShrink();
  }

  if (!!request.hasDocumentName()) {
    body["DocumentName"] = request.getDocumentName();
  }

  if (!!request.hasKbUuid()) {
    body["KbUuid"] = request.getKbUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDocumentChunks"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDocumentChunksResponse>();
}

/**
 * @summary Deletes chunks from a document in a knowledge base.
 *
 * @param request DeleteDocumentChunksRequest
 * @return DeleteDocumentChunksResponse
 */
DeleteDocumentChunksResponse Client::deleteDocumentChunks(const DeleteDocumentChunksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDocumentChunksWithOptions(request, runtime);
}

/**
 * @summary DeleteFileUpload
 *
 * @param request DeleteFileUploadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteFileUploadResponse
 */
DeleteFileUploadResponse Client::deleteFileUploadWithOptions(const DeleteFileUploadRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallFrom()) {
    query["CallFrom"] = request.getCallFrom();
  }

  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteFileUpload"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteFileUploadResponse>();
}

/**
 * @summary DeleteFileUpload
 *
 * @param request DeleteFileUploadRequest
 * @return DeleteFileUploadResponse
 */
DeleteFileUploadResponse Client::deleteFileUpload(const DeleteFileUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteFileUploadWithOptions(request, runtime);
}

/**
 * @summary Deletes an Ossie model from onemeta 3.0.
 *
 * @param request DeleteOneMetaOssieModelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOneMetaOssieModelResponse
 */
DeleteOneMetaOssieModelResponse Client::deleteOneMetaOssieModelWithOptions(const DeleteOneMetaOssieModelRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKnowledgeUuid()) {
    query["KnowledgeUuid"] = request.getKnowledgeUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOneMetaOssieModel"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOneMetaOssieModelResponse>();
}

/**
 * @summary Deletes an Ossie model from onemeta 3.0.
 *
 * @param request DeleteOneMetaOssieModelRequest
 * @return DeleteOneMetaOssieModelResponse
 */
DeleteOneMetaOssieModelResponse Client::deleteOneMetaOssieModel(const DeleteOneMetaOssieModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteOneMetaOssieModelWithOptions(request, runtime);
}

/**
 * @summary Deletes a knowledge base in OneMeta 3.0.
 *
 * @param request DeleteOneMetaSqlTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOneMetaSqlTemplateResponse
 */
DeleteOneMetaSqlTemplateResponse Client::deleteOneMetaSqlTemplateWithOptions(const DeleteOneMetaSqlTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKnowledgeUuid()) {
    query["KnowledgeUuid"] = request.getKnowledgeUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOneMetaSqlTemplate"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOneMetaSqlTemplateResponse>();
}

/**
 * @summary Deletes a knowledge base in OneMeta 3.0.
 *
 * @param request DeleteOneMetaSqlTemplateRequest
 * @return DeleteOneMetaSqlTemplateResponse
 */
DeleteOneMetaSqlTemplateResponse Client::deleteOneMetaSqlTemplate(const DeleteOneMetaSqlTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteOneMetaSqlTemplateWithOptions(request, runtime);
}

/**
 * @summary Deletes a code file or directory from a workspace.
 *
 * @description This operation permanently removes a specified code file or directory.
 *
 * @param request DeleteWorkspaceCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkspaceCodeResponse
 */
DeleteWorkspaceCodeResponse Client::deleteWorkspaceCodeWithOptions(const DeleteWorkspaceCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPath()) {
    query["Path"] = request.getPath();
  }

  if (!!request.hasRepo()) {
    query["Repo"] = request.getRepo();
  }

  if (!!request.hasSymlink()) {
    query["Symlink"] = request.getSymlink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkspaceCode"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkspaceCodeResponse>();
}

/**
 * @summary Deletes a code file or directory from a workspace.
 *
 * @description This operation permanently removes a specified code file or directory.
 *
 * @param request DeleteWorkspaceCodeRequest
 * @return DeleteWorkspaceCodeResponse
 */
DeleteWorkspaceCodeResponse Client::deleteWorkspaceCode(const DeleteWorkspaceCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteWorkspaceCodeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a custom agent by custom agent ID.
 *
 * @param request DescribeCustomAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCustomAgentResponse
 */
DescribeCustomAgentResponse Client::describeCustomAgentWithOptions(const DescribeCustomAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomAgentId()) {
    query["CustomAgentId"] = request.getCustomAgentId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCustomAgent"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCustomAgentResponse>();
}

/**
 * @summary Retrieves the details of a custom agent by custom agent ID.
 *
 * @param request DescribeCustomAgentRequest
 * @return DescribeCustomAgentResponse
 */
DescribeCustomAgentResponse Client::describeCustomAgent(const DescribeCustomAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCustomAgentWithOptions(request, runtime);
}

/**
 * @summary DescribeCustomAgentMonitorMetrics - Retrieves monitoring metrics data for custom agents, including trend data.
 *
 * @param request DescribeCustomAgentMonitorMetricsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCustomAgentMonitorMetricsResponse
 */
DescribeCustomAgentMonitorMetricsResponse Client::describeCustomAgentMonitorMetricsWithOptions(const DescribeCustomAgentMonitorMetricsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomAgentId()) {
    query["CustomAgentId"] = request.getCustomAgentId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasGranularity()) {
    query["Granularity"] = request.getGranularity();
  }

  if (!!request.hasQueryType()) {
    query["QueryType"] = request.getQueryType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCustomAgentMonitorMetrics"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCustomAgentMonitorMetricsResponse>();
}

/**
 * @summary DescribeCustomAgentMonitorMetrics - Retrieves monitoring metrics data for custom agents, including trend data.
 *
 * @param request DescribeCustomAgentMonitorMetricsRequest
 * @return DescribeCustomAgentMonitorMetricsResponse
 */
DescribeCustomAgentMonitorMetricsResponse Client::describeCustomAgentMonitorMetrics(const DescribeCustomAgentMonitorMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCustomAgentMonitorMetricsWithOptions(request, runtime);
}

/**
 * @summary Queries DataAgent metrics.
 *
 * @param request DescribeDataAgentMetricsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDataAgentMetricsResponse
 */
DescribeDataAgentMetricsResponse Client::describeDataAgentMetricsWithOptions(const DescribeDataAgentMetricsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasMetricNames()) {
    query["MetricNames"] = request.getMetricNames();
  }

  if (!!request.hasMetricType()) {
    query["MetricType"] = request.getMetricType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDataAgentMetrics"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDataAgentMetricsResponse>();
}

/**
 * @summary Queries DataAgent metrics.
 *
 * @param request DescribeDataAgentMetricsRequest
 * @return DescribeDataAgentMetricsResponse
 */
DescribeDataAgentMetricsResponse Client::describeDataAgentMetrics(const DescribeDataAgentMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDataAgentMetricsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the description of a DataAgent session.
 *
 * @param request DescribeDataAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDataAgentSessionResponse
 */
DescribeDataAgentSessionResponse Client::describeDataAgentSessionWithOptions(const DescribeDataAgentSessionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDataAgentSession"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDataAgentSessionResponse>();
}

/**
 * @summary Retrieves the description of a DataAgent session.
 *
 * @param request DescribeDataAgentSessionRequest
 * @return DescribeDataAgentSessionResponse
 */
DescribeDataAgentSessionResponse Client::describeDataAgentSession(const DescribeDataAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDataAgentSessionWithOptions(request, runtime);
}

/**
 * @summary Retrieves the download link for a DataAgent skill.
 *
 * @param request DescribeDataAgentSkillDownloadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDataAgentSkillDownloadResponse
 */
DescribeDataAgentSkillDownloadResponse Client::describeDataAgentSkillDownloadWithOptions(const DescribeDataAgentSkillDownloadRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSkillId()) {
    query["SkillId"] = request.getSkillId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDataAgentSkillDownload"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDataAgentSkillDownloadResponse>();
}

/**
 * @summary Retrieves the download link for a DataAgent skill.
 *
 * @param request DescribeDataAgentSkillDownloadRequest
 * @return DescribeDataAgentSkillDownloadResponse
 */
DescribeDataAgentSkillDownloadResponse Client::describeDataAgentSkillDownload(const DescribeDataAgentSkillDownloadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDataAgentSkillDownloadWithOptions(request, runtime);
}

/**
 * @summary Invokes the DescribeDataAgentTheme operation to query the details of a single DataAgent theme, including the theme name, stage, source, common scenarios, description, and creation and modification times.
 *
 * @param request DescribeDataAgentThemeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDataAgentThemeResponse
 */
DescribeDataAgentThemeResponse Client::describeDataAgentThemeWithOptions(const DescribeDataAgentThemeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasThemeId()) {
    query["ThemeId"] = request.getThemeId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDataAgentTheme"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDataAgentThemeResponse>();
}

/**
 * @summary Invokes the DescribeDataAgentTheme operation to query the details of a single DataAgent theme, including the theme name, stage, source, common scenarios, description, and creation and modification times.
 *
 * @param request DescribeDataAgentThemeRequest
 * @return DescribeDataAgentThemeResponse
 */
DescribeDataAgentThemeResponse Client::describeDataAgentTheme(const DescribeDataAgentThemeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDataAgentThemeWithOptions(request, runtime);
}

/**
 * @summary Queries the computed data permissions of a specified user for administrators, including the default data access policy, table permissions, and row and column permissions.
 *
 * @param tmpReq DescribeDataAgentUserPermissionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDataAgentUserPermissionsResponse
 */
DescribeDataAgentUserPermissionsResponse Client::describeDataAgentUserPermissionsWithOptions(const DescribeDataAgentUserPermissionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeDataAgentUserPermissionsShrinkRequest request = DescribeDataAgentUserPermissionsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDatabaseScopes()) {
    request.setDatabaseScopesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDatabaseScopes(), "DatabaseScopes", "json"));
  }

  json query = {};
  if (!!request.hasDatabaseScopesShrink()) {
    query["DatabaseScopes"] = request.getDatabaseScopesShrink();
  }

  if (!!request.hasUserKey()) {
    query["UserKey"] = request.getUserKey();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDataAgentUserPermissions"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDataAgentUserPermissionsResponse>();
}

/**
 * @summary Queries the computed data permissions of a specified user for administrators, including the default data access policy, table permissions, and row and column permissions.
 *
 * @param request DescribeDataAgentUserPermissionsRequest
 * @return DescribeDataAgentUserPermissionsResponse
 */
DescribeDataAgentUserPermissionsResponse Client::describeDataAgentUserPermissions(const DescribeDataAgentUserPermissionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDataAgentUserPermissionsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a specific document.
 *
 * @param request DescribeDocumentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDocumentResponse
 */
DescribeDocumentResponse Client::describeDocumentWithOptions(const DescribeDocumentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDocumentName()) {
    body["DocumentName"] = request.getDocumentName();
  }

  if (!!request.hasKbUuid()) {
    body["KbUuid"] = request.getKbUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeDocument"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDocumentResponse>();
}

/**
 * @summary Retrieves the details of a specific document.
 *
 * @param request DescribeDocumentRequest
 * @return DescribeDocumentResponse
 */
DescribeDocumentResponse Client::describeDocument(const DescribeDocumentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDocumentWithOptions(request, runtime);
}

/**
 * @summary Retrieves the signature information for file uploads.
 *
 * @param request DescribeFileUploadSignatureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeFileUploadSignatureResponse
 */
DescribeFileUploadSignatureResponse Client::describeFileUploadSignatureWithOptions(const DescribeFileUploadSignatureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallFrom()) {
    query["CallFrom"] = request.getCallFrom();
  }

  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeFileUploadSignature"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeFileUploadSignatureResponse>();
}

/**
 * @summary Retrieves the signature information for file uploads.
 *
 * @param request DescribeFileUploadSignatureRequest
 * @return DescribeFileUploadSignatureResponse
 */
DescribeFileUploadSignatureResponse Client::describeFileUploadSignature(const DescribeFileUploadSignatureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeFileUploadSignatureWithOptions(request, runtime);
}

/**
 * @summary Retrieves the statistics of a knowledge base.
 *
 * @param request DescribeKnowledgeBaseStatsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeKnowledgeBaseStatsResponse
 */
DescribeKnowledgeBaseStatsResponse Client::describeKnowledgeBaseStatsWithOptions(const DescribeKnowledgeBaseStatsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKbUuid()) {
    query["KbUuid"] = request.getKbUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeKnowledgeBaseStats"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeKnowledgeBaseStatsResponse>();
}

/**
 * @summary Retrieves the statistics of a knowledge base.
 *
 * @param request DescribeKnowledgeBaseStatsRequest
 * @return DescribeKnowledgeBaseStatsResponse
 */
DescribeKnowledgeBaseStatsResponse Client::describeKnowledgeBaseStats(const DescribeKnowledgeBaseStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeKnowledgeBaseStatsWithOptions(request, runtime);
}

/**
 * @summary Generates a signature to upload a document to a knowledge base.
 *
 * @param request DescribeKnowledgeBaseUploadSignatureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeKnowledgeBaseUploadSignatureResponse
 */
DescribeKnowledgeBaseUploadSignatureResponse Client::describeKnowledgeBaseUploadSignatureWithOptions(const DescribeKnowledgeBaseUploadSignatureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKbUuid()) {
    query["KbUuid"] = request.getKbUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeKnowledgeBaseUploadSignature"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeKnowledgeBaseUploadSignatureResponse>();
}

/**
 * @summary Generates a signature to upload a document to a knowledge base.
 *
 * @param request DescribeKnowledgeBaseUploadSignatureRequest
 * @return DescribeKnowledgeBaseUploadSignatureResponse
 */
DescribeKnowledgeBaseUploadSignatureResponse Client::describeKnowledgeBaseUploadSignature(const DescribeKnowledgeBaseUploadSignatureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeKnowledgeBaseUploadSignatureWithOptions(request, runtime);
}

/**
 * @summary Retrieves the signature information for uploading skill files.
 *
 * @param request DescribeSkillFileUploadSignatureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSkillFileUploadSignatureResponse
 */
DescribeSkillFileUploadSignatureResponse Client::describeSkillFileUploadSignatureWithOptions(const DescribeSkillFileUploadSignatureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSkillFileUploadSignature"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSkillFileUploadSignatureResponse>();
}

/**
 * @summary Retrieves the signature information for uploading skill files.
 *
 * @param request DescribeSkillFileUploadSignatureRequest
 * @return DescribeSkillFileUploadSignatureResponse
 */
DescribeSkillFileUploadSignatureResponse Client::describeSkillFileUploadSignature(const DescribeSkillFileUploadSignatureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSkillFileUploadSignatureWithOptions(request, runtime);
}

/**
 * @summary Processes the file upload callback.
 *
 * @param request FileUploadCallbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FileUploadCallbackResponse
 */
FileUploadCallbackResponse Client::fileUploadCallbackWithOptions(const FileUploadCallbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallFrom()) {
    query["CallFrom"] = request.getCallFrom();
  }

  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasFileSize()) {
    query["FileSize"] = request.getFileSize();
  }

  if (!!request.hasFilename()) {
    query["Filename"] = request.getFilename();
  }

  if (!!request.hasOssBucket()) {
    query["OssBucket"] = request.getOssBucket();
  }

  if (!!request.hasUploadLocation()) {
    query["UploadLocation"] = request.getUploadLocation();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FileUploadCallback"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FileUploadCallbackResponse>();
}

/**
 * @summary Processes the file upload callback.
 *
 * @param request FileUploadCallbackRequest
 * @return FileUploadCallbackResponse
 */
FileUploadCallbackResponse Client::fileUploadCallback(const FileUploadCallbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return fileUploadCallbackWithOptions(request, runtime);
}

/**
 * @summary Queries the agent associated with an install token after redemption. Data is empty if the token has not been redeemed.
 *
 * @description Specify the install token issued by IssueAgenticInstallToken to query the agent generated or reused after the token is redeemed. The request fails if the install token does not exist. If the token has not been redeemed, or the associated credential or agent does not exist, the API call succeeds but Data is empty.
 *
 * @param request GetAgenticAgentByInstallTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgenticAgentByInstallTokenResponse
 */
GetAgenticAgentByInstallTokenResponse Client::getAgenticAgentByInstallTokenWithOptions(const GetAgenticAgentByInstallTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstallToken()) {
    query["InstallToken"] = request.getInstallToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgenticAgentByInstallToken"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgenticAgentByInstallTokenResponse>();
}

/**
 * @summary Queries the agent associated with an install token after redemption. Data is empty if the token has not been redeemed.
 *
 * @description Specify the install token issued by IssueAgenticInstallToken to query the agent generated or reused after the token is redeemed. The request fails if the install token does not exist. If the token has not been redeemed, or the associated credential or agent does not exist, the API call succeeds but Data is empty.
 *
 * @param request GetAgenticAgentByInstallTokenRequest
 * @return GetAgenticAgentByInstallTokenResponse
 */
GetAgenticAgentByInstallTokenResponse Client::getAgenticAgentByInstallToken(const GetAgenticAgentByInstallTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgenticAgentByInstallTokenWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an Agentic DMS catalog based on the catalog UUID.
 *
 * @param request GetAgenticCatalogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgenticCatalogResponse
 */
GetAgenticCatalogResponse Client::getAgenticCatalogWithOptions(const GetAgenticCatalogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgenticCatalog"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgenticCatalogResponse>();
}

/**
 * @summary Queries the details of an Agentic DMS catalog based on the catalog UUID.
 *
 * @param request GetAgenticCatalogRequest
 * @return GetAgenticCatalogResponse
 */
GetAgenticCatalogResponse Client::getAgenticCatalog(const GetAgenticCatalogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgenticCatalogWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a data source by UUID.
 *
 * @description Queries the connection, authentication, status, and metadata catalog information of a specified data source under the current account. Only masked values are returned for passwords.
 *
 * @param request GetAgenticDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgenticDataSourceResponse
 */
GetAgenticDataSourceResponse Client::getAgenticDataSourceWithOptions(const GetAgenticDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataSourceUuid()) {
    query["DataSourceUuid"] = request.getDataSourceUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgenticDataSource"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgenticDataSourceResponse>();
}

/**
 * @summary Queries the details of a data source by UUID.
 *
 * @description Queries the connection, authentication, status, and metadata catalog information of a specified data source under the current account. Only masked values are returned for passwords.
 *
 * @param request GetAgenticDataSourceRequest
 * @return GetAgenticDataSourceResponse
 */
GetAgenticDataSourceResponse Client::getAgenticDataSource(const GetAgenticDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgenticDataSourceWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a database in Agentic DMS by database UUID.
 *
 * @param request GetAgenticDatabaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgenticDatabaseResponse
 */
GetAgenticDatabaseResponse Client::getAgenticDatabaseWithOptions(const GetAgenticDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgenticDatabase"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgenticDatabaseResponse>();
}

/**
 * @summary Queries the details of a database in Agentic DMS by database UUID.
 *
 * @param request GetAgenticDatabaseRequest
 * @return GetAgenticDatabaseResponse
 */
GetAgenticDatabaseResponse Client::getAgenticDatabase(const GetAgenticDatabaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgenticDatabaseWithOptions(request, runtime);
}

/**
 * @summary Queries the fields of a table based on the database UUID and the fully qualified name of the table.
 *
 * @param request GetAgenticTableColumnRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgenticTableColumnResponse
 */
GetAgenticTableColumnResponse Client::getAgenticTableColumnWithOptions(const GetAgenticTableColumnRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasTableQualifiedName()) {
    query["TableQualifiedName"] = request.getTableQualifiedName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgenticTableColumn"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgenticTableColumnResponse>();
}

/**
 * @summary Queries the fields of a table based on the database UUID and the fully qualified name of the table.
 *
 * @param request GetAgenticTableColumnRequest
 * @return GetAgenticTableColumnResponse
 */
GetAgenticTableColumnResponse Client::getAgenticTableColumn(const GetAgenticTableColumnRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgenticTableColumnWithOptions(request, runtime);
}

/**
 * @summary Queries the indexes of a table based on the database UUID and the fully qualified name of the table.
 *
 * @param request GetAgenticTableIndexRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgenticTableIndexResponse
 */
GetAgenticTableIndexResponse Client::getAgenticTableIndexWithOptions(const GetAgenticTableIndexRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasTableQualifiedName()) {
    query["TableQualifiedName"] = request.getTableQualifiedName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgenticTableIndex"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgenticTableIndexResponse>();
}

/**
 * @summary Queries the indexes of a table based on the database UUID and the fully qualified name of the table.
 *
 * @param request GetAgenticTableIndexRequest
 * @return GetAgenticTableIndexResponse
 */
GetAgenticTableIndexResponse Client::getAgenticTableIndex(const GetAgenticTableIndexRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgenticTableIndexWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an Airflow instance.
 *
 * @param request GetAirflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAirflowResponse
 */
GetAirflowResponse Client::getAirflowWithOptions(const GetAirflowRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAirflowId()) {
    query["AirflowId"] = request.getAirflowId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAirflow"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAirflowResponse>();
}

/**
 * @summary Queries the details of an Airflow instance.
 *
 * @param request GetAirflowRequest
 * @return GetAirflowResponse
 */
GetAirflowResponse Client::getAirflow(const GetAirflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAirflowWithOptions(request, runtime);
}

/**
 * @summary Retrieves chat content from a specific checkpoint by specifying the session ID and AgentId.
 *
 * @description ## Request Description
 * - The response is returned as an SSE stream, where each event follows the `SSEEvent` schema and contains meta-information such as the message level.
 * - The `content` field in each SSE event may carry actual message text or a JSON object, depending on the value of `content_type`.
 *
 * @param request GetChatContentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetChatContentResponse
 */
FutureGenerator<GetChatContentResponse> Client::getChatContentWithSSE(const GetChatContentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasCheckpoint()) {
    query["Checkpoint"] = request.getCheckpoint();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetChatContent"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      json data = json(json::parse(resp.getEvent().getData()));
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<GetChatContentResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Retrieves chat content from a specific checkpoint by specifying the session ID and AgentId.
 *
 * @description ## Request Description
 * - The response is returned as an SSE stream, where each event follows the `SSEEvent` schema and contains meta-information such as the message level.
 * - The `content` field in each SSE event may carry actual message text or a JSON object, depending on the value of `content_type`.
 *
 * @param request GetChatContentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetChatContentResponse
 */
GetChatContentResponse Client::getChatContentWithOptions(const GetChatContentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasCheckpoint()) {
    query["Checkpoint"] = request.getCheckpoint();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetChatContent"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetChatContentResponse>();
}

/**
 * @summary Retrieves chat content from a specific checkpoint by specifying the session ID and AgentId.
 *
 * @description ## Request Description
 * - The response is returned as an SSE stream, where each event follows the `SSEEvent` schema and contains meta-information such as the message level.
 * - The `content` field in each SSE event may carry actual message text or a JSON object, depending on the value of `content_type`.
 *
 * @param request GetChatContentRequest
 * @return GetChatContentResponse
 */
GetChatContentResponse Client::getChatContent(const GetChatContentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getChatContentWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an MCP Server by its ID, including the workspace, network, connection method, and running status.
 *
 * @param request GetDataAgentMcpRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataAgentMcpResponse
 */
GetDataAgentMcpResponse Client::getDataAgentMcpWithOptions(const GetDataAgentMcpRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMcpServerId()) {
    query["McpServerId"] = request.getMcpServerId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataAgentMcp"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataAgentMcpResponse>();
}

/**
 * @summary Queries the details of an MCP Server by its ID, including the workspace, network, connection method, and running status.
 *
 * @param request GetDataAgentMcpRequest
 * @return GetDataAgentMcpResponse
 */
GetDataAgentMcpResponse Client::getDataAgentMcp(const GetDataAgentMcpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataAgentMcpWithOptions(request, runtime);
}

/**
 * @summary Retrieves information about a RAM user that belongs to an Alibaba Cloud account.
 *
 * @param request GetDataAgentSubAccountInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataAgentSubAccountInfoResponse
 */
GetDataAgentSubAccountInfoResponse Client::getDataAgentSubAccountInfoWithOptions(const GetDataAgentSubAccountInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasSubAccountId()) {
    query["SubAccountId"] = request.getSubAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataAgentSubAccountInfo"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataAgentSubAccountInfoResponse>();
}

/**
 * @summary Retrieves information about a RAM user that belongs to an Alibaba Cloud account.
 *
 * @param request GetDataAgentSubAccountInfoRequest
 * @return GetDataAgentSubAccountInfoResponse
 */
GetDataAgentSubAccountInfoResponse Client::getDataAgentSubAccountInfo(const GetDataAgentSubAccountInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataAgentSubAccountInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the model usage summary of DataAgent analysis tasks within a specified time range, including the number of models used, total number of calls, total tokens consumed, and peak TPM.
 *
 * @description Queries the model usage summary data of DataAgent analysis tasks within a specified time range, including the number of models used, total number of model calls, total tokens consumed, and peak TPM. This data is used to analyze and monitor the model resource consumption of DataAgent analysis tasks.
 *
 * @param tmpReq GetDataAgentTaskModelUsageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataAgentTaskModelUsageResponse
 */
GetDataAgentTaskModelUsageResponse Client::getDataAgentTaskModelUsageWithOptions(const GetDataAgentTaskModelUsageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetDataAgentTaskModelUsageShrinkRequest request = GetDataAgentTaskModelUsageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInstanceIds()) {
    request.setInstanceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceIds(), "InstanceIds", "json"));
  }

  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceIdsShrink()) {
    query["InstanceIds"] = request.getInstanceIdsShrink();
  }

  if (!!request.hasPayLevel()) {
    query["PayLevel"] = request.getPayLevel();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataAgentTaskModelUsage"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataAgentTaskModelUsageResponse>();
}

/**
 * @summary Queries the model usage summary of DataAgent analysis tasks within a specified time range, including the number of models used, total number of calls, total tokens consumed, and peak TPM.
 *
 * @description Queries the model usage summary data of DataAgent analysis tasks within a specified time range, including the number of models used, total number of model calls, total tokens consumed, and peak TPM. This data is used to analyze and monitor the model resource consumption of DataAgent analysis tasks.
 *
 * @param request GetDataAgentTaskModelUsageRequest
 * @return GetDataAgentTaskModelUsageResponse
 */
GetDataAgentTaskModelUsageResponse Client::getDataAgentTaskModelUsage(const GetDataAgentTaskModelUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataAgentTaskModelUsageWithOptions(request, runtime);
}

/**
 * @summary Queries the time-series metrics of tokens per minute (TPM) for DataAgent analytical task model usage within a specified time range, and returns the token consumption at each time point at a minute-level granularity.
 *
 * @description Queries the time-series metrics of tokens per minute (TPM) for DataAgent analytical task model usage within a specified time range, and returns the number of tokens consumed in each statistical interval at a minute-level granularity to analyze the trend of model usage over time.
 *
 * @param tmpReq GetDataAgentTaskModelUsageMetricsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataAgentTaskModelUsageMetricsResponse
 */
GetDataAgentTaskModelUsageMetricsResponse Client::getDataAgentTaskModelUsageMetricsWithOptions(const GetDataAgentTaskModelUsageMetricsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetDataAgentTaskModelUsageMetricsShrinkRequest request = GetDataAgentTaskModelUsageMetricsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInstanceIds()) {
    request.setInstanceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceIds(), "InstanceIds", "json"));
  }

  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceIdsShrink()) {
    query["InstanceIds"] = request.getInstanceIdsShrink();
  }

  if (!!request.hasPayLevel()) {
    query["PayLevel"] = request.getPayLevel();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataAgentTaskModelUsageMetrics"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataAgentTaskModelUsageMetricsResponse>();
}

/**
 * @summary Queries the time-series metrics of tokens per minute (TPM) for DataAgent analytical task model usage within a specified time range, and returns the token consumption at each time point at a minute-level granularity.
 *
 * @description Queries the time-series metrics of tokens per minute (TPM) for DataAgent analytical task model usage within a specified time range, and returns the number of tokens consumed in each statistical interval at a minute-level granularity to analyze the trend of model usage over time.
 *
 * @param request GetDataAgentTaskModelUsageMetricsRequest
 * @return GetDataAgentTaskModelUsageMetricsResponse
 */
GetDataAgentTaskModelUsageMetricsResponse Client::getDataAgentTaskModelUsageMetrics(const GetDataAgentTaskModelUsageMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataAgentTaskModelUsageMetricsWithOptions(request, runtime);
}

/**
 * @summary Calls the GetDataAgentThemeUploadSignature operation to obtain OSS direct upload credentials for uploading a DataAgent theme file. After obtaining the credentials, use the PostObject method to upload the theme file directly to OSS. After the upload is complete, call the CreateDataAgentTheme operation with the returned ThemeId to complete theme creation.
 * For more information, see https://www.alibabacloud.com/help/en/oss/user-guide/client-direct-transmission/.
 *
 * @param request GetDataAgentThemeUploadSignatureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataAgentThemeUploadSignatureResponse
 */
GetDataAgentThemeUploadSignatureResponse Client::getDataAgentThemeUploadSignatureWithOptions(const GetDataAgentThemeUploadSignatureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasThemeId()) {
    query["ThemeId"] = request.getThemeId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataAgentThemeUploadSignature"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataAgentThemeUploadSignatureResponse>();
}

/**
 * @summary Calls the GetDataAgentThemeUploadSignature operation to obtain OSS direct upload credentials for uploading a DataAgent theme file. After obtaining the credentials, use the PostObject method to upload the theme file directly to OSS. After the upload is complete, call the CreateDataAgentTheme operation with the returned ThemeId to complete theme creation.
 * For more information, see https://www.alibabacloud.com/help/en/oss/user-guide/client-direct-transmission/.
 *
 * @param request GetDataAgentThemeUploadSignatureRequest
 * @return GetDataAgentThemeUploadSignatureResponse
 */
GetDataAgentThemeUploadSignatureResponse Client::getDataAgentThemeUploadSignature(const GetDataAgentThemeUploadSignatureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataAgentThemeUploadSignatureWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a collaborative workspace.
 *
 * @param request GetDataAgentWorkspaceInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataAgentWorkspaceInfoResponse
 */
GetDataAgentWorkspaceInfoResponse Client::getDataAgentWorkspaceInfoWithOptions(const GetDataAgentWorkspaceInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataAgentWorkspaceInfo"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataAgentWorkspaceInfoResponse>();
}

/**
 * @summary Retrieves the details of a collaborative workspace.
 *
 * @param request GetDataAgentWorkspaceInfoRequest
 * @return GetDataAgentWorkspaceInfoResponse
 */
GetDataAgentWorkspaceInfoResponse Client::getDataAgentWorkspaceInfo(const GetDataAgentWorkspaceInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataAgentWorkspaceInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the connectivity and tool list results of an MCP server based on the session ID returned when the detection was started.
 *
 * @param request GetListMcpServerToolsResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetListMcpServerToolsResultResponse
 */
GetListMcpServerToolsResultResponse Client::getListMcpServerToolsResultWithOptions(const GetListMcpServerToolsResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasMcpServerUuid()) {
    query["McpServerUuid"] = request.getMcpServerUuid();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetListMcpServerToolsResult"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetListMcpServerToolsResultResponse>();
}

/**
 * @summary Queries the connectivity and tool list results of an MCP server based on the session ID returned when the detection was started.
 *
 * @param request GetListMcpServerToolsResultRequest
 * @return GetListMcpServerToolsResultResponse
 */
GetListMcpServerToolsResultResponse Client::getListMcpServerToolsResult(const GetListMcpServerToolsResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getListMcpServerToolsResultWithOptions(request, runtime);
}

/**
 * @summary Retrieves the OAuth authorization URL required for the current user to bind a Lark account. After the user completes the authorization, the system automatically binds their Lark account.
 *
 * @param request GetMyAgenticNotificationChannelAuthorizeUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMyAgenticNotificationChannelAuthorizeUrlResponse
 */
GetMyAgenticNotificationChannelAuthorizeUrlResponse Client::getMyAgenticNotificationChannelAuthorizeUrlWithOptions(const GetMyAgenticNotificationChannelAuthorizeUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMyAgenticNotificationChannelAuthorizeUrl"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMyAgenticNotificationChannelAuthorizeUrlResponse>();
}

/**
 * @summary Retrieves the OAuth authorization URL required for the current user to bind a Lark account. After the user completes the authorization, the system automatically binds their Lark account.
 *
 * @param request GetMyAgenticNotificationChannelAuthorizeUrlRequest
 * @return GetMyAgenticNotificationChannelAuthorizeUrlResponse
 */
GetMyAgenticNotificationChannelAuthorizeUrlResponse Client::getMyAgenticNotificationChannelAuthorizeUrl(const GetMyAgenticNotificationChannelAuthorizeUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMyAgenticNotificationChannelAuthorizeUrlWithOptions(request, runtime);
}

/**
 * @summary Submits a task to schedule and run a Notebook file.
 *
 * @param request GetNotebookAndSubmitTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNotebookAndSubmitTaskResponse
 */
GetNotebookAndSubmitTaskResponse Client::getNotebookAndSubmitTaskWithOptions(const GetNotebookAndSubmitTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasParams()) {
    body["Params"] = request.getParams();
  }

  if (!!request.hasPath()) {
    body["Path"] = request.getPath();
  }

  if (!!request.hasRetry()) {
    body["Retry"] = request.getRetry();
  }

  if (!!request.hasSessionId()) {
    body["SessionId"] = request.getSessionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetNotebookAndSubmitTask"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNotebookAndSubmitTaskResponse>();
}

/**
 * @summary Submits a task to schedule and run a Notebook file.
 *
 * @param request GetNotebookAndSubmitTaskRequest
 * @return GetNotebookAndSubmitTaskResponse
 */
GetNotebookAndSubmitTaskResponse Client::getNotebookAndSubmitTask(const GetNotebookAndSubmitTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNotebookAndSubmitTaskWithOptions(request, runtime);
}

/**
 * @summary Retrieves the execution status of a Notebook task.
 *
 * @param request GetNotebookTaskStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNotebookTaskStatusResponse
 */
GetNotebookTaskStatusResponse Client::getNotebookTaskStatusWithOptions(const GetNotebookTaskStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetNotebookTaskStatus"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNotebookTaskStatusResponse>();
}

/**
 * @summary Retrieves the execution status of a Notebook task.
 *
 * @param request GetNotebookTaskStatusRequest
 * @return GetNotebookTaskStatusResponse
 */
GetNotebookTaskStatusResponse Client::getNotebookTaskStatus(const GetNotebookTaskStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNotebookTaskStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves the Ossie model of onemeta 3.0.
 *
 * @param request GetOneMetaOssieModelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOneMetaOssieModelResponse
 */
GetOneMetaOssieModelResponse Client::getOneMetaOssieModelWithOptions(const GetOneMetaOssieModelRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDocFormat()) {
    body["DocFormat"] = request.getDocFormat();
  }

  if (!!request.hasKnowledgeUuid()) {
    body["KnowledgeUuid"] = request.getKnowledgeUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetOneMetaOssieModel"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOneMetaOssieModelResponse>();
}

/**
 * @summary Retrieves the Ossie model of onemeta 3.0.
 *
 * @param request GetOneMetaOssieModelRequest
 * @return GetOneMetaOssieModelResponse
 */
GetOneMetaOssieModelResponse Client::getOneMetaOssieModel(const GetOneMetaOssieModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOneMetaOssieModelWithOptions(request, runtime);
}

/**
 * @summary Queries the operation logs of the SQL window.
 *
 * @description When you call this operation, the service endpoint must match the region where the instance resides. Otherwise, the complete SQL window operation logs cannot be retrieved.
 *
 * @param request GetSqlConsoleOperationLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSqlConsoleOperationLogResponse
 */
GetSqlConsoleOperationLogResponse Client::getSqlConsoleOperationLogWithOptions(const GetSqlConsoleOperationLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSchema()) {
    query["Schema"] = request.getSchema();
  }

  if (!!request.hasSqlType()) {
    query["SqlType"] = request.getSqlType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasUsername()) {
    query["Username"] = request.getUsername();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSqlConsoleOperationLog"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSqlConsoleOperationLogResponse>();
}

/**
 * @summary Queries the operation logs of the SQL window.
 *
 * @description When you call this operation, the service endpoint must match the region where the instance resides. Otherwise, the complete SQL window operation logs cannot be retrieved.
 *
 * @param request GetSqlConsoleOperationLogRequest
 * @return GetSqlConsoleOperationLogResponse
 */
GetSqlConsoleOperationLogResponse Client::getSqlConsoleOperationLog(const GetSqlConsoleOperationLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSqlConsoleOperationLogWithOptions(request, runtime);
}

/**
 * @summary Reads the content of a code file in the workspace and returns the file content along with mtime (in the header).
 *
 * @description Obtains the resource configuration limit information and the instance purchase status of the workspace.
 *
 * @param request GetWorkspaceCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceCodeResponse
 */
GetWorkspaceCodeResponse Client::getWorkspaceCodeWithOptions(const GetWorkspaceCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIac()) {
    query["Iac"] = request.getIac();
  }

  if (!!request.hasPath()) {
    query["Path"] = request.getPath();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspaceCode"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceCodeResponse>();
}

/**
 * @summary Reads the content of a code file in the workspace and returns the file content along with mtime (in the header).
 *
 * @description Obtains the resource configuration limit information and the instance purchase status of the workspace.
 *
 * @param request GetWorkspaceCodeRequest
 * @return GetWorkspaceCodeResponse
 */
GetWorkspaceCodeResponse Client::getWorkspaceCode(const GetWorkspaceCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getWorkspaceCodeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the deployment configuration of a workspace.
 *
 * @description This operation retrieves the deployment configuration of a workspace. The configuration includes details such as repository and branch information, and directories to exclude.
 *
 * @param request GetWorkspaceCodePublishSettingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceCodePublishSettingResponse
 */
GetWorkspaceCodePublishSettingResponse Client::getWorkspaceCodePublishSettingWithOptions(const GetWorkspaceCodePublishSettingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspaceCodePublishSetting"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceCodePublishSettingResponse>();
}

/**
 * @summary Retrieves the deployment configuration of a workspace.
 *
 * @description This operation retrieves the deployment configuration of a workspace. The configuration includes details such as repository and branch information, and directories to exclude.
 *
 * @param request GetWorkspaceCodePublishSettingRequest
 * @return GetWorkspaceCodePublishSettingResponse
 */
GetWorkspaceCodePublishSettingResponse Client::getWorkspaceCodePublishSetting(const GetWorkspaceCodePublishSettingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getWorkspaceCodePublishSettingWithOptions(request, runtime);
}

/**
 * @summary Returns the quota for a workspace.
 *
 * @description Retrieves the resource quotas and instance status for a workspace.
 *
 * @param request GetWorkspaceQuotaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceQuotaResponse
 */
GetWorkspaceQuotaResponse Client::getWorkspaceQuotaWithOptions(const GetWorkspaceQuotaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspaceQuota"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceQuotaResponse>();
}

/**
 * @summary Returns the quota for a workspace.
 *
 * @description Retrieves the resource quotas and instance status for a workspace.
 *
 * @param request GetWorkspaceQuotaRequest
 * @return GetWorkspaceQuotaResponse
 */
GetWorkspaceQuotaResponse Client::getWorkspaceQuota(const GetWorkspaceQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getWorkspaceQuotaWithOptions(request, runtime);
}

/**
 * @summary Creates an SQL template.
 *
 * @param request ImportOneMetaOssieModelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ImportOneMetaOssieModelResponse
 */
ImportOneMetaOssieModelResponse Client::importOneMetaOssieModelWithOptions(const ImportOneMetaOssieModelRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDocFormat()) {
    query["DocFormat"] = request.getDocFormat();
  }

  if (!!request.hasDocument()) {
    query["Document"] = request.getDocument();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ImportOneMetaOssieModel"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ImportOneMetaOssieModelResponse>();
}

/**
 * @summary Creates an SQL template.
 *
 * @param request ImportOneMetaOssieModelRequest
 * @return ImportOneMetaOssieModelResponse
 */
ImportOneMetaOssieModelResponse Client::importOneMetaOssieModel(const ImportOneMetaOssieModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return importOneMetaOssieModelWithOptions(request, runtime);
}

/**
 * @summary Installs all currently available system MCP services for a specified Data Agent workspace.
 *
 * @param request InitWorkspaceSystemMcpServerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return InitWorkspaceSystemMcpServerResponse
 */
InitWorkspaceSystemMcpServerResponse Client::initWorkspaceSystemMcpServerWithOptions(const InitWorkspaceSystemMcpServerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InitWorkspaceSystemMcpServer"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InitWorkspaceSystemMcpServerResponse>();
}

/**
 * @summary Installs all currently available system MCP services for a specified Data Agent workspace.
 *
 * @param request InitWorkspaceSystemMcpServerRequest
 * @return InitWorkspaceSystemMcpServerResponse
 */
InitWorkspaceSystemMcpServerResponse Client::initWorkspaceSystemMcpServer(const InitWorkspaceSystemMcpServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return initWorkspaceSystemMcpServerWithOptions(request, runtime);
}

/**
 * @summary Imports an MCP into DataAgent.
 *
 * @description Imports an MCP into DataAgent.
 *
 * @param request InstallDataAgentMcpRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return InstallDataAgentMcpResponse
 */
InstallDataAgentMcpResponse Client::installDataAgentMcpWithOptions(const InstallDataAgentMcpRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEndpoint()) {
    query["Endpoint"] = request.getEndpoint();
  }

  if (!!request.hasFromJson()) {
    query["FromJson"] = request.getFromJson();
  }

  if (!!request.hasHeaders()) {
    query["Headers"] = request.getHeaders();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNeedUidInHeader()) {
    query["NeedUidInHeader"] = request.getNeedUidInHeader();
  }

  if (!!request.hasNetType()) {
    query["NetType"] = request.getNetType();
  }

  if (!!request.hasTransportType()) {
    query["TransportType"] = request.getTransportType();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  if (!!request.hasVswId()) {
    query["VswId"] = request.getVswId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InstallDataAgentMcp"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InstallDataAgentMcpResponse>();
}

/**
 * @summary Imports an MCP into DataAgent.
 *
 * @description Imports an MCP into DataAgent.
 *
 * @param request InstallDataAgentMcpRequest
 * @return InstallDataAgentMcpResponse
 */
InstallDataAgentMcpResponse Client::installDataAgentMcp(const InstallDataAgentMcpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return installDataAgentMcpWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query on the catalogs in Agentic DMS. You can filter the results by catalog type and name prefix.
 *
 * @param request ListAgenticCatalogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgenticCatalogResponse
 */
ListAgenticCatalogResponse Client::listAgenticCatalogWithOptions(const ListAgenticCatalogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogType()) {
    query["CatalogType"] = request.getCatalogType();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgenticCatalog"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgenticCatalogResponse>();
}

/**
 * @summary Performs a paging query on the catalogs in Agentic DMS. You can filter the results by catalog type and name prefix.
 *
 * @param request ListAgenticCatalogRequest
 * @return ListAgenticCatalogResponse
 */
ListAgenticCatalogResponse Client::listAgenticCatalog(const ListAgenticCatalogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgenticCatalogWithOptions(request, runtime);
}

/**
 * @summary Performs a paged query on the data sources of the current account by using paging.
 *
 * @description You can filter data sources by type, status, endpoint, port, source, and connection target name. You can also perform a fuzzy search by name or endpoint. If multiple filter conditions are specified, the intersection of the conditions is used.
 *
 * @param request ListAgenticDataSourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgenticDataSourcesResponse
 */
ListAgenticDataSourcesResponse Client::listAgenticDataSourcesWithOptions(const ListAgenticDataSourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDbType()) {
    query["DbType"] = request.getDbType();
  }

  if (!!request.hasHost()) {
    query["Host"] = request.getHost();
  }

  if (!!request.hasInstanceSource()) {
    query["InstanceSource"] = request.getInstanceSource();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPort()) {
    query["Port"] = request.getPort();
  }

  if (!!request.hasSchema()) {
    query["Schema"] = request.getSchema();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgenticDataSources"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgenticDataSourcesResponse>();
}

/**
 * @summary Performs a paged query on the data sources of the current account by using paging.
 *
 * @description You can filter data sources by type, status, endpoint, port, source, and connection target name. You can also perform a fuzzy search by name or endpoint. If multiple filter conditions are specified, the intersection of the conditions is used.
 *
 * @param request ListAgenticDataSourcesRequest
 * @return ListAgenticDataSourcesResponse
 */
ListAgenticDataSourcesResponse Client::listAgenticDataSources(const ListAgenticDataSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgenticDataSourcesWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query to list databases in a specified catalog. You can filter the results by name prefix and specify the sorting method.
 *
 * @param request ListAgenticDatabaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgenticDatabaseResponse
 */
ListAgenticDatabaseResponse Client::listAgenticDatabaseWithOptions(const ListAgenticDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  if (!!request.hasSortFieldName()) {
    query["SortFieldName"] = request.getSortFieldName();
  }

  if (!!request.hasSortOrder()) {
    query["SortOrder"] = request.getSortOrder();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgenticDatabase"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgenticDatabaseResponse>();
}

/**
 * @summary Performs a paging query to list databases in a specified catalog. You can filter the results by name prefix and specify the sorting method.
 *
 * @param request ListAgenticDatabaseRequest
 * @return ListAgenticDatabaseResponse
 */
ListAgenticDatabaseResponse Client::listAgenticDatabase(const ListAgenticDatabaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgenticDatabaseWithOptions(request, runtime);
}

/**
 * @summary Queries the SQL execution history within the current tenant and returns the results in descending order of execution start time. Only AGENT_QUERY and WORKFLOW_QUERY are included.
 *
 * @param request ListAgenticGlobalSqlExecutionHistoriesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgenticGlobalSqlExecutionHistoriesResponse
 */
ListAgenticGlobalSqlExecutionHistoriesResponse Client::listAgenticGlobalSqlExecutionHistoriesWithOptions(const ListAgenticGlobalSqlExecutionHistoriesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActorId()) {
    query["ActorId"] = request.getActorId();
  }

  if (!!request.hasActorName()) {
    query["ActorName"] = request.getActorName();
  }

  if (!!request.hasActorType()) {
    query["ActorType"] = request.getActorType();
  }

  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasProtectedObjectInvolved()) {
    query["ProtectedObjectInvolved"] = request.getProtectedObjectInvolved();
  }

  if (!!request.hasScenario()) {
    query["Scenario"] = request.getScenario();
  }

  if (!!request.hasSize()) {
    query["Size"] = request.getSize();
  }

  if (!!request.hasSqlKeyword()) {
    query["SqlKeyword"] = request.getSqlKeyword();
  }

  if (!!request.hasSqlType()) {
    query["SqlType"] = request.getSqlType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgenticGlobalSqlExecutionHistories"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgenticGlobalSqlExecutionHistoriesResponse>();
}

/**
 * @summary Queries the SQL execution history within the current tenant and returns the results in descending order of execution start time. Only AGENT_QUERY and WORKFLOW_QUERY are included.
 *
 * @param request ListAgenticGlobalSqlExecutionHistoriesRequest
 * @return ListAgenticGlobalSqlExecutionHistoriesResponse
 */
ListAgenticGlobalSqlExecutionHistoriesResponse Client::listAgenticGlobalSqlExecutionHistories(const ListAgenticGlobalSqlExecutionHistoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgenticGlobalSqlExecutionHistoriesWithOptions(request, runtime);
}

/**
 * @summary Queries the user security policy of the current Alibaba Cloud account by using paging and returns the enabled system default security policy.
 *
 * @description This operation returns the enabled system default policies and the user policies of the current Alibaba Cloud account.
 * - System default policies are placed at the beginning of the list. Only policies in the ON (enabled) state are returned, and they are not filtered by PolicyStatus or IncludeArchived.
 * - Page and Size are used to paginate user policies. Each call also returns up to Size enabled system default policies. Therefore, the number of entries in Data may be greater than Size, and the same system default policies may be repeatedly returned during pagination.
 * - TotalCount is the sum of the number of all enabled system default policies and the number of user policies that meet the filter conditions.
 * - You can use Readonly to distinguish between the two types of policies: true indicates a system default policy, and false indicates a user policy.
 *
 * @param request ListAgenticSecurityPoliciesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgenticSecurityPoliciesResponse
 */
ListAgenticSecurityPoliciesResponse Client::listAgenticSecurityPoliciesWithOptions(const ListAgenticSecurityPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncludeArchived()) {
    query["IncludeArchived"] = request.getIncludeArchived();
  }

  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasPolicyStatus()) {
    query["PolicyStatus"] = request.getPolicyStatus();
  }

  if (!!request.hasSize()) {
    query["Size"] = request.getSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgenticSecurityPolicies"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgenticSecurityPoliciesResponse>();
}

/**
 * @summary Queries the user security policy of the current Alibaba Cloud account by using paging and returns the enabled system default security policy.
 *
 * @description This operation returns the enabled system default policies and the user policies of the current Alibaba Cloud account.
 * - System default policies are placed at the beginning of the list. Only policies in the ON (enabled) state are returned, and they are not filtered by PolicyStatus or IncludeArchived.
 * - Page and Size are used to paginate user policies. Each call also returns up to Size enabled system default policies. Therefore, the number of entries in Data may be greater than Size, and the same system default policies may be repeatedly returned during pagination.
 * - TotalCount is the sum of the number of all enabled system default policies and the number of user policies that meet the filter conditions.
 * - You can use Readonly to distinguish between the two types of policies: true indicates a system default policy, and false indicates a user policy.
 *
 * @param request ListAgenticSecurityPoliciesRequest
 * @return ListAgenticSecurityPoliciesResponse
 */
ListAgenticSecurityPoliciesResponse Client::listAgenticSecurityPolicies(const ListAgenticSecurityPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgenticSecurityPoliciesWithOptions(request, runtime);
}

/**
 * @summary Queries the SQL execution history visible to the current caller, sorted in descending order by execution start time. Only includes AGENT_QUERY and WORKFLOW_QUERY.
 *
 * @param request ListAgenticSqlExecutionHistoriesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgenticSqlExecutionHistoriesResponse
 */
ListAgenticSqlExecutionHistoriesResponse Client::listAgenticSqlExecutionHistoriesWithOptions(const ListAgenticSqlExecutionHistoriesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActorId()) {
    query["ActorId"] = request.getActorId();
  }

  if (!!request.hasActorName()) {
    query["ActorName"] = request.getActorName();
  }

  if (!!request.hasActorType()) {
    query["ActorType"] = request.getActorType();
  }

  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasProtectedObjectInvolved()) {
    query["ProtectedObjectInvolved"] = request.getProtectedObjectInvolved();
  }

  if (!!request.hasScenario()) {
    query["Scenario"] = request.getScenario();
  }

  if (!!request.hasSize()) {
    query["Size"] = request.getSize();
  }

  if (!!request.hasSqlKeyword()) {
    query["SqlKeyword"] = request.getSqlKeyword();
  }

  if (!!request.hasSqlType()) {
    query["SqlType"] = request.getSqlType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgenticSqlExecutionHistories"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgenticSqlExecutionHistoriesResponse>();
}

/**
 * @summary Queries the SQL execution history visible to the current caller, sorted in descending order by execution start time. Only includes AGENT_QUERY and WORKFLOW_QUERY.
 *
 * @param request ListAgenticSqlExecutionHistoriesRequest
 * @return ListAgenticSqlExecutionHistoriesResponse
 */
ListAgenticSqlExecutionHistoriesResponse Client::listAgenticSqlExecutionHistories(const ListAgenticSqlExecutionHistoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgenticSqlExecutionHistoriesWithOptions(request, runtime);
}

/**
 * @summary Queries the basic information and engine metadata of tables in a specified database by using paging. You can filter the results by keyword and table type, and specify the sorting method.
 *
 * @param request ListAgenticTableBaseInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgenticTableBaseInfoResponse
 */
ListAgenticTableBaseInfoResponse Client::listAgenticTableBaseInfoWithOptions(const ListAgenticTableBaseInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  if (!!request.hasSortFieldName()) {
    query["SortFieldName"] = request.getSortFieldName();
  }

  if (!!request.hasSortOrder()) {
    query["SortOrder"] = request.getSortOrder();
  }

  if (!!request.hasTableType()) {
    query["TableType"] = request.getTableType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgenticTableBaseInfo"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgenticTableBaseInfoResponse>();
}

/**
 * @summary Queries the basic information and engine metadata of tables in a specified database by using paging. You can filter the results by keyword and table type, and specify the sorting method.
 *
 * @param request ListAgenticTableBaseInfoRequest
 * @return ListAgenticTableBaseInfoResponse
 */
ListAgenticTableBaseInfoResponse Client::listAgenticTableBaseInfo(const ListAgenticTableBaseInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgenticTableBaseInfoWithOptions(request, runtime);
}

/**
 * @summary Lists the available Airflow versions.
 *
 * @description Lists the available Airflow versions.
 *
 * @param request ListAirflowVersionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAirflowVersionsResponse
 */
ListAirflowVersionsResponse Client::listAirflowVersionsWithOptions(const ListAirflowVersionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAirflowVersions"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAirflowVersionsResponse>();
}

/**
 * @summary Lists the available Airflow versions.
 *
 * @description Lists the available Airflow versions.
 *
 * @param request ListAirflowVersionsRequest
 * @return ListAirflowVersionsResponse
 */
ListAirflowVersionsResponse Client::listAirflowVersions(const ListAirflowVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAirflowVersionsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of Airflow instances in a workspace.
 *
 * @param request ListAirflowsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAirflowsResponse
 */
ListAirflowsResponse Client::listAirflowsWithOptions(const ListAirflowsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasSkip()) {
    query["Skip"] = request.getSkip();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAirflows"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAirflowsResponse>();
}

/**
 * @summary Retrieves a list of Airflow instances in a workspace.
 *
 * @param request ListAirflowsRequest
 * @return ListAirflowsResponse
 */
ListAirflowsResponse Client::listAirflows(const ListAirflowsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAirflowsWithOptions(request, runtime);
}

/**
 * @summary ListCustomAgent retrieves all custom agents in personal and workspace spaces
 *
 * @param request ListCustomAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomAgentResponse
 */
ListCustomAgentResponse Client::listCustomAgentWithOptions(const ListCustomAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentType()) {
    query["AgentType"] = request.getAgentType();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryAllReleased()) {
    query["QueryAllReleased"] = request.getQueryAllReleased();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCustomAgent"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomAgentResponse>();
}

/**
 * @summary ListCustomAgent retrieves all custom agents in personal and workspace spaces
 *
 * @param request ListCustomAgentRequest
 * @return ListCustomAgentResponse
 */
ListCustomAgentResponse Client::listCustomAgent(const ListCustomAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCustomAgentWithOptions(request, runtime);
}

/**
 * @summary ListCustomAgentMonitorSessions - Retrieves the list of monitoring sessions for custom agents.
 *
 * @param request ListCustomAgentMonitorSessionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomAgentMonitorSessionsResponse
 */
ListCustomAgentMonitorSessionsResponse Client::listCustomAgentMonitorSessionsWithOptions(const ListCustomAgentMonitorSessionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomAgentId()) {
    query["CustomAgentId"] = request.getCustomAgentId();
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

  if (!!request.hasQueryType()) {
    query["QueryType"] = request.getQueryType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCustomAgentMonitorSessions"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomAgentMonitorSessionsResponse>();
}

/**
 * @summary ListCustomAgentMonitorSessions - Retrieves the list of monitoring sessions for custom agents.
 *
 * @param request ListCustomAgentMonitorSessionsRequest
 * @return ListCustomAgentMonitorSessionsResponse
 */
ListCustomAgentMonitorSessionsResponse Client::listCustomAgentMonitorSessions(const ListCustomAgentMonitorSessionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCustomAgentMonitorSessionsWithOptions(request, runtime);
}

/**
 * @summary Lists the accuracy test configuration items that meet the specified conditions.
 *
 * @description Lists the accuracy test configuration items that meet the specified conditions.
 *
 * @param request ListDataAgentAccuracyTestInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataAgentAccuracyTestInstancesResponse
 */
ListDataAgentAccuracyTestInstancesResponse Client::listDataAgentAccuracyTestInstancesWithOptions(const ListDataAgentAccuracyTestInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccuracyTestInsId()) {
    query["AccuracyTestInsId"] = request.getAccuracyTestInsId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataAgentAccuracyTestInstances"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataAgentAccuracyTestInstancesResponse>();
}

/**
 * @summary Lists the accuracy test configuration items that meet the specified conditions.
 *
 * @description Lists the accuracy test configuration items that meet the specified conditions.
 *
 * @param request ListDataAgentAccuracyTestInstancesRequest
 * @return ListDataAgentAccuracyTestInstancesResponse
 */
ListDataAgentAccuracyTestInstancesResponse Client::listDataAgentAccuracyTestInstances(const ListDataAgentAccuracyTestInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataAgentAccuracyTestInstancesWithOptions(request, runtime);
}

/**
 * @summary Retrieves the execution results of a self-test task.
 *
 * @description Retrieves the execution results of a self-test task.
 *
 * @param request ListDataAgentAccuracyTestResultsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataAgentAccuracyTestResultsResponse
 */
ListDataAgentAccuracyTestResultsResponse Client::listDataAgentAccuracyTestResultsWithOptions(const ListDataAgentAccuracyTestResultsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccuracyTestInsId()) {
    query["AccuracyTestInsId"] = request.getAccuracyTestInsId();
  }

  if (!!request.hasAccuracyTestResultId()) {
    query["AccuracyTestResultId"] = request.getAccuracyTestResultId();
  }

  if (!!request.hasAccuracyTestSubtaskId()) {
    query["AccuracyTestSubtaskId"] = request.getAccuracyTestSubtaskId();
  }

  if (!!request.hasAccuracyTestTaskId()) {
    query["AccuracyTestTaskId"] = request.getAccuracyTestTaskId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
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

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataAgentAccuracyTestResults"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataAgentAccuracyTestResultsResponse>();
}

/**
 * @summary Retrieves the execution results of a self-test task.
 *
 * @description Retrieves the execution results of a self-test task.
 *
 * @param request ListDataAgentAccuracyTestResultsRequest
 * @return ListDataAgentAccuracyTestResultsResponse
 */
ListDataAgentAccuracyTestResultsResponse Client::listDataAgentAccuracyTestResults(const ListDataAgentAccuracyTestResultsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataAgentAccuracyTestResultsWithOptions(request, runtime);
}

/**
 * @summary Queries the running status of accuracy test nodes by using paging.
 *
 * @description Queries the running status of self-test nodes by using paging. If AccuracyTestInsId or AccuracyTestTaskId is empty, all test nodes are queried.
 *
 * @param request ListDataAgentAccuracyTestTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataAgentAccuracyTestTasksResponse
 */
ListDataAgentAccuracyTestTasksResponse Client::listDataAgentAccuracyTestTasksWithOptions(const ListDataAgentAccuracyTestTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccuracyTestInsId()) {
    query["AccuracyTestInsId"] = request.getAccuracyTestInsId();
  }

  if (!!request.hasAccuracyTestTaskId()) {
    query["AccuracyTestTaskId"] = request.getAccuracyTestTaskId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataAgentAccuracyTestTasks"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataAgentAccuracyTestTasksResponse>();
}

/**
 * @summary Queries the running status of accuracy test nodes by using paging.
 *
 * @description Queries the running status of self-test nodes by using paging. If AccuracyTestInsId or AccuracyTestTaskId is empty, all test nodes are queried.
 *
 * @param request ListDataAgentAccuracyTestTasksRequest
 * @return ListDataAgentAccuracyTestTasksResponse
 */
ListDataAgentAccuracyTestTasksResponse Client::listDataAgentAccuracyTestTasks(const ListDataAgentAccuracyTestTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataAgentAccuracyTestTasksWithOptions(request, runtime);
}

/**
 * @summary Queries MCP Servers in a specified workspace by paging. You can filter results by name, ready status, and service type.
 *
 * @param request ListDataAgentMcpRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataAgentMcpResponse
 */
ListDataAgentMcpResponse Client::listDataAgentMcpWithOptions(const ListDataAgentMcpRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasReadyOnly()) {
    query["ReadyOnly"] = request.getReadyOnly();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataAgentMcp"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataAgentMcpResponse>();
}

/**
 * @summary Queries MCP Servers in a specified workspace by paging. You can filter results by name, ready status, and service type.
 *
 * @param request ListDataAgentMcpRequest
 * @return ListDataAgentMcpResponse
 */
ListDataAgentMcpResponse Client::listDataAgentMcp(const ListDataAgentMcpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataAgentMcpWithOptions(request, runtime);
}

/**
 * @summary Retrieves the DataAgent memory list (up to 50 memories per RAM user).
 *
 * @param request ListDataAgentMemoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataAgentMemoryResponse
 */
ListDataAgentMemoryResponse Client::listDataAgentMemoryWithOptions(const ListDataAgentMemoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContentPattern()) {
    query["ContentPattern"] = request.getContentPattern();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasFromId()) {
    query["FromId"] = request.getFromId();
  }

  if (!!request.hasMemFrom()) {
    query["MemFrom"] = request.getMemFrom();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryAll()) {
    query["QueryAll"] = request.getQueryAll();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataAgentMemory"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataAgentMemoryResponse>();
}

/**
 * @summary Retrieves the DataAgent memory list (up to 50 memories per RAM user).
 *
 * @param request ListDataAgentMemoryRequest
 * @return ListDataAgentMemoryResponse
 */
ListDataAgentMemoryResponse Client::listDataAgentMemory(const ListDataAgentMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataAgentMemoryWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of historical Data Agent session descriptions.
 *
 * @param tmpReq ListDataAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataAgentSessionResponse
 */
ListDataAgentSessionResponse Client::listDataAgentSessionWithOptions(const ListDataAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDataAgentSessionShrinkRequest request = ListDataAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExcludeSessionEntries()) {
    request.setExcludeSessionEntriesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExcludeSessionEntries(), "ExcludeSessionEntries", "json"));
  }

  json query = {};
  if (!!request.hasCreateEndTime()) {
    query["CreateEndTime"] = request.getCreateEndTime();
  }

  if (!!request.hasCreateStartTime()) {
    query["CreateStartTime"] = request.getCreateStartTime();
  }

  if (!!request.hasCreatorId()) {
    query["CreatorId"] = request.getCreatorId();
  }

  if (!!request.hasCustomAgentId()) {
    query["CustomAgentId"] = request.getCustomAgentId();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasExcludeSessionEntriesShrink()) {
    query["ExcludeSessionEntries"] = request.getExcludeSessionEntriesShrink();
  }

  if (!!request.hasIsSaved()) {
    query["IsSaved"] = request.getIsSaved();
  }

  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryType()) {
    query["QueryType"] = request.getQueryType();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataAgentSession"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataAgentSessionResponse>();
}

/**
 * @summary Retrieves a list of historical Data Agent session descriptions.
 *
 * @param request ListDataAgentSessionRequest
 * @return ListDataAgentSessionResponse
 */
ListDataAgentSessionResponse Client::listDataAgentSession(const ListDataAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataAgentSessionWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of DataAgent skills.
 *
 * @param request ListDataAgentSkillMetaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataAgentSkillMetaResponse
 */
ListDataAgentSkillMetaResponse Client::listDataAgentSkillMetaWithOptions(const ListDataAgentSkillMetaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  if (!!request.hasSkillFrom()) {
    query["SkillFrom"] = request.getSkillFrom();
  }

  if (!!request.hasSkillId()) {
    query["SkillId"] = request.getSkillId();
  }

  if (!!request.hasSkillName()) {
    query["SkillName"] = request.getSkillName();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataAgentSkillMeta"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataAgentSkillMetaResponse>();
}

/**
 * @summary Retrieves the list of DataAgent skills.
 *
 * @param request ListDataAgentSkillMetaRequest
 * @return ListDataAgentSkillMetaResponse
 */
ListDataAgentSkillMetaResponse Client::listDataAgentSkillMeta(const ListDataAgentSkillMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataAgentSkillMetaWithOptions(request, runtime);
}

/**
 * @summary Invokes the ListDataAgentTheme operation to perform a paging query for DataAgent themes. You can filter the themes by theme stage, source, and common scenarios.
 *
 * @param request ListDataAgentThemeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataAgentThemeResponse
 */
ListDataAgentThemeResponse Client::listDataAgentThemeWithOptions(const ListDataAgentThemeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasThemeFrom()) {
    query["ThemeFrom"] = request.getThemeFrom();
  }

  if (!!request.hasThemeType()) {
    query["ThemeType"] = request.getThemeType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataAgentTheme"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataAgentThemeResponse>();
}

/**
 * @summary Invokes the ListDataAgentTheme operation to perform a paging query for DataAgent themes. You can filter the themes by theme stage, source, and common scenarios.
 *
 * @param request ListDataAgentThemeRequest
 * @return ListDataAgentThemeResponse
 */
ListDataAgentThemeResponse Client::listDataAgentTheme(const ListDataAgentThemeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataAgentThemeWithOptions(request, runtime);
}

/**
 * @summary Queries a paginated list of collaborative workspaces under the Alibaba Cloud account.
 *
 * @param request ListDataAgentWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataAgentWorkspaceResponse
 */
ListDataAgentWorkspaceResponse Client::listDataAgentWorkspaceWithOptions(const ListDataAgentWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreator()) {
    query["Creator"] = request.getCreator();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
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

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasWorkspaceName()) {
    query["WorkspaceName"] = request.getWorkspaceName();
  }

  if (!!request.hasWorkspaceType()) {
    query["WorkspaceType"] = request.getWorkspaceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataAgentWorkspace"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataAgentWorkspaceResponse>();
}

/**
 * @summary Queries a paginated list of collaborative workspaces under the Alibaba Cloud account.
 *
 * @param request ListDataAgentWorkspaceRequest
 * @return ListDataAgentWorkspaceResponse
 */
ListDataAgentWorkspaceResponse Client::listDataAgentWorkspace(const ListDataAgentWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataAgentWorkspaceWithOptions(request, runtime);
}

/**
 * @summary Lists all members in a workspace.
 *
 * @param request ListDataAgentWorkspaceMemberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataAgentWorkspaceMemberResponse
 */
ListDataAgentWorkspaceMemberResponse Client::listDataAgentWorkspaceMemberWithOptions(const ListDataAgentWorkspaceMemberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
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

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSearchMemberId()) {
    query["SearchMemberId"] = request.getSearchMemberId();
  }

  if (!!request.hasSearchRoleName()) {
    query["SearchRoleName"] = request.getSearchRoleName();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataAgentWorkspaceMember"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataAgentWorkspaceMemberResponse>();
}

/**
 * @summary Lists all members in a workspace.
 *
 * @param request ListDataAgentWorkspaceMemberRequest
 * @return ListDataAgentWorkspaceMemberResponse
 */
ListDataAgentWorkspaceMemberResponse Client::listDataAgentWorkspaceMember(const ListDataAgentWorkspaceMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataAgentWorkspaceMemberWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of files uploaded by users in the data center. Only file types are supported. Database types are not supported.
 *
 * @param request ListDataCenterDatabaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataCenterDatabaseResponse
 */
ListDataCenterDatabaseResponse Client::listDataCenterDatabaseWithOptions(const ListDataCenterDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallFrom()) {
    query["CallFrom"] = request.getCallFrom();
  }

  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasImportType()) {
    query["ImportType"] = request.getImportType();
  }

  if (!!request.hasLanguage()) {
    query["Language"] = request.getLanguage();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataCenterDatabase"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataCenterDatabaseResponse>();
}

/**
 * @summary Retrieves the list of files uploaded by users in the data center. Only file types are supported. Database types are not supported.
 *
 * @param request ListDataCenterDatabaseRequest
 * @return ListDataCenterDatabaseResponse
 */
ListDataCenterDatabaseResponse Client::listDataCenterDatabase(const ListDataCenterDatabaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataCenterDatabaseWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of user-uploaded tables from the data center, for file types only.
 *
 * @param request ListDataCenterTableRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataCenterTableResponse
 */
ListDataCenterTableResponse Client::listDataCenterTableWithOptions(const ListDataCenterTableRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallFrom()) {
    query["CallFrom"] = request.getCallFrom();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasImportType()) {
    query["ImportType"] = request.getImportType();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataCenterTable"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataCenterTableResponse>();
}

/**
 * @summary Retrieves a list of user-uploaded tables from the data center, for file types only.
 *
 * @param request ListDataCenterTableRequest
 * @return ListDataCenterTableResponse
 */
ListDataCenterTableResponse Client::listDataCenterTable(const ListDataCenterTableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataCenterTableWithOptions(request, runtime);
}

/**
 * @summary Queries a list of chunks.
 *
 * @param request ListDocumentChunksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDocumentChunksResponse
 */
ListDocumentChunksResponse Client::listDocumentChunksWithOptions(const ListDocumentChunksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChunkTitlePattern()) {
    body["ChunkTitlePattern"] = request.getChunkTitlePattern();
  }

  if (!!request.hasDocumentName()) {
    body["DocumentName"] = request.getDocumentName();
  }

  if (!!request.hasKbUuid()) {
    body["KbUuid"] = request.getKbUuid();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSortFieldName()) {
    body["SortFieldName"] = request.getSortFieldName();
  }

  if (!!request.hasSortOrder()) {
    body["SortOrder"] = request.getSortOrder();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDocumentChunks"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDocumentChunksResponse>();
}

/**
 * @summary Queries a list of chunks.
 *
 * @param request ListDocumentChunksRequest
 * @return ListDocumentChunksResponse
 */
ListDocumentChunksResponse Client::listDocumentChunks(const ListDocumentChunksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDocumentChunksWithOptions(request, runtime);
}

/**
 * @summary Lists the documents in a knowledge base.
 *
 * @param request ListDocumentsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDocumentsResponse
 */
ListDocumentsResponse Client::listDocumentsWithOptions(const ListDocumentsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFilters()) {
    body["Filters"] = request.getFilters();
  }

  if (!!request.hasKbUuid()) {
    body["KbUuid"] = request.getKbUuid();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamePattern()) {
    body["NamePattern"] = request.getNamePattern();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSortFieldName()) {
    body["SortFieldName"] = request.getSortFieldName();
  }

  if (!!request.hasSortOrder()) {
    body["SortOrder"] = request.getSortOrder();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDocuments"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDocumentsResponse>();
}

/**
 * @summary Lists the documents in a knowledge base.
 *
 * @param request ListDocumentsRequest
 * @return ListDocumentsResponse
 */
ListDocumentsResponse Client::listDocuments(const ListDocumentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDocumentsWithOptions(request, runtime);
}

/**
 * @summary ListFileUpload
 *
 * @param request ListFileUploadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFileUploadResponse
 */
ListFileUploadResponse Client::listFileUploadWithOptions(const ListFileUploadRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallFrom()) {
    query["CallFrom"] = request.getCallFrom();
  }

  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasDownloadLinkExpire()) {
    query["DownloadLinkExpire"] = request.getDownloadLinkExpire();
  }

  if (!!request.hasFileCategory()) {
    query["FileCategory"] = request.getFileCategory();
  }

  if (!!request.hasFileFrom()) {
    query["FileFrom"] = request.getFileFrom();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasSortColumn()) {
    query["SortColumn"] = request.getSortColumn();
  }

  if (!!request.hasSortDirection()) {
    query["SortDirection"] = request.getSortDirection();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListFileUpload"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFileUploadResponse>();
}

/**
 * @summary ListFileUpload
 *
 * @param request ListFileUploadRequest
 * @return ListFileUploadResponse
 */
ListFileUploadResponse Client::listFileUpload(const ListFileUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFileUploadWithOptions(request, runtime);
}

/**
 * @summary Returns a paginated list of knowledge bases.
 *
 * @param request ListKnowledgeBasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKnowledgeBasesResponse
 */
ListKnowledgeBasesResponse Client::listKnowledgeBasesWithOptions(const ListKnowledgeBasesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFilters()) {
    body["Filters"] = request.getFilters();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamePattern()) {
    body["NamePattern"] = request.getNamePattern();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSortFieldName()) {
    body["SortFieldName"] = request.getSortFieldName();
  }

  if (!!request.hasSortOrder()) {
    body["SortOrder"] = request.getSortOrder();
  }

  if (!!request.hasTag()) {
    body["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListKnowledgeBases"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKnowledgeBasesResponse>();
}

/**
 * @summary Returns a paginated list of knowledge bases.
 *
 * @param request ListKnowledgeBasesRequest
 * @return ListKnowledgeBasesResponse
 */
ListKnowledgeBasesResponse Client::listKnowledgeBases(const ListKnowledgeBasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listKnowledgeBasesWithOptions(request, runtime);
}

/**
 * @summary Queries the personal notification channel configurations of the current user in the current tenant, including channel status and bound identity information.
 *
 * @param request ListMyAgenticNotificationChannelConfigsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMyAgenticNotificationChannelConfigsResponse
 */
ListMyAgenticNotificationChannelConfigsResponse Client::listMyAgenticNotificationChannelConfigsWithOptions(const ListMyAgenticNotificationChannelConfigsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMyAgenticNotificationChannelConfigs"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMyAgenticNotificationChannelConfigsResponse>();
}

/**
 * @summary Queries the personal notification channel configurations of the current user in the current tenant, including channel status and bound identity information.
 *
 * @param request ListMyAgenticNotificationChannelConfigsRequest
 * @return ListMyAgenticNotificationChannelConfigsResponse
 */
ListMyAgenticNotificationChannelConfigsResponse Client::listMyAgenticNotificationChannelConfigs(const ListMyAgenticNotificationChannelConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listMyAgenticNotificationChannelConfigsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of OSSIE models.
 *
 * @param request ListOneMetaOssieModelsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOneMetaOssieModelsResponse
 */
ListOneMetaOssieModelsResponse Client::listOneMetaOssieModelsWithOptions(const ListOneMetaOssieModelsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasEnableVectorSearch()) {
    query["EnableVectorSearch"] = request.getEnableVectorSearch();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOneMetaOssieModels"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOneMetaOssieModelsResponse>();
}

/**
 * @summary Retrieves a list of OSSIE models.
 *
 * @param request ListOneMetaOssieModelsRequest
 * @return ListOneMetaOssieModelsResponse
 */
ListOneMetaOssieModelsResponse Client::listOneMetaOssieModels(const ListOneMetaOssieModelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listOneMetaOssieModelsWithOptions(request, runtime);
}

/**
 * @summary Retrieves SQL templates.
 *
 * @param request ListOneMetaSqlTemplatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOneMetaSqlTemplatesResponse
 */
ListOneMetaSqlTemplatesResponse Client::listOneMetaSqlTemplatesWithOptions(const ListOneMetaSqlTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasEnableVectorSearch()) {
    query["EnableVectorSearch"] = request.getEnableVectorSearch();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasUuids()) {
    query["Uuids"] = request.getUuids();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOneMetaSqlTemplates"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOneMetaSqlTemplatesResponse>();
}

/**
 * @summary Retrieves SQL templates.
 *
 * @param request ListOneMetaSqlTemplatesRequest
 * @return ListOneMetaSqlTemplatesResponse
 */
ListOneMetaSqlTemplatesResponse Client::listOneMetaSqlTemplates(const ListOneMetaSqlTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listOneMetaSqlTemplatesWithOptions(request, runtime);
}

/**
 * @summary Lists code files and directories at a specified path in a workspace.
 *
 * @description This operation lists the code files and directories at a specified path in a workspace.
 *
 * @param request ListWorkspaceCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceCodeResponse
 */
ListWorkspaceCodeResponse Client::listWorkspaceCodeWithOptions(const ListWorkspaceCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPath()) {
    query["Path"] = request.getPath();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaceCode"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceCodeResponse>();
}

/**
 * @summary Lists code files and directories at a specified path in a workspace.
 *
 * @description This operation lists the code files and directories at a specified path in a workspace.
 *
 * @param request ListWorkspaceCodeRequest
 * @return ListWorkspaceCodeResponse
 */
ListWorkspaceCodeResponse Client::listWorkspaceCode(const ListWorkspaceCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listWorkspaceCodeWithOptions(request, runtime);
}

/**
 * @summary Modifies a custom agent in a personal space or workspace.
 *
 * @param tmpReq ModifyCustomAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyCustomAgentResponse
 */
ModifyCustomAgentResponse Client::modifyCustomAgentWithOptions(const ModifyCustomAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyCustomAgentShrinkRequest request = ModifyCustomAgentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCallbackConfig()) {
    request.setCallbackConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCallbackConfig(), "CallbackConfig", "json"));
  }

  if (!!tmpReq.hasExecutionConfig()) {
    request.setExecutionConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExecutionConfig(), "ExecutionConfig", "json"));
  }

  if (!!tmpReq.hasKnowledgeConfigList()) {
    request.setKnowledgeConfigListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getKnowledgeConfigList(), "KnowledgeConfigList", "json"));
  }

  if (!!tmpReq.hasKnowledgeSemanticConfigList()) {
    request.setKnowledgeSemanticConfigListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getKnowledgeSemanticConfigList(), "KnowledgeSemanticConfigList", "json"));
  }

  if (!!tmpReq.hasOntologyConfigList()) {
    request.setOntologyConfigListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOntologyConfigList(), "OntologyConfigList", "json"));
  }

  if (!!tmpReq.hasRecommendQuestionList()) {
    request.setRecommendQuestionListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRecommendQuestionList(), "RecommendQuestionList", "json"));
  }

  if (!!tmpReq.hasScheduleTaskConfig()) {
    request.setScheduleTaskConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getScheduleTaskConfig(), "ScheduleTaskConfig", "json"));
  }

  if (!!tmpReq.hasUserSpecifiedSkillList()) {
    request.setUserSpecifiedSkillListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUserSpecifiedSkillList(), "UserSpecifiedSkillList", "json"));
  }

  json query = {};
  if (!!request.hasCallbackConfigShrink()) {
    query["CallbackConfig"] = request.getCallbackConfigShrink();
  }

  if (!!request.hasCustomAgentId()) {
    query["CustomAgentId"] = request.getCustomAgentId();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasDataJson()) {
    query["DataJson"] = request.getDataJson();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExecutionConfigShrink()) {
    query["ExecutionConfig"] = request.getExecutionConfigShrink();
  }

  if (!!request.hasInstruction()) {
    query["Instruction"] = request.getInstruction();
  }

  if (!!request.hasKnowledge()) {
    query["Knowledge"] = request.getKnowledge();
  }

  if (!!request.hasKnowledgeConfigListShrink()) {
    query["KnowledgeConfigList"] = request.getKnowledgeConfigListShrink();
  }

  if (!!request.hasKnowledgeSemanticConfigListShrink()) {
    query["KnowledgeSemanticConfigList"] = request.getKnowledgeSemanticConfigListShrink();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOntologyConfigListShrink()) {
    query["OntologyConfigList"] = request.getOntologyConfigListShrink();
  }

  if (!!request.hasRecommendQuestionListShrink()) {
    query["RecommendQuestionList"] = request.getRecommendQuestionListShrink();
  }

  if (!!request.hasRelatedSessionId()) {
    query["RelatedSessionId"] = request.getRelatedSessionId();
  }

  if (!!request.hasScheduleTaskConfigShrink()) {
    query["ScheduleTaskConfig"] = request.getScheduleTaskConfigShrink();
  }

  if (!!request.hasTextReportConfig()) {
    query["TextReportConfig"] = request.getTextReportConfig();
  }

  if (!!request.hasUserSpecifiedSkillListShrink()) {
    query["UserSpecifiedSkillList"] = request.getUserSpecifiedSkillListShrink();
  }

  if (!!request.hasWebReportConfig()) {
    query["WebReportConfig"] = request.getWebReportConfig();
  }

  if (!!request.hasWebReportTheme()) {
    query["WebReportTheme"] = request.getWebReportTheme();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyCustomAgent"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyCustomAgentResponse>();
}

/**
 * @summary Modifies a custom agent in a personal space or workspace.
 *
 * @param request ModifyCustomAgentRequest
 * @return ModifyCustomAgentResponse
 */
ModifyCustomAgentResponse Client::modifyCustomAgent(const ModifyCustomAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyCustomAgentWithOptions(request, runtime);
}

/**
 * @summary Modifies the configuration of an MCP server.
 *
 * @description Modifies the configuration of an MCP server.
 *
 * @param request ModifyDataAgentMcpRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDataAgentMcpResponse
 */
ModifyDataAgentMcpResponse Client::modifyDataAgentMcpWithOptions(const ModifyDataAgentMcpRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEnable()) {
    query["Enable"] = request.getEnable();
  }

  if (!!request.hasEndpoint()) {
    query["Endpoint"] = request.getEndpoint();
  }

  if (!!request.hasHeaders()) {
    query["Headers"] = request.getHeaders();
  }

  if (!!request.hasMcpServerId()) {
    query["McpServerId"] = request.getMcpServerId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNeedUidInHeader()) {
    query["NeedUidInHeader"] = request.getNeedUidInHeader();
  }

  if (!!request.hasTransportType()) {
    query["TransportType"] = request.getTransportType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDataAgentMcp"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDataAgentMcpResponse>();
}

/**
 * @summary Modifies the configuration of an MCP server.
 *
 * @description Modifies the configuration of an MCP server.
 *
 * @param request ModifyDataAgentMcpRequest
 * @return ModifyDataAgentMcpResponse
 */
ModifyDataAgentMcpResponse Client::modifyDataAgentMcp(const ModifyDataAgentMcpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDataAgentMcpWithOptions(request, runtime);
}

/**
 * @summary Modifies the display name and description of a DataAgent theme. A null parameter value indicates that the corresponding field is not modified, and an empty string clears the field.
 *
 * @param request ModifyDataAgentThemeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDataAgentThemeResponse
 */
ModifyDataAgentThemeResponse Client::modifyDataAgentThemeWithOptions(const ModifyDataAgentThemeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasThemeId()) {
    query["ThemeId"] = request.getThemeId();
  }

  if (!!request.hasThemeName()) {
    query["ThemeName"] = request.getThemeName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDataAgentTheme"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDataAgentThemeResponse>();
}

/**
 * @summary Modifies the display name and description of a DataAgent theme. A null parameter value indicates that the corresponding field is not modified, and an empty string clears the field.
 *
 * @param request ModifyDataAgentThemeRequest
 * @return ModifyDataAgentThemeResponse
 */
ModifyDataAgentThemeResponse Client::modifyDataAgentTheme(const ModifyDataAgentThemeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDataAgentThemeWithOptions(request, runtime);
}

/**
 * @summary Operate custom agents in personal spaces and workspaces.
 *
 * @param request OperateCustomAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OperateCustomAgentResponse
 */
OperateCustomAgentResponse Client::operateCustomAgentWithOptions(const OperateCustomAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomAgentId()) {
    query["CustomAgentId"] = request.getCustomAgentId();
  }

  if (!!request.hasOperateType()) {
    query["OperateType"] = request.getOperateType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OperateCustomAgent"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OperateCustomAgentResponse>();
}

/**
 * @summary Operate custom agents in personal spaces and workspaces.
 *
 * @param request OperateCustomAgentRequest
 * @return OperateCustomAgentResponse
 */
OperateCustomAgentResponse Client::operateCustomAgent(const OperateCustomAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return operateCustomAgentWithOptions(request, runtime);
}

/**
 * @summary Redeploy an Airflow instance
 *
 * @description Redeploys an Airflow instance.
 *
 * @param request RedeployAirflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RedeployAirflowResponse
 */
RedeployAirflowResponse Client::redeployAirflowWithOptions(const RedeployAirflowRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAirflowId()) {
    query["AirflowId"] = request.getAirflowId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RedeployAirflow"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RedeployAirflowResponse>();
}

/**
 * @summary Redeploy an Airflow instance
 *
 * @description Redeploys an Airflow instance.
 *
 * @param request RedeployAirflowRequest
 * @return RedeployAirflowResponse
 */
RedeployAirflowResponse Client::redeployAirflow(const RedeployAirflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return redeployAirflowWithOptions(request, runtime);
}

/**
 * @summary Removes a user from a workspace.
 *
 * @param request RemoveUserToDataAgentWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveUserToDataAgentWorkspaceResponse
 */
RemoveUserToDataAgentWorkspaceResponse Client::removeUserToDataAgentWorkspaceWithOptions(const RemoveUserToDataAgentWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasMemberId()) {
    query["MemberId"] = request.getMemberId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveUserToDataAgentWorkspace"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveUserToDataAgentWorkspaceResponse>();
}

/**
 * @summary Removes a user from a workspace.
 *
 * @param request RemoveUserToDataAgentWorkspaceRequest
 * @return RemoveUserToDataAgentWorkspaceResponse
 */
RemoveUserToDataAgentWorkspaceResponse Client::removeUserToDataAgentWorkspace(const RemoveUserToDataAgentWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeUserToDataAgentWorkspaceWithOptions(request, runtime);
}

/**
 * @summary Resets the Access Token of a specified data gateway. The associated Agent and name are retained, and only the plaintext Access Token is regenerated. The old Access Token becomes invalid immediately. The new plaintext Access Token is returned only once in this response. Store it securely right away. Only the creator of the Access Token can reset it, and only Access Tokens issued by the console (source=console) can be reset.
 *
 * @param request ResetAgenticApiKeyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetAgenticApiKeyResponse
 */
ResetAgenticApiKeyResponse Client::resetAgenticApiKeyWithOptions(const ResetAgenticApiKeyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpireAfterSeconds()) {
    query["ExpireAfterSeconds"] = request.getExpireAfterSeconds();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ResetAgenticApiKey"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetAgenticApiKeyResponse>();
}

/**
 * @summary Resets the Access Token of a specified data gateway. The associated Agent and name are retained, and only the plaintext Access Token is regenerated. The old Access Token becomes invalid immediately. The new plaintext Access Token is returned only once in this response. Store it securely right away. Only the creator of the Access Token can reset it, and only Access Tokens issued by the console (source=console) can be reset.
 *
 * @param request ResetAgenticApiKeyRequest
 * @return ResetAgenticApiKeyResponse
 */
ResetAgenticApiKeyResponse Client::resetAgenticApiKey(const ResetAgenticApiKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resetAgenticApiKeyWithOptions(request, runtime);
}

/**
 * @summary Query a knowledge base
 *
 * @param request RetrieveKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RetrieveKnowledgeBaseResponse
 */
RetrieveKnowledgeBaseResponse Client::retrieveKnowledgeBaseWithOptions(const RetrieveKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFilter()) {
    body["Filter"] = request.getFilter();
  }

  if (!!request.hasHybridSearch()) {
    body["HybridSearch"] = request.getHybridSearch();
  }

  if (!!request.hasHybridSearchArgs()) {
    body["HybridSearchArgs"] = request.getHybridSearchArgs();
  }

  if (!!request.hasIncludeMetadataFields()) {
    body["IncludeMetadataFields"] = request.getIncludeMetadataFields();
  }

  if (!!request.hasIncludeVector()) {
    body["IncludeVector"] = request.getIncludeVector();
  }

  if (!!request.hasKbUuid()) {
    body["KbUuid"] = request.getKbUuid();
  }

  if (!!request.hasMetrics()) {
    body["Metrics"] = request.getMetrics();
  }

  if (!!request.hasOffset()) {
    body["Offset"] = request.getOffset();
  }

  if (!!request.hasOrderBy()) {
    body["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasQuery()) {
    body["Query"] = request.getQuery();
  }

  if (!!request.hasRecallWindow()) {
    body["RecallWindow"] = request.getRecallWindow();
  }

  if (!!request.hasRerankFactor()) {
    body["RerankFactor"] = request.getRerankFactor();
  }

  if (!!request.hasTopK()) {
    body["TopK"] = request.getTopK();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RetrieveKnowledgeBase"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RetrieveKnowledgeBaseResponse>();
}

/**
 * @summary Query a knowledge base
 *
 * @param request RetrieveKnowledgeBaseRequest
 * @return RetrieveKnowledgeBaseResponse
 */
RetrieveKnowledgeBaseResponse Client::retrieveKnowledgeBase(const RetrieveKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return retrieveKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Saves workspace code. If the file does not exist, a new file is automatically created.
 *
 * @description Publishes workspace code.
 *
 * @param request SaveWorkspaceCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveWorkspaceCodeResponse
 */
SaveWorkspaceCodeResponse Client::saveWorkspaceCodeWithOptions(const SaveWorkspaceCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasContent()) {
    body["Content"] = request.getContent();
  }

  if (!!request.hasForce()) {
    body["Force"] = request.getForce();
  }

  if (!!request.hasIac()) {
    body["Iac"] = request.getIac();
  }

  if (!!request.hasMtime()) {
    body["Mtime"] = request.getMtime();
  }

  if (!!request.hasPath()) {
    body["Path"] = request.getPath();
  }

  if (!!request.hasRepo()) {
    body["Repo"] = request.getRepo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SaveWorkspaceCode"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveWorkspaceCodeResponse>();
}

/**
 * @summary Saves workspace code. If the file does not exist, a new file is automatically created.
 *
 * @description Publishes workspace code.
 *
 * @param request SaveWorkspaceCodeRequest
 * @return SaveWorkspaceCodeResponse
 */
SaveWorkspaceCodeResponse Client::saveWorkspaceCode(const SaveWorkspaceCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveWorkspaceCodeWithOptions(request, runtime);
}

/**
 * @summary Searches for catalogs in Agentic DMS by keyword, catalog type, database type, or a list of catalog UUIDs, and returns paginated results.
 *
 * @param request SearchAgenticCatalogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchAgenticCatalogResponse
 */
SearchAgenticCatalogResponse Client::searchAgenticCatalogWithOptions(const SearchAgenticCatalogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogType()) {
    query["CatalogType"] = request.getCatalogType();
  }

  if (!!request.hasCatalogUuids()) {
    query["CatalogUuids"] = request.getCatalogUuids();
  }

  if (!!request.hasDbType()) {
    query["DbType"] = request.getDbType();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchAgenticCatalog"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchAgenticCatalogResponse>();
}

/**
 * @summary Searches for catalogs in Agentic DMS by keyword, catalog type, database type, or a list of catalog UUIDs, and returns paginated results.
 *
 * @param request SearchAgenticCatalogRequest
 * @return SearchAgenticCatalogResponse
 */
SearchAgenticCatalogResponse Client::searchAgenticCatalog(const SearchAgenticCatalogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchAgenticCatalogWithOptions(request, runtime);
}

/**
 * @summary Searches for databases across catalogs by keyword. You can filter the results by the associated catalog, database type, and environment type. The results are paginated.
 *
 * @param request SearchAgenticDatabaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchAgenticDatabaseResponse
 */
SearchAgenticDatabaseResponse Client::searchAgenticDatabaseWithOptions(const SearchAgenticDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasDbType()) {
    query["DbType"] = request.getDbType();
  }

  if (!!request.hasEnvType()) {
    query["EnvType"] = request.getEnvType();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchAgenticDatabase"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchAgenticDatabaseResponse>();
}

/**
 * @summary Searches for databases across catalogs by keyword. You can filter the results by the associated catalog, database type, and environment type. The results are paginated.
 *
 * @param request SearchAgenticDatabaseRequest
 * @return SearchAgenticDatabaseResponse
 */
SearchAgenticDatabaseResponse Client::searchAgenticDatabase(const SearchAgenticDatabaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchAgenticDatabaseWithOptions(request, runtime);
}

/**
 * @summary Sends a user message to a specified session or cancels the session.
 *
 * @description ## Request description
 * - The default value of message_type is primary. Set this parameter to additional or cancel when you need to append information or cancel the session.
 * - The reply_to field specifies the agent message to which this message responds. The default value is 0.
 * - The question field is required when message_type is set to additional.
 * - You can use quoted_message to quote previous messages from the user.
 *
 * @param tmpReq SendChatMessageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendChatMessageResponse
 */
SendChatMessageResponse Client::sendChatMessageWithOptions(const SendChatMessageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SendChatMessageShrinkRequest request = SendChatMessageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataSource()) {
    request.setDataSourceShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataSource(), "DataSource", "json"));
  }

  if (!!tmpReq.hasDataSources()) {
    request.setDataSourcesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataSources(), "DataSources", "json"));
  }

  if (!!tmpReq.hasSessionConfig()) {
    request.setSessionConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSessionConfig(), "SessionConfig", "json"));
  }

  if (!!tmpReq.hasTaskConfig()) {
    request.setTaskConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTaskConfig(), "TaskConfig", "json"));
  }

  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasDataSourceShrink()) {
    query["DataSource"] = request.getDataSourceShrink();
  }

  if (!!request.hasDataSourcesShrink()) {
    query["DataSources"] = request.getDataSourcesShrink();
  }

  if (!!request.hasMessage()) {
    query["Message"] = request.getMessage();
  }

  if (!!request.hasMessageType()) {
    query["MessageType"] = request.getMessageType();
  }

  if (!!request.hasParentSessionId()) {
    query["ParentSessionId"] = request.getParentSessionId();
  }

  if (!!request.hasQuestion()) {
    query["Question"] = request.getQuestion();
  }

  if (!!request.hasQuotedMessage()) {
    query["QuotedMessage"] = request.getQuotedMessage();
  }

  if (!!request.hasReplyTo()) {
    query["ReplyTo"] = request.getReplyTo();
  }

  if (!!request.hasSessionConfigShrink()) {
    query["SessionConfig"] = request.getSessionConfigShrink();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasTaskConfigShrink()) {
    query["TaskConfig"] = request.getTaskConfigShrink();
  }

  if (!!request.hasUserOssBucket()) {
    query["UserOssBucket"] = request.getUserOssBucket();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendChatMessage"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendChatMessageResponse>();
}

/**
 * @summary Sends a user message to a specified session or cancels the session.
 *
 * @description ## Request description
 * - The default value of message_type is primary. Set this parameter to additional or cancel when you need to append information or cancel the session.
 * - The reply_to field specifies the agent message to which this message responds. The default value is 0.
 * - The question field is required when message_type is set to additional.
 * - You can use quoted_message to quote previous messages from the user.
 *
 * @param request SendChatMessageRequest
 * @return SendChatMessageResponse
 */
SendChatMessageResponse Client::sendChatMessage(const SendChatMessageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendChatMessageWithOptions(request, runtime);
}

/**
 * @summary Sets the code deployment configuration for a workspace. This is an asynchronous operation that returns a key. Use this key to query the operation\\"s status by calling the WorkspaceActionStatus operation.
 *
 * @description Sets the default code deployment configuration for a workspace. This configuration includes the Git repository branch and the directories to exclude from deployment.
 *
 * @param request SetWorkspaceCodePublishSettingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetWorkspaceCodePublishSettingResponse
 */
SetWorkspaceCodePublishSettingResponse Client::setWorkspaceCodePublishSettingWithOptions(const SetWorkspaceCodePublishSettingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SetWorkspaceCodePublishSetting"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetWorkspaceCodePublishSettingResponse>();
}

/**
 * @summary Sets the code deployment configuration for a workspace. This is an asynchronous operation that returns a key. Use this key to query the operation\\"s status by calling the WorkspaceActionStatus operation.
 *
 * @description Sets the default code deployment configuration for a workspace. This configuration includes the Git repository branch and the directories to exclude from deployment.
 *
 * @param request SetWorkspaceCodePublishSettingRequest
 * @return SetWorkspaceCodePublishSettingResponse
 */
SetWorkspaceCodePublishSettingResponse Client::setWorkspaceCodePublishSetting(const SetWorkspaceCodePublishSettingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setWorkspaceCodePublishSettingWithOptions(request, runtime);
}

/**
 * @summary Sets the workspace quota.
 *
 * @description Sets the workspace quota.
 *
 * @param request SetWorkspaceQuotaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetWorkspaceQuotaResponse
 */
SetWorkspaceQuotaResponse Client::setWorkspaceQuotaWithOptions(const SetWorkspaceQuotaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoPay()) {
    query["AutoPay"] = request.getAutoPay();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCuQuota()) {
    query["CuQuota"] = request.getCuQuota();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetWorkspaceQuota"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetWorkspaceQuotaResponse>();
}

/**
 * @summary Sets the workspace quota.
 *
 * @description Sets the workspace quota.
 *
 * @param request SetWorkspaceQuotaRequest
 * @return SetWorkspaceQuotaResponse
 */
SetWorkspaceQuotaResponse Client::setWorkspaceQuota(const SetWorkspaceQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setWorkspaceQuotaWithOptions(request, runtime);
}

/**
 * @summary Initiates an accuracy self-test task.
 *
 * @description Initiates an accuracy self-test task.
 *
 * @param request StartDataAgentAccuracyTestTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartDataAgentAccuracyTestTaskResponse
 */
StartDataAgentAccuracyTestTaskResponse Client::startDataAgentAccuracyTestTaskWithOptions(const StartDataAgentAccuracyTestTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccuracyTestInsId()) {
    query["AccuracyTestInsId"] = request.getAccuracyTestInsId();
  }

  if (!!request.hasCsvFile()) {
    query["CsvFile"] = request.getCsvFile();
  }

  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartDataAgentAccuracyTestTask"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartDataAgentAccuracyTestTaskResponse>();
}

/**
 * @summary Initiates an accuracy self-test task.
 *
 * @description Initiates an accuracy self-test task.
 *
 * @param request StartDataAgentAccuracyTestTaskRequest
 * @return StartDataAgentAccuracyTestTaskResponse
 */
StartDataAgentAccuracyTestTaskResponse Client::startDataAgentAccuracyTestTask(const StartDataAgentAccuracyTestTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startDataAgentAccuracyTestTaskWithOptions(request, runtime);
}

/**
 * @summary Asynchronously starts MCP Server connectivity and tool list detection. The first call prompts you to wait one minute for resource provisioning. Subsequent calls return a temporary Session ID for polling the result.
 *
 * @param request StartListMcpServerToolsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartListMcpServerToolsResponse
 */
StartListMcpServerToolsResponse Client::startListMcpServerToolsWithOptions(const StartListMcpServerToolsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasLanguage()) {
    query["Language"] = request.getLanguage();
  }

  if (!!request.hasMcpServerUuid()) {
    query["McpServerUuid"] = request.getMcpServerUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartListMcpServerTools"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartListMcpServerToolsResponse>();
}

/**
 * @summary Asynchronously starts MCP Server connectivity and tool list detection. The first call prompts you to wait one minute for resource provisioning. Subsequent calls return a temporary Session ID for polling the result.
 *
 * @param request StartListMcpServerToolsRequest
 * @return StartListMcpServerToolsResponse
 */
StartListMcpServerToolsResponse Client::startListMcpServerTools(const StartListMcpServerToolsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startListMcpServerToolsWithOptions(request, runtime);
}

/**
 * @summary Stops an accuracy self-test task.
 *
 * @description Stops an accuracy self-test task.
 *
 * @param request StopDataAgentAccuracyTestTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopDataAgentAccuracyTestTaskResponse
 */
StopDataAgentAccuracyTestTaskResponse Client::stopDataAgentAccuracyTestTaskWithOptions(const StopDataAgentAccuracyTestTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccuracyTestTaskId()) {
    query["AccuracyTestTaskId"] = request.getAccuracyTestTaskId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopDataAgentAccuracyTestTask"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopDataAgentAccuracyTestTaskResponse>();
}

/**
 * @summary Stops an accuracy self-test task.
 *
 * @description Stops an accuracy self-test task.
 *
 * @param request StopDataAgentAccuracyTestTaskRequest
 * @return StopDataAgentAccuracyTestTaskResponse
 */
StopDataAgentAccuracyTestTaskResponse Client::stopDataAgentAccuracyTestTask(const StopDataAgentAccuracyTestTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopDataAgentAccuracyTestTaskWithOptions(request, runtime);
}

/**
 * @summary Tests whether the network and authentication information of a data source are available.
 *
 * @description Validates only the connection information passed in the current request without creating or modifying a data source. When testing an existing data source, you can pass DataSourceUuid to reuse the saved password.
 *
 * @param request TestAgenticDataSourceConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TestAgenticDataSourceConnectionResponse
 */
TestAgenticDataSourceConnectionResponse Client::testAgenticDataSourceConnectionWithOptions(const TestAgenticDataSourceConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdbSparkResourceGroup()) {
    query["AdbSparkResourceGroup"] = request.getAdbSparkResourceGroup();
  }

  if (!!request.hasAlias()) {
    query["Alias"] = request.getAlias();
  }

  if (!!request.hasAuthAccount()) {
    query["AuthAccount"] = request.getAuthAccount();
  }

  if (!!request.hasAuthPassword()) {
    query["AuthPassword"] = request.getAuthPassword();
  }

  if (!!request.hasAuthType()) {
    query["AuthType"] = request.getAuthType();
  }

  if (!!request.hasCatalogName()) {
    query["CatalogName"] = request.getCatalogName();
  }

  if (!!request.hasDataSourceUuid()) {
    query["DataSourceUuid"] = request.getDataSourceUuid();
  }

  if (!!request.hasDbType()) {
    query["DbType"] = request.getDbType();
  }

  if (!!request.hasEnvType()) {
    query["EnvType"] = request.getEnvType();
  }

  if (!!request.hasHost()) {
    query["Host"] = request.getHost();
  }

  if (!!request.hasInstanceResourceId()) {
    query["InstanceResourceId"] = request.getInstanceResourceId();
  }

  if (!!request.hasInstanceSource()) {
    query["InstanceSource"] = request.getInstanceSource();
  }

  if (!!request.hasKmsSecret()) {
    query["KmsSecret"] = request.getKmsSecret();
  }

  if (!!request.hasPort()) {
    query["Port"] = request.getPort();
  }

  if (!!request.hasRoleArn()) {
    query["RoleArn"] = request.getRoleArn();
  }

  if (!!request.hasSchema()) {
    query["Schema"] = request.getSchema();
  }

  if (!!request.hasSnowflakeRole()) {
    query["SnowflakeRole"] = request.getSnowflakeRole();
  }

  if (!!request.hasSnowflakeWarehouse()) {
    query["SnowflakeWarehouse"] = request.getSnowflakeWarehouse();
  }

  if (!!request.hasSyncAlias()) {
    query["SyncAlias"] = request.getSyncAlias();
  }

  if (!!request.hasUseSsl()) {
    query["UseSsl"] = request.getUseSsl();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TestAgenticDataSourceConnection"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TestAgenticDataSourceConnectionResponse>();
}

/**
 * @summary Tests whether the network and authentication information of a data source are available.
 *
 * @description Validates only the connection information passed in the current request without creating or modifying a data source. When testing an existing data source, you can pass DataSourceUuid to reuse the saved password.
 *
 * @param request TestAgenticDataSourceConnectionRequest
 * @return TestAgenticDataSourceConnectionResponse
 */
TestAgenticDataSourceConnectionResponse Client::testAgenticDataSourceConnection(const TestAgenticDataSourceConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return testAgenticDataSourceConnectionWithOptions(request, runtime);
}

/**
 * @summary Updates the connection, authentication, or display information of an existing data source.
 *
 * @description Only the parameters passed in the current request are modified. Unpassed parameters remain unchanged. The data source type cannot be modified.
 *
 * @param request UpdateAgenticDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAgenticDataSourceResponse
 */
UpdateAgenticDataSourceResponse Client::updateAgenticDataSourceWithOptions(const UpdateAgenticDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdbSparkResourceGroup()) {
    query["AdbSparkResourceGroup"] = request.getAdbSparkResourceGroup();
  }

  if (!!request.hasAlias()) {
    query["Alias"] = request.getAlias();
  }

  if (!!request.hasAuthAccount()) {
    query["AuthAccount"] = request.getAuthAccount();
  }

  if (!!request.hasAuthPassword()) {
    query["AuthPassword"] = request.getAuthPassword();
  }

  if (!!request.hasAuthType()) {
    query["AuthType"] = request.getAuthType();
  }

  if (!!request.hasCatalogName()) {
    query["CatalogName"] = request.getCatalogName();
  }

  if (!!request.hasCreateMode()) {
    query["CreateMode"] = request.getCreateMode();
  }

  if (!!request.hasDataSourceUuid()) {
    query["DataSourceUuid"] = request.getDataSourceUuid();
  }

  if (!!request.hasDbType()) {
    query["DbType"] = request.getDbType();
  }

  if (!!request.hasEnvType()) {
    query["EnvType"] = request.getEnvType();
  }

  if (!!request.hasHost()) {
    query["Host"] = request.getHost();
  }

  if (!!request.hasInstanceResourceId()) {
    query["InstanceResourceId"] = request.getInstanceResourceId();
  }

  if (!!request.hasKmsSecret()) {
    query["KmsSecret"] = request.getKmsSecret();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasPort()) {
    query["Port"] = request.getPort();
  }

  if (!!request.hasRoleArn()) {
    query["RoleArn"] = request.getRoleArn();
  }

  if (!!request.hasSchema()) {
    query["Schema"] = request.getSchema();
  }

  if (!!request.hasSnowflakeRole()) {
    query["SnowflakeRole"] = request.getSnowflakeRole();
  }

  if (!!request.hasSnowflakeWarehouse()) {
    query["SnowflakeWarehouse"] = request.getSnowflakeWarehouse();
  }

  if (!!request.hasSyncAlias()) {
    query["SyncAlias"] = request.getSyncAlias();
  }

  if (!!request.hasUseSsl()) {
    query["UseSsl"] = request.getUseSsl();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAgenticDataSource"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAgenticDataSourceResponse>();
}

/**
 * @summary Updates the connection, authentication, or display information of an existing data source.
 *
 * @description Only the parameters passed in the current request are modified. Unpassed parameters remain unchanged. The data source type cannot be modified.
 *
 * @param request UpdateAgenticDataSourceRequest
 * @return UpdateAgenticDataSourceResponse
 */
UpdateAgenticDataSourceResponse Client::updateAgenticDataSource(const UpdateAgenticDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAgenticDataSourceWithOptions(request, runtime);
}

/**
 * @summary Updates the information of an Airflow instance.
 *
 * @description Creates an Airflow instance in a workspace.
 *
 * @param tmpReq UpdateAirflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAirflowResponse
 */
UpdateAirflowResponse Client::updateAirflowWithOptions(const UpdateAirflowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAirflowShrinkRequest request = UpdateAirflowShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataMountInfoList()) {
    request.setDataMountInfoListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataMountInfoList(), "DataMountInfoList", "json"));
  }

  json query = {};
  if (!!request.hasAirflowId()) {
    query["AirflowId"] = request.getAirflowId();
  }

  if (!!request.hasAirflowName()) {
    query["AirflowName"] = request.getAirflowName();
  }

  if (!!request.hasAppSpec()) {
    query["AppSpec"] = request.getAppSpec();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDagsDir()) {
    query["DagsDir"] = request.getDagsDir();
  }

  if (!!request.hasDataMountInfoListShrink()) {
    query["DataMountInfoList"] = request.getDataMountInfoListShrink();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEnableLineage()) {
    query["EnableLineage"] = request.getEnableLineage();
  }

  if (!!request.hasEnableServerless()) {
    query["EnableServerless"] = request.getEnableServerless();
  }

  if (!!request.hasGracefulShutdownTimeout()) {
    query["GracefulShutdownTimeout"] = request.getGracefulShutdownTimeout();
  }

  if (!!request.hasLineageReplicas()) {
    query["LineageReplicas"] = request.getLineageReplicas();
  }

  if (!!request.hasLineageSpec()) {
    query["LineageSpec"] = request.getLineageSpec();
  }

  if (!!request.hasPluginsDir()) {
    query["PluginsDir"] = request.getPluginsDir();
  }

  if (!!request.hasRequirementFile()) {
    query["RequirementFile"] = request.getRequirementFile();
  }

  if (!!request.hasStartupFile()) {
    query["StartupFile"] = request.getStartupFile();
  }

  if (!!request.hasWorkerServerlessReplicas()) {
    query["WorkerServerlessReplicas"] = request.getWorkerServerlessReplicas();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAirflow"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAirflowResponse>();
}

/**
 * @summary Updates the information of an Airflow instance.
 *
 * @description Creates an Airflow instance in a workspace.
 *
 * @param request UpdateAirflowRequest
 * @return UpdateAirflowResponse
 */
UpdateAirflowResponse Client::updateAirflow(const UpdateAirflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAirflowWithOptions(request, runtime);
}

/**
 * @summary Updates the content of an accuracy test item.
 *
 * @description Updates an accuracy test item.
 *
 * @param request UpdateDataAgentAccuracyTestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataAgentAccuracyTestResponse
 */
UpdateDataAgentAccuracyTestResponse Client::updateDataAgentAccuracyTestWithOptions(const UpdateDataAgentAccuracyTestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccuracyTestInsId()) {
    query["AccuracyTestInsId"] = request.getAccuracyTestInsId();
  }

  if (!!request.hasCustomerAgentId()) {
    query["CustomerAgentId"] = request.getCustomerAgentId();
  }

  if (!!request.hasDataset()) {
    query["Dataset"] = request.getDataset();
  }

  if (!!request.hasDatasource()) {
    query["Datasource"] = request.getDatasource();
  }

  if (!!request.hasDesc()) {
    query["Desc"] = request.getDesc();
  }

  if (!!request.hasDmsUnit()) {
    query["DmsUnit"] = request.getDmsUnit();
  }

  if (!!request.hasEvaluationPrompt()) {
    query["EvaluationPrompt"] = request.getEvaluationPrompt();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasMaxConcurrent()) {
    query["MaxConcurrent"] = request.getMaxConcurrent();
  }

  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNeedDelete()) {
    query["NeedDelete"] = request.getNeedDelete();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDataAgentAccuracyTest"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataAgentAccuracyTestResponse>();
}

/**
 * @summary Updates the content of an accuracy test item.
 *
 * @description Updates an accuracy test item.
 *
 * @param request UpdateDataAgentAccuracyTestRequest
 * @return UpdateDataAgentAccuracyTestResponse
 */
UpdateDataAgentAccuracyTestResponse Client::updateDataAgentAccuracyTest(const UpdateDataAgentAccuracyTestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataAgentAccuracyTestWithOptions(request, runtime);
}

/**
 * @summary Updates the memory of a DataAgent.
 *
 * @param request UpdateDataAgentMemoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataAgentMemoryResponse
 */
UpdateDataAgentMemoryResponse Client::updateDataAgentMemoryWithOptions(const UpdateDataAgentMemoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContent()) {
    query["Content"] = request.getContent();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasFromId()) {
    query["FromId"] = request.getFromId();
  }

  if (!!request.hasMemFrom()) {
    query["MemFrom"] = request.getMemFrom();
  }

  if (!!request.hasUuid()) {
    query["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDataAgentMemory"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataAgentMemoryResponse>();
}

/**
 * @summary Updates the memory of a DataAgent.
 *
 * @param request UpdateDataAgentMemoryRequest
 * @return UpdateDataAgentMemoryResponse
 */
UpdateDataAgentMemoryResponse Client::updateDataAgentMemory(const UpdateDataAgentMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataAgentMemoryWithOptions(request, runtime);
}

/**
 * @summary Updates the information of a workspace.
 *
 * @param request UpdateDataAgentSpaceInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataAgentSpaceInfoResponse
 */
UpdateDataAgentSpaceInfoResponse Client::updateDataAgentSpaceInfoWithOptions(const UpdateDataAgentSpaceInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasIsSessionShareEnabled()) {
    query["IsSessionShareEnabled"] = request.getIsSessionShareEnabled();
  }

  if (!!request.hasWorkspaceDesc()) {
    query["WorkspaceDesc"] = request.getWorkspaceDesc();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  if (!!request.hasWorkspaceName()) {
    query["WorkspaceName"] = request.getWorkspaceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDataAgentSpaceInfo"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataAgentSpaceInfoResponse>();
}

/**
 * @summary Updates the information of a workspace.
 *
 * @param request UpdateDataAgentSpaceInfoRequest
 * @return UpdateDataAgentSpaceInfoResponse
 */
UpdateDataAgentSpaceInfoResponse Client::updateDataAgentSpaceInfo(const UpdateDataAgentSpaceInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataAgentSpaceInfoWithOptions(request, runtime);
}

/**
 * @summary Changes the role of a workspace member.
 *
 * @param request UpdateDataAgentWorkspaceMemberRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataAgentWorkspaceMemberRoleResponse
 */
UpdateDataAgentWorkspaceMemberRoleResponse Client::updateDataAgentWorkspaceMemberRoleWithOptions(const UpdateDataAgentWorkspaceMemberRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDMSUnit()) {
    query["DMSUnit"] = request.getDMSUnit();
  }

  if (!!request.hasMemberId()) {
    query["MemberId"] = request.getMemberId();
  }

  if (!!request.hasRoleName()) {
    query["RoleName"] = request.getRoleName();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDataAgentWorkspaceMemberRole"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataAgentWorkspaceMemberRoleResponse>();
}

/**
 * @summary Changes the role of a workspace member.
 *
 * @param request UpdateDataAgentWorkspaceMemberRoleRequest
 * @return UpdateDataAgentWorkspaceMemberRoleResponse
 */
UpdateDataAgentWorkspaceMemberRoleResponse Client::updateDataAgentWorkspaceMemberRole(const UpdateDataAgentWorkspaceMemberRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataAgentWorkspaceMemberRoleWithOptions(request, runtime);
}

/**
 * @summary Updates the description of a document.
 *
 * @param request UpdateDocumentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDocumentResponse
 */
UpdateDocumentResponse Client::updateDocumentWithOptions(const UpdateDocumentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDocumentName()) {
    body["DocumentName"] = request.getDocumentName();
  }

  if (!!request.hasKbUuid()) {
    body["KbUuid"] = request.getKbUuid();
  }

  if (!!request.hasNewDescription()) {
    body["NewDescription"] = request.getNewDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDocument"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDocumentResponse>();
}

/**
 * @summary Updates the description of a document.
 *
 * @param request UpdateDocumentRequest
 * @return UpdateDocumentResponse
 */
UpdateDocumentResponse Client::updateDocument(const UpdateDocumentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDocumentWithOptions(request, runtime);
}

/**
 * @summary Updates a knowledge base.
 *
 * @param request UpdateKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateKnowledgeBaseResponse
 */
UpdateKnowledgeBaseResponse Client::updateKnowledgeBaseWithOptions(const UpdateKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasKbUuid()) {
    query["KbUuid"] = request.getKbUuid();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateKnowledgeBase"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateKnowledgeBaseResponse>();
}

/**
 * @summary Updates a knowledge base.
 *
 * @param request UpdateKnowledgeBaseRequest
 * @return UpdateKnowledgeBaseResponse
 */
UpdateKnowledgeBaseResponse Client::updateKnowledgeBase(const UpdateKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Updates the notification channel switch or Lark account binding information for the current user.
 *
 * @param request UpdateMyAgenticNotificationChannelConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMyAgenticNotificationChannelConfigResponse
 */
UpdateMyAgenticNotificationChannelConfigResponse Client::updateMyAgenticNotificationChannelConfigWithOptions(const UpdateMyAgenticNotificationChannelConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChannel()) {
    body["Channel"] = request.getChannel();
  }

  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  if (!!request.hasEnabled()) {
    body["Enabled"] = request.getEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateMyAgenticNotificationChannelConfig"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMyAgenticNotificationChannelConfigResponse>();
}

/**
 * @summary Updates the notification channel switch or Lark account binding information for the current user.
 *
 * @param request UpdateMyAgenticNotificationChannelConfigRequest
 * @return UpdateMyAgenticNotificationChannelConfigResponse
 */
UpdateMyAgenticNotificationChannelConfigResponse Client::updateMyAgenticNotificationChannelConfig(const UpdateMyAgenticNotificationChannelConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateMyAgenticNotificationChannelConfigWithOptions(request, runtime);
}

/**
 * @summary Updates an SQL template.
 *
 * @param request UpdateOneMetaOssieModelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOneMetaOssieModelResponse
 */
UpdateOneMetaOssieModelResponse Client::updateOneMetaOssieModelWithOptions(const UpdateOneMetaOssieModelRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDocFormat()) {
    query["DocFormat"] = request.getDocFormat();
  }

  if (!!request.hasDocument()) {
    query["Document"] = request.getDocument();
  }

  if (!!request.hasKnowledgeUuid()) {
    query["KnowledgeUuid"] = request.getKnowledgeUuid();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateOneMetaOssieModel"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOneMetaOssieModelResponse>();
}

/**
 * @summary Updates an SQL template.
 *
 * @param request UpdateOneMetaOssieModelRequest
 * @return UpdateOneMetaOssieModelResponse
 */
UpdateOneMetaOssieModelResponse Client::updateOneMetaOssieModel(const UpdateOneMetaOssieModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateOneMetaOssieModelWithOptions(request, runtime);
}

/**
 * @summary Updates an SQL template.
 *
 * @param request UpdateOneMetaSqlTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOneMetaSqlTemplateResponse
 */
UpdateOneMetaSqlTemplateResponse Client::updateOneMetaSqlTemplateWithOptions(const UpdateOneMetaSqlTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogUuid()) {
    query["CatalogUuid"] = request.getCatalogUuid();
  }

  if (!!request.hasDatabaseUuid()) {
    query["DatabaseUuid"] = request.getDatabaseUuid();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExpr()) {
    query["Expr"] = request.getExpr();
  }

  if (!!request.hasKnowledgeUuid()) {
    query["KnowledgeUuid"] = request.getKnowledgeUuid();
  }

  if (!!request.hasSqlParams()) {
    query["SqlParams"] = request.getSqlParams();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateOneMetaSqlTemplate"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOneMetaSqlTemplateResponse>();
}

/**
 * @summary Updates an SQL template.
 *
 * @param request UpdateOneMetaSqlTemplateRequest
 * @return UpdateOneMetaSqlTemplateResponse
 */
UpdateOneMetaSqlTemplateResponse Client::updateOneMetaSqlTemplate(const UpdateOneMetaSqlTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateOneMetaSqlTemplateWithOptions(request, runtime);
}

/**
 * @summary Uploads a document to a knowledge base.
 *
 * @param tmpReq UploadDocumentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadDocumentResponse
 */
UploadDocumentResponse Client::uploadDocumentWithOptions(const UploadDocumentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UploadDocumentShrinkRequest request = UploadDocumentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSeparators()) {
    request.setSeparatorsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSeparators(), "Separators", "json"));
  }

  json body = {};
  if (!!request.hasChunkOverlap()) {
    body["ChunkOverlap"] = request.getChunkOverlap();
  }

  if (!!request.hasChunkSize()) {
    body["ChunkSize"] = request.getChunkSize();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDocumentLoaderName()) {
    body["DocumentLoaderName"] = request.getDocumentLoaderName();
  }

  if (!!request.hasFileName()) {
    body["FileName"] = request.getFileName();
  }

  if (!!request.hasKbUuid()) {
    body["KbUuid"] = request.getKbUuid();
  }

  if (!!request.hasLocation()) {
    body["Location"] = request.getLocation();
  }

  if (!!request.hasSeparatorsShrink()) {
    body["Separators"] = request.getSeparatorsShrink();
  }

  if (!!request.hasSplitterModel()) {
    body["SplitterModel"] = request.getSplitterModel();
  }

  if (!!request.hasTextSplitterName()) {
    body["TextSplitterName"] = request.getTextSplitterName();
  }

  if (!!request.hasVlEnhance()) {
    body["VlEnhance"] = request.getVlEnhance();
  }

  if (!!request.hasZhTitleEnhance()) {
    body["ZhTitleEnhance"] = request.getZhTitleEnhance();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UploadDocument"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadDocumentResponse>();
}

/**
 * @summary Uploads a document to a knowledge base.
 *
 * @param request UploadDocumentRequest
 * @return UploadDocumentResponse
 */
UploadDocumentResponse Client::uploadDocument(const UploadDocumentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadDocumentWithOptions(request, runtime);
}

/**
 * @summary Upserts document chunks into a knowledge base.
 *
 * @param request UpsertDocumentChunksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpsertDocumentChunksResponse
 */
UpsertDocumentChunksResponse Client::upsertDocumentChunksWithOptions(const UpsertDocumentChunksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChunks()) {
    body["Chunks"] = request.getChunks();
  }

  if (!!request.hasDocumentName()) {
    body["DocumentName"] = request.getDocumentName();
  }

  if (!!request.hasKbUuid()) {
    body["KbUuid"] = request.getKbUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpsertDocumentChunks"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpsertDocumentChunksResponse>();
}

/**
 * @summary Upserts document chunks into a knowledge base.
 *
 * @param request UpsertDocumentChunksRequest
 * @return UpsertDocumentChunksResponse
 */
UpsertDocumentChunksResponse Client::upsertDocumentChunks(const UpsertDocumentChunksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upsertDocumentChunksWithOptions(request, runtime);
}

/**
 * @summary Queries the log of an asynchronous task in a workspace.
 *
 * @description Pass the `key` to view the execution log of the corresponding asynchronous task. Use this API for troubleshooting.
 *
 * @param request WorkspaceActionLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return WorkspaceActionLogResponse
 */
WorkspaceActionLogResponse Client::workspaceActionLogWithOptions(const WorkspaceActionLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKey()) {
    query["Key"] = request.getKey();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "WorkspaceActionLog"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<WorkspaceActionLogResponse>();
}

/**
 * @summary Queries the log of an asynchronous task in a workspace.
 *
 * @description Pass the `key` to view the execution log of the corresponding asynchronous task. Use this API for troubleshooting.
 *
 * @param request WorkspaceActionLogRequest
 * @return WorkspaceActionLogResponse
 */
WorkspaceActionLogResponse Client::workspaceActionLog(const WorkspaceActionLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return workspaceActionLogWithOptions(request, runtime);
}

/**
 * @summary Queries the status of an asynchronous task in a workspace. Operations such as a deployment return a key. Call this operation with the key to retrieve the task\\"s status.
 *
 * @description Provide the key returned by an asynchronous action, such as a deployment, to retrieve the task\\"s status.
 *
 * @param request WorkspaceActionStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return WorkspaceActionStatusResponse
 */
WorkspaceActionStatusResponse Client::workspaceActionStatusWithOptions(const WorkspaceActionStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKey()) {
    query["Key"] = request.getKey();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "WorkspaceActionStatus"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<WorkspaceActionStatusResponse>();
}

/**
 * @summary Queries the status of an asynchronous task in a workspace. Operations such as a deployment return a key. Call this operation with the key to retrieve the task\\"s status.
 *
 * @description Provide the key returned by an asynchronous action, such as a deployment, to retrieve the task\\"s status.
 *
 * @param request WorkspaceActionStatusRequest
 * @return WorkspaceActionStatusResponse
 */
WorkspaceActionStatusResponse Client::workspaceActionStatus(const WorkspaceActionStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return workspaceActionStatusWithOptions(request, runtime);
}

/**
 * @summary This asynchronous API returns a key. Use this key to query the WorkspaceActionStatus API for the code deployment status.
 *
 * @description Deploys the code in a workspace.
 *
 * @param request WorkspaceCodePublishRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return WorkspaceCodePublishResponse
 */
WorkspaceCodePublishResponse Client::workspaceCodePublishWithOptions(const WorkspaceCodePublishRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "WorkspaceCodePublish"},
    {"version" , "2025-04-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<WorkspaceCodePublishResponse>();
}

/**
 * @summary This asynchronous API returns a key. Use this key to query the WorkspaceActionStatus API for the code deployment status.
 *
 * @description Deploys the code in a workspace.
 *
 * @param request WorkspaceCodePublishRequest
 * @return WorkspaceCodePublishResponse
 */
WorkspaceCodePublishResponse Client::workspaceCodePublish(const WorkspaceCodePublishRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return workspaceCodePublishWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Dms20250414
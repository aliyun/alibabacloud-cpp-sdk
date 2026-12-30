// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_SAS20181203_HPP_
#define ALIBABACLOUD_SAS20181203_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Sas20181203Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Sas20181203.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds assets to an asset selection operation.
       *
       * @param request AddAssetSelectionCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAssetSelectionCriteriaResponse
       */
      Models::AddAssetSelectionCriteriaResponse addAssetSelectionCriteriaWithOptions(const Models::AddAssetSelectionCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds assets to an asset selection operation.
       *
       * @param request AddAssetSelectionCriteriaRequest
       * @return AddAssetSelectionCriteriaResponse
       */
      Models::AddAssetSelectionCriteriaResponse addAssetSelectionCriteria(const Models::AddAssetSelectionCriteriaRequest &request);

      /**
       * @summary Adds a baseline whitelist record.
       *
       * @param request AddBaselineCheckWhiteRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddBaselineCheckWhiteRecordResponse
       */
      Models::AddBaselineCheckWhiteRecordResponse addBaselineCheckWhiteRecordWithOptions(const Models::AddBaselineCheckWhiteRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a baseline whitelist record.
       *
       * @param request AddBaselineCheckWhiteRecordRequest
       * @return AddBaselineCheckWhiteRecordResponse
       */
      Models::AddBaselineCheckWhiteRecordResponse addBaselineCheckWhiteRecord(const Models::AddBaselineCheckWhiteRecordRequest &request);

      /**
       * @summary Adds instances to the whitelist for a check item in cloud platform configuration checks.
       *
       * @param request AddCheckInstanceResultWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddCheckInstanceResultWhiteListResponse
       */
      Models::AddCheckInstanceResultWhiteListResponse addCheckInstanceResultWhiteListWithOptions(const Models::AddCheckInstanceResultWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds instances to the whitelist for a check item in cloud platform configuration checks.
       *
       * @param request AddCheckInstanceResultWhiteListRequest
       * @return AddCheckInstanceResultWhiteListResponse
       */
      Models::AddCheckInstanceResultWhiteListResponse addCheckInstanceResultWhiteList(const Models::AddCheckInstanceResultWhiteListRequest &request);

      /**
       * @summary Adds check items to the whitelist for cloud service configuration checks.
       *
       * @param request AddCheckResultWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddCheckResultWhiteListResponse
       */
      Models::AddCheckResultWhiteListResponse addCheckResultWhiteListWithOptions(const Models::AddCheckResultWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds check items to the whitelist for cloud service configuration checks.
       *
       * @param request AddCheckResultWhiteListRequest
       * @return AddCheckResultWhiteListResponse
       */
      Models::AddCheckResultWhiteListResponse addCheckResultWhiteList(const Models::AddCheckResultWhiteListRequest &request);

      /**
       * @summary Creates a custom defense rule.
       *
       * @param request AddClientUserDefineRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddClientUserDefineRuleResponse
       */
      Models::AddClientUserDefineRuleResponse addClientUserDefineRuleWithOptions(const Models::AddClientUserDefineRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom defense rule.
       *
       * @param request AddClientUserDefineRuleRequest
       * @return AddClientUserDefineRuleResponse
       */
      Models::AddClientUserDefineRuleResponse addClientUserDefineRule(const Models::AddClientUserDefineRuleRequest &request);

      /**
       * @summary Creates multi-cloud asset configuration information.
       *
       * @param request AddCloudVendorAccountAKRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddCloudVendorAccountAKResponse
       */
      Models::AddCloudVendorAccountAKResponse addCloudVendorAccountAKWithOptions(const Models::AddCloudVendorAccountAKRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates multi-cloud asset configuration information.
       *
       * @param request AddCloudVendorAccountAKRequest
       * @return AddCloudVendorAccountAKResponse
       */
      Models::AddCloudVendorAccountAKResponse addCloudVendorAccountAK(const Models::AddCloudVendorAccountAKRequest &request);

      /**
       * @summary Adds the configuration for integrating third-party cloud asset audit logs.
       *
       * @param request AddCloudVendorTrialConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddCloudVendorTrialConfigResponse
       */
      Models::AddCloudVendorTrialConfigResponse addCloudVendorTrialConfigWithOptions(const Models::AddCloudVendorTrialConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds the configuration for integrating third-party cloud asset audit logs.
       *
       * @param request AddCloudVendorTrialConfigRequest
       * @return AddCloudVendorTrialConfigResponse
       */
      Models::AddCloudVendorTrialConfigResponse addCloudVendorTrialConfig(const Models::AddCloudVendorTrialConfigRequest &request);

      /**
       * @summary Creates a non-image program defense rule.
       *
       * @param tmpReq AddContainerDefenseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddContainerDefenseRuleResponse
       */
      Models::AddContainerDefenseRuleResponse addContainerDefenseRuleWithOptions(const Models::AddContainerDefenseRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a non-image program defense rule.
       *
       * @param request AddContainerDefenseRuleRequest
       * @return AddContainerDefenseRuleResponse
       */
      Models::AddContainerDefenseRuleResponse addContainerDefenseRule(const Models::AddContainerDefenseRuleRequest &request);

      /**
       * @summary Creates a container escape prevention rule.
       *
       * @param request AddContainerPluginRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddContainerPluginRuleResponse
       */
      Models::AddContainerPluginRuleResponse addContainerPluginRuleWithOptions(const Models::AddContainerPluginRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a container escape prevention rule.
       *
       * @param request AddContainerPluginRuleRequest
       * @return AddContainerPluginRuleResponse
       */
      Models::AddContainerPluginRuleResponse addContainerPluginRule(const Models::AddContainerPluginRuleRequest &request);

      /**
       * @summary Creates a file protection rule.
       *
       * @param request AddFileProtectBindMachineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddFileProtectBindMachineResponse
       */
      Models::AddFileProtectBindMachineResponse addFileProtectBindMachineWithOptions(const Models::AddFileProtectBindMachineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a file protection rule.
       *
       * @param request AddFileProtectBindMachineRequest
       * @return AddFileProtectBindMachineResponse
       */
      Models::AddFileProtectBindMachineResponse addFileProtectBindMachine(const Models::AddFileProtectBindMachineRequest &request);

      /**
       * @summary Adds an IDC probe to connect assets in an on-premises Internet Data Center (IDC) to Security Center for unified management of IDC asset information in the Security Center console.
       *
       * @description Security Center supports adding IDC probes only to IDC servers on which the Security Center agent is installed.
       *
       * @param request AddIdcProbeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddIdcProbeResponse
       */
      Models::AddIdcProbeResponse addIdcProbeWithOptions(const Models::AddIdcProbeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an IDC probe to connect assets in an on-premises Internet Data Center (IDC) to Security Center for unified management of IDC asset information in the Security Center console.
       *
       * @description Security Center supports adding IDC probes only to IDC servers on which the Security Center agent is installed.
       *
       * @param request AddIdcProbeRequest
       * @return AddIdcProbeResponse
       */
      Models::AddIdcProbeResponse addIdcProbe(const Models::AddIdcProbeRequest &request);

      /**
       * @summary Adds an image alert handling rule.
       *
       * @param request AddImageEventOperationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddImageEventOperationResponse
       */
      Models::AddImageEventOperationResponse addImageEventOperationWithOptions(const Models::AddImageEventOperationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an image alert handling rule.
       *
       * @param request AddImageEventOperationRequest
       * @return AddImageEventOperationResponse
       */
      Models::AddImageEventOperationResponse addImageEventOperation(const Models::AddImageEventOperationRequest &request);

      /**
       * @summary Adds image vulnerabilities to a whitelist.
       *
       * @param request AddImageVulWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddImageVulWhiteListResponse
       */
      Models::AddImageVulWhiteListResponse addImageVulWhiteListWithOptions(const Models::AddImageVulWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds image vulnerabilities to a whitelist.
       *
       * @param request AddImageVulWhiteListRequest
       * @return AddImageVulWhiteListResponse
       */
      Models::AddImageVulWhiteListResponse addImageVulWhiteList(const Models::AddImageVulWhiteListRequest &request);

      /**
       * @summary Generates the installation command for the agent.
       *
       * @param request AddInstallCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddInstallCodeResponse
       */
      Models::AddInstallCodeResponse addInstallCodeWithOptions(const Models::AddInstallCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates the installation command for the agent.
       *
       * @param request AddInstallCodeRequest
       * @return AddInstallCodeResponse
       */
      Models::AddInstallCodeResponse addInstallCode(const Models::AddInstallCodeRequest &request);

      /**
       * @summary Creates or updates the automatic vulnerability fix configuration in Security Center. You can configure the task type, fix cycle, execution time window, fix scope, and snapshot options. If ConfigId is specified, the existing configuration is updated.
       *
       * @param request AddOrUpdateAutoFixConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddOrUpdateAutoFixConfigResponse
       */
      Models::AddOrUpdateAutoFixConfigResponse addOrUpdateAutoFixConfigWithOptions(const Models::AddOrUpdateAutoFixConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates the automatic vulnerability fix configuration in Security Center. You can configure the task type, fix cycle, execution time window, fix scope, and snapshot options. If ConfigId is specified, the existing configuration is updated.
       *
       * @param request AddOrUpdateAutoFixConfigRequest
       * @return AddOrUpdateAutoFixConfigResponse
       */
      Models::AddOrUpdateAutoFixConfigResponse addOrUpdateAutoFixConfig(const Models::AddOrUpdateAutoFixConfigRequest &request);

      /**
       * @summary Integrates a self-managed image repository.
       *
       * @description When this operation is called, the service actively connects to and verifies the target image repository. Make sure that the image repository address is accessible and the username and password are valid.
       *
       * @param request AddPrivateRegistryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddPrivateRegistryResponse
       */
      Models::AddPrivateRegistryResponse addPrivateRegistryWithOptions(const Models::AddPrivateRegistryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Integrates a self-managed image repository.
       *
       * @description When this operation is called, the service actively connects to and verifies the target image repository. Make sure that the image repository address is accessible and the username and password are valid.
       *
       * @param request AddPrivateRegistryRequest
       * @return AddPrivateRegistryResponse
       */
      Models::AddPrivateRegistryResponse addPrivateRegistry(const Models::AddPrivateRegistryRequest &request);

      /**
       * @summary Adds or updates the VPC purchase whitelist.
       *
       * @param request AddProtectVpcListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddProtectVpcListResponse
       */
      Models::AddProtectVpcListResponse addProtectVpcListWithOptions(const Models::AddProtectVpcListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds or updates the VPC purchase whitelist.
       *
       * @param request AddProtectVpcListRequest
       * @return AddProtectVpcListResponse
       */
      Models::AddProtectVpcListResponse addProtectVpcList(const Models::AddProtectVpcListRequest &request);

      /**
       * @summary Creates an upgrade rollout batch for Security Center.
       *
       * @description Before you call this operation, call GetCurrentVersionPublish to check the account qualifications. You can call this operation only if the returned value of BigCustomer is true, which indicates that the account has the key account qualification.
       *
       * @param request AddPublishBatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddPublishBatchResponse
       */
      Models::AddPublishBatchResponse addPublishBatchWithOptions(const Models::AddPublishBatchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an upgrade rollout batch for Security Center.
       *
       * @description Before you call this operation, call GetCurrentVersionPublish to check the account qualifications. You can call this operation only if the returned value of BigCustomer is true, which indicates that the account has the key account qualification.
       *
       * @param request AddPublishBatchRequest
       * @return AddPublishBatchResponse
       */
      Models::AddPublishBatchResponse addPublishBatch(const Models::AddPublishBatchRequest &request);

      /**
       * @summary Creates a container file defense rule.
       *
       * @description Before you call this operation, make sure that the container file defense module is enabled for your account. You can verify this by checking the IsNewContainerVersion field returned by the DescribeVersionConfig operation. If the module is not enabled, this operation returns error code -107.
       *
       * @param request AddSasContainerWebDefenseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddSasContainerWebDefenseRuleResponse
       */
      Models::AddSasContainerWebDefenseRuleResponse addSasContainerWebDefenseRuleWithOptions(const Models::AddSasContainerWebDefenseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a container file defense rule.
       *
       * @description Before you call this operation, make sure that the container file defense module is enabled for your account. You can verify this by checking the IsNewContainerVersion field returned by the DescribeVersionConfig operation. If the module is not enabled, this operation returns error code -107.
       *
       * @param request AddSasContainerWebDefenseRuleRequest
       * @return AddSasContainerWebDefenseRuleResponse
       */
      Models::AddSasContainerWebDefenseRuleResponse addSasContainerWebDefenseRule(const Models::AddSasContainerWebDefenseRuleRequest &request);

      /**
       * @summary Activates a trial for the value-added features of Security Center, including vulnerability fixing and threat analysis and response.
       *
       * @param request AddSasModuleTrialRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddSasModuleTrialResponse
       */
      Models::AddSasModuleTrialResponse addSasModuleTrialWithOptions(const Models::AddSasModuleTrialRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates a trial for the value-added features of Security Center, including vulnerability fixing and threat analysis and response.
       *
       * @param request AddSasModuleTrialRequest
       * @return AddSasModuleTrialResponse
       */
      Models::AddSasModuleTrialResponse addSasModuleTrial(const Models::AddSasModuleTrialRequest &request);

      /**
       * @summary Adds asset tags by UUID.
       *
       * @description Asset tags are divided into asset importance tags and custom tags. When you call this operation, only custom tags bound to assets are supported.
       *
       * @param request AddTagWithUuidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddTagWithUuidResponse
       */
      Models::AddTagWithUuidResponse addTagWithUuidWithOptions(const Models::AddTagWithUuidRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds asset tags by UUID.
       *
       * @description Asset tags are divided into asset importance tags and custom tags. When you call this operation, only custom tags bound to assets are supported.
       *
       * @param request AddTagWithUuidRequest
       * @return AddTagWithUuidResponse
       */
      Models::AddTagWithUuidResponse addTagWithUuid(const Models::AddTagWithUuidRequest &request);

      /**
       * @summary Adds servers from which you want to uninstall the Security Center agent.
       *
       * @param request AddUninstallClientsByUuidsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUninstallClientsByUuidsResponse
       */
      Models::AddUninstallClientsByUuidsResponse addUninstallClientsByUuidsWithOptions(const Models::AddUninstallClientsByUuidsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds servers from which you want to uninstall the Security Center agent.
       *
       * @param request AddUninstallClientsByUuidsRequest
       * @return AddUninstallClientsByUuidsResponse
       */
      Models::AddUninstallClientsByUuidsResponse addUninstallClientsByUuids(const Models::AddUninstallClientsByUuidsRequest &request);

      /**
       * @summary Adds an intelligent behavior analytics process.
       *
       * @param request AddUnknownThreatDetectProcessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUnknownThreatDetectProcessResponse
       */
      Models::AddUnknownThreatDetectProcessResponse addUnknownThreatDetectProcessWithOptions(const Models::AddUnknownThreatDetectProcessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an intelligent behavior analytics process.
       *
       * @param request AddUnknownThreatDetectProcessRequest
       * @return AddUnknownThreatDetectProcessResponse
       */
      Models::AddUnknownThreatDetectProcessResponse addUnknownThreatDetectProcess(const Models::AddUnknownThreatDetectProcessRequest &request);

      /**
       * @summary Creates a cloud honeypot instance.
       *
       * @param request AddVpcHoneyPotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddVpcHoneyPotResponse
       */
      Models::AddVpcHoneyPotResponse addVpcHoneyPotWithOptions(const Models::AddVpcHoneyPotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cloud honeypot instance.
       *
       * @param request AddVpcHoneyPotRequest
       * @return AddVpcHoneyPotResponse
       */
      Models::AddVpcHoneyPotResponse addVpcHoneyPot(const Models::AddVpcHoneyPotRequest &request);

      /**
       * @summary Queries the advanced whitelist editing information.
       *
       * @param request AdvanceSecurityEventOperationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AdvanceSecurityEventOperationsResponse
       */
      Models::AdvanceSecurityEventOperationsResponse advanceSecurityEventOperationsWithOptions(const Models::AdvanceSecurityEventOperationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the advanced whitelist editing information.
       *
       * @param request AdvanceSecurityEventOperationsRequest
       * @return AdvanceSecurityEventOperationsResponse
       */
      Models::AdvanceSecurityEventOperationsResponse advanceSecurityEventOperations(const Models::AdvanceSecurityEventOperationsRequest &request);

      /**
       * @summary Adds notes to multiple security alerts.
       *
       * @param request BatchCreateMaliciousNoteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchCreateMaliciousNoteResponse
       */
      Models::BatchCreateMaliciousNoteResponse batchCreateMaliciousNoteWithOptions(const Models::BatchCreateMaliciousNoteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds notes to multiple security alerts.
       *
       * @param request BatchCreateMaliciousNoteRequest
       * @return BatchCreateMaliciousNoteResponse
       */
      Models::BatchCreateMaliciousNoteResponse batchCreateMaliciousNote(const Models::BatchCreateMaliciousNoteRequest &request);

      /**
       * @summary Deletes multiple whitelist rules for sensitive file alerts in agentless detection.
       *
       * @param request BatchDeleteMaliciousFileWhitelistConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchDeleteMaliciousFileWhitelistConfigResponse
       */
      Models::BatchDeleteMaliciousFileWhitelistConfigResponse batchDeleteMaliciousFileWhitelistConfigWithOptions(const Models::BatchDeleteMaliciousFileWhitelistConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes multiple whitelist rules for sensitive file alerts in agentless detection.
       *
       * @param request BatchDeleteMaliciousFileWhitelistConfigRequest
       * @return BatchDeleteMaliciousFileWhitelistConfigResponse
       */
      Models::BatchDeleteMaliciousFileWhitelistConfigResponse batchDeleteMaliciousFileWhitelistConfig(const Models::BatchDeleteMaliciousFileWhitelistConfigRequest &request);

      /**
       * @summary Modifies the status of defense switches in batches.
       *
       * @param request BatchOperateCommonOverallConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchOperateCommonOverallConfigResponse
       */
      Models::BatchOperateCommonOverallConfigResponse batchOperateCommonOverallConfigWithOptions(const Models::BatchOperateCommonOverallConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of defense switches in batches.
       *
       * @param request BatchOperateCommonOverallConfigRequest
       * @return BatchOperateCommonOverallConfigResponse
       */
      Models::BatchOperateCommonOverallConfigResponse batchOperateCommonOverallConfig(const Models::BatchOperateCommonOverallConfigRequest &request);

      /**
       * @summary Modifies multiple whitelist rules for sensitive file alerts in agentless detection.
       *
       * @param request BatchUpdateMaliciousFileWhitelistConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchUpdateMaliciousFileWhitelistConfigResponse
       */
      Models::BatchUpdateMaliciousFileWhitelistConfigResponse batchUpdateMaliciousFileWhitelistConfigWithOptions(const Models::BatchUpdateMaliciousFileWhitelistConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies multiple whitelist rules for sensitive file alerts in agentless detection.
       *
       * @param request BatchUpdateMaliciousFileWhitelistConfigRequest
       * @return BatchUpdateMaliciousFileWhitelistConfigResponse
       */
      Models::BatchUpdateMaliciousFileWhitelistConfigResponse batchUpdateMaliciousFileWhitelistConfig(const Models::BatchUpdateMaliciousFileWhitelistConfigRequest &request);

      /**
       * @summary Binds authorization licenses to servers.
       *
       * @param request BindAuthToMachineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindAuthToMachineResponse
       */
      Models::BindAuthToMachineResponse bindAuthToMachineWithOptions(const Models::BindAuthToMachineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds authorization licenses to servers.
       *
       * @param request BindAuthToMachineRequest
       * @return BindAuthToMachineResponse
       */
      Models::BindAuthToMachineResponse bindAuthToMachine(const Models::BindAuthToMachineRequest &request);

      /**
       * @summary Onboards servers to a proxy cluster. After you create a cluster and deploy proxy servers, you can add servers as clients to the proxy cluster to protect the servers by using Security Center through the proxy.
       *
       * @param request BindHybridProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindHybridProxyResponse
       */
      Models::BindHybridProxyResponse bindHybridProxyWithOptions(const Models::BindHybridProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Onboards servers to a proxy cluster. After you create a cluster and deploy proxy servers, you can add servers as clients to the proxy cluster to protect the servers by using Security Center through the proxy.
       *
       * @param request BindHybridProxyRequest
       * @return BindHybridProxyResponse
       */
      Models::BindHybridProxyResponse bindHybridProxy(const Models::BindHybridProxyRequest &request);

      /**
       * @summary Cancels the execution of a main task.
       *
       * @param request CancelOnceTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelOnceTaskResponse
       */
      Models::CancelOnceTaskResponse cancelOnceTaskWithOptions(const Models::CancelOnceTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels the execution of a main task.
       *
       * @param request CancelOnceTaskRequest
       * @return CancelOnceTaskResponse
       */
      Models::CancelOnceTaskResponse cancelOnceTask(const Models::CancelOnceTaskRequest &request);

      /**
       * @summary Modifies the custom refresh cycle configuration for assets.
       *
       * @param request ChangeAssetRefreshTaskConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeAssetRefreshTaskConfigResponse
       */
      Models::ChangeAssetRefreshTaskConfigResponse changeAssetRefreshTaskConfigWithOptions(const Models::ChangeAssetRefreshTaskConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the custom refresh cycle configuration for assets.
       *
       * @param request ChangeAssetRefreshTaskConfigRequest
       * @return ChangeAssetRefreshTaskConfigResponse
       */
      Models::ChangeAssetRefreshTaskConfigResponse changeAssetRefreshTaskConfig(const Models::ChangeAssetRefreshTaskConfigRequest &request);

      /**
       * @summary Modifies the configuration items for cloud platform configuration checks.
       *
       * @description Modifies the configuration of an existing check policy. This operation only modifies policies and does not create new ones. Breaking change: If any multi-policy field (such as StrategyName, Frequency, or DaysOfMonth) is provided, ConfigId is required. If ConfigId is missing, the IllegalParam error (paramName=configId) is returned. If ConfigId is not provided and no system default policy exists under the account, the system no longer silently creates a policy and returns success. Instead, it returns the NoDefaultStrategy error. In this case, you must invoke the CreateCheckConfig operation to create a policy. If Frequency is not provided, the current value of the policy is retained. If Frequency is provided, time window parameters must also be provided. The time window supports two sets of parameters: hour-level (StartTime and EndTime) and second-level (StartTimeSeconds and EndTimeSeconds). If both sets are provided, the second-level parameters take precedence. If neither set is provided, the current value of the policy is retained. The frequency of the system default policy (ConfigId=default) is always 6HOURLY and cannot be changed. Requests for the default policy only accept 6HOURLY and four hourly time windows. The system will deny requests with multi-policy frequencies or second-level parameters. The ConfigId in the response returns the actual ID of the modified policy. Timed schedules execute sequentially by the second within the same minute with a concurrency of 1. During high concurrency periods, the system may skip the current execution of some policies without makeup runs on the same day. Callers with strong consistency requirements for execution time should avoid concentrated periods such as hourly marks.
       *
       * @param tmpReq ChangeCheckConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeCheckConfigResponse
       */
      Models::ChangeCheckConfigResponse changeCheckConfigWithOptions(const Models::ChangeCheckConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration items for cloud platform configuration checks.
       *
       * @description Modifies the configuration of an existing check policy. This operation only modifies policies and does not create new ones. Breaking change: If any multi-policy field (such as StrategyName, Frequency, or DaysOfMonth) is provided, ConfigId is required. If ConfigId is missing, the IllegalParam error (paramName=configId) is returned. If ConfigId is not provided and no system default policy exists under the account, the system no longer silently creates a policy and returns success. Instead, it returns the NoDefaultStrategy error. In this case, you must invoke the CreateCheckConfig operation to create a policy. If Frequency is not provided, the current value of the policy is retained. If Frequency is provided, time window parameters must also be provided. The time window supports two sets of parameters: hour-level (StartTime and EndTime) and second-level (StartTimeSeconds and EndTimeSeconds). If both sets are provided, the second-level parameters take precedence. If neither set is provided, the current value of the policy is retained. The frequency of the system default policy (ConfigId=default) is always 6HOURLY and cannot be changed. Requests for the default policy only accept 6HOURLY and four hourly time windows. The system will deny requests with multi-policy frequencies or second-level parameters. The ConfigId in the response returns the actual ID of the modified policy. Timed schedules execute sequentially by the second within the same minute with a concurrency of 1. During high concurrency periods, the system may skip the current execution of some policies without makeup runs on the same day. Callers with strong consistency requirements for execution time should avoid concentrated periods such as hourly marks.
       *
       * @param request ChangeCheckConfigRequest
       * @return ChangeCheckConfigResponse
       */
      Models::ChangeCheckConfigResponse changeCheckConfig(const Models::ChangeCheckConfigRequest &request);

      /**
       * @summary Modifies the custom configurations of a check item.
       *
       * @param request ChangeCheckCustomConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeCheckCustomConfigResponse
       */
      Models::ChangeCheckCustomConfigResponse changeCheckCustomConfigWithOptions(const Models::ChangeCheckCustomConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the custom configurations of a check item.
       *
       * @param request ChangeCheckCustomConfigRequest
       * @return ChangeCheckCustomConfigResponse
       */
      Models::ChangeCheckCustomConfigResponse changeCheckCustomConfig(const Models::ChangeCheckCustomConfigRequest &request);

      /**
       * @summary Modifies the scan scope configuration instance.
       *
       * @param request ChangeCheckScopeConfigInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeCheckScopeConfigInstanceResponse
       */
      Models::ChangeCheckScopeConfigInstanceResponse changeCheckScopeConfigInstanceWithOptions(const Models::ChangeCheckScopeConfigInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the scan scope configuration instance.
       *
       * @param request ChangeCheckScopeConfigInstanceRequest
       * @return ChangeCheckScopeConfigInstanceResponse
       */
      Models::ChangeCheckScopeConfigInstanceResponse changeCheckScopeConfigInstance(const Models::ChangeCheckScopeConfigInstanceRequest &request);

      /**
       * @summary Modifies custom security score rules.
       *
       * @param request ChangeSecurityScoreRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeSecurityScoreRuleResponse
       */
      Models::ChangeSecurityScoreRuleResponse changeSecurityScoreRuleWithOptions(const Models::ChangeSecurityScoreRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies custom security score rules.
       *
       * @param request ChangeSecurityScoreRuleRequest
       * @return ChangeSecurityScoreRuleResponse
       */
      Models::ChangeSecurityScoreRuleResponse changeSecurityScoreRule(const Models::ChangeSecurityScoreRuleRequest &request);

      /**
       * @summary Modifies the language settings for log analysis. Log language updates may be delayed by up to 12 hours and only affect the description language of security events in security logs.
       *
       * @param request ChangeUserLangRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeUserLangResponse
       */
      Models::ChangeUserLangResponse changeUserLangWithOptions(const Models::ChangeUserLangRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the language settings for log analysis. Log language updates may be delayed by up to 12 hours and only affect the description language of security events in security logs.
       *
       * @param request ChangeUserLangRequest
       * @return ChangeUserLangResponse
       */
      Models::ChangeUserLangResponse changeUserLang(const Models::ChangeUserLangRequest &request);

      /**
       * @summary Verifies whether one or more alert event IDs belong to a specified server.
       *
       * @param request CheckSecurityEventIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckSecurityEventIdResponse
       */
      Models::CheckSecurityEventIdResponse checkSecurityEventIdWithOptions(const Models::CheckSecurityEventIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies whether one or more alert event IDs belong to a specified server.
       *
       * @param request CheckSecurityEventIdRequest
       * @return CheckSecurityEventIdResponse
       */
      Models::CheckSecurityEventIdResponse checkSecurityEventId(const Models::CheckSecurityEventIdRequest &request);

      /**
       * @summary Authenticates the STS token and returns the Alibaba Cloud account ID.
       *
       * @param request CheckStsTokenAuthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckStsTokenAuthResponse
       */
      Models::CheckStsTokenAuthResponse checkStsTokenAuthWithOptions(const Models::CheckStsTokenAuthRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Authenticates the STS token and returns the Alibaba Cloud account ID.
       *
       * @param request CheckStsTokenAuthRequest
       * @return CheckStsTokenAuthResponse
       */
      Models::CheckStsTokenAuthResponse checkStsTokenAuth(const Models::CheckStsTokenAuthRequest &request);

      /**
       * @summary Validates whether the remaining free fix quota of a Security Center trial user is sufficient for vulnerability fixing and queries the estimated number of fixes to be consumed.
       *
       * @description Validates the remaining free fix quota for trial users without actually triggering vulnerability fixes.
       *
       * @param request CheckTrialFixCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckTrialFixCountResponse
       */
      Models::CheckTrialFixCountResponse checkTrialFixCountWithOptions(const Models::CheckTrialFixCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates whether the remaining free fix quota of a Security Center trial user is sufficient for vulnerability fixing and queries the estimated number of fixes to be consumed.
       *
       * @description Validates the remaining free fix quota for trial users without actually triggering vulnerability fixes.
       *
       * @param request CheckTrialFixCountRequest
       * @return CheckTrialFixCountResponse
       */
      Models::CheckTrialFixCountResponse checkTrialFixCount(const Models::CheckTrialFixCountRequest &request);

      /**
       * @summary Checks whether the user has ECS assets.
       *
       * @param request CheckUserHasEcsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckUserHasEcsResponse
       */
      Models::CheckUserHasEcsResponse checkUserHasEcsWithOptions(const Models::CheckUserHasEcsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the user has ECS assets.
       *
       * @param request CheckUserHasEcsRequest
       * @return CheckUserHasEcsResponse
       */
      Models::CheckUserHasEcsResponse checkUserHasEcs(const Models::CheckUserHasEcsRequest &request);

      /**
       * @summary Confirms the handling of virus scan alerts.
       *
       * @param request ConfirmVirusEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfirmVirusEventsResponse
       */
      Models::ConfirmVirusEventsResponse confirmVirusEventsWithOptions(const Models::ConfirmVirusEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Confirms the handling of virus scan alerts.
       *
       * @param request ConfirmVirusEventsRequest
       * @return ConfirmVirusEventsResponse
       */
      Models::ConfirmVirusEventsResponse confirmVirusEvents(const Models::ConfirmVirusEventsRequest &request);

      /**
       * @summary Clones a security report in Security Center. After the report is cloned, a new report with the same configuration is created.
       *
       * @param request CopyCustomizeReportConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CopyCustomizeReportConfigResponse
       */
      Models::CopyCustomizeReportConfigResponse copyCustomizeReportConfigWithOptions(const Models::CopyCustomizeReportConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clones a security report in Security Center. After the report is cloned, a new report with the same configuration is created.
       *
       * @param request CopyCustomizeReportConfigRequest
       * @return CopyCustomizeReportConfigResponse
       */
      Models::CopyCustomizeReportConfigResponse copyCustomizeReportConfig(const Models::CopyCustomizeReportConfigRequest &request);

      /**
       * @summary Creates an agentless detection task.
       *
       * @param request CreateAgentlessScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentlessScanTaskResponse
       */
      Models::CreateAgentlessScanTaskResponse createAgentlessScanTaskWithOptions(const Models::CreateAgentlessScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an agentless detection task.
       *
       * @param request CreateAgentlessScanTaskRequest
       * @return CreateAgentlessScanTaskResponse
       */
      Models::CreateAgentlessScanTaskResponse createAgentlessScanTask(const Models::CreateAgentlessScanTaskRequest &request);

      /**
       * @summary Creates an anti-brute-force rule.
       *
       * @param tmpReq CreateAntiBruteForceRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAntiBruteForceRuleResponse
       */
      Models::CreateAntiBruteForceRuleResponse createAntiBruteForceRuleWithOptions(const Models::CreateAntiBruteForceRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an anti-brute-force rule.
       *
       * @param request CreateAntiBruteForceRuleRequest
       * @return CreateAntiBruteForceRuleResponse
       */
      Models::CreateAntiBruteForceRuleResponse createAntiBruteForceRule(const Models::CreateAntiBruteForceRuleRequest &request);

      /**
       * @summary Creates an asset selection configuration.
       *
       * @param request CreateAssetSelectionConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAssetSelectionConfigResponse
       */
      Models::CreateAssetSelectionConfigResponse createAssetSelectionConfigWithOptions(const Models::CreateAssetSelectionConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an asset selection configuration.
       *
       * @param request CreateAssetSelectionConfigRequest
       * @return CreateAssetSelectionConfigResponse
       */
      Models::CreateAssetSelectionConfigResponse createAssetSelectionConfig(const Models::CreateAssetSelectionConfigRequest &request);

      /**
       * @summary Creates the attack path sensitive asset configuration.
       *
       * @param request CreateAttackPathSensitiveAssetConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAttackPathSensitiveAssetConfigResponse
       */
      Models::CreateAttackPathSensitiveAssetConfigResponse createAttackPathSensitiveAssetConfigWithOptions(const Models::CreateAttackPathSensitiveAssetConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates the attack path sensitive asset configuration.
       *
       * @param request CreateAttackPathSensitiveAssetConfigRequest
       * @return CreateAttackPathSensitiveAssetConfigResponse
       */
      Models::CreateAttackPathSensitiveAssetConfigResponse createAttackPathSensitiveAssetConfig(const Models::CreateAttackPathSensitiveAssetConfigRequest &request);

      /**
       * @summary Creates an attack path whitelist.
       *
       * @param request CreateAttackPathWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAttackPathWhitelistResponse
       */
      Models::CreateAttackPathWhitelistResponse createAttackPathWhitelistWithOptions(const Models::CreateAttackPathWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an attack path whitelist.
       *
       * @param request CreateAttackPathWhitelistRequest
       * @return CreateAttackPathWhitelistResponse
       */
      Models::CreateAttackPathWhitelistResponse createAttackPathWhitelist(const Models::CreateAttackPathWhitelistRequest &request);

      /**
       * @summary Creates an attester.
       *
       * @param request CreateAttestorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAttestorResponse
       */
      Models::CreateAttestorResponse createAttestorWithOptions(const Models::CreateAttestorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an attester.
       *
       * @param request CreateAttestorRequest
       * @return CreateAttestorResponse
       */
      Models::CreateAttestorResponse createAttestor(const Models::CreateAttestorRequest &request);

      /**
       * @summary Creates an anti-ransomware protection policy for servers.
       *
       * @param tmpReq CreateBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBackupPolicyResponse
       */
      Models::CreateBackupPolicyResponse createBackupPolicyWithOptions(const Models::CreateBackupPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an anti-ransomware protection policy for servers.
       *
       * @param request CreateBackupPolicyRequest
       * @return CreateBackupPolicyResponse
       */
      Models::CreateBackupPolicyResponse createBackupPolicy(const Models::CreateBackupPolicyRequest &request);

      /**
       * @summary Retrieves file upload parameters in batches.
       *
       * @param request CreateBatchUploadUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBatchUploadUrlResponse
       */
      Models::CreateBatchUploadUrlResponse createBatchUploadUrlWithOptions(const Models::CreateBatchUploadUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves file upload parameters in batches.
       *
       * @param request CreateBatchUploadUrlRequest
       * @return CreateBatchUploadUrlResponse
       */
      Models::CreateBatchUploadUrlResponse createBatchUploadUrl(const Models::CreateBatchUploadUrlRequest &request);

      /**
       * @summary Creates a binary security policy.
       *
       * @param request CreateBinarySecurityPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBinarySecurityPolicyResponse
       */
      Models::CreateBinarySecurityPolicyResponse createBinarySecurityPolicyWithOptions(const Models::CreateBinarySecurityPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a binary security policy.
       *
       * @param request CreateBinarySecurityPolicyRequest
       * @return CreateBinarySecurityPolicyResponse
       */
      Models::CreateBinarySecurityPolicyResponse createBinarySecurityPolicy(const Models::CreateBinarySecurityPolicyRequest &request);

      /**
       * @summary Creates a check policy configuration for the cloud platform.
       *
       * @description Creates a check policy configuration for the cloud platform. The policy ConfigId is generated by the server as a UUID and cannot be specified when you call the operation. When SystemConfig is set to true, the server completes the check cycle, time window, and check items based on the system-recommended configuration (Frequency is fixed to DAILY). In this case, StrategyName, Frequency, StartTime, EndTime, and AddedCheck are optional. This operation is the only way for a new tenant to create the first policy. The server converts the hourly time window of the system template into seconds of the current day by multiplying by 3600 before storing it in the database. The maximum number of policies is 20, which includes the system default policy. If the limit is exceeded, an IllegalParam error (paramName=strategyCount) is returned. The time window supports two sets of parameters: hourly (StartTime and EndTime) and second-level (StartTimeSeconds and EndTimeSeconds). If both sets are provided, the second-level parameters take precedence. For multiple policy frequencies, the server does not have independent second-level storage columns. If only hourly parameters are provided, they are converted by multiplying StartTime and EndTime by 3600 and then written to the existing startTime and endTime columns. Note: Scan results in the current phase do not include the policy dimension, and detection results are not attributed to specific policies. Timed scheduling executes sequentially by the second within the same minute with a concurrency of 1. During high concurrency periods, the system may skip executing some policies for the current run without retrying them later that day. Callers with strong consistency requirements for when to execute should avoid peak hours such as the top of the hour. Type specifies the policy type. Valid values: ai_recommend (intelligent recommendation policy, with a maximum of one per Alibaba Cloud account), user (user-configured policy), and default (default policy). If the caller does not provide this parameter, the API layer processes it as user, whereas the default value in the database column is default. The two are intentionally different.
       *
       * @param tmpReq CreateCheckConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCheckConfigResponse
       */
      Models::CreateCheckConfigResponse createCheckConfigWithOptions(const Models::CreateCheckConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a check policy configuration for the cloud platform.
       *
       * @description Creates a check policy configuration for the cloud platform. The policy ConfigId is generated by the server as a UUID and cannot be specified when you call the operation. When SystemConfig is set to true, the server completes the check cycle, time window, and check items based on the system-recommended configuration (Frequency is fixed to DAILY). In this case, StrategyName, Frequency, StartTime, EndTime, and AddedCheck are optional. This operation is the only way for a new tenant to create the first policy. The server converts the hourly time window of the system template into seconds of the current day by multiplying by 3600 before storing it in the database. The maximum number of policies is 20, which includes the system default policy. If the limit is exceeded, an IllegalParam error (paramName=strategyCount) is returned. The time window supports two sets of parameters: hourly (StartTime and EndTime) and second-level (StartTimeSeconds and EndTimeSeconds). If both sets are provided, the second-level parameters take precedence. For multiple policy frequencies, the server does not have independent second-level storage columns. If only hourly parameters are provided, they are converted by multiplying StartTime and EndTime by 3600 and then written to the existing startTime and endTime columns. Note: Scan results in the current phase do not include the policy dimension, and detection results are not attributed to specific policies. Timed scheduling executes sequentially by the second within the same minute with a concurrency of 1. During high concurrency periods, the system may skip executing some policies for the current run without retrying them later that day. Callers with strong consistency requirements for when to execute should avoid peak hours such as the top of the hour. Type specifies the policy type. Valid values: ai_recommend (intelligent recommendation policy, with a maximum of one per Alibaba Cloud account), user (user-configured policy), and default (default policy). If the caller does not provide this parameter, the API layer processes it as user, whereas the default value in the database column is default. The two are intentionally different.
       *
       * @param request CreateCheckConfigRequest
       * @return CreateCheckConfigResponse
       */
      Models::CreateCheckConfigResponse createCheckConfig(const Models::CreateCheckConfigRequest &request);

      /**
       * @summary Creates a custom check item in Cloud Security Posture Management (CSPM).
       *
       * @param tmpReq CreateCheckItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCheckItemResponse
       */
      Models::CreateCheckItemResponse createCheckItemWithOptions(const Models::CreateCheckItemRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom check item in Cloud Security Posture Management (CSPM).
       *
       * @param request CreateCheckItemRequest
       * @return CreateCheckItemResponse
       */
      Models::CreateCheckItemResponse createCheckItem(const Models::CreateCheckItemRequest &request);

      /**
       * @summary Creates a standard, requirement, or section for custom check item classifications in Cloud Security Posture Management (CSPM).
       *
       * @param request CreateCheckPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCheckPolicyResponse
       */
      Models::CreateCheckPolicyResponse createCheckPolicyWithOptions(const Models::CreateCheckPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a standard, requirement, or section for custom check item classifications in Cloud Security Posture Management (CSPM).
       *
       * @param request CreateCheckPolicyRequest
       * @return CreateCheckPolicyResponse
       */
      Models::CreateCheckPolicyResponse createCheckPolicy(const Models::CreateCheckPolicyRequest &request);

      /**
       * @summary Creates a container scan task.
       *
       * @param request CreateContainerScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateContainerScanTaskResponse
       */
      Models::CreateContainerScanTaskResponse createContainerScanTaskWithOptions(const Models::CreateContainerScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a container scan task.
       *
       * @param request CreateContainerScanTaskRequest
       * @return CreateContainerScanTaskResponse
       */
      Models::CreateContainerScanTaskResponse createContainerScanTask(const Models::CreateContainerScanTaskRequest &request);

      /**
       * @summary Creates a container runtime scan task for the specified application names.
       *
       * @description Before you call this operation, make sure that your current Security Center edition supports container runtime scanning. Call the [DescribeVersionConfig](~~DescribeVersionConfig~~) operation and check whether the IsNewContainerVersion response parameter is set to true. A value of true indicates that you are authorized to perform container runtime scanning. If the value is false, upgrade your Security Center edition before you call this operation.
       *
       * @param request CreateContainerScanTaskByAppNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateContainerScanTaskByAppNameResponse
       */
      Models::CreateContainerScanTaskByAppNameResponse createContainerScanTaskByAppNameWithOptions(const Models::CreateContainerScanTaskByAppNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a container runtime scan task for the specified application names.
       *
       * @description Before you call this operation, make sure that your current Security Center edition supports container runtime scanning. Call the [DescribeVersionConfig](~~DescribeVersionConfig~~) operation and check whether the IsNewContainerVersion response parameter is set to true. A value of true indicates that you are authorized to perform container runtime scanning. If the value is false, upgrade your Security Center edition before you call this operation.
       *
       * @param request CreateContainerScanTaskByAppNameRequest
       * @return CreateContainerScanTaskByAppNameResponse
       */
      Models::CreateContainerScanTaskByAppNameResponse createContainerScanTaskByAppName(const Models::CreateContainerScanTaskByAppNameRequest &request);

      /**
       * @summary Adds a specified IP blocking policy to one or more specific servers based on custom requirements.
       *
       * @param request CreateCustomBlockRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomBlockRecordResponse
       */
      Models::CreateCustomBlockRecordResponse createCustomBlockRecordWithOptions(const Models::CreateCustomBlockRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a specified IP blocking policy to one or more specific servers based on custom requirements.
       *
       * @param request CreateCustomBlockRecordRequest
       * @return CreateCustomBlockRecordResponse
       */
      Models::CreateCustomBlockRecordResponse createCustomBlockRecord(const Models::CreateCustomBlockRecordRequest &request);

      /**
       * @summary Adds a custom weak password rule.
       *
       * @description Before calling this operation, call DescribeCustomizedDictUploadInfo to obtain the dictionary file upload information (Host, Key, and temporary access credentials), upload the weak password dictionary file to the corresponding OSS address, and then call this operation to import the file. After the dictionary is imported, you can call DescribeCustomizedDict to query the dictionary or call DeleteCustomizedDict to delete it.
       *
       * @param request CreateCustomizedDictRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomizedDictResponse
       */
      Models::CreateCustomizedDictResponse createCustomizedDictWithOptions(const Models::CreateCustomizedDictRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a custom weak password rule.
       *
       * @description Before calling this operation, call DescribeCustomizedDictUploadInfo to obtain the dictionary file upload information (Host, Key, and temporary access credentials), upload the weak password dictionary file to the corresponding OSS address, and then call this operation to import the file. After the dictionary is imported, you can call DescribeCustomizedDict to query the dictionary or call DeleteCustomizedDict to delete it.
       *
       * @param request CreateCustomizedDictRequest
       * @return CreateCustomizedDictResponse
       */
      Models::CreateCustomizedDictResponse createCustomizedDict(const Models::CreateCustomizedDictRequest &request);

      /**
       * @summary Creates a periodic scan task, including image scanning, emergency vulnerability scanning, and virus scanning.
       *
       * @param request CreateCycleTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCycleTaskResponse
       */
      Models::CreateCycleTaskResponse createCycleTaskWithOptions(const Models::CreateCycleTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a periodic scan task, including image scanning, emergency vulnerability scanning, and virus scanning.
       *
       * @param request CreateCycleTaskRequest
       * @return CreateCycleTaskResponse
       */
      Models::CreateCycleTaskResponse createCycleTask(const Models::CreateCycleTaskRequest &request);

      /**
       * @deprecated OpenAPI CreateDynamicDict is deprecated, please use Sas::2018-12-03::CreateCustomizedDict instead.
       *
       * @summary Creates a dynamic dictionary of weak passwords.
       *
       * @param request CreateDynamicDictRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDynamicDictResponse
       */
      Models::CreateDynamicDictResponse createDynamicDictWithOptions(const Models::CreateDynamicDictRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateDynamicDict is deprecated, please use Sas::2018-12-03::CreateCustomizedDict instead.
       *
       * @summary Creates a dynamic dictionary of weak passwords.
       *
       * @param request CreateDynamicDictRequest
       * @return CreateDynamicDictResponse
       */
      Models::CreateDynamicDictResponse createDynamicDict(const Models::CreateDynamicDictRequest &request);

      /**
       * @summary Initiates a deep analysis of a malicious file.
       *
       * @description Initiates a deep analysis of a specified malicious file and streams the progress of each analysis stage in real time by using Server-Sent Events (SSE).
       * [Input parameters] You must provide at least one of the Hash and EventId parameters. If EventId is provided, the file hash is preferentially parsed from the details of the corresponding alert. Otherwise, the provided Hash parameter (MD5 or SHA-256) is used. The Source parameter identifies the call source and is used for commercial verification based on the source.
       * [Response] The response is of the text/event-stream type. The server pushes events sequentially based on the processing stages. Valid values for the event name (event):
       * - accepted: The request is accepted.
       * - authorized: The purchase verification for the source is passed.
       * - alertResolved: The file hash is parsed from the alert or input parameters.
       * - fileReady: The file download link is ready.
       * - dispatched: The file is delivered to the detection engine, including the requestId.
       * - result: The analysis result is hit. This is optional and pushed after the asynchronous task is ready.
       * - done: The current analysis process is completed.
       * - error: A processing exception occurs, including the error code and message.
       * The data body of each event is a JSON object in the data field. The fields vary based on the event type. For more information, see the response structure description.
       *
       * @param request CreateFileDeepAnalyzeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFileDeepAnalyzeResponse
       */
      FutureGenerator<Models::CreateFileDeepAnalyzeResponse> createFileDeepAnalyzeWithSSE(const Models::CreateFileDeepAnalyzeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a deep analysis of a malicious file.
       *
       * @description Initiates a deep analysis of a specified malicious file and streams the progress of each analysis stage in real time by using Server-Sent Events (SSE).
       * [Input parameters] You must provide at least one of the Hash and EventId parameters. If EventId is provided, the file hash is preferentially parsed from the details of the corresponding alert. Otherwise, the provided Hash parameter (MD5 or SHA-256) is used. The Source parameter identifies the call source and is used for commercial verification based on the source.
       * [Response] The response is of the text/event-stream type. The server pushes events sequentially based on the processing stages. Valid values for the event name (event):
       * - accepted: The request is accepted.
       * - authorized: The purchase verification for the source is passed.
       * - alertResolved: The file hash is parsed from the alert or input parameters.
       * - fileReady: The file download link is ready.
       * - dispatched: The file is delivered to the detection engine, including the requestId.
       * - result: The analysis result is hit. This is optional and pushed after the asynchronous task is ready.
       * - done: The current analysis process is completed.
       * - error: A processing exception occurs, including the error code and message.
       * The data body of each event is a JSON object in the data field. The fields vary based on the event type. For more information, see the response structure description.
       *
       * @param request CreateFileDeepAnalyzeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFileDeepAnalyzeResponse
       */
      Models::CreateFileDeepAnalyzeResponse createFileDeepAnalyzeWithOptions(const Models::CreateFileDeepAnalyzeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a deep analysis of a malicious file.
       *
       * @description Initiates a deep analysis of a specified malicious file and streams the progress of each analysis stage in real time by using Server-Sent Events (SSE).
       * [Input parameters] You must provide at least one of the Hash and EventId parameters. If EventId is provided, the file hash is preferentially parsed from the details of the corresponding alert. Otherwise, the provided Hash parameter (MD5 or SHA-256) is used. The Source parameter identifies the call source and is used for commercial verification based on the source.
       * [Response] The response is of the text/event-stream type. The server pushes events sequentially based on the processing stages. Valid values for the event name (event):
       * - accepted: The request is accepted.
       * - authorized: The purchase verification for the source is passed.
       * - alertResolved: The file hash is parsed from the alert or input parameters.
       * - fileReady: The file download link is ready.
       * - dispatched: The file is delivered to the detection engine, including the requestId.
       * - result: The analysis result is hit. This is optional and pushed after the asynchronous task is ready.
       * - done: The current analysis process is completed.
       * - error: A processing exception occurs, including the error code and message.
       * The data body of each event is a JSON object in the data field. The fields vary based on the event type. For more information, see the response structure description.
       *
       * @param request CreateFileDeepAnalyzeRequest
       * @return CreateFileDeepAnalyzeResponse
       */
      Models::CreateFileDeepAnalyzeResponse createFileDeepAnalyze(const Models::CreateFileDeepAnalyzeRequest &request);

      /**
       * @summary Submits a file to the cloud for detection.
       *
       * @description This operation submits a file to the cloud for detection.
       * ### File upload methods
       * You can upload a file in advance or provide a download URL.
       * If you upload a file in advance, confirm that the file is successfully uploaded before you invoke this operation. For more information about how to upload a file, see the CreateFileDetectUploadUrl operation.
       * If you provide a download URL, specify a download URL that supports public network access in the DownloadUrl parameter.
       * ### Unique file identifier
       * All file detection operations include the HashKey parameter, which specifies the unique identifier of the file to be detected. You can use this identifier to query the detection results.
       * Calculate the HashKey value before you call the operation. Only the MD5 or SHA-256 hash value of the complete file content is supported.
       * You can calculate the MD5 or SHA-256 hash value of the file content by performing the following steps:
       * 1. Use the MD5 or SHA-256 algorithm to encrypt the data and generate a 128-bit or 256-bit hash value. You can use existing tool libraries such as the MessageDigest tool in Java or the hashlib library in Python.
       * 2. Encode the generated hash value into a hexadecimal string. You can use existing tool libraries such as the Codec tool in Java or the hex function in Python. Make sure that the final string consists of digits and lowercase letters. An MD5 hash value contains 32 characters, and a SHA-256 hash value contains 64 characters.
       * Note: You must use the same HashKey value for the submission and query operations of a single detection task. Otherwise, the file cannot be submitted for detection and the detection results cannot be queried.
       *
       * @param request CreateFileDetectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFileDetectResponse
       */
      Models::CreateFileDetectResponse createFileDetectWithOptions(const Models::CreateFileDetectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a file to the cloud for detection.
       *
       * @description This operation submits a file to the cloud for detection.
       * ### File upload methods
       * You can upload a file in advance or provide a download URL.
       * If you upload a file in advance, confirm that the file is successfully uploaded before you invoke this operation. For more information about how to upload a file, see the CreateFileDetectUploadUrl operation.
       * If you provide a download URL, specify a download URL that supports public network access in the DownloadUrl parameter.
       * ### Unique file identifier
       * All file detection operations include the HashKey parameter, which specifies the unique identifier of the file to be detected. You can use this identifier to query the detection results.
       * Calculate the HashKey value before you call the operation. Only the MD5 or SHA-256 hash value of the complete file content is supported.
       * You can calculate the MD5 or SHA-256 hash value of the file content by performing the following steps:
       * 1. Use the MD5 or SHA-256 algorithm to encrypt the data and generate a 128-bit or 256-bit hash value. You can use existing tool libraries such as the MessageDigest tool in Java or the hashlib library in Python.
       * 2. Encode the generated hash value into a hexadecimal string. You can use existing tool libraries such as the Codec tool in Java or the hex function in Python. Make sure that the final string consists of digits and lowercase letters. An MD5 hash value contains 32 characters, and a SHA-256 hash value contains 64 characters.
       * Note: You must use the same HashKey value for the submission and query operations of a single detection task. Otherwise, the file cannot be submitted for detection and the detection results cannot be queried.
       *
       * @param request CreateFileDetectRequest
       * @return CreateFileDetectResponse
       */
      Models::CreateFileDetectResponse createFileDetect(const Models::CreateFileDetectRequest &request);

      /**
       * @summary Creates a custom threat tag.
       *
       * @param request CreateFileDetectCustomEventNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFileDetectCustomEventNameResponse
       */
      Models::CreateFileDetectCustomEventNameResponse createFileDetectCustomEventNameWithOptions(const Models::CreateFileDetectCustomEventNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom threat tag.
       *
       * @param request CreateFileDetectCustomEventNameRequest
       * @return CreateFileDetectCustomEventNameResponse
       */
      Models::CreateFileDetectCustomEventNameResponse createFileDetectCustomEventName(const Models::CreateFileDetectCustomEventNameRequest &request);

      /**
       * @summary Creates a custom rule for file detection.
       *
       * @param request CreateFileDetectCustomRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFileDetectCustomRuleResponse
       */
      Models::CreateFileDetectCustomRuleResponse createFileDetectCustomRuleWithOptions(const Models::CreateFileDetectCustomRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom rule for file detection.
       *
       * @param request CreateFileDetectCustomRuleRequest
       * @return CreateFileDetectCustomRuleResponse
       */
      Models::CreateFileDetectCustomRuleResponse createFileDetectCustomRule(const Models::CreateFileDetectCustomRuleRequest &request);

      /**
       * @summary Retrieves file upload parameters.
       *
       * @description Retrieves file upload parameters through this operation. If the value of FileExist in the response parameters is true, the file to be checked already exists in the cloud. You do not need to upload the file again and can directly push it for checking. If the value of FileExist is false, you must use the parameters returned by this operation to upload the file to the specified storage location by using form upload.
       * The form upload service is provided by Object Storage Service (OSS). For more information, see [Form upload](https://help.aliyun.com/document_detail/84788.html).
       * All file checking-related operations include the HashKey parameter, which indicates the unique identifier of the file. Only the MD5 or SHA-256 hash of the complete file content is supported. Calculate this value before you call the operation. Note that the push and query operations for a single file check must use the same HashKey. Otherwise, the check and query results cannot be correctly pushed and queried.
       * You can calculate the MD5 or SHA-256 hash of the file content by performing the following steps:
       * 1. Use the MD5 or SHA-256 algorithm to encrypt the data and generate a 128-bit or 256-bit hash value. Available tool libraries include the MessageDigest tool in Java and the hashlib library in Python.
       * 2. Encode the generated hash value into a hexadecimal string. Available tool libraries include the Codec tool in Java and the hex function in Python. Make sure that the final string is a combination of digits and lowercase English letters. The MD5 string contains 32 characters, and the SHA-256 string contains 64 characters.
       *
       * @param request CreateFileDetectUploadUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFileDetectUploadUrlResponse
       */
      Models::CreateFileDetectUploadUrlResponse createFileDetectUploadUrlWithOptions(const Models::CreateFileDetectUploadUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves file upload parameters.
       *
       * @description Retrieves file upload parameters through this operation. If the value of FileExist in the response parameters is true, the file to be checked already exists in the cloud. You do not need to upload the file again and can directly push it for checking. If the value of FileExist is false, you must use the parameters returned by this operation to upload the file to the specified storage location by using form upload.
       * The form upload service is provided by Object Storage Service (OSS). For more information, see [Form upload](https://help.aliyun.com/document_detail/84788.html).
       * All file checking-related operations include the HashKey parameter, which indicates the unique identifier of the file. Only the MD5 or SHA-256 hash of the complete file content is supported. Calculate this value before you call the operation. Note that the push and query operations for a single file check must use the same HashKey. Otherwise, the check and query results cannot be correctly pushed and queried.
       * You can calculate the MD5 or SHA-256 hash of the file content by performing the following steps:
       * 1. Use the MD5 or SHA-256 algorithm to encrypt the data and generate a 128-bit or 256-bit hash value. Available tool libraries include the MessageDigest tool in Java and the hashlib library in Python.
       * 2. Encode the generated hash value into a hexadecimal string. Available tool libraries include the Codec tool in Java and the hex function in Python. Make sure that the final string is a combination of digits and lowercase English letters. The MD5 string contains 32 characters, and the SHA-256 string contains 64 characters.
       *
       * @param request CreateFileDetectUploadUrlRequest
       * @return CreateFileDetectUploadUrlResponse
       */
      Models::CreateFileDetectUploadUrlResponse createFileDetectUploadUrl(const Models::CreateFileDetectUploadUrlRequest &request);

      /**
       * @summary Creates a file protection rule.
       *
       * @param request CreateFileProtectClientRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFileProtectClientRuleResponse
       */
      Models::CreateFileProtectClientRuleResponse createFileProtectClientRuleWithOptions(const Models::CreateFileProtectClientRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a file protection rule.
       *
       * @param request CreateFileProtectClientRuleRequest
       * @return CreateFileProtectClientRuleResponse
       */
      Models::CreateFileProtectClientRuleResponse createFileProtectClientRule(const Models::CreateFileProtectClientRuleRequest &request);

      /**
       * @summary Creates a core file protection rule.
       *
       * @param request CreateFileProtectRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFileProtectRuleResponse
       */
      Models::CreateFileProtectRuleResponse createFileProtectRuleWithOptions(const Models::CreateFileProtectRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a core file protection rule.
       *
       * @param request CreateFileProtectRuleRequest
       * @return CreateFileProtectRuleResponse
       */
      Models::CreateFileProtectRuleResponse createFileProtectRule(const Models::CreateFileProtectRuleRequest &request);

      /**
       * @summary Sets the maximum QPS for client file uploads.
       *
       * @param request CreateFileUploadLimitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFileUploadLimitResponse
       */
      Models::CreateFileUploadLimitResponse createFileUploadLimitWithOptions(const Models::CreateFileUploadLimitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the maximum QPS for client file uploads.
       *
       * @param request CreateFileUploadLimitRequest
       * @return CreateFileUploadLimitResponse
       */
      Models::CreateFileUploadLimitResponse createFileUploadLimit(const Models::CreateFileUploadLimitRequest &request);

      /**
       * @summary Creates a honeypot instance.
       *
       * @description Before you call this operation to create a honeypot instance, complete the following prerequisites:
       * 1. If no honeypot management node exists under your account, call the CreateHoneypotNode operation to create a honeypot management node.
       * 2. Call the ListHoneypotNode operation to obtain the NodeId of the honeypot management node.
       * 3. Use the obtained NodeId to call this operation (CreateHoneypot) to create a honeypot instance.
       *
       * @param request CreateHoneypotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHoneypotResponse
       */
      Models::CreateHoneypotResponse createHoneypotWithOptions(const Models::CreateHoneypotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a honeypot instance.
       *
       * @description Before you call this operation to create a honeypot instance, complete the following prerequisites:
       * 1. If no honeypot management node exists under your account, call the CreateHoneypotNode operation to create a honeypot management node.
       * 2. Call the ListHoneypotNode operation to obtain the NodeId of the honeypot management node.
       * 3. Use the obtained NodeId to call this operation (CreateHoneypot) to create a honeypot instance.
       *
       * @param request CreateHoneypotRequest
       * @return CreateHoneypotResponse
       */
      Models::CreateHoneypotResponse createHoneypot(const Models::CreateHoneypotRequest &request);

      /**
       * @summary Creates a honeypot management node.
       *
       * @description Before creating a management node, ensure that your account has a sufficient honeypot probe quota. You can call the DescribeHoneyPotAuth and ListHoneypotNode operations to query the quota and node usage. If the quota is insufficient, you can call the DeleteHoneypotNode operation to release existing nodes or purchase additional probe capacity.
       *
       * @param request CreateHoneypotNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHoneypotNodeResponse
       */
      Models::CreateHoneypotNodeResponse createHoneypotNodeWithOptions(const Models::CreateHoneypotNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a honeypot management node.
       *
       * @description Before creating a management node, ensure that your account has a sufficient honeypot probe quota. You can call the DescribeHoneyPotAuth and ListHoneypotNode operations to query the quota and node usage. If the quota is insufficient, you can call the DeleteHoneypotNode operation to release existing nodes or purchase additional probe capacity.
       *
       * @param request CreateHoneypotNodeRequest
       * @return CreateHoneypotNodeResponse
       */
      Models::CreateHoneypotNodeResponse createHoneypotNode(const Models::CreateHoneypotNodeRequest &request);

      /**
       * @summary Creates a honeypot template.
       *
       * @param request CreateHoneypotPresetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHoneypotPresetResponse
       */
      Models::CreateHoneypotPresetResponse createHoneypotPresetWithOptions(const Models::CreateHoneypotPresetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a honeypot template.
       *
       * @param request CreateHoneypotPresetRequest
       * @return CreateHoneypotPresetResponse
       */
      Models::CreateHoneypotPresetResponse createHoneypotPreset(const Models::CreateHoneypotPresetRequest &request);

      /**
       * @summary Creates a honeypot probe.
       *
       * @param request CreateHoneypotProbeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHoneypotProbeResponse
       */
      Models::CreateHoneypotProbeResponse createHoneypotProbeWithOptions(const Models::CreateHoneypotProbeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a honeypot probe.
       *
       * @param request CreateHoneypotProbeRequest
       * @return CreateHoneypotProbeResponse
       */
      Models::CreateHoneypotProbeResponse createHoneypotProbe(const Models::CreateHoneypotProbeRequest &request);

      /**
       * @summary Creates a listening or forwarding service for a specified probe.
       *
       * @description Before you call this operation to create a probe service, you must prepare the honeypot infrastructure. Purchase the probe authorization quota, and then call the CreateHoneypotNode operation to create a honeypot management node, the CreateHoneypotProbe operation to create a honeypot probe, and the CreateHoneypot operation to create a honeypot instance in sequence. You can call this operation only after the preceding resources are created.
       *
       * @param request CreateHoneypotProbeBindRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHoneypotProbeBindResponse
       */
      Models::CreateHoneypotProbeBindResponse createHoneypotProbeBindWithOptions(const Models::CreateHoneypotProbeBindRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a listening or forwarding service for a specified probe.
       *
       * @description Before you call this operation to create a probe service, you must prepare the honeypot infrastructure. Purchase the probe authorization quota, and then call the CreateHoneypotNode operation to create a honeypot management node, the CreateHoneypotProbe operation to create a honeypot probe, and the CreateHoneypot operation to create a honeypot instance in sequence. You can call this operation only after the preceding resources are created.
       *
       * @param request CreateHoneypotProbeBindRequest
       * @return CreateHoneypotProbeBindResponse
       */
      Models::CreateHoneypotProbeBindResponse createHoneypotProbeBind(const Models::CreateHoneypotProbeBindRequest &request);

      /**
       * @summary Creates a hybrid cloud proxy cluster.
       *
       * @param request CreateHybridProxyClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHybridProxyClusterResponse
       */
      Models::CreateHybridProxyClusterResponse createHybridProxyClusterWithOptions(const Models::CreateHybridProxyClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a hybrid cloud proxy cluster.
       *
       * @param request CreateHybridProxyClusterRequest
       * @return CreateHybridProxyClusterResponse
       */
      Models::CreateHybridProxyClusterResponse createHybridProxyCluster(const Models::CreateHybridProxyClusterRequest &request);

      /**
       * @summary Creates a micro-segmentation interception rule.
       *
       * @param tmpReq CreateInterceptionRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInterceptionRuleResponse
       */
      Models::CreateInterceptionRuleResponse createInterceptionRuleWithOptions(const Models::CreateInterceptionRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a micro-segmentation interception rule.
       *
       * @param request CreateInterceptionRuleRequest
       * @return CreateInterceptionRuleResponse
       */
      Models::CreateInterceptionRuleResponse createInterceptionRule(const Models::CreateInterceptionRuleRequest &request);

      /**
       * @summary Creates an interception target object.
       *
       * @param request CreateInterceptionTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInterceptionTargetResponse
       */
      Models::CreateInterceptionTargetResponse createInterceptionTargetWithOptions(const Models::CreateInterceptionTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an interception target object.
       *
       * @param request CreateInterceptionTargetRequest
       * @return CreateInterceptionTargetResponse
       */
      Models::CreateInterceptionTargetResponse createInterceptionTarget(const Models::CreateInterceptionTargetRequest &request);

      /**
       * @summary Creates a Jenkins image repository (token).
       *
       * @param request CreateJenkinsImageRegistryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateJenkinsImageRegistryResponse
       */
      Models::CreateJenkinsImageRegistryResponse createJenkinsImageRegistryWithOptions(const Models::CreateJenkinsImageRegistryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Jenkins image repository (token).
       *
       * @param request CreateJenkinsImageRegistryRequest
       * @return CreateJenkinsImageRegistryResponse
       */
      Models::CreateJenkinsImageRegistryResponse createJenkinsImageRegistry(const Models::CreateJenkinsImageRegistryRequest &request);

      /**
       * @summary Creates a Jenkins scan task.
       *
       * @param request CreateJenkinsImageScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateJenkinsImageScanTaskResponse
       */
      Models::CreateJenkinsImageScanTaskResponse createJenkinsImageScanTaskWithOptions(const Models::CreateJenkinsImageScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Jenkins scan task.
       *
       * @param request CreateJenkinsImageScanTaskRequest
       * @return CreateJenkinsImageScanTaskResponse
       */
      Models::CreateJenkinsImageScanTaskResponse createJenkinsImageScanTask(const Models::CreateJenkinsImageScanTaskRequest &request);

      /**
       * @summary Creates a whitelist rule for sensitive file alerts in agentless detection.
       *
       * @param request CreateMaliciousFileWhitelistConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMaliciousFileWhitelistConfigResponse
       */
      Models::CreateMaliciousFileWhitelistConfigResponse createMaliciousFileWhitelistConfigWithOptions(const Models::CreateMaliciousFileWhitelistConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a whitelist rule for sensitive file alerts in agentless detection.
       *
       * @param request CreateMaliciousFileWhitelistConfigRequest
       * @return CreateMaliciousFileWhitelistConfigResponse
       */
      Models::CreateMaliciousFileWhitelistConfigResponse createMaliciousFileWhitelistConfig(const Models::CreateMaliciousFileWhitelistConfigRequest &request);

      /**
       * @summary Creates a note for an agentless detection alert.
       *
       * @param request CreateMaliciousNoteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMaliciousNoteResponse
       */
      Models::CreateMaliciousNoteResponse createMaliciousNoteWithOptions(const Models::CreateMaliciousNoteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a note for an agentless detection alert.
       *
       * @param request CreateMaliciousNoteRequest
       * @return CreateMaliciousNoteResponse
       */
      Models::CreateMaliciousNoteResponse createMaliciousNote(const Models::CreateMaliciousNoteRequest &request);

      /**
       * @summary Creates a list of monitored accounts in Security Center for the multi-account management feature.
       *
       * @description You must call this operation by using the management account of a resource directory or the delegated administrator account of Security Center.
       * Before you use this operation for the first time, call the EnableServiceAccessResourceDirectory operation to enable the multi-account management feature.
       *
       * @param request CreateMonitorAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMonitorAccountResponse
       */
      Models::CreateMonitorAccountResponse createMonitorAccountWithOptions(const Models::CreateMonitorAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a list of monitored accounts in Security Center for the multi-account management feature.
       *
       * @description You must call this operation by using the management account of a resource directory or the delegated administrator account of Security Center.
       * Before you use this operation for the first time, call the EnableServiceAccessResourceDirectory operation to enable the multi-account management feature.
       *
       * @param request CreateMonitorAccountRequest
       * @return CreateMonitorAccountResponse
       */
      Models::CreateMonitorAccountResponse createMonitorAccount(const Models::CreateMonitorAccountRequest &request);

      /**
       * @summary Installs the policy governance components required for the risky image blocking feature in a cluster, including policy-template-controller, gatekeeper, and logtail-ds.
       *
       * @param request CreateOpaClusterPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOpaClusterPluginResponse
       */
      Models::CreateOpaClusterPluginResponse createOpaClusterPluginWithOptions(const Models::CreateOpaClusterPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the policy governance components required for the risky image blocking feature in a cluster, including policy-template-controller, gatekeeper, and logtail-ds.
       *
       * @param request CreateOpaClusterPluginRequest
       * @return CreateOpaClusterPluginResponse
       */
      Models::CreateOpaClusterPluginResponse createOpaClusterPlugin(const Models::CreateOpaClusterPluginRequest &request);

      /**
       * @summary Creates a policy to block risky images.
       *
       * @param tmpReq CreateOpaStrategyNewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOpaStrategyNewResponse
       */
      Models::CreateOpaStrategyNewResponse createOpaStrategyNewWithOptions(const Models::CreateOpaStrategyNewRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a policy to block risky images.
       *
       * @param request CreateOpaStrategyNewRequest
       * @return CreateOpaStrategyNewResponse
       */
      Models::CreateOpaStrategyNewResponse createOpaStrategyNew(const Models::CreateOpaStrategyNewRequest &request);

      /**
       * @summary Modifies the relationship between assets and asset groups by changing the group to which an asset belongs or modifying the list of assets in an asset group.
       *
       * @description A server can belong to only one asset group. If the server specified in the request parameters of this operation belongs to another group, the server is removed from the original asset group and added to the newly created or specified asset group after the operation is complete.
       *
       * @param request CreateOrUpdateAssetGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOrUpdateAssetGroupResponse
       */
      Models::CreateOrUpdateAssetGroupResponse createOrUpdateAssetGroupWithOptions(const Models::CreateOrUpdateAssetGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the relationship between assets and asset groups by changing the group to which an asset belongs or modifying the list of assets in an asset group.
       *
       * @description A server can belong to only one asset group. If the server specified in the request parameters of this operation belongs to another group, the server is removed from the original asset group and added to the newly created or specified asset group after the operation is complete.
       *
       * @param request CreateOrUpdateAssetGroupRequest
       * @return CreateOrUpdateAssetGroupResponse
       */
      Models::CreateOrUpdateAssetGroupResponse createOrUpdateAssetGroup(const Models::CreateOrUpdateAssetGroupRequest &request);

      /**
       * @summary Creates or updates an asset management rule.
       *
       * @param request CreateOrUpdateAutoTagRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOrUpdateAutoTagRuleResponse
       */
      Models::CreateOrUpdateAutoTagRuleResponse createOrUpdateAutoTagRuleWithOptions(const Models::CreateOrUpdateAutoTagRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates an asset management rule.
       *
       * @param request CreateOrUpdateAutoTagRuleRequest
       * @return CreateOrUpdateAutoTagRuleResponse
       */
      Models::CreateOrUpdateAutoTagRuleResponse createOrUpdateAutoTagRule(const Models::CreateOrUpdateAutoTagRuleRequest &request);

      /**
       * @summary Creates or modifies DingTalk chatbot notification configurations.
       *
       * @param request CreateOrUpdateDingTalkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOrUpdateDingTalkResponse
       */
      Models::CreateOrUpdateDingTalkResponse createOrUpdateDingTalkWithOptions(const Models::CreateOrUpdateDingTalkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or modifies DingTalk chatbot notification configurations.
       *
       * @param request CreateOrUpdateDingTalkRequest
       * @return CreateOrUpdateDingTalkResponse
       */
      Models::CreateOrUpdateDingTalkResponse createOrUpdateDingTalk(const Models::CreateOrUpdateDingTalkRequest &request);

      /**
       * @summary Creates a bucket scan task.
       *
       * @description Before you call this operation to create a malicious file scan task for an Object Storage Service (OSS) bucket, you must complete the following prerequisites in sequence:
       * 1. The malicious file scan feature for OSS is enabled for your Security Center instance.
       * 2. The service-linked role AliyunServiceRoleForSas is created.
       * 3. The OSS bucket to be scanned is created.
       * 4. The RefreshOssBucketScanInfo operation is called to synchronize the OSS bucket information to Security Center.
       * After you complete the preceding steps, you can call this operation to create a scan task.
       *
       * @param request CreateOssBucketScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOssBucketScanTaskResponse
       */
      Models::CreateOssBucketScanTaskResponse createOssBucketScanTaskWithOptions(const Models::CreateOssBucketScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a bucket scan task.
       *
       * @description Before you call this operation to create a malicious file scan task for an Object Storage Service (OSS) bucket, you must complete the following prerequisites in sequence:
       * 1. The malicious file scan feature for OSS is enabled for your Security Center instance.
       * 2. The service-linked role AliyunServiceRoleForSas is created.
       * 3. The OSS bucket to be scanned is created.
       * 4. The RefreshOssBucketScanInfo operation is called to synchronize the OSS bucket information to Security Center.
       * After you complete the preceding steps, you can call this operation to create a scan task.
       *
       * @param request CreateOssBucketScanTaskRequest
       * @return CreateOssBucketScanTaskResponse
       */
      Models::CreateOssBucketScanTaskResponse createOssBucketScanTask(const Models::CreateOssBucketScanTaskRequest &request);

      /**
       * @summary Creates a policy configuration for malicious file detection in Object Storage Service (OSS).
       *
       * @description Before calling this operation, call the [PublicPreCheckImageScanTask](~~PublicPreCheckImageScanTask~~) operation to query the number of container images to overwrite in container image security scans and the number of consumed authorizations. This ensures that you have sufficient authorizations for container image security scans and prevents a break in the image scan node due to insufficient authorizations.
       *
       * @param request CreateOssScanConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOssScanConfigResponse
       */
      Models::CreateOssScanConfigResponse createOssScanConfigWithOptions(const Models::CreateOssScanConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a policy configuration for malicious file detection in Object Storage Service (OSS).
       *
       * @description Before calling this operation, call the [PublicPreCheckImageScanTask](~~PublicPreCheckImageScanTask~~) operation to query the number of container images to overwrite in container image security scans and the number of consumed authorizations. This ensures that you have sufficient authorizations for container image security scans and prevents a break in the image scan node due to insufficient authorizations.
       *
       * @param request CreateOssScanConfigRequest
       * @return CreateOssScanConfigResponse
       */
      Models::CreateOssScanConfigResponse createOssScanConfig(const Models::CreateOssScanConfigRequest &request);

      /**
       * @summary Creates an automatic control policy for new accounts in the multi-account management feature of Security Center. Member accounts in the folders specified by the automatic control policy are automatically added to the monitored account list.
       *
       * @description Use the management account of a resource directory or the delegated administrator account of Security Center to call this operation. Before calling this operation, enable the multi-account management feature by calling [EnableServiceAccessResourceDirectory](~~EnableServiceAccessResourceDirectory~~).
       *
       * @param request CreateRdDefaultSyncListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRdDefaultSyncListResponse
       */
      Models::CreateRdDefaultSyncListResponse createRdDefaultSyncListWithOptions(const Models::CreateRdDefaultSyncListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an automatic control policy for new accounts in the multi-account management feature of Security Center. Member accounts in the folders specified by the automatic control policy are automatically added to the monitored account list.
       *
       * @description Use the management account of a resource directory or the delegated administrator account of Security Center to call this operation. Before calling this operation, enable the multi-account management feature by calling [EnableServiceAccessResourceDirectory](~~EnableServiceAccessResourceDirectory~~).
       *
       * @param request CreateRdDefaultSyncListRequest
       * @return CreateRdDefaultSyncListResponse
       */
      Models::CreateRdDefaultSyncListResponse createRdDefaultSyncList(const Models::CreateRdDefaultSyncListRequest &request);

      /**
       * @summary Creates an anti-ransomware restoration task.
       *
       * @description Before calling this operation, ensure that a backup client is installed on the target server by using InstallBackupClient and that at least one backup is completed. You can call DescribeBackupClients to query the online status of the backup client. You can call DescribeSnapshots to query generated snapshots and obtain parameters such as SnapshotId, SnapshotHash, and VaultId.
       *
       * @param request CreateRestoreJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRestoreJobResponse
       */
      Models::CreateRestoreJobResponse createRestoreJobWithOptions(const Models::CreateRestoreJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an anti-ransomware restoration task.
       *
       * @description Before calling this operation, ensure that a backup client is installed on the target server by using InstallBackupClient and that at least one backup is completed. You can call DescribeBackupClients to query the online status of the backup client. You can call DescribeSnapshots to query generated snapshots and obtain parameters such as SnapshotId, SnapshotHash, and VaultId.
       *
       * @param request CreateRestoreJobRequest
       * @return CreateRestoreJobResponse
       */
      Models::CreateRestoreJobResponse createRestoreJob(const Models::CreateRestoreJobRequest &request);

      /**
       * @summary Enables the Security Center trial.
       *
       * @description Enables the Security Center trial. Before you call this operation, call GetCanTrySas to query the trial eligibility and use the returned TryVersion and TryType values. You can enable the trial only when both CanTry and TryType are not 0.
       *
       * @param tmpReq CreateSasTrialRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSasTrialResponse
       */
      Models::CreateSasTrialResponse createSasTrialWithOptions(const Models::CreateSasTrialRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the Security Center trial.
       *
       * @description Enables the Security Center trial. Before you call this operation, call GetCanTrySas to query the trial eligibility and use the returned TryVersion and TryType values. You can enable the trial only when both CanTry and TryType are not 0.
       *
       * @param request CreateSasTrialRequest
       * @return CreateSasTrialResponse
       */
      Models::CreateSasTrialResponse createSasTrial(const Models::CreateSasTrialRequest &request);

      /**
       * @summary Creates a service-linked role and grants Security Center access to cloud resources.
       *
       * @description For more information about service-linked roles, see [Service-linked roles](https://help.aliyun.com/document_detail/160674.html).
       *
       * @param request CreateServiceLinkedRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServiceLinkedRoleResponse
       */
      Models::CreateServiceLinkedRoleResponse createServiceLinkedRoleWithOptions(const Models::CreateServiceLinkedRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a service-linked role and grants Security Center access to cloud resources.
       *
       * @description For more information about service-linked roles, see [Service-linked roles](https://help.aliyun.com/document_detail/160674.html).
       *
       * @param request CreateServiceLinkedRoleRequest
       * @return CreateServiceLinkedRoleResponse
       */
      Models::CreateServiceLinkedRoleResponse createServiceLinkedRole(const Models::CreateServiceLinkedRoleRequest &request);

      /**
       * @summary Creates a service trail.
       *
       * @description The **ActionTrail data delivery** feature requires authorization for Cloud Security Posture Management (CSPM) and security alerts to read ActionTrail data. Therefore, you must turn on the **ActionTrail data delivery** switch in the Security Center console and authorize the service-linked role for Security Center (**AliyunServiceRoleForSas**) to deliver ActionTrail data to a Logstore in Security Center.
       * For more information about the **AliyunServiceRoleForSas** service-linked role, see [Service-linked role for Security Center](https://help.aliyun.com/document_detail/460226.html).
       * ### Before you begin ###
       * Before you call this operation, you must turn on the **ActionTrail data delivery** switch. For more information, see [Access control](https://help.aliyun.com/document_detail/197302.html).
       *
       * @param request CreateServiceTrailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServiceTrailResponse
       */
      Models::CreateServiceTrailResponse createServiceTrailWithOptions(const Models::CreateServiceTrailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a service trail.
       *
       * @description The **ActionTrail data delivery** feature requires authorization for Cloud Security Posture Management (CSPM) and security alerts to read ActionTrail data. Therefore, you must turn on the **ActionTrail data delivery** switch in the Security Center console and authorize the service-linked role for Security Center (**AliyunServiceRoleForSas**) to deliver ActionTrail data to a Logstore in Security Center.
       * For more information about the **AliyunServiceRoleForSas** service-linked role, see [Service-linked role for Security Center](https://help.aliyun.com/document_detail/460226.html).
       * ### Before you begin ###
       * Before you call this operation, you must turn on the **ActionTrail data delivery** switch. For more information, see [Access control](https://help.aliyun.com/document_detail/197302.html).
       *
       * @param request CreateServiceTrailRequest
       * @return CreateServiceTrailResponse
       */
      Models::CreateServiceTrailResponse createServiceTrail(const Models::CreateServiceTrailRequest &request);

      /**
       * @summary Creates a node to query alerting events triggered by the same rule or Alarm Metric.
       *
       * @param request CreateSimilarSecurityEventsQueryTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSimilarSecurityEventsQueryTaskResponse
       */
      Models::CreateSimilarSecurityEventsQueryTaskResponse createSimilarSecurityEventsQueryTaskWithOptions(const Models::CreateSimilarSecurityEventsQueryTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a node to query alerting events triggered by the same rule or Alarm Metric.
       *
       * @param request CreateSimilarSecurityEventsQueryTaskRequest
       * @return CreateSimilarSecurityEventsQueryTaskResponse
       */
      Models::CreateSimilarSecurityEventsQueryTaskResponse createSimilarSecurityEventsQueryTask(const Models::CreateSimilarSecurityEventsQueryTaskRequest &request);

      /**
       * @summary Creates a task under My Policies in Task Center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request CreateSoarStrategyTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSoarStrategyTaskResponse
       */
      Models::CreateSoarStrategyTaskResponse createSoarStrategyTaskWithOptions(const Models::CreateSoarStrategyTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a task under My Policies in Task Center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request CreateSoarStrategyTaskRequest
       * @return CreateSoarStrategyTaskResponse
       */
      Models::CreateSoarStrategyTaskResponse createSoarStrategyTask(const Models::CreateSoarStrategyTaskRequest &request);

      /**
       * @summary Creates a note for a security alert event.
       *
       * @param request CreateSuspEventNoteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSuspEventNoteResponse
       */
      Models::CreateSuspEventNoteResponse createSuspEventNoteWithOptions(const Models::CreateSuspEventNoteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a note for a security alert event.
       *
       * @param request CreateSuspEventNoteRequest
       * @return CreateSuspEventNoteResponse
       */
      Models::CreateSuspEventNoteResponse createSuspEventNote(const Models::CreateSuspEventNoteRequest &request);

      /**
       * @summary Creates a database anti-ransomware policy.
       *
       * @description Before calling this operation, choose one of the following methods:
       * - If DatabaseAddByUser is not set to true, install the Security Center agent on the ECS instance, call StartDiscoverDatabaseTask to initiate database discovery, and then call DescribeUniBackupDatabase to verify that the target database is discovered.
       * - If DatabaseAddByUser is set to true, manually register the database.
       *
       * @param tmpReq CreateUniBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUniBackupPolicyResponse
       */
      Models::CreateUniBackupPolicyResponse createUniBackupPolicyWithOptions(const Models::CreateUniBackupPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a database anti-ransomware policy.
       *
       * @description Before calling this operation, choose one of the following methods:
       * - If DatabaseAddByUser is not set to true, install the Security Center agent on the ECS instance, call StartDiscoverDatabaseTask to initiate database discovery, and then call DescribeUniBackupDatabase to verify that the target database is discovered.
       * - If DatabaseAddByUser is set to true, manually register the database.
       *
       * @param request CreateUniBackupPolicyRequest
       * @return CreateUniBackupPolicyResponse
       */
      Models::CreateUniBackupPolicyResponse createUniBackupPolicy(const Models::CreateUniBackupPolicyRequest &request);

      /**
       * @summary Creates a database anti-ransomware restoration task.
       *
       * @param request CreateUniRestorePlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUniRestorePlanResponse
       */
      Models::CreateUniRestorePlanResponse createUniRestorePlanWithOptions(const Models::CreateUniRestorePlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a database anti-ransomware restoration task.
       *
       * @param request CreateUniRestorePlanRequest
       * @return CreateUniRestorePlanResponse
       */
      Models::CreateUniRestorePlanResponse createUniRestorePlan(const Models::CreateUniRestorePlanRequest &request);

      /**
       * @summary Creates an intelligent behavior analytics policy.
       *
       * @param request CreateUnknownThreatDetectStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUnknownThreatDetectStrategyResponse
       */
      Models::CreateUnknownThreatDetectStrategyResponse createUnknownThreatDetectStrategyWithOptions(const Models::CreateUnknownThreatDetectStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an intelligent behavior analytics policy.
       *
       * @param request CreateUnknownThreatDetectStrategyRequest
       * @return CreateUnknownThreatDetectStrategyResponse
       */
      Models::CreateUnknownThreatDetectStrategyResponse createUnknownThreatDetectStrategy(const Models::CreateUnknownThreatDetectStrategyRequest &request);

      /**
       * @summary Creates a SasClaw instance. Validates the model and API key (uses the server default if empty), checks the per-user instance limit (default is 10), creates the instance through an internal API after a VPC is selected, encrypts and stores the API key, and returns the instance ID and the initial status CREATING.
       *
       * @param request CreateUserClawRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserClawResponse
       */
      Models::CreateUserClawResponse createUserClawWithOptions(const Models::CreateUserClawRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a SasClaw instance. Validates the model and API key (uses the server default if empty), checks the per-user instance limit (default is 10), creates the instance through an internal API after a VPC is selected, encrypts and stores the API key, and returns the instance ID and the initial status CREATING.
       *
       * @param request CreateUserClawRequest
       * @return CreateUserClawResponse
       */
      Models::CreateUserClawResponse createUserClaw(const Models::CreateUserClawRequest &request);

      /**
       * @summary Saves the risk level settings for user baseline checks.
       *
       * @param request CreateUserSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserSettingResponse
       */
      Models::CreateUserSettingResponse createUserSettingWithOptions(const Models::CreateUserSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves the risk level settings for user baseline checks.
       *
       * @param request CreateUserSettingRequest
       * @return CreateUserSettingResponse
       */
      Models::CreateUserSettingResponse createUserSetting(const Models::CreateUserSettingRequest &request);

      /**
       * @summary Generates a ticket for password-free access to Simple Log Service (SLS) logs to view the SLS logs of member accounts without logging on in multi-account (resource directory) scenarios.
       *
       * @param request CreateUserTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserTicketResponse
       */
      Models::CreateUserTicketResponse createUserTicketWithOptions(const Models::CreateUserTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a ticket for password-free access to Simple Log Service (SLS) logs to view the SLS logs of member accounts without logging on in multi-account (resource directory) scenarios.
       *
       * @param request CreateUserTicketRequest
       * @return CreateUserTicketResponse
       */
      Models::CreateUserTicketResponse createUserTicket(const Models::CreateUserTicketRequest &request);

      /**
       * @summary Creates a one-time virus scan task.
       *
       * @param request CreateVirusScanOnceTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVirusScanOnceTaskResponse
       */
      Models::CreateVirusScanOnceTaskResponse createVirusScanOnceTaskWithOptions(const Models::CreateVirusScanOnceTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a one-time virus scan task.
       *
       * @param request CreateVirusScanOnceTaskRequest
       * @return CreateVirusScanOnceTaskResponse
       */
      Models::CreateVirusScanOnceTaskResponse createVirusScanOnceTask(const Models::CreateVirusScanOnceTaskRequest &request);

      /**
       * @summary Creates a batch list of vulnerabilities that can be automatically fixed. The created list can be used to select vulnerabilities for fix tasks in the task center.
       *
       * @param request CreateVulAutoRepairConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVulAutoRepairConfigResponse
       */
      Models::CreateVulAutoRepairConfigResponse createVulAutoRepairConfigWithOptions(const Models::CreateVulAutoRepairConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a batch list of vulnerabilities that can be automatically fixed. The created list can be used to select vulnerabilities for fix tasks in the task center.
       *
       * @param request CreateVulAutoRepairConfigRequest
       * @return CreateVulAutoRepairConfigResponse
       */
      Models::CreateVulAutoRepairConfigResponse createVulAutoRepairConfig(const Models::CreateVulAutoRepairConfigRequest &request);

      /**
       * @summary Deletes the specified rules against brute-force attacks.
       *
       * @param request DeleteAntiBruteForceRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAntiBruteForceRuleResponse
       */
      Models::DeleteAntiBruteForceRuleResponse deleteAntiBruteForceRuleWithOptions(const Models::DeleteAntiBruteForceRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified rules against brute-force attacks.
       *
       * @param request DeleteAntiBruteForceRuleRequest
       * @return DeleteAntiBruteForceRuleResponse
       */
      Models::DeleteAntiBruteForceRuleResponse deleteAntiBruteForceRule(const Models::DeleteAntiBruteForceRuleRequest &request);

      /**
       * @summary Deletes sensitive assets in an attack path.
       *
       * @param request DeleteAttackPathSensitiveAssetConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAttackPathSensitiveAssetConfigResponse
       */
      Models::DeleteAttackPathSensitiveAssetConfigResponse deleteAttackPathSensitiveAssetConfigWithOptions(const Models::DeleteAttackPathSensitiveAssetConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes sensitive assets in an attack path.
       *
       * @param request DeleteAttackPathSensitiveAssetConfigRequest
       * @return DeleteAttackPathSensitiveAssetConfigResponse
       */
      Models::DeleteAttackPathSensitiveAssetConfigResponse deleteAttackPathSensitiveAssetConfig(const Models::DeleteAttackPathSensitiveAssetConfigRequest &request);

      /**
       * @summary Deletes an attack path whitelist.
       *
       * @param request DeleteAttackPathWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAttackPathWhitelistResponse
       */
      Models::DeleteAttackPathWhitelistResponse deleteAttackPathWhitelistWithOptions(const Models::DeleteAttackPathWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an attack path whitelist.
       *
       * @param request DeleteAttackPathWhitelistRequest
       * @return DeleteAttackPathWhitelistResponse
       */
      Models::DeleteAttackPathWhitelistResponse deleteAttackPathWhitelist(const Models::DeleteAttackPathWhitelistRequest &request);

      /**
       * @summary Deletes an attester.
       *
       * @param request DeleteAttestorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAttestorResponse
       */
      Models::DeleteAttestorResponse deleteAttestorWithOptions(const Models::DeleteAttestorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an attester.
       *
       * @param request DeleteAttestorRequest
       * @return DeleteAttestorResponse
       */
      Models::DeleteAttestorResponse deleteAttestor(const Models::DeleteAttestorRequest &request);

      /**
       * @summary Deletes an asset auto-tagging rule by using the system configuration, feature settings, multi-cloud configuration management, and asset management rule features of Security Center.
       *
       * @param request DeleteAutoTagRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAutoTagRulesResponse
       */
      Models::DeleteAutoTagRulesResponse deleteAutoTagRulesWithOptions(const Models::DeleteAutoTagRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an asset auto-tagging rule by using the system configuration, feature settings, multi-cloud configuration management, and asset management rule features of Security Center.
       *
       * @param request DeleteAutoTagRulesRequest
       * @return DeleteAutoTagRulesResponse
       */
      Models::DeleteAutoTagRulesResponse deleteAutoTagRules(const Models::DeleteAutoTagRulesRequest &request);

      /**
       * @summary Deletes an anti-ransomware protection policy.
       *
       * @param request DeleteBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBackupPolicyResponse
       */
      Models::DeleteBackupPolicyResponse deleteBackupPolicyWithOptions(const Models::DeleteBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an anti-ransomware protection policy.
       *
       * @param request DeleteBackupPolicyRequest
       * @return DeleteBackupPolicyResponse
       */
      Models::DeleteBackupPolicyResponse deleteBackupPolicy(const Models::DeleteBackupPolicyRequest &request);

      /**
       * @summary Deletes the backup policy and client on a server. If the backup vault associated with the server contains only the backup data of the server, the backup vault is also deleted.
       *
       * @param request DeleteBackupPolicyMachineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBackupPolicyMachineResponse
       */
      Models::DeleteBackupPolicyMachineResponse deleteBackupPolicyMachineWithOptions(const Models::DeleteBackupPolicyMachineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the backup policy and client on a server. If the backup vault associated with the server contains only the backup data of the server, the backup vault is also deleted.
       *
       * @param request DeleteBackupPolicyMachineRequest
       * @return DeleteBackupPolicyMachineResponse
       */
      Models::DeleteBackupPolicyMachineResponse deleteBackupPolicyMachine(const Models::DeleteBackupPolicyMachineRequest &request);

      /**
       * @summary Deletes the snapshots of anti-ransomware backups for servers in Security Center.
       *
       * @param request DeleteBackupSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBackupSnapshotResponse
       */
      Models::DeleteBackupSnapshotResponse deleteBackupSnapshotWithOptions(const Models::DeleteBackupSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the snapshots of anti-ransomware backups for servers in Security Center.
       *
       * @param request DeleteBackupSnapshotRequest
       * @return DeleteBackupSnapshotResponse
       */
      Models::DeleteBackupSnapshotResponse deleteBackupSnapshot(const Models::DeleteBackupSnapshotRequest &request);

      /**
       * @summary Deletes baseline whitelist records.
       *
       * @param request DeleteBaselineCheckWhiteRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBaselineCheckWhiteRecordResponse
       */
      Models::DeleteBaselineCheckWhiteRecordResponse deleteBaselineCheckWhiteRecordWithOptions(const Models::DeleteBaselineCheckWhiteRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes baseline whitelist records.
       *
       * @param request DeleteBaselineCheckWhiteRecordRequest
       * @return DeleteBaselineCheckWhiteRecordResponse
       */
      Models::DeleteBaselineCheckWhiteRecordResponse deleteBaselineCheckWhiteRecord(const Models::DeleteBaselineCheckWhiteRecordRequest &request);

      /**
       * @summary Deletes a binary security policy in container image signing.
       *
       * @param request DeleteBinarySecurityPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBinarySecurityPolicyResponse
       */
      Models::DeleteBinarySecurityPolicyResponse deleteBinarySecurityPolicyWithOptions(const Models::DeleteBinarySecurityPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a binary security policy in container image signing.
       *
       * @param request DeleteBinarySecurityPolicyRequest
       * @return DeleteBinarySecurityPolicyResponse
       */
      Models::DeleteBinarySecurityPolicyResponse deleteBinarySecurityPolicy(const Models::DeleteBinarySecurityPolicyRequest &request);

      /**
       * @summary Deletes a cloud platform configuration check policy.
       *
       * @description Deletes the specified check policy and performs a cascade delete on the check item details under the policy. When a scan node starts to execute, it will not break. You can also delete the default system policy (ConfigId=default). You cannot recover deleted policies. You cannot recreate a deleted default system policy, and you can only invoke CreateCheckConfig to create a custom policy. If ConfigId is empty, the IllegalParam error is returned.
       *
       * @param request DeleteCheckConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCheckConfigResponse
       */
      Models::DeleteCheckConfigResponse deleteCheckConfigWithOptions(const Models::DeleteCheckConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a cloud platform configuration check policy.
       *
       * @description Deletes the specified check policy and performs a cascade delete on the check item details under the policy. When a scan node starts to execute, it will not break. You can also delete the default system policy (ConfigId=default). You cannot recover deleted policies. You cannot recreate a deleted default system policy, and you can only invoke CreateCheckConfig to create a custom policy. If ConfigId is empty, the IllegalParam error is returned.
       *
       * @param request DeleteCheckConfigRequest
       * @return DeleteCheckConfigResponse
       */
      Models::DeleteCheckConfigResponse deleteCheckConfig(const Models::DeleteCheckConfigRequest &request);

      /**
       * @summary Deletes custom check items in Cloud Security Posture Management (CSPM).
       *
       * @param request DeleteCheckItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCheckItemResponse
       */
      Models::DeleteCheckItemResponse deleteCheckItemWithOptions(const Models::DeleteCheckItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes custom check items in Cloud Security Posture Management (CSPM).
       *
       * @param request DeleteCheckItemRequest
       * @return DeleteCheckItemResponse
       */
      Models::DeleteCheckItemResponse deleteCheckItem(const Models::DeleteCheckItemRequest &request);

      /**
       * @summary Deletes custom categories for custom check items in Cloud Security Posture Management (CSPM), including standards, requirements, and sections.
       *
       * @param request DeleteCheckPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCheckPolicyResponse
       */
      Models::DeleteCheckPolicyResponse deleteCheckPolicyWithOptions(const Models::DeleteCheckPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes custom categories for custom check items in Cloud Security Posture Management (CSPM), including standards, requirements, and sections.
       *
       * @param request DeleteCheckPolicyRequest
       * @return DeleteCheckPolicyResponse
       */
      Models::DeleteCheckPolicyResponse deleteCheckPolicy(const Models::DeleteCheckPolicyRequest &request);

      /**
       * @summary Deletes the specified user-defined rules.
       *
       * @param request DeleteClientUserDefineRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteClientUserDefineRuleResponse
       */
      Models::DeleteClientUserDefineRuleResponse deleteClientUserDefineRuleWithOptions(const Models::DeleteClientUserDefineRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified user-defined rules.
       *
       * @param request DeleteClientUserDefineRuleRequest
       * @return DeleteClientUserDefineRuleResponse
       */
      Models::DeleteClientUserDefineRuleResponse deleteClientUserDefineRule(const Models::DeleteClientUserDefineRuleRequest &request);

      /**
       * @summary Deletes the multi-cloud asset synchronization configuration.
       *
       * @param request DeleteCloudVendorAccountAKRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCloudVendorAccountAKResponse
       */
      Models::DeleteCloudVendorAccountAKResponse deleteCloudVendorAccountAKWithOptions(const Models::DeleteCloudVendorAccountAKRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the multi-cloud asset synchronization configuration.
       *
       * @param request DeleteCloudVendorAccountAKRequest
       * @return DeleteCloudVendorAccountAKResponse
       */
      Models::DeleteCloudVendorAccountAKResponse deleteCloudVendorAccountAK(const Models::DeleteCloudVendorAccountAKRequest &request);

      /**
       * @summary Deletes non-image program defense rules.
       *
       * @param request DeleteContainerDefenseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContainerDefenseRuleResponse
       */
      Models::DeleteContainerDefenseRuleResponse deleteContainerDefenseRuleWithOptions(const Models::DeleteContainerDefenseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes non-image program defense rules.
       *
       * @param request DeleteContainerDefenseRuleRequest
       * @return DeleteContainerDefenseRuleResponse
       */
      Models::DeleteContainerDefenseRuleResponse deleteContainerDefenseRule(const Models::DeleteContainerDefenseRuleRequest &request);

      /**
       * @summary Deletes a container escape prevention rule.
       *
       * @param request DeleteContainerPluginRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContainerPluginRuleResponse
       */
      Models::DeleteContainerPluginRuleResponse deleteContainerPluginRuleWithOptions(const Models::DeleteContainerPluginRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a container escape prevention rule.
       *
       * @param request DeleteContainerPluginRuleRequest
       * @return DeleteContainerPluginRuleResponse
       */
      Models::DeleteContainerPluginRuleResponse deleteContainerPluginRule(const Models::DeleteContainerPluginRuleRequest &request);

      /**
       * @summary Deletes the blocking records of specific IP addresses on one or more custom servers.
       *
       * @param request DeleteCustomBlockRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomBlockRecordResponse
       */
      Models::DeleteCustomBlockRecordResponse deleteCustomBlockRecordWithOptions(const Models::DeleteCustomBlockRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the blocking records of specific IP addresses on one or more custom servers.
       *
       * @param request DeleteCustomBlockRecordRequest
       * @return DeleteCustomBlockRecordResponse
       */
      Models::DeleteCustomBlockRecordResponse deleteCustomBlockRecord(const Models::DeleteCustomBlockRecordRequest &request);

      /**
       * @summary Deletes a specified custom security report.
       *
       * @param request DeleteCustomizeReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomizeReportResponse
       */
      Models::DeleteCustomizeReportResponse deleteCustomizeReportWithOptions(const Models::DeleteCustomizeReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified custom security report.
       *
       * @param request DeleteCustomizeReportRequest
       * @return DeleteCustomizeReportResponse
       */
      Models::DeleteCustomizeReportResponse deleteCustomizeReport(const Models::DeleteCustomizeReportRequest &request);

      /**
       * @summary Deletes a custom weak password file.
       *
       * @param request DeleteCustomizedDictRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomizedDictResponse
       */
      Models::DeleteCustomizedDictResponse deleteCustomizedDictWithOptions(const Models::DeleteCustomizedDictRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom weak password file.
       *
       * @param request DeleteCustomizedDictRequest
       * @return DeleteCustomizedDictResponse
       */
      Models::DeleteCustomizedDictResponse deleteCustomizedDict(const Models::DeleteCustomizedDictRequest &request);

      /**
       * @summary Deletes epoch scan nodes, including image scanning, emergency vulnerability scanning, and virus scanning.
       *
       * @param request DeleteCycleTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCycleTaskResponse
       */
      Models::DeleteCycleTaskResponse deleteCycleTaskWithOptions(const Models::DeleteCycleTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes epoch scan nodes, including image scanning, emergency vulnerability scanning, and virus scanning.
       *
       * @param request DeleteCycleTaskRequest
       * @return DeleteCycleTaskResponse
       */
      Models::DeleteCycleTaskResponse deleteCycleTask(const Models::DeleteCycleTaskRequest &request);

      /**
       * @summary Deletes a DingTalk chatbot notification in Security Center.
       *
       * @param request DeleteDingTalkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDingTalkResponse
       */
      Models::DeleteDingTalkResponse deleteDingTalkWithOptions(const Models::DeleteDingTalkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a DingTalk chatbot notification in Security Center.
       *
       * @param request DeleteDingTalkRequest
       * @return DeleteDingTalkResponse
       */
      Models::DeleteDingTalkResponse deleteDingTalk(const Models::DeleteDingTalkRequest &request);

      /**
       * @summary Deletes custom threat labels.
       *
       * @param request DeleteFileDetectCustomEventNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFileDetectCustomEventNameResponse
       */
      Models::DeleteFileDetectCustomEventNameResponse deleteFileDetectCustomEventNameWithOptions(const Models::DeleteFileDetectCustomEventNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes custom threat labels.
       *
       * @param request DeleteFileDetectCustomEventNameRequest
       * @return DeleteFileDetectCustomEventNameResponse
       */
      Models::DeleteFileDetectCustomEventNameResponse deleteFileDetectCustomEventName(const Models::DeleteFileDetectCustomEventNameRequest &request);

      /**
       * @summary Deletes a file protection rule.
       *
       * @param request DeleteFileProtectClientRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFileProtectClientRuleResponse
       */
      Models::DeleteFileProtectClientRuleResponse deleteFileProtectClientRuleWithOptions(const Models::DeleteFileProtectClientRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a file protection rule.
       *
       * @param request DeleteFileProtectClientRuleRequest
       * @return DeleteFileProtectClientRuleResponse
       */
      Models::DeleteFileProtectClientRuleResponse deleteFileProtectClientRule(const Models::DeleteFileProtectClientRuleRequest &request);

      /**
       * @summary Deletes the rules for the core file protection feature.
       *
       * @param request DeleteFileProtectRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFileProtectRuleResponse
       */
      Models::DeleteFileProtectRuleResponse deleteFileProtectRuleWithOptions(const Models::DeleteFileProtectRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the rules for the core file protection feature.
       *
       * @param request DeleteFileProtectRuleRequest
       * @return DeleteFileProtectRuleResponse
       */
      Models::DeleteFileProtectRuleResponse deleteFileProtectRule(const Models::DeleteFileProtectRuleRequest &request);

      /**
       * @summary Deletes a server group.
       *
       * @description You cannot delete the default server group provided by Security Center, which is **Ungrouped**. After you delete a group, the assets in the group are moved to the **Ungrouped** group by default.
       *
       * @param request DeleteGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGroupResponse
       */
      Models::DeleteGroupResponse deleteGroupWithOptions(const Models::DeleteGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a server group.
       *
       * @description You cannot delete the default server group provided by Security Center, which is **Ungrouped**. After you delete a group, the assets in the group are moved to the **Ungrouped** group by default.
       *
       * @param request DeleteGroupRequest
       * @return DeleteGroupResponse
       */
      Models::DeleteGroupResponse deleteGroup(const Models::DeleteGroupRequest &request);

      /**
       * @summary Deletes a specified honeypot.
       *
       * @param request DeleteHoneypotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHoneypotResponse
       */
      Models::DeleteHoneypotResponse deleteHoneypotWithOptions(const Models::DeleteHoneypotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified honeypot.
       *
       * @param request DeleteHoneypotRequest
       * @return DeleteHoneypotResponse
       */
      Models::DeleteHoneypotResponse deleteHoneypot(const Models::DeleteHoneypotRequest &request);

      /**
       * @summary Deletes a specified honeypot node.
       *
       * @param request DeleteHoneypotNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHoneypotNodeResponse
       */
      Models::DeleteHoneypotNodeResponse deleteHoneypotNodeWithOptions(const Models::DeleteHoneypotNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified honeypot node.
       *
       * @param request DeleteHoneypotNodeRequest
       * @return DeleteHoneypotNodeResponse
       */
      Models::DeleteHoneypotNodeResponse deleteHoneypotNode(const Models::DeleteHoneypotNodeRequest &request);

      /**
       * @summary Deletes the specified honeypot preset configuration.
       *
       * @param request DeleteHoneypotPresetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHoneypotPresetResponse
       */
      Models::DeleteHoneypotPresetResponse deleteHoneypotPresetWithOptions(const Models::DeleteHoneypotPresetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified honeypot preset configuration.
       *
       * @param request DeleteHoneypotPresetRequest
       * @return DeleteHoneypotPresetResponse
       */
      Models::DeleteHoneypotPresetResponse deleteHoneypotPreset(const Models::DeleteHoneypotPresetRequest &request);

      /**
       * @summary Deletes a specified honeypot probe.
       *
       * @param request DeleteHoneypotProbeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHoneypotProbeResponse
       */
      Models::DeleteHoneypotProbeResponse deleteHoneypotProbeWithOptions(const Models::DeleteHoneypotProbeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified honeypot probe.
       *
       * @param request DeleteHoneypotProbeRequest
       * @return DeleteHoneypotProbeResponse
       */
      Models::DeleteHoneypotProbeResponse deleteHoneypotProbe(const Models::DeleteHoneypotProbeRequest &request);

      /**
       * @summary Deletes a probe service.
       *
       * @param request DeleteHoneypotProbeBindRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHoneypotProbeBindResponse
       */
      Models::DeleteHoneypotProbeBindResponse deleteHoneypotProbeBindWithOptions(const Models::DeleteHoneypotProbeBindRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a probe service.
       *
       * @param request DeleteHoneypotProbeBindRequest
       * @return DeleteHoneypotProbeBindResponse
       */
      Models::DeleteHoneypotProbeBindResponse deleteHoneypotProbeBind(const Models::DeleteHoneypotProbeBindRequest &request);

      /**
       * @summary Deletes a proxy node from a specified proxy cluster.
       *
       * @param request DeleteHybridProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHybridProxyResponse
       */
      Models::DeleteHybridProxyResponse deleteHybridProxyWithOptions(const Models::DeleteHybridProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a proxy node from a specified proxy cluster.
       *
       * @param request DeleteHybridProxyRequest
       * @return DeleteHybridProxyResponse
       */
      Models::DeleteHybridProxyResponse deleteHybridProxy(const Models::DeleteHybridProxyRequest &request);

      /**
       * @summary Deletes a proxy cluster by name.
       *
       * @param request DeleteHybridProxyClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHybridProxyClusterResponse
       */
      Models::DeleteHybridProxyClusterResponse deleteHybridProxyClusterWithOptions(const Models::DeleteHybridProxyClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a proxy cluster by name.
       *
       * @param request DeleteHybridProxyClusterRequest
       * @return DeleteHybridProxyClusterResponse
       */
      Models::DeleteHybridProxyClusterResponse deleteHybridProxyCluster(const Models::DeleteHybridProxyClusterRequest &request);

      /**
       * @summary Deletes an existing IDC probe in Security Center.
       *
       * @param request DeleteIdcProbeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteIdcProbeResponse
       */
      Models::DeleteIdcProbeResponse deleteIdcProbeWithOptions(const Models::DeleteIdcProbeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an existing IDC probe in Security Center.
       *
       * @param request DeleteIdcProbeRequest
       * @return DeleteIdcProbeResponse
       */
      Models::DeleteIdcProbeResponse deleteIdcProbe(const Models::DeleteIdcProbeRequest &request);

      /**
       * @summary Deletes an alert handling rule.
       *
       * @param request DeleteImageEventOperationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteImageEventOperationResponse
       */
      Models::DeleteImageEventOperationResponse deleteImageEventOperationWithOptions(const Models::DeleteImageEventOperationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an alert handling rule.
       *
       * @param request DeleteImageEventOperationRequest
       * @return DeleteImageEventOperationResponse
       */
      Models::DeleteImageEventOperationResponse deleteImageEventOperation(const Models::DeleteImageEventOperationRequest &request);

      /**
       * @summary Deletes an image vulnerability whitelist.
       *
       * @param request DeleteImageVulWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteImageVulWhitelistResponse
       */
      Models::DeleteImageVulWhitelistResponse deleteImageVulWhitelistWithOptions(const Models::DeleteImageVulWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an image vulnerability whitelist.
       *
       * @param request DeleteImageVulWhitelistRequest
       * @return DeleteImageVulWhitelistResponse
       */
      Models::DeleteImageVulWhitelistResponse deleteImageVulWhitelist(const Models::DeleteImageVulWhitelistRequest &request);

      /**
       * @summary Deletes an installation code.
       *
       * @param request DeleteInstallCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstallCodeResponse
       */
      Models::DeleteInstallCodeResponse deleteInstallCodeWithOptions(const Models::DeleteInstallCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an installation code.
       *
       * @param request DeleteInstallCodeRequest
       * @return DeleteInstallCodeResponse
       */
      Models::DeleteInstallCodeResponse deleteInstallCode(const Models::DeleteInstallCodeRequest &request);

      /**
       * @summary Deletes microsegmentation interception rules.
       *
       * @param request DeleteInterceptionRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInterceptionRuleResponse
       */
      Models::DeleteInterceptionRuleResponse deleteInterceptionRuleWithOptions(const Models::DeleteInterceptionRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes microsegmentation interception rules.
       *
       * @param request DeleteInterceptionRuleRequest
       * @return DeleteInterceptionRuleResponse
       */
      Models::DeleteInterceptionRuleResponse deleteInterceptionRule(const Models::DeleteInterceptionRuleRequest &request);

      /**
       * @summary Deletes active network objects in the container firewall.
       *
       * @param request DeleteInterceptionTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInterceptionTargetResponse
       */
      Models::DeleteInterceptionTargetResponse deleteInterceptionTargetWithOptions(const Models::DeleteInterceptionTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes active network objects in the container firewall.
       *
       * @param request DeleteInterceptionTargetRequest
       * @return DeleteInterceptionTargetResponse
       */
      Models::DeleteInterceptionTargetResponse deleteInterceptionTarget(const Models::DeleteInterceptionTargetRequest &request);

      /**
       * @summary Deletes the Kubernetes access information.
       *
       * @param request DeleteK8sAccessInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteK8sAccessInfoResponse
       */
      Models::DeleteK8sAccessInfoResponse deleteK8sAccessInfoWithOptions(const Models::DeleteK8sAccessInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the Kubernetes access information.
       *
       * @param request DeleteK8sAccessInfoRequest
       * @return DeleteK8sAccessInfoResponse
       */
      Models::DeleteK8sAccessInfoResponse deleteK8sAccessInfo(const Models::DeleteK8sAccessInfoRequest &request);

      /**
       * @summary Deletes the basic logon security settings for a single asset.
       *
       * @param request DeleteLoginBaseConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLoginBaseConfigResponse
       */
      Models::DeleteLoginBaseConfigResponse deleteLoginBaseConfigWithOptions(const Models::DeleteLoginBaseConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the basic logon security settings for a single asset.
       *
       * @param request DeleteLoginBaseConfigRequest
       * @return DeleteLoginBaseConfigResponse
       */
      Models::DeleteLoginBaseConfigResponse deleteLoginBaseConfig(const Models::DeleteLoginBaseConfigRequest &request);

      /**
       * @summary Deletes a whitelist rule for sensitive file alerts in agentless detection.
       *
       * @param request DeleteMaliciousFileWhitelistConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMaliciousFileWhitelistConfigResponse
       */
      Models::DeleteMaliciousFileWhitelistConfigResponse deleteMaliciousFileWhitelistConfigWithOptions(const Models::DeleteMaliciousFileWhitelistConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a whitelist rule for sensitive file alerts in agentless detection.
       *
       * @param request DeleteMaliciousFileWhitelistConfigRequest
       * @return DeleteMaliciousFileWhitelistConfigResponse
       */
      Models::DeleteMaliciousFileWhitelistConfigResponse deleteMaliciousFileWhitelistConfig(const Models::DeleteMaliciousFileWhitelistConfigRequest &request);

      /**
       * @summary Deletes the note for an agentless detection alert event.
       *
       * @param request DeleteMaliciousNoteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMaliciousNoteResponse
       */
      Models::DeleteMaliciousNoteResponse deleteMaliciousNoteWithOptions(const Models::DeleteMaliciousNoteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the note for an agentless detection alert event.
       *
       * @param request DeleteMaliciousNoteRequest
       * @return DeleteMaliciousNoteResponse
       */
      Models::DeleteMaliciousNoteResponse deleteMaliciousNote(const Models::DeleteMaliciousNoteRequest &request);

      /**
       * @summary Deletes a Security Center monitoring account from the multi-account management feature.
       *
       * @description Use the management account of a resource directory or a delegated administrator account of Security Center to call this operation.
       * Before using this operation for the first time, call the EnableServiceAccessResourceDirectory operation to enable the multi-account management feature. The account to be deleted must already exist in the resource directory. You can call the ListAccountsInResourceDirectory operation to query member accounts.
       *
       * @param request DeleteMonitorAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMonitorAccountResponse
       */
      Models::DeleteMonitorAccountResponse deleteMonitorAccountWithOptions(const Models::DeleteMonitorAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Security Center monitoring account from the multi-account management feature.
       *
       * @description Use the management account of a resource directory or a delegated administrator account of Security Center to call this operation.
       * Before using this operation for the first time, call the EnableServiceAccessResourceDirectory operation to enable the multi-account management feature. The account to be deleted must already exist in the resource directory. You can call the ListAccountsInResourceDirectory operation to query member accounts.
       *
       * @param request DeleteMonitorAccountRequest
       * @return DeleteMonitorAccountResponse
       */
      Models::DeleteMonitorAccountResponse deleteMonitorAccount(const Models::DeleteMonitorAccountRequest &request);

      /**
       * @summary Deletes risky image blocking policies.
       *
       * @param request DeleteOpaStrategyNewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteOpaStrategyNewResponse
       */
      Models::DeleteOpaStrategyNewResponse deleteOpaStrategyNewWithOptions(const Models::DeleteOpaStrategyNewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes risky image blocking policies.
       *
       * @param request DeleteOpaStrategyNewRequest
       * @return DeleteOpaStrategyNewResponse
       */
      Models::DeleteOpaStrategyNewResponse deleteOpaStrategyNew(const Models::DeleteOpaStrategyNewRequest &request);

      /**
       * @summary Deletes the OSS file scan policy configuration.
       *
       * @param request DeleteOssScanConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteOssScanConfigResponse
       */
      Models::DeleteOssScanConfigResponse deleteOssScanConfigWithOptions(const Models::DeleteOssScanConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the OSS file scan policy configuration.
       *
       * @param request DeleteOssScanConfigRequest
       * @return DeleteOssScanConfigResponse
       */
      Models::DeleteOssScanConfigResponse deleteOssScanConfig(const Models::DeleteOssScanConfigRequest &request);

      /**
       * @summary Deletes a private repository by image repository ID.
       *
       * @param request DeletePrivateRegistryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePrivateRegistryResponse
       */
      Models::DeletePrivateRegistryResponse deletePrivateRegistryWithOptions(const Models::DeletePrivateRegistryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a private repository by image repository ID.
       *
       * @param request DeletePrivateRegistryRequest
       * @return DeletePrivateRegistryResponse
       */
      Models::DeletePrivateRegistryResponse deletePrivateRegistry(const Models::DeletePrivateRegistryRequest &request);

      /**
       * @summary Deletes a container tamper-proofing rule.
       *
       * @param request DeleteSasContainerWebDefenseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSasContainerWebDefenseRuleResponse
       */
      Models::DeleteSasContainerWebDefenseRuleResponse deleteSasContainerWebDefenseRuleWithOptions(const Models::DeleteSasContainerWebDefenseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a container tamper-proofing rule.
       *
       * @param request DeleteSasContainerWebDefenseRuleRequest
       * @return DeleteSasContainerWebDefenseRuleResponse
       */
      Models::DeleteSasContainerWebDefenseRuleResponse deleteSasContainerWebDefenseRule(const Models::DeleteSasContainerWebDefenseRuleRequest &request);

      /**
       * @summary Deletes a frequently used search condition when you use the asset center and host asset features of Security Center.
       *
       * @param request DeleteSearchConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSearchConditionResponse
       */
      Models::DeleteSearchConditionResponse deleteSearchConditionWithOptions(const Models::DeleteSearchConditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a frequently used search condition when you use the asset center and host asset features of Security Center.
       *
       * @param request DeleteSearchConditionRequest
       * @return DeleteSearchConditionResponse
       */
      Models::DeleteSearchConditionResponse deleteSearchCondition(const Models::DeleteSearchConditionRequest &request);

      /**
       * @deprecated OpenAPI DeleteSecurityEventMarkMissList is deprecated, please use Sas::2018-12-03::ModifySecurityEventMarkMissIndividually instead.
       *
       * @summary Deletes alert whitelist configurations in batches.
       *
       * @param request DeleteSecurityEventMarkMissListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityEventMarkMissListResponse
       */
      Models::DeleteSecurityEventMarkMissListResponse deleteSecurityEventMarkMissListWithOptions(const Models::DeleteSecurityEventMarkMissListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteSecurityEventMarkMissList is deprecated, please use Sas::2018-12-03::ModifySecurityEventMarkMissIndividually instead.
       *
       * @summary Deletes alert whitelist configurations in batches.
       *
       * @param request DeleteSecurityEventMarkMissListRequest
       * @return DeleteSecurityEventMarkMissListResponse
       */
      Models::DeleteSecurityEventMarkMissListResponse deleteSecurityEventMarkMissList(const Models::DeleteSecurityEventMarkMissListRequest &request);

      /**
       * @summary Deletes the ActionTrail data delivery.
       *
       * @param request DeleteServiceTrailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteServiceTrailResponse
       */
      Models::DeleteServiceTrailResponse deleteServiceTrailWithOptions(const Models::DeleteServiceTrailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the ActionTrail data delivery.
       *
       * @param request DeleteServiceTrailRequest
       * @return DeleteServiceTrailResponse
       */
      Models::DeleteServiceTrailResponse deleteServiceTrail(const Models::DeleteServiceTrailRequest &request);

      /**
       * @summary Deletes policy tasks in the waiting state from the task center.
       *
       * @description This API operation is supported only by the Business and Ultimate editions of Security Center. Other editions are not supported.
       *
       * @param request DeleteSoarStrategyTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSoarStrategyTaskResponse
       */
      Models::DeleteSoarStrategyTaskResponse deleteSoarStrategyTaskWithOptions(const Models::DeleteSoarStrategyTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes policy tasks in the waiting state from the task center.
       *
       * @description This API operation is supported only by the Business and Ultimate editions of Security Center. Other editions are not supported.
       *
       * @param request DeleteSoarStrategyTaskRequest
       * @return DeleteSoarStrategyTaskResponse
       */
      Models::DeleteSoarStrategyTaskResponse deleteSoarStrategyTask(const Models::DeleteSoarStrategyTaskRequest &request);

      /**
       * @summary Deletes a baseline check policy.
       *
       * @param request DeleteStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteStrategyResponse
       */
      Models::DeleteStrategyResponse deleteStrategyWithOptions(const Models::DeleteStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a baseline check policy.
       *
       * @param request DeleteStrategyRequest
       * @return DeleteStrategyResponse
       */
      Models::DeleteStrategyResponse deleteStrategy(const Models::DeleteStrategyRequest &request);

      /**
       * @summary Deletes a note from a security alert.
       *
       * @param request DeleteSuspEventNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSuspEventNodeResponse
       */
      Models::DeleteSuspEventNodeResponse deleteSuspEventNodeWithOptions(const Models::DeleteSuspEventNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a note from a security alert.
       *
       * @param request DeleteSuspEventNodeRequest
       * @return DeleteSuspEventNodeResponse
       */
      Models::DeleteSuspEventNodeResponse deleteSuspEventNode(const Models::DeleteSuspEventNodeRequest &request);

      /**
       * @summary Deletes the custom tags bound to assets.
       *
       * @description Asset tags are classified into asset importance tags and custom tags. When you call this operation, you can only delete custom tags bound to assets. Asset importance tags cannot be deleted.
       *
       * @param request DeleteTagWithUuidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTagWithUuidResponse
       */
      Models::DeleteTagWithUuidResponse deleteTagWithUuidWithOptions(const Models::DeleteTagWithUuidRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the custom tags bound to assets.
       *
       * @description Asset tags are classified into asset importance tags and custom tags. When you call this operation, you can only delete custom tags bound to assets. Asset importance tags cannot be deleted.
       *
       * @param request DeleteTagWithUuidRequest
       * @return DeleteTagWithUuidResponse
       */
      Models::DeleteTagWithUuidResponse deleteTagWithUuid(const Models::DeleteTagWithUuidRequest &request);

      /**
       * @summary Deletes a database anti-ransomware policy.
       *
       * @param request DeleteUniBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUniBackupPolicyResponse
       */
      Models::DeleteUniBackupPolicyResponse deleteUniBackupPolicyWithOptions(const Models::DeleteUniBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a database anti-ransomware policy.
       *
       * @param request DeleteUniBackupPolicyRequest
       * @return DeleteUniBackupPolicyResponse
       */
      Models::DeleteUniBackupPolicyResponse deleteUniBackupPolicy(const Models::DeleteUniBackupPolicyRequest &request);

      /**
       * @summary Deletes intelligent behavior analytics processes.
       *
       * @param request DeleteUnknownThreatDetectProcessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUnknownThreatDetectProcessResponse
       */
      Models::DeleteUnknownThreatDetectProcessResponse deleteUnknownThreatDetectProcessWithOptions(const Models::DeleteUnknownThreatDetectProcessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes intelligent behavior analytics processes.
       *
       * @param request DeleteUnknownThreatDetectProcessRequest
       * @return DeleteUnknownThreatDetectProcessResponse
       */
      Models::DeleteUnknownThreatDetectProcessResponse deleteUnknownThreatDetectProcess(const Models::DeleteUnknownThreatDetectProcessRequest &request);

      /**
       * @summary Deletes the intelligent behavior analytics policy.
       *
       * @param request DeleteUnknownThreatDetectStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUnknownThreatDetectStrategyResponse
       */
      Models::DeleteUnknownThreatDetectStrategyResponse deleteUnknownThreatDetectStrategyWithOptions(const Models::DeleteUnknownThreatDetectStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the intelligent behavior analytics policy.
       *
       * @param request DeleteUnknownThreatDetectStrategyRequest
       * @return DeleteUnknownThreatDetectStrategyResponse
       */
      Models::DeleteUnknownThreatDetectStrategyResponse deleteUnknownThreatDetectStrategy(const Models::DeleteUnknownThreatDetectStrategyRequest &request);

      /**
       * @summary Deletes a specified SasClaw instance of the current user. Locates the instance that belongs to the current account by ClawId, calls an internal API to delete the instance resources, and sets the instance status to DELETING. After the server polls and confirms the deletion, the status changes to DELETED. Returns the ID of the deleted instance.
       *
       * @param request DeleteUserClawRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUserClawResponse
       */
      Models::DeleteUserClawResponse deleteUserClawWithOptions(const Models::DeleteUserClawRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified SasClaw instance of the current user. Locates the instance that belongs to the current account by ClawId, calls an internal API to delete the instance resources, and sets the instance status to DELETING. After the server polls and confirms the deletion, the status changes to DELETED. Returns the ID of the deleted instance.
       *
       * @param request DeleteUserClawRequest
       * @return DeleteUserClawResponse
       */
      Models::DeleteUserClawResponse deleteUserClaw(const Models::DeleteUserClawRequest &request);

      /**
       * @summary Deletes a specified honeypot instance.
       *
       * @param request DeleteVpcHoneyPotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVpcHoneyPotResponse
       */
      Models::DeleteVpcHoneyPotResponse deleteVpcHoneyPotWithOptions(const Models::DeleteVpcHoneyPotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified honeypot instance.
       *
       * @param request DeleteVpcHoneyPotRequest
       * @return DeleteVpcHoneyPotResponse
       */
      Models::DeleteVpcHoneyPotResponse deleteVpcHoneyPot(const Models::DeleteVpcHoneyPotRequest &request);

      /**
       * @summary Deletes multiple auto-repair configurations for vulnerabilities in the task center.
       *
       * @param request DeleteVulAutoRepairConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVulAutoRepairConfigResponse
       */
      Models::DeleteVulAutoRepairConfigResponse deleteVulAutoRepairConfigWithOptions(const Models::DeleteVulAutoRepairConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes multiple auto-repair configurations for vulnerabilities in the task center.
       *
       * @param request DeleteVulAutoRepairConfigRequest
       * @return DeleteVulAutoRepairConfigResponse
       */
      Models::DeleteVulAutoRepairConfigResponse deleteVulAutoRepairConfig(const Models::DeleteVulAutoRepairConfigRequest &request);

      /**
       * @summary Deletes a specified vulnerability whitelist.
       *
       * @param request DeleteVulWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVulWhitelistResponse
       */
      Models::DeleteVulWhitelistResponse deleteVulWhitelistWithOptions(const Models::DeleteVulWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified vulnerability whitelist.
       *
       * @param request DeleteVulWhitelistRequest
       * @return DeleteVulWhitelistResponse
       */
      Models::DeleteVulWhitelistResponse deleteVulWhitelist(const Models::DeleteVulWhitelistRequest &request);

      /**
       * @summary Retrieves an overview of AI assets.
       *
       * @param request DescribeAIAssetSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIAssetSummaryResponse
       */
      Models::DescribeAIAssetSummaryResponse describeAIAssetSummaryWithOptions(const Models::DescribeAIAssetSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves an overview of AI assets.
       *
       * @param request DescribeAIAssetSummaryRequest
       * @return DescribeAIAssetSummaryResponse
       */
      Models::DescribeAIAssetSummaryResponse describeAIAssetSummary(const Models::DescribeAIAssetSummaryRequest &request);

      /**
       * @summary Retrieves the details of an AccessKey leak event.
       *
       * @param request DescribeAccessKeyLeakDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccessKeyLeakDetailResponse
       */
      Models::DescribeAccessKeyLeakDetailResponse describeAccessKeyLeakDetailWithOptions(const Models::DescribeAccessKeyLeakDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an AccessKey leak event.
       *
       * @param request DescribeAccessKeyLeakDetailRequest
       * @return DescribeAccessKeyLeakDetailResponse
       */
      Models::DescribeAccessKeyLeakDetailResponse describeAccessKeyLeakDetail(const Models::DescribeAccessKeyLeakDetailRequest &request);

      /**
       * @summary Queries the leaked AccessKey information in your assets.
       *
       * @param request DescribeAccesskeyLeakListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccesskeyLeakListResponse
       */
      Models::DescribeAccesskeyLeakListResponse describeAccesskeyLeakListWithOptions(const Models::DescribeAccesskeyLeakListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the leaked AccessKey information in your assets.
       *
       * @param request DescribeAccesskeyLeakListRequest
       * @return DescribeAccesskeyLeakListResponse
       */
      Models::DescribeAccesskeyLeakListResponse describeAccesskeyLeakList(const Models::DescribeAccesskeyLeakListRequest &request);

      /**
       * @summary Queries the list of affected user assets in the virus defense check results.
       *
       * @param request DescribeAffectedAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAffectedAssetsResponse
       */
      Models::DescribeAffectedAssetsResponse describeAffectedAssetsWithOptions(const Models::DescribeAffectedAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of affected user assets in the virus defense check results.
       *
       * @param request DescribeAffectedAssetsRequest
       * @return DescribeAffectedAssetsResponse
       */
      Models::DescribeAffectedAssetsResponse describeAffectedAssets(const Models::DescribeAffectedAssetsRequest &request);

      /**
       * @summary Queries the details of malicious files in images.
       *
       * @param request DescribeAffectedMaliciousFileImagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAffectedMaliciousFileImagesResponse
       */
      Models::DescribeAffectedMaliciousFileImagesResponse describeAffectedMaliciousFileImagesWithOptions(const Models::DescribeAffectedMaliciousFileImagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of malicious files in images.
       *
       * @param request DescribeAffectedMaliciousFileImagesRequest
       * @return DescribeAffectedMaliciousFileImagesResponse
       */
      Models::DescribeAffectedMaliciousFileImagesResponse describeAffectedMaliciousFileImages(const Models::DescribeAffectedMaliciousFileImagesRequest &request);

      /**
       * @summary Queries the Agent installation status after an Agent installation command is run by using Cloud Assistant. This operation supports querying the installation status only for installations initiated within the last 2 minutes.
       *
       * @param request DescribeAgentInstallStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgentInstallStatusResponse
       */
      Models::DescribeAgentInstallStatusResponse describeAgentInstallStatusWithOptions(const Models::DescribeAgentInstallStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Agent installation status after an Agent installation command is run by using Cloud Assistant. This operation supports querying the installation status only for installations initiated within the last 2 minutes.
       *
       * @param request DescribeAgentInstallStatusRequest
       * @return DescribeAgentInstallStatusResponse
       */
      Models::DescribeAgentInstallStatusResponse describeAgentInstallStatus(const Models::DescribeAgentInstallStatusRequest &request);

      /**
       * @summary Retrieves a list of assets that contain a specific type of sensitive file detected by the agentless detection feature.
       *
       * @description Only Alibaba Cloud accounts that have activated the pay-as-you-go billing method for the agentless detection feature of Security Center can call this operation.
       *
       * @param tmpReq DescribeAgentlessSensitiveFileByKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgentlessSensitiveFileByKeyResponse
       */
      Models::DescribeAgentlessSensitiveFileByKeyResponse describeAgentlessSensitiveFileByKeyWithOptions(const Models::DescribeAgentlessSensitiveFileByKeyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of assets that contain a specific type of sensitive file detected by the agentless detection feature.
       *
       * @description Only Alibaba Cloud accounts that have activated the pay-as-you-go billing method for the agentless detection feature of Security Center can call this operation.
       *
       * @param request DescribeAgentlessSensitiveFileByKeyRequest
       * @return DescribeAgentlessSensitiveFileByKeyResponse
       */
      Models::DescribeAgentlessSensitiveFileByKeyResponse describeAgentlessSensitiveFileByKey(const Models::DescribeAgentlessSensitiveFileByKeyRequest &request);

      /**
       * @summary Queries the overview information of the AI Bill of Materials (AI-BOM) and returns asset names, counts, and extended information by business type.
       *
       * @param request DescribeAiBomSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAiBomSummaryResponse
       */
      Models::DescribeAiBomSummaryResponse describeAiBomSummaryWithOptions(const Models::DescribeAiBomSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the overview information of the AI Bill of Materials (AI-BOM) and returns asset names, counts, and extended information by business type.
       *
       * @param request DescribeAiBomSummaryRequest
       * @return DescribeAiBomSummaryResponse
       */
      Models::DescribeAiBomSummaryResponse describeAiBomSummary(const Models::DescribeAiBomSummaryRequest &request);

      /**
       * @summary Retrieves the details of a security alert event. Alert events are categorized into alerts and exceptions. An alert event contains multiple exception events.
       *
       * @param request DescribeAlarmEventDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAlarmEventDetailResponse
       */
      Models::DescribeAlarmEventDetailResponse describeAlarmEventDetailWithOptions(const Models::DescribeAlarmEventDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a security alert event. Alert events are categorized into alerts and exceptions. An alert event contains multiple exception events.
       *
       * @param request DescribeAlarmEventDetailRequest
       * @return DescribeAlarmEventDetailResponse
       */
      Models::DescribeAlarmEventDetailResponse describeAlarmEventDetail(const Models::DescribeAlarmEventDetailRequest &request);

      /**
       * @deprecated OpenAPI DescribeAlarmEventStackInfo is deprecated
       *
       * @summary Queries the stack information about an alert event.
       *
       * @param request DescribeAlarmEventStackInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAlarmEventStackInfoResponse
       */
      Models::DescribeAlarmEventStackInfoResponse describeAlarmEventStackInfoWithOptions(const Models::DescribeAlarmEventStackInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeAlarmEventStackInfo is deprecated
       *
       * @summary Queries the stack information about an alert event.
       *
       * @param request DescribeAlarmEventStackInfoRequest
       * @return DescribeAlarmEventStackInfoResponse
       */
      Models::DescribeAlarmEventStackInfoResponse describeAlarmEventStackInfo(const Models::DescribeAlarmEventStackInfoRequest &request);

      /**
       * @summary Queries a list of all server assets, including asset group IDs and asset names.
       *
       * @param request DescribeAllEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAllEntityResponse
       */
      Models::DescribeAllEntityResponse describeAllEntityWithOptions(const Models::DescribeAllEntityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of all server assets, including asset group IDs and asset names.
       *
       * @param request DescribeAllEntityRequest
       * @return DescribeAllEntityResponse
       */
      Models::DescribeAllEntityResponse describeAllEntity(const Models::DescribeAllEntityRequest &request);

      /**
       * @summary Queries the information about all server groups.
       *
       * @param request DescribeAllGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAllGroupsResponse
       */
      Models::DescribeAllGroupsResponse describeAllGroupsWithOptions(const Models::DescribeAllGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about all server groups.
       *
       * @param request DescribeAllGroupsRequest
       * @return DescribeAllGroupsResponse
       */
      Models::DescribeAllGroupsResponse describeAllGroups(const Models::DescribeAllGroupsRequest &request);

      /**
       * @summary Queries the list of all image baseline checks.
       *
       * @param request DescribeAllImageBaselineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAllImageBaselineResponse
       */
      Models::DescribeAllImageBaselineResponse describeAllImageBaselineWithOptions(const Models::DescribeAllImageBaselineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of all image baseline checks.
       *
       * @param request DescribeAllImageBaselineRequest
       * @return DescribeAllImageBaselineResponse
       */
      Models::DescribeAllImageBaselineResponse describeAllImageBaseline(const Models::DescribeAllImageBaselineRequest &request);

      /**
       * @summary Retrieves global security event statistics, including the number of unfixed vulnerabilities, baseline checks, and alerts.
       *
       * @param request DescribeAllRegionsStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAllRegionsStatisticsResponse
       */
      Models::DescribeAllRegionsStatisticsResponse describeAllRegionsStatisticsWithOptions(const Models::DescribeAllRegionsStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves global security event statistics, including the number of unfixed vulnerabilities, baseline checks, and alerts.
       *
       * @param request DescribeAllRegionsStatisticsRequest
       * @return DescribeAllRegionsStatisticsResponse
       */
      Models::DescribeAllRegionsStatisticsResponse describeAllRegionsStatistics(const Models::DescribeAllRegionsStatisticsRequest &request);

      /**
       * @summary Queries the rules against brute-force attacks that you have created.
       *
       * @param request DescribeAntiBruteForceRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAntiBruteForceRulesResponse
       */
      Models::DescribeAntiBruteForceRulesResponse describeAntiBruteForceRulesWithOptions(const Models::DescribeAntiBruteForceRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the rules against brute-force attacks that you have created.
       *
       * @param request DescribeAntiBruteForceRulesRequest
       * @return DescribeAntiBruteForceRulesResponse
       */
      Models::DescribeAntiBruteForceRulesResponse describeAntiBruteForceRules(const Models::DescribeAntiBruteForceRulesRequest &request);

      /**
       * @summary Queries the application vulnerability scanning epoch.
       *
       * @param request DescribeAppVulScanCycleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAppVulScanCycleResponse
       */
      Models::DescribeAppVulScanCycleResponse describeAppVulScanCycleWithOptions(const Models::DescribeAppVulScanCycleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the application vulnerability scanning epoch.
       *
       * @param request DescribeAppVulScanCycleRequest
       * @return DescribeAppVulScanCycleResponse
       */
      Models::DescribeAppVulScanCycleResponse describeAppVulScanCycle(const Models::DescribeAppVulScanCycleRequest &request);

      /**
       * @deprecated OpenAPI DescribeAssetDetailByUuid is deprecated, please use Sas::2018-12-03::GetAssetDetailByUuid instead.
       *
       * @summary Queries the details and extended information of a server asset based on the UUID.
       *
       * @description This service will be retired soon. Call the [GetAssetDetailByUuid](~~GetAssetDetailByUuid~~) operation to obtain asset details.
       *
       * @param request DescribeAssetDetailByUuidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetDetailByUuidResponse
       */
      Models::DescribeAssetDetailByUuidResponse describeAssetDetailByUuidWithOptions(const Models::DescribeAssetDetailByUuidRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeAssetDetailByUuid is deprecated, please use Sas::2018-12-03::GetAssetDetailByUuid instead.
       *
       * @summary Queries the details and extended information of a server asset based on the UUID.
       *
       * @description This service will be retired soon. Call the [GetAssetDetailByUuid](~~GetAssetDetailByUuid~~) operation to obtain asset details.
       *
       * @param request DescribeAssetDetailByUuidRequest
       * @return DescribeAssetDetailByUuidResponse
       */
      Models::DescribeAssetDetailByUuidResponse describeAssetDetailByUuid(const Models::DescribeAssetDetailByUuidRequest &request);

      /**
       * @summary Queries the details of an asset (ECS instance).
       *
       * @param request DescribeAssetDetailByUuidsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetDetailByUuidsResponse
       */
      Models::DescribeAssetDetailByUuidsResponse describeAssetDetailByUuidsWithOptions(const Models::DescribeAssetDetailByUuidsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an asset (ECS instance).
       *
       * @param request DescribeAssetDetailByUuidsRequest
       * @return DescribeAssetDetailByUuidsResponse
       */
      Models::DescribeAssetDetailByUuidsResponse describeAssetDetailByUuids(const Models::DescribeAssetDetailByUuidsRequest &request);

      /**
       * @summary Queries the list of assets.
       *
       * @param request DescribeAssetListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetListResponse
       */
      Models::DescribeAssetListResponse describeAssetListWithOptions(const Models::DescribeAssetListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of assets.
       *
       * @param request DescribeAssetListRequest
       * @return DescribeAssetListResponse
       */
      Models::DescribeAssetListResponse describeAssetList(const Models::DescribeAssetListRequest &request);

      /**
       * @summary Queries the core count statistics information of assets protected by Security Center.
       *
       * @param request DescribeAssetSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetSummaryResponse
       */
      Models::DescribeAssetSummaryResponse describeAssetSummaryWithOptions(const Models::DescribeAssetSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the core count statistics information of assets protected by Security Center.
       *
       * @param request DescribeAssetSummaryRequest
       * @return DescribeAssetSummaryResponse
       */
      Models::DescribeAssetSummaryResponse describeAssetSummary(const Models::DescribeAssetSummaryRequest &request);

      /**
       * @summary Queries the number of Java processes on assets by using the Asset Fingerprints feature of Security Center.
       *
       * @param request DescribeAssetsScaProcessNumRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetsScaProcessNumResponse
       */
      Models::DescribeAssetsScaProcessNumResponse describeAssetsScaProcessNumWithOptions(const Models::DescribeAssetsScaProcessNumRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of Java processes on assets by using the Asset Fingerprints feature of Security Center.
       *
       * @param request DescribeAssetsScaProcessNumRequest
       * @return DescribeAssetsScaProcessNumResponse
       */
      Models::DescribeAssetsScaProcessNumResponse describeAssetsScaProcessNum(const Models::DescribeAssetsScaProcessNumRequest &request);

      /**
       * @summary Queries the risk statistics of container assets.
       *
       * @param request DescribeAssetsSecurityEventSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetsSecurityEventSummaryResponse
       */
      Models::DescribeAssetsSecurityEventSummaryResponse describeAssetsSecurityEventSummaryWithOptions(const Models::DescribeAssetsSecurityEventSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the risk statistics of container assets.
       *
       * @param request DescribeAssetsSecurityEventSummaryRequest
       * @return DescribeAssetsSecurityEventSummaryResponse
       */
      Models::DescribeAssetsSecurityEventSummaryResponse describeAssetsSecurityEventSummary(const Models::DescribeAssetsSecurityEventSummaryRequest &request);

      /**
       * @deprecated OpenAPI DescribeAttackAnalysisData is deprecated, please use Sas::2018-12-03::ListAttackEventInfo instead.
       *
       * @summary Queries attack analysis data.
       *
       * @param request DescribeAttackAnalysisDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAttackAnalysisDataResponse
       */
      Models::DescribeAttackAnalysisDataResponse describeAttackAnalysisDataWithOptions(const Models::DescribeAttackAnalysisDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeAttackAnalysisData is deprecated, please use Sas::2018-12-03::ListAttackEventInfo instead.
       *
       * @summary Queries attack analysis data.
       *
       * @param request DescribeAttackAnalysisDataRequest
       * @return DescribeAttackAnalysisDataResponse
       */
      Models::DescribeAttackAnalysisDataResponse describeAttackAnalysisData(const Models::DescribeAttackAnalysisDataRequest &request);

      /**
       * @summary Queries the details of a specified attestor in the container image signing feature and returns the attestor name, remarks, and bound KMS key information, including the key ID, region, and key version. If the attestor does not exist, AttestorNotExists is returned.
       *
       * @param request DescribeAttestorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAttestorResponse
       */
      Models::DescribeAttestorResponse describeAttestorWithOptions(const Models::DescribeAttestorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified attestor in the container image signing feature and returns the attestor name, remarks, and bound KMS key information, including the key ID, region, and key version. If the attestor does not exist, AttestorNotExists is returned.
       *
       * @param request DescribeAttestorRequest
       * @return DescribeAttestorResponse
       */
      Models::DescribeAttestorResponse describeAttestor(const Models::DescribeAttestorRequest &request);

      /**
       * @summary Queries attestors.
       *
       * @param request DescribeAttestorsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAttestorsResponse
       */
      Models::DescribeAttestorsResponse describeAttestorsWithOptions(const Models::DescribeAttestorsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries attestors.
       *
       * @param request DescribeAttestorsRequest
       * @return DescribeAttestorsResponse
       */
      Models::DescribeAttestorsResponse describeAttestors(const Models::DescribeAttestorsRequest &request);

      /**
       * @summary Queries the number of days that Security Center retains vulnerabilities before automatic deletion.
       *
       * @param request DescribeAutoDelConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAutoDelConfigResponse
       */
      Models::DescribeAutoDelConfigResponse describeAutoDelConfigWithOptions(const Models::DescribeAutoDelConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of days that Security Center retains vulnerabilities before automatic deletion.
       *
       * @param request DescribeAutoDelConfigRequest
       * @return DescribeAutoDelConfigResponse
       */
      Models::DescribeAutoDelConfigResponse describeAutoDelConfig(const Models::DescribeAutoDelConfigRequest &request);

      /**
       * @summary Queries the automatic vulnerability fix configurations in Security Center, including the task type, fix cycle, execution time window, fix scope, and snapshot settings.
       *
       * @param request DescribeAutoFixConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAutoFixConfigResponse
       */
      Models::DescribeAutoFixConfigResponse describeAutoFixConfigWithOptions(const Models::DescribeAutoFixConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the automatic vulnerability fix configurations in Security Center, including the task type, fix cycle, execution time window, fix scope, and snapshot settings.
       *
       * @param request DescribeAutoFixConfigRequest
       * @return DescribeAutoFixConfigResponse
       */
      Models::DescribeAutoFixConfigResponse describeAutoFixConfig(const Models::DescribeAutoFixConfigRequest &request);

      /**
       * @summary Queries the Linux software vulnerabilities (CVEs) covered by the automatic fix batches for a specified server. If the Uuid parameter is empty, an empty list is returned. This parameter is effectively required. You can optionally filter the results by the automatic fix task ID (TaskId). If TaskId is not specified, all automatic fix batches for the server are queried. The server first queries the fix batch table to obtain the vulnerability IDs and then queries the vulnerability records. Only vulnerabilities with a status of 1 (unfixed), 2 (fix failed), 4 (fixing), 6 (verifying), 7 (fixed), or 8 (fixed and pending restart) are returned. The vulnerability details, including fix progress, fix necessity, extended information, and server information, are returned in a paginated list. If no matching batches are found, an empty list is returned.
       *
       * @param request DescribeAutoFixVulListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAutoFixVulListResponse
       */
      Models::DescribeAutoFixVulListResponse describeAutoFixVulListWithOptions(const Models::DescribeAutoFixVulListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Linux software vulnerabilities (CVEs) covered by the automatic fix batches for a specified server. If the Uuid parameter is empty, an empty list is returned. This parameter is effectively required. You can optionally filter the results by the automatic fix task ID (TaskId). If TaskId is not specified, all automatic fix batches for the server are queried. The server first queries the fix batch table to obtain the vulnerability IDs and then queries the vulnerability records. Only vulnerabilities with a status of 1 (unfixed), 2 (fix failed), 4 (fixing), 6 (verifying), 7 (fixed), or 8 (fixed and pending restart) are returned. The vulnerability details, including fix progress, fix necessity, extended information, and server information, are returned in a paginated list. If no matching batches are found, an empty list is returned.
       *
       * @param request DescribeAutoFixVulListRequest
       * @return DescribeAutoFixVulListResponse
       */
      Models::DescribeAutoFixVulListResponse describeAutoFixVulList(const Models::DescribeAutoFixVulListRequest &request);

      /**
       * @summary Retrieves the list of export tasks for archived security alert data.
       *
       * @param request DescribeBackUpExportInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackUpExportInfoResponse
       */
      Models::DescribeBackUpExportInfoResponse describeBackUpExportInfoWithOptions(const Models::DescribeBackUpExportInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of export tasks for archived security alert data.
       *
       * @param request DescribeBackUpExportInfoRequest
       * @return DescribeBackUpExportInfoResponse
       */
      Models::DescribeBackUpExportInfoResponse describeBackUpExportInfo(const Models::DescribeBackUpExportInfoRequest &request);

      /**
       * @summary Queries the servers on which the anti-ransomware client is installed in a specified region.
       *
       * @description This operation queries the servers on which the anti-ransomware client is installed in a specified region.
       *
       * @param request DescribeBackupClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupClientsResponse
       */
      Models::DescribeBackupClientsResponse describeBackupClientsWithOptions(const Models::DescribeBackupClientsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the servers on which the anti-ransomware client is installed in a specified region.
       *
       * @description This operation queries the servers on which the anti-ransomware client is installed in a specified region.
       *
       * @param request DescribeBackupClientsRequest
       * @return DescribeBackupClientsResponse
       */
      Models::DescribeBackupClientsResponse describeBackupClients(const Models::DescribeBackupClientsRequest &request);

      /**
       * @summary Queries recoverable backup files.
       *
       * @description Before calling this operation, ensure that a backup client is installed on the server specified by the Uuid parameter. The client record is created when the server is added to an anti-ransomware policy. If no backup client record exists, the DataNotExist (BackupClient) error is returned.
       *
       * @param request DescribeBackupFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupFilesResponse
       */
      Models::DescribeBackupFilesResponse describeBackupFilesWithOptions(const Models::DescribeBackupFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries recoverable backup files.
       *
       * @description Before calling this operation, ensure that a backup client is installed on the server specified by the Uuid parameter. The client record is created when the server is added to an anti-ransomware policy. If no backup client record exists, the DataNotExist (BackupClient) error is returned.
       *
       * @param request DescribeBackupFilesRequest
       * @return DescribeBackupFilesResponse
       */
      Models::DescribeBackupFilesResponse describeBackupFiles(const Models::DescribeBackupFilesRequest &request);

      /**
       * @summary Queries the server backup status of an anti-ransomware backup policy.
       *
       * @param request DescribeBackupMachineStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupMachineStatusResponse
       */
      Models::DescribeBackupMachineStatusResponse describeBackupMachineStatusWithOptions(const Models::DescribeBackupMachineStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the server backup status of an anti-ransomware backup policy.
       *
       * @param request DescribeBackupMachineStatusRequest
       * @return DescribeBackupMachineStatusResponse
       */
      Models::DescribeBackupMachineStatusResponse describeBackupMachineStatus(const Models::DescribeBackupMachineStatusRequest &request);

      /**
       * @summary Queries the anti-ransomware mitigation policy.
       *
       * @param request DescribeBackupPoliciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupPoliciesResponse
       */
      Models::DescribeBackupPoliciesResponse describeBackupPoliciesWithOptions(const Models::DescribeBackupPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the anti-ransomware mitigation policy.
       *
       * @param request DescribeBackupPoliciesRequest
       * @return DescribeBackupPoliciesResponse
       */
      Models::DescribeBackupPoliciesResponse describeBackupPolicies(const Models::DescribeBackupPoliciesRequest &request);

      /**
       * @summary Queries the details of the anti-ransomware protection policy for a server.
       *
       * @param request DescribeBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupPolicyResponse
       */
      Models::DescribeBackupPolicyResponse describeBackupPolicyWithOptions(const Models::DescribeBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the anti-ransomware protection policy for a server.
       *
       * @param request DescribeBackupPolicyRequest
       * @return DescribeBackupPolicyResponse
       */
      Models::DescribeBackupPolicyResponse describeBackupPolicy(const Models::DescribeBackupPolicyRequest &request);

      /**
       * @summary Queries the statistics of anti-ransomware restoration tasks.
       *
       * @description If you have created anti-ransomware restoration tasks, you can call this operation to query the number of **restored** and **restoring** tasks.
       *
       * @param request DescribeBackupRestoreCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupRestoreCountResponse
       */
      Models::DescribeBackupRestoreCountResponse describeBackupRestoreCountWithOptions(const Models::DescribeBackupRestoreCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics of anti-ransomware restoration tasks.
       *
       * @description If you have created anti-ransomware restoration tasks, you can call this operation to query the number of **restored** and **restoring** tasks.
       *
       * @param request DescribeBackupRestoreCountRequest
       * @return DescribeBackupRestoreCountResponse
       */
      Models::DescribeBackupRestoreCountResponse describeBackupRestoreCount(const Models::DescribeBackupRestoreCountRequest &request);

      /**
       * @summary Queries binary security policies.
       *
       * @param request DescribeBinarySecurityPoliciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBinarySecurityPoliciesResponse
       */
      Models::DescribeBinarySecurityPoliciesResponse describeBinarySecurityPoliciesWithOptions(const Models::DescribeBinarySecurityPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries binary security policies.
       *
       * @param request DescribeBinarySecurityPoliciesRequest
       * @return DescribeBinarySecurityPoliciesResponse
       */
      Models::DescribeBinarySecurityPoliciesResponse describeBinarySecurityPolicies(const Models::DescribeBinarySecurityPoliciesRequest &request);

      /**
       * @summary Queries the details of a specified binary security policy for container image signing and verification. Returns the policy name, status, policy content, remarks, and effective namespaces. Returns PolicyNotExists if the policy does not exist.
       *
       * @param request DescribeBinarySecurityPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBinarySecurityPolicyResponse
       */
      Models::DescribeBinarySecurityPolicyResponse describeBinarySecurityPolicyWithOptions(const Models::DescribeBinarySecurityPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified binary security policy for container image signing and verification. Returns the policy name, status, policy content, remarks, and effective namespaces. Returns PolicyNotExists if the policy does not exist.
       *
       * @param request DescribeBinarySecurityPolicyRequest
       * @return DescribeBinarySecurityPolicyResponse
       */
      Models::DescribeBinarySecurityPolicyResponse describeBinarySecurityPolicy(const Models::DescribeBinarySecurityPolicyRequest &request);

      /**
       * @summary Queries the records of IP addresses blocked by the prevention policy for brute-force attacks, which represent successful interceptions based on user-configured policies.
       *
       * @param request DescribeBruteForceRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBruteForceRecordsResponse
       */
      Models::DescribeBruteForceRecordsResponse describeBruteForceRecordsWithOptions(const Models::DescribeBruteForceRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the records of IP addresses blocked by the prevention policy for brute-force attacks, which represent successful interceptions based on user-configured policies.
       *
       * @param request DescribeBruteForceRecordsRequest
       * @return DescribeBruteForceRecordsResponse
       */
      Models::DescribeBruteForceRecordsResponse describeBruteForceRecords(const Models::DescribeBruteForceRecordsRequest &request);

      /**
       * @summary Queries the statistics information on the IP blocking policy against brute-force attacks in security alerting.
       *
       * @param request DescribeBruteForceSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBruteForceSummaryResponse
       */
      Models::DescribeBruteForceSummaryResponse describeBruteForceSummaryWithOptions(const Models::DescribeBruteForceSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information on the IP blocking policy against brute-force attacks in security alerting.
       *
       * @param request DescribeBruteForceSummaryRequest
       * @return DescribeBruteForceSummaryResponse
       */
      Models::DescribeBruteForceSummaryResponse describeBruteForceSummary(const Models::DescribeBruteForceSummaryRequest &request);

      /**
       * @summary Determines whether purchasing by VPC is supported. If supported, you only need to purchase authorizations for assets in the whitelisted VPCs.
       *
       * @param request DescribeCanAccessVpcSaleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCanAccessVpcSaleResponse
       */
      Models::DescribeCanAccessVpcSaleResponse describeCanAccessVpcSaleWithOptions(const Models::DescribeCanAccessVpcSaleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Determines whether purchasing by VPC is supported. If supported, you only need to purchase authorizations for assets in the whitelisted VPCs.
       *
       * @param request DescribeCanAccessVpcSaleRequest
       * @return DescribeCanAccessVpcSaleResponse
       */
      Models::DescribeCanAccessVpcSaleResponse describeCanAccessVpcSale(const Models::DescribeCanAccessVpcSaleRequest &request);

      /**
       * @summary Queries the list of fixable vulnerabilities.
       *
       * @param request DescribeCanFixVulListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCanFixVulListResponse
       */
      Models::DescribeCanFixVulListResponse describeCanFixVulListWithOptions(const Models::DescribeCanFixVulListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of fixable vulnerabilities.
       *
       * @param request DescribeCanFixVulListRequest
       * @return DescribeCanFixVulListResponse
       */
      Models::DescribeCanFixVulListResponse describeCanFixVulList(const Models::DescribeCanFixVulListRequest &request);

      /**
       * @summary Queries the trial permissions of Security Center.
       *
       * @param request DescribeCanTrySasRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCanTrySasResponse
       */
      Models::DescribeCanTrySasResponse describeCanTrySasWithOptions(const Models::DescribeCanTrySasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the trial permissions of Security Center.
       *
       * @param request DescribeCanTrySasRequest
       * @return DescribeCanTrySasResponse
       */
      Models::DescribeCanTrySasResponse describeCanTrySas(const Models::DescribeCanTrySasRequest &request);

      /**
       * @summary Queries the statistics of charts configured in a security report.
       *
       * @description Before querying chart data for a custom report, perform the following steps in order:
       * 1. Call [DescribeCustomizeReportList](~~DescribeCustomizeReportList~~) to obtain the ReportId and confirm the report version.
       * 2. Call [DescribeChartList](~~DescribeChartList~~), set ProjectCode to customize_report, and pass in the ReportId to obtain the chart ID.
       * 3. Call this operation to query chart data. If the report version is 1.0.0, the CharId parameter is required. If the report version is 2.0.0, the ChartId parameter is required. Use the IDs returned by the corresponding report and chart.
       *
       * @param request DescribeChartDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeChartDataResponse
       */
      Models::DescribeChartDataResponse describeChartDataWithOptions(const Models::DescribeChartDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics of charts configured in a security report.
       *
       * @description Before querying chart data for a custom report, perform the following steps in order:
       * 1. Call [DescribeCustomizeReportList](~~DescribeCustomizeReportList~~) to obtain the ReportId and confirm the report version.
       * 2. Call [DescribeChartList](~~DescribeChartList~~), set ProjectCode to customize_report, and pass in the ReportId to obtain the chart ID.
       * 3. Call this operation to query chart data. If the report version is 1.0.0, the CharId parameter is required. If the report version is 2.0.0, the ChartId parameter is required. Use the IDs returned by the corresponding report and chart.
       *
       * @param request DescribeChartDataRequest
       * @return DescribeChartDataResponse
       */
      Models::DescribeChartDataResponse describeChartData(const Models::DescribeChartDataRequest &request);

      /**
       * @summary Queries the statistical charts supported by Security Center security reports.
       *
       * @param request DescribeChartListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeChartListResponse
       */
      Models::DescribeChartListResponse describeChartListWithOptions(const Models::DescribeChartListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistical charts supported by Security Center security reports.
       *
       * @param request DescribeChartListRequest
       * @return DescribeChartListResponse
       */
      Models::DescribeChartListResponse describeChartList(const Models::DescribeChartListRequest &request);

      /**
       * @summary Queries the number of high-risk weak password risks in your assets.
       *
       * @param request DescribeCheckEcsWarningsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCheckEcsWarningsResponse
       */
      Models::DescribeCheckEcsWarningsResponse describeCheckEcsWarningsWithOptions(const Models::DescribeCheckEcsWarningsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of high-risk weak password risks in your assets.
       *
       * @param request DescribeCheckEcsWarningsRequest
       * @return DescribeCheckEcsWarningsResponse
       */
      Models::DescribeCheckEcsWarningsResponse describeCheckEcsWarnings(const Models::DescribeCheckEcsWarningsRequest &request);

      /**
       * @summary Queries the configurable parameters for fixing a specified check item.
       *
       * @param request DescribeCheckFixDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCheckFixDetailsResponse
       */
      Models::DescribeCheckFixDetailsResponse describeCheckFixDetailsWithOptions(const Models::DescribeCheckFixDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configurable parameters for fixing a specified check item.
       *
       * @param request DescribeCheckFixDetailsRequest
       * @return DescribeCheckFixDetailsResponse
       */
      Models::DescribeCheckFixDetailsResponse describeCheckFixDetails(const Models::DescribeCheckFixDetailsRequest &request);

      /**
       * @summary Queries the result of the ISO 27001 compliance check.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCheckResultResponse
       */
      Models::DescribeCheckResultResponse describeCheckResultWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the result of the ISO 27001 compliance check.
       *
       * @return DescribeCheckResultResponse
       */
      Models::DescribeCheckResultResponse describeCheckResult();

      /**
       * @summary Queries the number of alerts for a check item.
       *
       * @param request DescribeCheckWarningCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCheckWarningCountResponse
       */
      Models::DescribeCheckWarningCountResponse describeCheckWarningCountWithOptions(const Models::DescribeCheckWarningCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of alerts for a check item.
       *
       * @param request DescribeCheckWarningCountRequest
       * @return DescribeCheckWarningCountResponse
       */
      Models::DescribeCheckWarningCountResponse describeCheckWarningCount(const Models::DescribeCheckWarningCountRequest &request);

      /**
       * @summary Queries the details of a specified check item.
       *
       * @param request DescribeCheckWarningDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCheckWarningDetailResponse
       */
      Models::DescribeCheckWarningDetailResponse describeCheckWarningDetailWithOptions(const Models::DescribeCheckWarningDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified check item.
       *
       * @param request DescribeCheckWarningDetailRequest
       * @return DescribeCheckWarningDetailResponse
       */
      Models::DescribeCheckWarningDetailResponse describeCheckWarningDetail(const Models::DescribeCheckWarningDetailRequest &request);

      /**
       * @summary Queries the servers on which the same risk item is detected by specifying a baseline and a check item.
       *
       * @param request DescribeCheckWarningMachinesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCheckWarningMachinesResponse
       */
      Models::DescribeCheckWarningMachinesResponse describeCheckWarningMachinesWithOptions(const Models::DescribeCheckWarningMachinesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the servers on which the same risk item is detected by specifying a baseline and a check item.
       *
       * @param request DescribeCheckWarningMachinesRequest
       * @return DescribeCheckWarningMachinesResponse
       */
      Models::DescribeCheckWarningMachinesResponse describeCheckWarningMachines(const Models::DescribeCheckWarningMachinesRequest &request);

      /**
       * @summary Queries the statistics of baseline check results, such as the number of servers checked, the number of baseline check items, and the recent check pass rate.
       *
       * @param request DescribeCheckWarningSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCheckWarningSummaryResponse
       */
      Models::DescribeCheckWarningSummaryResponse describeCheckWarningSummaryWithOptions(const Models::DescribeCheckWarningSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics of baseline check results, such as the number of servers checked, the number of baseline check items, and the recent check pass rate.
       *
       * @param request DescribeCheckWarningSummaryRequest
       * @return DescribeCheckWarningSummaryResponse
       */
      Models::DescribeCheckWarningSummaryResponse describeCheckWarningSummary(const Models::DescribeCheckWarningSummaryRequest &request);

      /**
       * @summary Queries check item information for a specified risk item and a specified server.
       *
       * @param request DescribeCheckWarningsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCheckWarningsResponse
       */
      Models::DescribeCheckWarningsResponse describeCheckWarningsWithOptions(const Models::DescribeCheckWarningsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries check item information for a specified risk item and a specified server.
       *
       * @param request DescribeCheckWarningsRequest
       * @return DescribeCheckWarningsResponse
       */
      Models::DescribeCheckWarningsResponse describeCheckWarnings(const Models::DescribeCheckWarningsRequest &request);

      /**
       * @summary Queries the resource configuration information of the client.
       *
       * @param request DescribeClientConfSetupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClientConfSetupResponse
       */
      Models::DescribeClientConfSetupResponse describeClientConfSetupWithOptions(const Models::DescribeClientConfSetupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the resource configuration information of the client.
       *
       * @param request DescribeClientConfSetupRequest
       * @return DescribeClientConfSetupResponse
       */
      Models::DescribeClientConfSetupResponse describeClientConfSetup(const Models::DescribeClientConfSetupRequest &request);

      /**
       * @summary Queries the machine configuration information for clients with different tags.
       *
       * @param request DescribeClientConfStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClientConfStrategyResponse
       */
      Models::DescribeClientConfStrategyResponse describeClientConfStrategyWithOptions(const Models::DescribeClientConfStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the machine configuration information for clients with different tags.
       *
       * @param request DescribeClientConfStrategyRequest
       * @return DescribeClientConfStrategyResponse
       */
      Models::DescribeClientConfStrategyResponse describeClientConfStrategy(const Models::DescribeClientConfStrategyRequest &request);

      /**
       * @summary Retrieves the list of client issue diagnostic categories.
       *
       * @param request DescribeClientProblemTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClientProblemTypeResponse
       */
      Models::DescribeClientProblemTypeResponse describeClientProblemTypeWithOptions(const Models::DescribeClientProblemTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of client issue diagnostic categories.
       *
       * @param request DescribeClientProblemTypeRequest
       * @return DescribeClientProblemTypeResponse
       */
      Models::DescribeClientProblemTypeResponse describeClientProblemType(const Models::DescribeClientProblemTypeRequest &request);

      /**
       * @summary Performs a conditional query to retrieve conditional asset information based on search Settings, such as the asset instance name or the area to which the asset instance belongs. Both paging and the NextToken method are supported, but the NextToken method is recommended.
       *
       * @description You can search for assets by using conditions such as the instance ID, instance name, VPC ID, region, and public IP address. You can also specify the logical relationship between different search conditions to search for assets that meet multiple conditions.
       *
       * @param request DescribeCloudCenterInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudCenterInstancesResponse
       */
      Models::DescribeCloudCenterInstancesResponse describeCloudCenterInstancesWithOptions(const Models::DescribeCloudCenterInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a conditional query to retrieve conditional asset information based on search Settings, such as the asset instance name or the area to which the asset instance belongs. Both paging and the NextToken method are supported, but the NextToken method is recommended.
       *
       * @description You can search for assets by using conditions such as the instance ID, instance name, VPC ID, region, and public IP address. You can also specify the logical relationship between different search conditions to search for assets that meet multiple conditions.
       *
       * @param request DescribeCloudCenterInstancesRequest
       * @return DescribeCloudCenterInstancesResponse
       */
      Models::DescribeCloudCenterInstancesResponse describeCloudCenterInstances(const Models::DescribeCloudCenterInstancesRequest &request);

      /**
       * @deprecated OpenAPI DescribeCloudProductFieldStatistics is deprecated, please use Sas::2018-12-03::GetCloudAssetSummary instead.
       *
       * @summary Queries the statistics of cloud services whose instances are protected by Security Center.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudProductFieldStatisticsResponse
       */
      Models::DescribeCloudProductFieldStatisticsResponse describeCloudProductFieldStatisticsWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeCloudProductFieldStatistics is deprecated, please use Sas::2018-12-03::GetCloudAssetSummary instead.
       *
       * @summary Queries the statistics of cloud services whose instances are protected by Security Center.
       *
       * @return DescribeCloudProductFieldStatisticsResponse
       */
      Models::DescribeCloudProductFieldStatisticsResponse describeCloudProductFieldStatistics();

      /**
       * @summary Queries the list of multi-cloud asset configurations.
       *
       * @param request DescribeCloudVendorAccountAKListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudVendorAccountAKListResponse
       */
      Models::DescribeCloudVendorAccountAKListResponse describeCloudVendorAccountAKListWithOptions(const Models::DescribeCloudVendorAccountAKListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of multi-cloud asset configurations.
       *
       * @param request DescribeCloudVendorAccountAKListRequest
       * @return DescribeCloudVendorAccountAKListResponse
       */
      Models::DescribeCloudVendorAccountAKListResponse describeCloudVendorAccountAKList(const Models::DescribeCloudVendorAccountAKListRequest &request);

      /**
       * @summary Queries the product integration template configurations for cloud vendors in Agentic SOC.
       *
       * @param request DescribeCloudVendorProductTemplateConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudVendorProductTemplateConfigResponse
       */
      Models::DescribeCloudVendorProductTemplateConfigResponse describeCloudVendorProductTemplateConfigWithOptions(const Models::DescribeCloudVendorProductTemplateConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the product integration template configurations for cloud vendors in Agentic SOC.
       *
       * @param request DescribeCloudVendorProductTemplateConfigRequest
       * @return DescribeCloudVendorProductTemplateConfigResponse
       */
      Models::DescribeCloudVendorProductTemplateConfigResponse describeCloudVendorProductTemplateConfig(const Models::DescribeCloudVendorProductTemplateConfigRequest &request);

      /**
       * @summary Queries the integration configurations for audit logs of third-party cloud assets.
       *
       * @param request DescribeCloudVendorTrialConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudVendorTrialConfigResponse
       */
      Models::DescribeCloudVendorTrialConfigResponse describeCloudVendorTrialConfigWithOptions(const Models::DescribeCloudVendorTrialConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the integration configurations for audit logs of third-party cloud assets.
       *
       * @param request DescribeCloudVendorTrialConfigRequest
       * @return DescribeCloudVendorTrialConfigResponse
       */
      Models::DescribeCloudVendorTrialConfigResponse describeCloudVendorTrialConfig(const Models::DescribeCloudVendorTrialConfigRequest &request);

      /**
       * @summary Queries cluster information based on the cluster ID.
       *
       * @param request DescribeClusterBasicInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClusterBasicInfoResponse
       */
      Models::DescribeClusterBasicInfoResponse describeClusterBasicInfoWithOptions(const Models::DescribeClusterBasicInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cluster information based on the cluster ID.
       *
       * @param request DescribeClusterBasicInfoRequest
       * @return DescribeClusterBasicInfoResponse
       */
      Models::DescribeClusterBasicInfoResponse describeClusterBasicInfo(const Models::DescribeClusterBasicInfoRequest &request);

      /**
       * @summary Queries the statistics on host security information.
       *
       * @param request DescribeClusterHostSecuritySummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClusterHostSecuritySummaryResponse
       */
      Models::DescribeClusterHostSecuritySummaryResponse describeClusterHostSecuritySummaryWithOptions(const Models::DescribeClusterHostSecuritySummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics on host security information.
       *
       * @param request DescribeClusterHostSecuritySummaryRequest
       * @return DescribeClusterHostSecuritySummaryResponse
       */
      Models::DescribeClusterHostSecuritySummaryResponse describeClusterHostSecuritySummary(const Models::DescribeClusterHostSecuritySummaryRequest &request);

      /**
       * @summary Retrieves image security statistics.
       *
       * @param request DescribeClusterImageSecuritySummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClusterImageSecuritySummaryResponse
       */
      Models::DescribeClusterImageSecuritySummaryResponse describeClusterImageSecuritySummaryWithOptions(const Models::DescribeClusterImageSecuritySummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves image security statistics.
       *
       * @param request DescribeClusterImageSecuritySummaryRequest
       * @return DescribeClusterImageSecuritySummaryResponse
       */
      Models::DescribeClusterImageSecuritySummaryResponse describeClusterImageSecuritySummary(const Models::DescribeClusterImageSecuritySummaryRequest &request);

      /**
       * @summary Queries the information about a cluster.
       *
       * @param request DescribeClusterInfoListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClusterInfoListResponse
       */
      Models::DescribeClusterInfoListResponse describeClusterInfoListWithOptions(const Models::DescribeClusterInfoListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a cluster.
       *
       * @param request DescribeClusterInfoListRequest
       * @return DescribeClusterInfoListResponse
       */
      Models::DescribeClusterInfoListResponse describeClusterInfoList(const Models::DescribeClusterInfoListRequest &request);

      /**
       * @summary Queries the network topology edge information at the cluster level.
       *
       * @param request DescribeClusterNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClusterNetworkResponse
       */
      Models::DescribeClusterNetworkResponse describeClusterNetworkWithOptions(const Models::DescribeClusterNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the network topology edge information at the cluster level.
       *
       * @param request DescribeClusterNetworkRequest
       * @return DescribeClusterNetworkResponse
       */
      Models::DescribeClusterNetworkResponse describeClusterNetwork(const Models::DescribeClusterNetworkRequest &request);

      /**
       * @summary Queries the status information of Kubernetes cluster scanners.
       *
       * @param request DescribeClusterScannerListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClusterScannerListResponse
       */
      Models::DescribeClusterScannerListResponse describeClusterScannerListWithOptions(const Models::DescribeClusterScannerListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status information of Kubernetes cluster scanners.
       *
       * @param request DescribeClusterScannerListRequest
       * @return DescribeClusterScannerListResponse
       */
      Models::DescribeClusterScannerListResponse describeClusterScannerList(const Models::DescribeClusterScannerListRequest &request);

      /**
       * @summary Queries cluster vulnerability statistics.
       *
       * @param request DescribeClusterVulStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClusterVulStatisticsResponse
       */
      Models::DescribeClusterVulStatisticsResponse describeClusterVulStatisticsWithOptions(const Models::DescribeClusterVulStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cluster vulnerability statistics.
       *
       * @param request DescribeClusterVulStatisticsRequest
       * @return DescribeClusterVulStatisticsResponse
       */
      Models::DescribeClusterVulStatisticsResponse describeClusterVulStatistics(const Models::DescribeClusterVulStatisticsRequest &request);

      /**
       * @summary Queries the global configuration of the master switch.
       *
       * @param request DescribeCommonOverallConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCommonOverallConfigResponse
       */
      Models::DescribeCommonOverallConfigResponse describeCommonOverallConfigWithOptions(const Models::DescribeCommonOverallConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the global configuration of the master switch.
       *
       * @param request DescribeCommonOverallConfigRequest
       * @return DescribeCommonOverallConfigResponse
       */
      Models::DescribeCommonOverallConfigResponse describeCommonOverallConfig(const Models::DescribeCommonOverallConfigRequest &request);

      /**
       * @summary Queries the configurations of protection switches.
       *
       * @param request DescribeCommonOverallConfigListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCommonOverallConfigListResponse
       */
      Models::DescribeCommonOverallConfigListResponse describeCommonOverallConfigListWithOptions(const Models::DescribeCommonOverallConfigListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configurations of protection switches.
       *
       * @param request DescribeCommonOverallConfigListRequest
       * @return DescribeCommonOverallConfigListResponse
       */
      Models::DescribeCommonOverallConfigListResponse describeCommonOverallConfigList(const Models::DescribeCommonOverallConfigListRequest &request);

      /**
       * @summary Queries the configurations of the proactive defense feature.
       *
       * @param request DescribeCommonTargetConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCommonTargetConfigResponse
       */
      Models::DescribeCommonTargetConfigResponse describeCommonTargetConfigWithOptions(const Models::DescribeCommonTargetConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configurations of the proactive defense feature.
       *
       * @param request DescribeCommonTargetConfigRequest
       * @return DescribeCommonTargetConfigResponse
       */
      Models::DescribeCommonTargetConfigResponse describeCommonTargetConfig(const Models::DescribeCommonTargetConfigRequest &request);

      /**
       * @summary Queries the server information configured for a specified switch type.
       *
       * @param request DescribeCommonTargetResultListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCommonTargetResultListResponse
       */
      Models::DescribeCommonTargetResultListResponse describeCommonTargetResultListWithOptions(const Models::DescribeCommonTargetResultListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the server information configured for a specified switch type.
       *
       * @param request DescribeCommonTargetResultListRequest
       * @return DescribeCommonTargetResultListResponse
       */
      Models::DescribeCommonTargetResultListResponse describeCommonTargetResultList(const Models::DescribeCommonTargetResultListRequest &request);

      /**
       * @summary Queries the necessity of fixing concerned vulnerabilities.
       *
       * @param request DescribeConcernNecessityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeConcernNecessityResponse
       */
      Models::DescribeConcernNecessityResponse describeConcernNecessityWithOptions(const Models::DescribeConcernNecessityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the necessity of fixing concerned vulnerabilities.
       *
       * @param request DescribeConcernNecessityRequest
       * @return DescribeConcernNecessityResponse
       */
      Models::DescribeConcernNecessityResponse describeConcernNecessity(const Models::DescribeConcernNecessityRequest &request);

      /**
       * @summary Retrieves the list of applications in a cluster.
       *
       * @param request DescribeContainerAppsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerAppsResponse
       */
      Models::DescribeContainerAppsResponse describeContainerAppsWithOptions(const Models::DescribeContainerAppsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of applications in a cluster.
       *
       * @param request DescribeContainerAppsRequest
       * @return DescribeContainerAppsResponse
       */
      Models::DescribeContainerAppsResponse describeContainerApps(const Models::DescribeContainerAppsRequest &request);

      /**
       * @summary Retrieves the supported search criteria for the container list.
       *
       * @param request DescribeContainerCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerCriteriaResponse
       */
      Models::DescribeContainerCriteriaResponse describeContainerCriteriaWithOptions(const Models::DescribeContainerCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the supported search criteria for the container list.
       *
       * @param request DescribeContainerCriteriaRequest
       * @return DescribeContainerCriteriaResponse
       */
      Models::DescribeContainerCriteriaResponse describeContainerCriteria(const Models::DescribeContainerCriteriaRequest &request);

      /**
       * @summary Queries container statistics.
       *
       * @param request DescribeContainerFieldStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerFieldStatisticsResponse
       */
      Models::DescribeContainerFieldStatisticsResponse describeContainerFieldStatisticsWithOptions(const Models::DescribeContainerFieldStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries container statistics.
       *
       * @param request DescribeContainerFieldStatisticsRequest
       * @return DescribeContainerFieldStatisticsResponse
       */
      Models::DescribeContainerFieldStatisticsResponse describeContainerFieldStatistics(const Models::DescribeContainerFieldStatisticsRequest &request);

      /**
       * @summary Queries the details of container attributes.
       *
       * @param request DescribeContainerGroupedFieldDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerGroupedFieldDetailResponse
       */
      Models::DescribeContainerGroupedFieldDetailResponse describeContainerGroupedFieldDetailWithOptions(const Models::DescribeContainerGroupedFieldDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of container attributes.
       *
       * @param request DescribeContainerGroupedFieldDetailRequest
       * @return DescribeContainerGroupedFieldDetailResponse
       */
      Models::DescribeContainerGroupedFieldDetailResponse describeContainerGroupedFieldDetail(const Models::DescribeContainerGroupedFieldDetailRequest &request);

      /**
       * @summary Queries a list of container instances.
       *
       * @param request DescribeContainerInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerInstancesResponse
       */
      Models::DescribeContainerInstancesResponse describeContainerInstancesWithOptions(const Models::DescribeContainerInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of container instances.
       *
       * @param request DescribeContainerInstancesRequest
       * @return DescribeContainerInstancesResponse
       */
      Models::DescribeContainerInstancesResponse describeContainerInstances(const Models::DescribeContainerInstancesRequest &request);

      /**
       * @summary Queries the container runtime scan configuration.
       *
       * @param request DescribeContainerScanConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerScanConfigResponse
       */
      Models::DescribeContainerScanConfigResponse describeContainerScanConfigWithOptions(const Models::DescribeContainerScanConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the container runtime scan configuration.
       *
       * @param request DescribeContainerScanConfigRequest
       * @return DescribeContainerScanConfigResponse
       */
      Models::DescribeContainerScanConfigResponse describeContainerScanConfig(const Models::DescribeContainerScanConfigRequest &request);

      /**
       * @summary Queries the Kritis status of a container service K8s cluster.
       *
       * @description Before you call this operation, ensure that Container Service for Kubernetes (ACK) is activated for the current account and the target cluster is connected to Security Center. If ACK is not activated, this operation returns AckFailure.
       *
       * @param request DescribeContainerServiceK8sClusterKritisStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerServiceK8sClusterKritisStatusResponse
       */
      Models::DescribeContainerServiceK8sClusterKritisStatusResponse describeContainerServiceK8sClusterKritisStatusWithOptions(const Models::DescribeContainerServiceK8sClusterKritisStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Kritis status of a container service K8s cluster.
       *
       * @description Before you call this operation, ensure that Container Service for Kubernetes (ACK) is activated for the current account and the target cluster is connected to Security Center. If ACK is not activated, this operation returns AckFailure.
       *
       * @param request DescribeContainerServiceK8sClusterKritisStatusRequest
       * @return DescribeContainerServiceK8sClusterKritisStatusResponse
       */
      Models::DescribeContainerServiceK8sClusterKritisStatusResponse describeContainerServiceK8sClusterKritisStatus(const Models::DescribeContainerServiceK8sClusterKritisStatusRequest &request);

      /**
       * @summary Queries the namespaces of a Container Service for Kubernetes (ACK) cluster.
       *
       * @description Before you call this operation to query the namespaces of a Container Service for Kubernetes (ACK) cluster, make sure that the following prerequisites are met: An ACK cluster exists within the current account. How to obtain the ClusterId: View the cluster ID in the Container Service console, or call the DescribeClustersV1 operation of Container Service to obtain the ID of the ACK managed cluster.
       *
       * @param request DescribeContainerServiceK8sClusterNamespacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerServiceK8sClusterNamespacesResponse
       */
      Models::DescribeContainerServiceK8sClusterNamespacesResponse describeContainerServiceK8sClusterNamespacesWithOptions(const Models::DescribeContainerServiceK8sClusterNamespacesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the namespaces of a Container Service for Kubernetes (ACK) cluster.
       *
       * @description Before you call this operation to query the namespaces of a Container Service for Kubernetes (ACK) cluster, make sure that the following prerequisites are met: An ACK cluster exists within the current account. How to obtain the ClusterId: View the cluster ID in the Container Service console, or call the DescribeClustersV1 operation of Container Service to obtain the ID of the ACK managed cluster.
       *
       * @param request DescribeContainerServiceK8sClusterNamespacesRequest
       * @return DescribeContainerServiceK8sClusterNamespacesResponse
       */
      Models::DescribeContainerServiceK8sClusterNamespacesResponse describeContainerServiceK8sClusterNamespaces(const Models::DescribeContainerServiceK8sClusterNamespacesRequest &request);

      /**
       * @summary Queries Kubernetes clusters.
       *
       * @param request DescribeContainerServiceK8sClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerServiceK8sClustersResponse
       */
      Models::DescribeContainerServiceK8sClustersResponse describeContainerServiceK8sClustersWithOptions(const Models::DescribeContainerServiceK8sClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Kubernetes clusters.
       *
       * @param request DescribeContainerServiceK8sClustersRequest
       * @return DescribeContainerServiceK8sClustersResponse
       */
      Models::DescribeContainerServiceK8sClustersResponse describeContainerServiceK8sClusters(const Models::DescribeContainerServiceK8sClustersRequest &request);

      /**
       * @summary Queries the alert statistics for container assets.
       *
       * @description Only users who have purchased a Container Registry Enterprise instance can invoke this operation.
       *
       * @param request DescribeContainerStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerStatisticsResponse
       */
      Models::DescribeContainerStatisticsResponse describeContainerStatisticsWithOptions(const Models::DescribeContainerStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the alert statistics for container assets.
       *
       * @description Only users who have purchased a Container Registry Enterprise instance can invoke this operation.
       *
       * @param request DescribeContainerStatisticsRequest
       * @return DescribeContainerStatisticsResponse
       */
      Models::DescribeContainerStatisticsResponse describeContainerStatistics(const Models::DescribeContainerStatisticsRequest &request);

      /**
       * @summary Retrieves the container values based on the container column name.
       *
       * @param request DescribeContainerTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerTagsResponse
       */
      Models::DescribeContainerTagsResponse describeContainerTagsWithOptions(const Models::DescribeContainerTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the container values based on the container column name.
       *
       * @param request DescribeContainerTagsRequest
       * @return DescribeContainerTagsResponse
       */
      Models::DescribeContainerTagsResponse describeContainerTags(const Models::DescribeContainerTagsRequest &request);

      /**
       * @summary Queries the number of unscanned images.
       *
       * @param request DescribeCountNotScannedImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCountNotScannedImageResponse
       */
      Models::DescribeCountNotScannedImageResponse describeCountNotScannedImageWithOptions(const Models::DescribeCountNotScannedImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of unscanned images.
       *
       * @param request DescribeCountNotScannedImageRequest
       * @return DescribeCountNotScannedImageResponse
       */
      Models::DescribeCountNotScannedImageResponse describeCountNotScannedImage(const Models::DescribeCountNotScannedImageRequest &request);

      /**
       * @summary Retrieves statistics on scanned images.
       *
       * @param request DescribeCountScannedImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCountScannedImageResponse
       */
      Models::DescribeCountScannedImageResponse describeCountScannedImageWithOptions(const Models::DescribeCountScannedImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves statistics on scanned images.
       *
       * @param request DescribeCountScannedImageRequest
       * @return DescribeCountScannedImageResponse
       */
      Models::DescribeCountScannedImageResponse describeCountScannedImage(const Models::DescribeCountScannedImageRequest &request);

      /**
       * @summary Queries the fuzzy match criteria for asset properties displayed during asset queries.
       *
       * @param request DescribeCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCriteriaResponse
       */
      Models::DescribeCriteriaResponse describeCriteriaWithOptions(const Models::DescribeCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the fuzzy match criteria for asset properties displayed during asset queries.
       *
       * @param request DescribeCriteriaRequest
       * @return DescribeCriteriaResponse
       */
      Models::DescribeCriteriaResponse describeCriteria(const Models::DescribeCriteriaRequest &request);

      /**
       * @summary Queries the list of servers on which custom rules against brute-force attacks take effect.
       *
       * @param request DescribeCustomBlockInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomBlockInstancesResponse
       */
      Models::DescribeCustomBlockInstancesResponse describeCustomBlockInstancesWithOptions(const Models::DescribeCustomBlockInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of servers on which custom rules against brute-force attacks take effect.
       *
       * @param request DescribeCustomBlockInstancesRequest
       * @return DescribeCustomBlockInstancesResponse
       */
      Models::DescribeCustomBlockInstancesResponse describeCustomBlockInstances(const Models::DescribeCustomBlockInstancesRequest &request);

      /**
       * @summary Queries the blocking records of brute-force attacks for blocked IP addresses defined on one or more servers.
       *
       * @param request DescribeCustomBlockRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomBlockRecordsResponse
       */
      Models::DescribeCustomBlockRecordsResponse describeCustomBlockRecordsWithOptions(const Models::DescribeCustomBlockRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the blocking records of brute-force attacks for blocked IP addresses defined on one or more servers.
       *
       * @param request DescribeCustomBlockRecordsRequest
       * @return DescribeCustomBlockRecordsResponse
       */
      Models::DescribeCustomBlockRecordsResponse describeCustomBlockRecords(const Models::DescribeCustomBlockRecordsRequest &request);

      /**
       * @summary Retrieves the details of a report sending configuration.
       *
       * @param request DescribeCustomizeReportConfigDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomizeReportConfigDetailResponse
       */
      Models::DescribeCustomizeReportConfigDetailResponse describeCustomizeReportConfigDetailWithOptions(const Models::DescribeCustomizeReportConfigDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a report sending configuration.
       *
       * @param request DescribeCustomizeReportConfigDetailRequest
       * @return DescribeCustomizeReportConfigDetailResponse
       */
      Models::DescribeCustomizeReportConfigDetailResponse describeCustomizeReportConfigDetail(const Models::DescribeCustomizeReportConfigDetailRequest &request);

      /**
       * @summary Queries the list of security reports.
       *
       * @param request DescribeCustomizeReportListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomizeReportListResponse
       */
      Models::DescribeCustomizeReportListResponse describeCustomizeReportListWithOptions(const Models::DescribeCustomizeReportListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of security reports.
       *
       * @param request DescribeCustomizeReportListRequest
       * @return DescribeCustomizeReportListResponse
       */
      Models::DescribeCustomizeReportListResponse describeCustomizeReportList(const Models::DescribeCustomizeReportListRequest &request);

      /**
       * @summary Retrieves the upload results of custom weak passwords.
       *
       * @param request DescribeCustomizedDictRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomizedDictResponse
       */
      Models::DescribeCustomizedDictResponse describeCustomizedDictWithOptions(const Models::DescribeCustomizedDictRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the upload results of custom weak passwords.
       *
       * @param request DescribeCustomizedDictRequest
       * @return DescribeCustomizedDictResponse
       */
      Models::DescribeCustomizedDictResponse describeCustomizedDict(const Models::DescribeCustomizedDictRequest &request);

      /**
       * @summary Retrieves the OSS bucket information for storing custom weak password files.
       *
       * @param request DescribeCustomizedDictUploadInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomizedDictUploadInfoResponse
       */
      Models::DescribeCustomizedDictUploadInfoResponse describeCustomizedDictUploadInfoWithOptions(const Models::DescribeCustomizedDictUploadInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the OSS bucket information for storing custom weak password files.
       *
       * @param request DescribeCustomizedDictUploadInfoRequest
       * @return DescribeCustomizedDictUploadInfoResponse
       */
      Models::DescribeCustomizedDictUploadInfoResponse describeCustomizedDictUploadInfo(const Models::DescribeCustomizedDictUploadInfoRequest &request);

      /**
       * @summary Queries the target servers included in a custom policy.
       *
       * @param request DescribeCustomizedStrategyTargetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomizedStrategyTargetsResponse
       */
      Models::DescribeCustomizedStrategyTargetsResponse describeCustomizedStrategyTargetsWithOptions(const Models::DescribeCustomizedStrategyTargetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the target servers included in a custom policy.
       *
       * @param request DescribeCustomizedStrategyTargetsRequest
       * @return DescribeCustomizedStrategyTargetsResponse
       */
      Models::DescribeCustomizedStrategyTargetsResponse describeCustomizedStrategyTargets(const Models::DescribeCustomizedStrategyTargetsRequest &request);

      /**
       * @summary Queries the list of general scheduled nodes, including image scanning, emergency vulnerability scanning, and virus scanning.
       *
       * @param request DescribeCycleTaskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCycleTaskListResponse
       */
      Models::DescribeCycleTaskListResponse describeCycleTaskListWithOptions(const Models::DescribeCycleTaskListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of general scheduled nodes, including image scanning, emergency vulnerability scanning, and virus scanning.
       *
       * @param request DescribeCycleTaskListRequest
       * @return DescribeCycleTaskListResponse
       */
      Models::DescribeCycleTaskListResponse describeCycleTaskList(const Models::DescribeCycleTaskListRequest &request);

      /**
       * @summary Queries the data sources for DingTalk alert configurations. You can use these data sources to configure the scope of DingTalk alert notifications.
       *
       * @param request DescribeDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDataSourceResponse
       */
      Models::DescribeDataSourceResponse describeDataSourceWithOptions(const Models::DescribeDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data sources for DingTalk alert configurations. You can use these data sources to configure the scope of DingTalk alert notifications.
       *
       * @param request DescribeDataSourceRequest
       * @return DescribeDataSourceResponse
       */
      Models::DescribeDataSourceResponse describeDataSource(const Models::DescribeDataSourceRequest &request);

      /**
       * @summary Retrieves the keywords used to generate a custom dictionary for custom weak passwords.
       *
       * @param request DescribeDefaultKeyInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDefaultKeyInfoResponse
       */
      Models::DescribeDefaultKeyInfoResponse describeDefaultKeyInfoWithOptions(const Models::DescribeDefaultKeyInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the keywords used to generate a custom dictionary for custom weak passwords.
       *
       * @param request DescribeDefaultKeyInfoRequest
       * @return DescribeDefaultKeyInfoResponse
       */
      Models::DescribeDefaultKeyInfoResponse describeDefaultKeyInfo(const Models::DescribeDefaultKeyInfoRequest &request);

      /**
       * @summary Queries the default installation version of the hybrid cloud agent.
       *
       * @param request DescribeDefaultProxyInstallVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDefaultProxyInstallVersionResponse
       */
      Models::DescribeDefaultProxyInstallVersionResponse describeDefaultProxyInstallVersionWithOptions(const Models::DescribeDefaultProxyInstallVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the default installation version of the hybrid cloud agent.
       *
       * @param request DescribeDefaultProxyInstallVersionRequest
       * @return DescribeDefaultProxyInstallVersionResponse
       */
      Models::DescribeDefaultProxyInstallVersionResponse describeDefaultProxyInstallVersion(const Models::DescribeDefaultProxyInstallVersionRequest &request);

      /**
       * @summary Retrieves the list of DingTalk notifications.
       *
       * @param request DescribeDingTalkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDingTalkResponse
       */
      Models::DescribeDingTalkResponse describeDingTalkWithOptions(const Models::DescribeDingTalkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of DingTalk notifications.
       *
       * @param request DescribeDingTalkRequest
       * @return DescribeDingTalkResponse
       */
      Models::DescribeDingTalkResponse describeDingTalk(const Models::DescribeDingTalkRequest &request);

      /**
       * @summary Queries the number of domain name assets.
       *
       * @param request DescribeDomainCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainCountResponse
       */
      Models::DescribeDomainCountResponse describeDomainCountWithOptions(const Models::DescribeDomainCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of domain name assets.
       *
       * @param request DescribeDomainCountRequest
       * @return DescribeDomainCountResponse
       */
      Models::DescribeDomainCountResponse describeDomainCount(const Models::DescribeDomainCountRequest &request);

      /**
       * @summary Queries the details of your domain name assets.
       *
       * @description The DomainName parameter must specify a domain name asset that is added to Security Center. You can invoke the DescribeDomainList operation to query the domain name assets of the current account. You cannot query the details of a domain name that does not exist in the asset list. Security Center automatically discovers domain name assets from services such as Alibaba Cloud DNS (Alidns), Content Delivery Network (CDN), and Web Application Firewall (WAF). Security Center does not provide an API operation to directly create domain name assets. If the DescribeDomainList operation returns an empty result, you must first create a domain name in one of the preceding services, wait for automatic synchronization by Security Center, and then invoke this operation.
       *
       * @param request DescribeDomainDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainDetailResponse
       */
      Models::DescribeDomainDetailResponse describeDomainDetailWithOptions(const Models::DescribeDomainDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of your domain name assets.
       *
       * @description The DomainName parameter must specify a domain name asset that is added to Security Center. You can invoke the DescribeDomainList operation to query the domain name assets of the current account. You cannot query the details of a domain name that does not exist in the asset list. Security Center automatically discovers domain name assets from services such as Alibaba Cloud DNS (Alidns), Content Delivery Network (CDN), and Web Application Firewall (WAF). Security Center does not provide an API operation to directly create domain name assets. If the DescribeDomainList operation returns an empty result, you must first create a domain name in one of the preceding services, wait for automatic synchronization by Security Center, and then invoke this operation.
       *
       * @param request DescribeDomainDetailRequest
       * @return DescribeDomainDetailResponse
       */
      Models::DescribeDomainDetailResponse describeDomainDetail(const Models::DescribeDomainDetailRequest &request);

      /**
       * @summary Queries the information about your domain name assets.
       *
       * @param request DescribeDomainListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainListResponse
       */
      Models::DescribeDomainListResponse describeDomainListWithOptions(const Models::DescribeDomainListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about your domain name assets.
       *
       * @param request DescribeDomainListRequest
       * @return DescribeDomainListResponse
       */
      Models::DescribeDomainListResponse describeDomainList(const Models::DescribeDomainListRequest &request);

      /**
       * @summary Queries the security alert data for website security reports.
       *
       * @param request DescribeDomainSecureAlarmListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainSecureAlarmListResponse
       */
      Models::DescribeDomainSecureAlarmListResponse describeDomainSecureAlarmListWithOptions(const Models::DescribeDomainSecureAlarmListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the security alert data for website security reports.
       *
       * @param request DescribeDomainSecureAlarmListRequest
       * @return DescribeDomainSecureAlarmListResponse
       */
      Models::DescribeDomainSecureAlarmListResponse describeDomainSecureAlarmList(const Models::DescribeDomainSecureAlarmListRequest &request);

      /**
       * @summary Queries the websites with risks in the website security report and their associated security information, including the number of vulnerabilities and alerts.
       *
       * @param request DescribeDomainSecureRiskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainSecureRiskListResponse
       */
      Models::DescribeDomainSecureRiskListResponse describeDomainSecureRiskListWithOptions(const Models::DescribeDomainSecureRiskListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the websites with risks in the website security report and their associated security information, including the number of vulnerabilities and alerts.
       *
       * @param request DescribeDomainSecureRiskListRequest
       * @return DescribeDomainSecureRiskListResponse
       */
      Models::DescribeDomainSecureRiskListResponse describeDomainSecureRiskList(const Models::DescribeDomainSecureRiskListRequest &request);

      /**
       * @summary Queries the security score of a website security report. The maximum score is 100.
       *
       * @param request DescribeDomainSecureScoreRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainSecureScoreResponse
       */
      Models::DescribeDomainSecureScoreResponse describeDomainSecureScoreWithOptions(const Models::DescribeDomainSecureScoreRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the security score of a website security report. The maximum score is 100.
       *
       * @param request DescribeDomainSecureScoreRequest
       * @return DescribeDomainSecureScoreResponse
       */
      Models::DescribeDomainSecureScoreResponse describeDomainSecureScore(const Models::DescribeDomainSecureScoreRequest &request);

      /**
       * @summary Queries the statistical data of website security reports, including the number of websites and security events.
       *
       * @param request DescribeDomainSecureStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainSecureStatisticsResponse
       */
      Models::DescribeDomainSecureStatisticsResponse describeDomainSecureStatisticsWithOptions(const Models::DescribeDomainSecureStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistical data of website security reports, including the number of websites and security events.
       *
       * @param request DescribeDomainSecureStatisticsRequest
       * @return DescribeDomainSecureStatisticsResponse
       */
      Models::DescribeDomainSecureStatisticsResponse describeDomainSecureStatistics(const Models::DescribeDomainSecureStatisticsRequest &request);

      /**
       * @summary Queries the security recommendations in the website security report.
       *
       * @param request DescribeDomainSecureSuggestsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainSecureSuggestsResponse
       */
      Models::DescribeDomainSecureSuggestsResponse describeDomainSecureSuggestsWithOptions(const Models::DescribeDomainSecureSuggestsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the security recommendations in the website security report.
       *
       * @param request DescribeDomainSecureSuggestsRequest
       * @return DescribeDomainSecureSuggestsResponse
       */
      Models::DescribeDomainSecureSuggestsResponse describeDomainSecureSuggests(const Models::DescribeDomainSecureSuggestsRequest &request);

      /**
       * @summary Queries the list of vulnerabilities in the website security report.
       *
       * @param request DescribeDomainSecureVulListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainSecureVulListResponse
       */
      Models::DescribeDomainSecureVulListResponse describeDomainSecureVulListWithOptions(const Models::DescribeDomainSecureVulListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of vulnerabilities in the website security report.
       *
       * @param request DescribeDomainSecureVulListRequest
       * @return DescribeDomainSecureVulListResponse
       */
      Models::DescribeDomainSecureVulListResponse describeDomainSecureVulList(const Models::DescribeDomainSecureVulListRequest &request);

      /**
       * @deprecated OpenAPI DescribeDynamicDict is deprecated, please use Sas::2018-12-03::DescribeCustomizedDict instead.
       *
       * @summary Queries the user-defined dynamic weak password rules for baseline checks.
       *
       * @param request DescribeDynamicDictRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDynamicDictResponse
       */
      Models::DescribeDynamicDictResponse describeDynamicDictWithOptions(const Models::DescribeDynamicDictRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeDynamicDict is deprecated, please use Sas::2018-12-03::DescribeCustomizedDict instead.
       *
       * @summary Queries the user-defined dynamic weak password rules for baseline checks.
       *
       * @param request DescribeDynamicDictRequest
       * @return DescribeDynamicDictResponse
       */
      Models::DescribeDynamicDictResponse describeDynamicDict(const Models::DescribeDynamicDictRequest &request);

      /**
       * @deprecated OpenAPI DescribeDynamicDictUploadInfo is deprecated, please use Sas::2018-12-03::DescribeCustomizedDictUploadInfo instead.
       *
       * @summary Queries the OSS upload details of user-defined dynamic weak passwords for baseline checks.
       *
       * @param request DescribeDynamicDictUploadInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDynamicDictUploadInfoResponse
       */
      Models::DescribeDynamicDictUploadInfoResponse describeDynamicDictUploadInfoWithOptions(const Models::DescribeDynamicDictUploadInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeDynamicDictUploadInfo is deprecated, please use Sas::2018-12-03::DescribeCustomizedDictUploadInfo instead.
       *
       * @summary Queries the OSS upload details of user-defined dynamic weak passwords for baseline checks.
       *
       * @param request DescribeDynamicDictUploadInfoRequest
       * @return DescribeDynamicDictUploadInfoResponse
       */
      Models::DescribeDynamicDictUploadInfoResponse describeDynamicDictUploadInfo(const Models::DescribeDynamicDictUploadInfoRequest &request);

      /**
       * @summary Queries the user authorization agreement for urgent vulnerabilities.
       *
       * @param request DescribeEmgUserAgreementRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEmgUserAgreementResponse
       */
      Models::DescribeEmgUserAgreementResponse describeEmgUserAgreementWithOptions(const Models::DescribeEmgUserAgreementRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the user authorization agreement for urgent vulnerabilities.
       *
       * @param request DescribeEmgUserAgreementRequest
       * @return DescribeEmgUserAgreementResponse
       */
      Models::DescribeEmgUserAgreementResponse describeEmgUserAgreement(const Models::DescribeEmgUserAgreementRequest &request);

      /**
       * @summary Queries the details of emergency vulnerabilities.
       *
       * @param request DescribeEmgVulItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEmgVulItemResponse
       */
      Models::DescribeEmgVulItemResponse describeEmgVulItemWithOptions(const Models::DescribeEmgVulItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of emergency vulnerabilities.
       *
       * @param request DescribeEmgVulItemRequest
       * @return DescribeEmgVulItemResponse
       */
      Models::DescribeEmgVulItemResponse describeEmgVulItem(const Models::DescribeEmgVulItemRequest &request);

      /**
       * @summary Queries the total number of security alerts by severity level.
       *
       * @param request DescribeEventLevelCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEventLevelCountResponse
       */
      Models::DescribeEventLevelCountResponse describeEventLevelCountWithOptions(const Models::DescribeEventLevelCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the total number of security alerts by severity level.
       *
       * @param request DescribeEventLevelCountRequest
       * @return DescribeEventLevelCountResponse
       */
      Models::DescribeEventLevelCountResponse describeEventLevelCount(const Models::DescribeEventLevelCountRequest &request);

      /**
       * @summary Queries the platforms supported by threat detection.
       *
       * @param request DescribeEventOnStageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEventOnStageResponse
       */
      Models::DescribeEventOnStageResponse describeEventOnStageWithOptions(const Models::DescribeEventOnStageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the platforms supported by threat detection.
       *
       * @param request DescribeEventOnStageRequest
       * @return DescribeEventOnStageResponse
       */
      Models::DescribeEventOnStageResponse describeEventOnStage(const Models::DescribeEventOnStageRequest &request);

      /**
       * @summary Queries the system exclusion directories for anti-ransomware.
       *
       * @param request DescribeExcludeSystemPathRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExcludeSystemPathResponse
       */
      Models::DescribeExcludeSystemPathResponse describeExcludeSystemPathWithOptions(const Models::DescribeExcludeSystemPathRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the system exclusion directories for anti-ransomware.
       *
       * @param request DescribeExcludeSystemPathRequest
       * @return DescribeExcludeSystemPathResponse
       */
      Models::DescribeExcludeSystemPathResponse describeExcludeSystemPath(const Models::DescribeExcludeSystemPathRequest &request);

      /**
       * @summary Queries the progress of an export task.
       *
       * @param request DescribeExportInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExportInfoResponse
       */
      Models::DescribeExportInfoResponse describeExportInfoWithOptions(const Models::DescribeExportInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of an export task.
       *
       * @param request DescribeExportInfoRequest
       * @return DescribeExportInfoResponse
       */
      Models::DescribeExportInfoResponse describeExportInfo(const Models::DescribeExportInfoRequest &request);

      /**
       * @summary Queries the weak password risks of specified exposed servers.
       *
       * @param request DescribeExposedCheckWarningRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExposedCheckWarningResponse
       */
      Models::DescribeExposedCheckWarningResponse describeExposedCheckWarningWithOptions(const Models::DescribeExposedCheckWarningRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the weak password risks of specified exposed servers.
       *
       * @param request DescribeExposedCheckWarningRequest
       * @return DescribeExposedCheckWarningResponse
       */
      Models::DescribeExposedCheckWarningResponse describeExposedCheckWarning(const Models::DescribeExposedCheckWarningRequest &request);

      /**
       * @summary Retrieves the supported query conditions for querying exposed assets.
       *
       * @param request DescribeExposedInstanceCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExposedInstanceCriteriaResponse
       */
      Models::DescribeExposedInstanceCriteriaResponse describeExposedInstanceCriteriaWithOptions(const Models::DescribeExposedInstanceCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the supported query conditions for querying exposed assets.
       *
       * @param request DescribeExposedInstanceCriteriaRequest
       * @return DescribeExposedInstanceCriteriaResponse
       */
      Models::DescribeExposedInstanceCriteriaResponse describeExposedInstanceCriteria(const Models::DescribeExposedInstanceCriteriaRequest &request);

      /**
       * @summary Queries the details of a specified server that is exposed on the Internet.
       *
       * @param request DescribeExposedInstanceDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExposedInstanceDetailResponse
       */
      Models::DescribeExposedInstanceDetailResponse describeExposedInstanceDetailWithOptions(const Models::DescribeExposedInstanceDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified server that is exposed on the Internet.
       *
       * @param request DescribeExposedInstanceDetailRequest
       * @return DescribeExposedInstanceDetailResponse
       */
      Models::DescribeExposedInstanceDetailResponse describeExposedInstanceDetail(const Models::DescribeExposedInstanceDetailRequest &request);

      /**
       * @summary Queries information about assets exposed on the Internet.
       *
       * @param request DescribeExposedInstanceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExposedInstanceListResponse
       */
      Models::DescribeExposedInstanceListResponse describeExposedInstanceListWithOptions(const Models::DescribeExposedInstanceListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about assets exposed on the Internet.
       *
       * @param request DescribeExposedInstanceListRequest
       * @return DescribeExposedInstanceListResponse
       */
      Models::DescribeExposedInstanceListResponse describeExposedInstanceList(const Models::DescribeExposedInstanceListRequest &request);

      /**
       * @summary Queries the statistics of asset exposure analysis.
       *
       * @param request DescribeExposedStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExposedStatisticsResponse
       */
      Models::DescribeExposedStatisticsResponse describeExposedStatisticsWithOptions(const Models::DescribeExposedStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics of asset exposure analysis.
       *
       * @param request DescribeExposedStatisticsRequest
       * @return DescribeExposedStatisticsResponse
       */
      Models::DescribeExposedStatisticsResponse describeExposedStatistics(const Models::DescribeExposedStatisticsRequest &request);

      /**
       * @summary Queries the list of gateway assets, ports, system components, or public IP addresses that are exposed on the Internet.
       *
       * @param request DescribeExposedStatisticsDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExposedStatisticsDetailResponse
       */
      Models::DescribeExposedStatisticsDetailResponse describeExposedStatisticsDetailWithOptions(const Models::DescribeExposedStatisticsDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of gateway assets, ports, system components, or public IP addresses that are exposed on the Internet.
       *
       * @param request DescribeExposedStatisticsDetailRequest
       * @return DescribeExposedStatisticsDetailResponse
       */
      Models::DescribeExposedStatisticsDetailResponse describeExposedStatisticsDetail(const Models::DescribeExposedStatisticsDetailRequest &request);

      /**
       * @summary Queries the statistics information of servers in assets.
       *
       * @param request DescribeFieldStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFieldStatisticsResponse
       */
      Models::DescribeFieldStatisticsResponse describeFieldStatisticsWithOptions(const Models::DescribeFieldStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information of servers in assets.
       *
       * @param request DescribeFieldStatisticsRequest
       * @return DescribeFieldStatisticsResponse
       */
      Models::DescribeFieldStatisticsResponse describeFieldStatistics(const Models::DescribeFieldStatisticsRequest &request);

      /**
       * @summary Queries the number of vulnerability fixes used by pay-as-you-go users.
       *
       * @param request DescribeFixUsedCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFixUsedCountResponse
       */
      Models::DescribeFixUsedCountResponse describeFixUsedCountWithOptions(const Models::DescribeFixUsedCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of vulnerability fixes used by pay-as-you-go users.
       *
       * @param request DescribeFixUsedCountRequest
       * @return DescribeFixUsedCountResponse
       */
      Models::DescribeFixUsedCountResponse describeFixUsedCount(const Models::DescribeFixUsedCountRequest &request);

      /**
       * @summary Queries the list of prerequisite patches required for a specified Windows system vulnerability.
       *
       * @param request DescribeFrontVulPatchListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFrontVulPatchListResponse
       */
      Models::DescribeFrontVulPatchListResponse describeFrontVulPatchListWithOptions(const Models::DescribeFrontVulPatchListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of prerequisite patches required for a specified Windows system vulnerability.
       *
       * @param request DescribeFrontVulPatchListRequest
       * @return DescribeFrontVulPatchListResponse
       */
      Models::DescribeFrontVulPatchListResponse describeFrontVulPatchList(const Models::DescribeFrontVulPatchListRequest &request);

      /**
       * @summary Queries the investigation and tracing graph for Cloud Workload Protection Platform (CWPP) alert events to visually investigate and reconstruct the cyberattack process.
       *
       * @param request DescribeGraph4InvestigationOnlineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGraph4InvestigationOnlineResponse
       */
      Models::DescribeGraph4InvestigationOnlineResponse describeGraph4InvestigationOnlineWithOptions(const Models::DescribeGraph4InvestigationOnlineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the investigation and tracing graph for Cloud Workload Protection Platform (CWPP) alert events to visually investigate and reconstruct the cyberattack process.
       *
       * @param request DescribeGraph4InvestigationOnlineRequest
       * @return DescribeGraph4InvestigationOnlineResponse
       */
      Models::DescribeGraph4InvestigationOnlineResponse describeGraph4InvestigationOnline(const Models::DescribeGraph4InvestigationOnlineRequest &request);

      /**
       * @summary Retrieves the group structure.
       *
       * @param request DescribeGroupStructRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGroupStructResponse
       */
      Models::DescribeGroupStructResponse describeGroupStructWithOptions(const Models::DescribeGroupStructRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the group structure.
       *
       * @param request DescribeGroupStructRequest
       * @return DescribeGroupStructResponse
       */
      Models::DescribeGroupStructResponse describeGroupStruct(const Models::DescribeGroupStructRequest &request);

      /**
       * @summary Queries a list of containers based on the group type.
       *
       * @param request DescribeGroupedContainerInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGroupedContainerInstancesResponse
       */
      Models::DescribeGroupedContainerInstancesResponse describeGroupedContainerInstancesWithOptions(const Models::DescribeGroupedContainerInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of containers based on the group type.
       *
       * @param request DescribeGroupedContainerInstancesRequest
       * @return DescribeGroupedContainerInstancesResponse
       */
      Models::DescribeGroupedContainerInstancesResponse describeGroupedContainerInstances(const Models::DescribeGroupedContainerInstancesRequest &request);

      /**
       * @summary Queries statistics information of assets based on specified aggregation dimensions.
       *
       * @param request DescribeGroupedInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGroupedInstancesResponse
       */
      Models::DescribeGroupedInstancesResponse describeGroupedInstancesWithOptions(const Models::DescribeGroupedInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries statistics information of assets based on specified aggregation dimensions.
       *
       * @param request DescribeGroupedInstancesRequest
       * @return DescribeGroupedInstancesResponse
       */
      Models::DescribeGroupedInstancesResponse describeGroupedInstances(const Models::DescribeGroupedInstancesRequest &request);

      /**
       * @summary Queries the list of malicious sample files in images.
       *
       * @param request DescribeGroupedMaliciousFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGroupedMaliciousFilesResponse
       */
      Models::DescribeGroupedMaliciousFilesResponse describeGroupedMaliciousFilesWithOptions(const Models::DescribeGroupedMaliciousFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of malicious sample files in images.
       *
       * @param request DescribeGroupedMaliciousFilesRequest
       * @return DescribeGroupedMaliciousFilesResponse
       */
      Models::DescribeGroupedMaliciousFilesResponse describeGroupedMaliciousFiles(const Models::DescribeGroupedMaliciousFilesRequest &request);

      /**
       * @summary Queries the statistics information of asset labels.
       *
       * @param request DescribeGroupedTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGroupedTagsResponse
       */
      Models::DescribeGroupedTagsResponse describeGroupedTagsWithOptions(const Models::DescribeGroupedTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information of asset labels.
       *
       * @param request DescribeGroupedTagsRequest
       * @return DescribeGroupedTagsResponse
       */
      Models::DescribeGroupedTagsResponse describeGroupedTags(const Models::DescribeGroupedTagsRequest &request);

      /**
       * @summary Queries vulnerability information by group.
       *
       * @param request DescribeGroupedVulRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGroupedVulResponse
       */
      Models::DescribeGroupedVulResponse describeGroupedVulWithOptions(const Models::DescribeGroupedVulRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries vulnerability information by group.
       *
       * @param request DescribeGroupedVulRequest
       * @return DescribeGroupedVulResponse
       */
      Models::DescribeGroupedVulResponse describeGroupedVul(const Models::DescribeGroupedVulRequest &request);

      /**
       * @summary Queries the file name, download URL, and other information about the exported baseline.
       *
       * @param request DescribeHcExportInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHcExportInfoResponse
       */
      Models::DescribeHcExportInfoResponse describeHcExportInfoWithOptions(const Models::DescribeHcExportInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the file name, download URL, and other information about the exported baseline.
       *
       * @param request DescribeHcExportInfoRequest
       * @return DescribeHcExportInfoResponse
       */
      Models::DescribeHcExportInfoResponse describeHcExportInfo(const Models::DescribeHcExportInfoRequest &request);

      /**
       * @summary Queries the number of authorizations for honeypot instances.
       *
       * @param request DescribeHoneyPotAuthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHoneyPotAuthResponse
       */
      Models::DescribeHoneyPotAuthResponse describeHoneyPotAuthWithOptions(const Models::DescribeHoneyPotAuthRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of authorizations for honeypot instances.
       *
       * @param request DescribeHoneyPotAuthRequest
       * @return DescribeHoneyPotAuthResponse
       */
      Models::DescribeHoneyPotAuthResponse describeHoneyPotAuth(const Models::DescribeHoneyPotAuthRequest &request);

      /**
       * @summary Queries the top 5 VPCs or assets ranked by the number of security alerts.
       *
       * @param request DescribeHoneyPotSuspStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHoneyPotSuspStatisticsResponse
       */
      Models::DescribeHoneyPotSuspStatisticsResponse describeHoneyPotSuspStatisticsWithOptions(const Models::DescribeHoneyPotSuspStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the top 5 VPCs or assets ranked by the number of security alerts.
       *
       * @param request DescribeHoneyPotSuspStatisticsRequest
       * @return DescribeHoneyPotSuspStatisticsResponse
       */
      Models::DescribeHoneyPotSuspStatisticsResponse describeHoneyPotSuspStatistics(const Models::DescribeHoneyPotSuspStatisticsRequest &request);

      /**
       * @summary Queries the proxy cluster list by using paging in a paged query.
       *
       * @param request DescribeHybridProxyClusterListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHybridProxyClusterListResponse
       */
      Models::DescribeHybridProxyClusterListResponse describeHybridProxyClusterListWithOptions(const Models::DescribeHybridProxyClusterListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the proxy cluster list by using paging in a paged query.
       *
       * @param request DescribeHybridProxyClusterListRequest
       * @return DescribeHybridProxyClusterListResponse
       */
      Models::DescribeHybridProxyClusterListResponse describeHybridProxyClusterList(const Models::DescribeHybridProxyClusterListRequest &request);

      /**
       * @summary Queries the list of clients connected to a specified hybrid cloud proxy. This operation is part of the hybrid cloud proxy feature and supports paging for a paged query.
       *
       * @param request DescribeHybridProxyLinkedClientListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHybridProxyLinkedClientListResponse
       */
      Models::DescribeHybridProxyLinkedClientListResponse describeHybridProxyLinkedClientListWithOptions(const Models::DescribeHybridProxyLinkedClientListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of clients connected to a specified hybrid cloud proxy. This operation is part of the hybrid cloud proxy feature and supports paging for a paged query.
       *
       * @param request DescribeHybridProxyLinkedClientListRequest
       * @return DescribeHybridProxyLinkedClientListResponse
       */
      Models::DescribeHybridProxyLinkedClientListResponse describeHybridProxyLinkedClientList(const Models::DescribeHybridProxyLinkedClientListRequest &request);

      /**
       * @summary Queries the list of proxy nodes that have a deployment in a specified proxy cluster through paging in a paged query.
       *
       * @param request DescribeHybridProxyListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHybridProxyListResponse
       */
      Models::DescribeHybridProxyListResponse describeHybridProxyListWithOptions(const Models::DescribeHybridProxyListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of proxy nodes that have a deployment in a specified proxy cluster through paging in a paged query.
       *
       * @param request DescribeHybridProxyListRequest
       * @return DescribeHybridProxyListResponse
       */
      Models::DescribeHybridProxyListResponse describeHybridProxyList(const Models::DescribeHybridProxyListRequest &request);

      /**
       * @summary Queries the data collection configuration of a specified proxy cluster.
       *
       * @param request DescribeHybridProxyPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHybridProxyPolicyResponse
       */
      Models::DescribeHybridProxyPolicyResponse describeHybridProxyPolicyWithOptions(const Models::DescribeHybridProxyPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data collection configuration of a specified proxy cluster.
       *
       * @param request DescribeHybridProxyPolicyRequest
       * @return DescribeHybridProxyPolicyResponse
       */
      Models::DescribeHybridProxyPolicyResponse describeHybridProxyPolicy(const Models::DescribeHybridProxyPolicyRequest &request);

      /**
       * @summary Queries the fuzzy match query conditions for asset properties that can be displayed when querying scanned IDC data center assets.
       *
       * @param request DescribeIdcAssetCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeIdcAssetCriteriaResponse
       */
      Models::DescribeIdcAssetCriteriaResponse describeIdcAssetCriteriaWithOptions(const Models::DescribeIdcAssetCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the fuzzy match query conditions for asset properties that can be displayed when querying scanned IDC data center assets.
       *
       * @param request DescribeIdcAssetCriteriaRequest
       * @return DescribeIdcAssetCriteriaResponse
       */
      Models::DescribeIdcAssetCriteriaResponse describeIdcAssetCriteria(const Models::DescribeIdcAssetCriteriaRequest &request);

      /**
       * @summary Queries the list of IDC probes for asset discovery in the multi-cloud configuration management feature.
       *
       * @param request DescribeIdcProbeListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeIdcProbeListResponse
       */
      Models::DescribeIdcProbeListResponse describeIdcProbeListWithOptions(const Models::DescribeIdcProbeListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of IDC probes for asset discovery in the multi-cloud configuration management feature.
       *
       * @param request DescribeIdcProbeListRequest
       * @return DescribeIdcProbeListResponse
       */
      Models::DescribeIdcProbeListResponse describeIdcProbeList(const Models::DescribeIdcProbeListRequest &request);

      /**
       * @summary Retrieves the list of assets discovered by IDC probes.
       *
       * @param request DescribeIdcProbeScanResultListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeIdcProbeScanResultListResponse
       */
      Models::DescribeIdcProbeScanResultListResponse describeIdcProbeScanResultListWithOptions(const Models::DescribeIdcProbeScanResultListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of assets discovered by IDC probes.
       *
       * @param request DescribeIdcProbeScanResultListRequest
       * @return DescribeIdcProbeScanResultListResponse
       */
      Models::DescribeIdcProbeScanResultListResponse describeIdcProbeScanResultList(const Models::DescribeIdcProbeScanResultListRequest &request);

      /**
       * @summary Queries the digest of an image.
       *
       * @description Queries the digest of an image in Container Registry Enterprise Edition. Before you invoke this operation, make sure that Container Registry Enterprise Edition is activated, an Enterprise instance with an ID in the cri-xxx format is created in the target region, and an image is pushed to an image repository with an ID in the crr-xxx format under the instance. The server verifies the image by invoking the GetRepository and GetRepoTag operations of Container Registry Enterprise Edition. If the verification fails, a data not found fault is returned.
       *
       * @param request DescribeImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageResponse
       */
      Models::DescribeImageResponse describeImageWithOptions(const Models::DescribeImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the digest of an image.
       *
       * @description Queries the digest of an image in Container Registry Enterprise Edition. Before you invoke this operation, make sure that Container Registry Enterprise Edition is activated, an Enterprise instance with an ID in the cri-xxx format is created in the target region, and an image is pushed to an image repository with an ID in the crr-xxx format under the instance. The server verifies the image by invoking the GetRepository and GetRepoTag operations of Container Registry Enterprise Edition. If the verification fails, a data not found fault is returned.
       *
       * @param request DescribeImageRequest
       * @return DescribeImageResponse
       */
      Models::DescribeImageResponse describeImage(const Models::DescribeImageRequest &request);

      /**
       * @summary Queries the results of image security scans.
       *
       * @param request DescribeImageBaselineCheckResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageBaselineCheckResultResponse
       */
      Models::DescribeImageBaselineCheckResultResponse describeImageBaselineCheckResultWithOptions(const Models::DescribeImageBaselineCheckResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the results of image security scans.
       *
       * @param request DescribeImageBaselineCheckResultRequest
       * @return DescribeImageBaselineCheckResultResponse
       */
      Models::DescribeImageBaselineCheckResultResponse describeImageBaselineCheckResult(const Models::DescribeImageBaselineCheckResultRequest &request);

      /**
       * @summary Queries the image baseline check list for image security scans.
       *
       * @param request DescribeImageBaselineCheckSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageBaselineCheckSummaryResponse
       */
      Models::DescribeImageBaselineCheckSummaryResponse describeImageBaselineCheckSummaryWithOptions(const Models::DescribeImageBaselineCheckSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the image baseline check list for image security scans.
       *
       * @param request DescribeImageBaselineCheckSummaryRequest
       * @return DescribeImageBaselineCheckSummaryResponse
       */
      Models::DescribeImageBaselineCheckSummaryResponse describeImageBaselineCheckSummary(const Models::DescribeImageBaselineCheckSummaryRequest &request);

      /**
       * @summary Queries the details of image scan baseline check results.
       *
       * @param request DescribeImageBaselineDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageBaselineDetailResponse
       */
      Models::DescribeImageBaselineDetailResponse describeImageBaselineDetailWithOptions(const Models::DescribeImageBaselineDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of image scan baseline check results.
       *
       * @param request DescribeImageBaselineDetailRequest
       * @return DescribeImageBaselineDetailResponse
       */
      Models::DescribeImageBaselineDetailResponse describeImageBaselineDetail(const Models::DescribeImageBaselineDetailRequest &request);

      /**
       * @summary Queries the baseline check results based on an image.
       *
       * @param request DescribeImageBaselineItemListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageBaselineItemListResponse
       */
      Models::DescribeImageBaselineItemListResponse describeImageBaselineItemListWithOptions(const Models::DescribeImageBaselineItemListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the baseline check results based on an image.
       *
       * @param request DescribeImageBaselineItemListRequest
       * @return DescribeImageBaselineItemListResponse
       */
      Models::DescribeImageBaselineItemListResponse describeImageBaselineItemList(const Models::DescribeImageBaselineItemListRequest &request);

      /**
       * @summary Queries the image baseline policy.
       *
       * @param request DescribeImageBaselineStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageBaselineStrategyResponse
       */
      Models::DescribeImageBaselineStrategyResponse describeImageBaselineStrategyWithOptions(const Models::DescribeImageBaselineStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the image baseline policy.
       *
       * @param request DescribeImageBaselineStrategyRequest
       * @return DescribeImageBaselineStrategyResponse
       */
      Models::DescribeImageBaselineStrategyResponse describeImageBaselineStrategy(const Models::DescribeImageBaselineStrategyRequest &request);

      /**
       * @summary Queries the build risks of images by using a paging query.
       *
       * @param request DescribeImageBuildRiskByKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageBuildRiskByKeyResponse
       */
      Models::DescribeImageBuildRiskByKeyResponse describeImageBuildRiskByKeyWithOptions(const Models::DescribeImageBuildRiskByKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the build risks of images by using a paging query.
       *
       * @param request DescribeImageBuildRiskByKeyRequest
       * @return DescribeImageBuildRiskByKeyResponse
       */
      Models::DescribeImageBuildRiskByKeyResponse describeImageBuildRiskByKey(const Models::DescribeImageBuildRiskByKeyRequest &request);

      /**
       * @summary Queries the summary of image build risks by using paging in a paged query.
       *
       * @param request DescribeImageBuildRiskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageBuildRiskListResponse
       */
      Models::DescribeImageBuildRiskListResponse describeImageBuildRiskListWithOptions(const Models::DescribeImageBuildRiskListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the summary of image build risks by using paging in a paged query.
       *
       * @param request DescribeImageBuildRiskListRequest
       * @return DescribeImageBuildRiskListResponse
       */
      Models::DescribeImageBuildRiskListResponse describeImageBuildRiskList(const Models::DescribeImageBuildRiskListRequest &request);

      /**
       * @summary Retrieves image search criteria.
       *
       * @param request DescribeImageCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageCriteriaResponse
       */
      Models::DescribeImageCriteriaResponse describeImageCriteriaWithOptions(const Models::DescribeImageCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves image search criteria.
       *
       * @param request DescribeImageCriteriaRequest
       * @return DescribeImageCriteriaResponse
       */
      Models::DescribeImageCriteriaResponse describeImageCriteria(const Models::DescribeImageCriteriaRequest &request);

      /**
       * @summary Queries the conditions for handling image events.
       *
       * @param request DescribeImageEventOperationConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageEventOperationConditionResponse
       */
      Models::DescribeImageEventOperationConditionResponse describeImageEventOperationConditionWithOptions(const Models::DescribeImageEventOperationConditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the conditions for handling image events.
       *
       * @param request DescribeImageEventOperationConditionRequest
       * @return DescribeImageEventOperationConditionResponse
       */
      Models::DescribeImageEventOperationConditionResponse describeImageEventOperationCondition(const Models::DescribeImageEventOperationConditionRequest &request);

      /**
       * @summary Performs a paged query to retrieve the list of alerting handling rules with paging.
       *
       * @param request DescribeImageEventOperationPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageEventOperationPageResponse
       */
      Models::DescribeImageEventOperationPageResponse describeImageEventOperationPageWithOptions(const Models::DescribeImageEventOperationPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve the list of alerting handling rules with paging.
       *
       * @param request DescribeImageEventOperationPageRequest
       * @return DescribeImageEventOperationPageResponse
       */
      Models::DescribeImageEventOperationPageResponse describeImageEventOperationPage(const Models::DescribeImageEventOperationPageRequest &request);

      /**
       * @summary Queries the scheduled image repair configuration.
       *
       * @param request DescribeImageFixCycleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageFixCycleConfigResponse
       */
      Models::DescribeImageFixCycleConfigResponse describeImageFixCycleConfigWithOptions(const Models::DescribeImageFixCycleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the scheduled image repair configuration.
       *
       * @param request DescribeImageFixCycleConfigRequest
       * @return DescribeImageFixCycleConfigResponse
       */
      Models::DescribeImageFixCycleConfigResponse describeImageFixCycleConfig(const Models::DescribeImageFixCycleConfigRequest &request);

      /**
       * @summary Queries the list of created image repair tasks.
       *
       * @param request DescribeImageFixTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageFixTaskResponse
       */
      Models::DescribeImageFixTaskResponse describeImageFixTaskWithOptions(const Models::DescribeImageFixTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of created image repair tasks.
       *
       * @param request DescribeImageFixTaskRequest
       * @return DescribeImageFixTaskResponse
       */
      Models::DescribeImageFixTaskResponse describeImageFixTask(const Models::DescribeImageFixTaskRequest &request);

      /**
       * @summary Queries the list of image vulnerabilities.
       *
       * @param request DescribeImageGroupedVulListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageGroupedVulListResponse
       */
      Models::DescribeImageGroupedVulListResponse describeImageGroupedVulListWithOptions(const Models::DescribeImageGroupedVulListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of image vulnerabilities.
       *
       * @param request DescribeImageGroupedVulListRequest
       * @return DescribeImageGroupedVulListResponse
       */
      Models::DescribeImageGroupedVulListResponse describeImageGroupedVulList(const Models::DescribeImageGroupedVulListRequest &request);

      /**
       * @summary Queries the list of images.
       *
       * @param request DescribeImageInfoListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageInfoListResponse
       */
      Models::DescribeImageInfoListResponse describeImageInfoListWithOptions(const Models::DescribeImageInfoListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of images.
       *
       * @param request DescribeImageInfoListRequest
       * @return DescribeImageInfoListResponse
       */
      Models::DescribeImageInfoListResponse describeImageInfoList(const Models::DescribeImageInfoListRequest &request);

      /**
       * @summary Queries the image information list.
       *
       * @param request DescribeImageInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageInstancesResponse
       */
      Models::DescribeImageInstancesResponse describeImageInstancesWithOptions(const Models::DescribeImageInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the image information list.
       *
       * @param request DescribeImageInstancesRequest
       * @return DescribeImageInstancesResponse
       */
      Models::DescribeImageInstancesResponse describeImageInstances(const Models::DescribeImageInstancesRequest &request);

      /**
       * @summary Queries the most recent scan task for an image.
       *
       * @param request DescribeImageLatestScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageLatestScanTaskResponse
       */
      Models::DescribeImageLatestScanTaskResponse describeImageLatestScanTaskWithOptions(const Models::DescribeImageLatestScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the most recent scan task for an image.
       *
       * @param request DescribeImageLatestScanTaskRequest
       * @return DescribeImageLatestScanTaskResponse
       */
      Models::DescribeImageLatestScanTaskResponse describeImageLatestScanTask(const Models::DescribeImageLatestScanTaskRequest &request);

      /**
       * @summary Performs a paging query on the list of container image assets for the current account. This operation supports filtering by repository name and risk status, and returns basic image information, vulnerability and alert statistics, and risk status. Container asset security information is asynchronously refreshed before the query.
       *
       * @param request DescribeImageListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageListResponse
       */
      Models::DescribeImageListResponse describeImageListWithOptions(const Models::DescribeImageListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the list of container image assets for the current account. This operation supports filtering by repository name and risk status, and returns basic image information, vulnerability and alert statistics, and risk status. Container asset security information is asynchronously refreshed before the query.
       *
       * @param request DescribeImageListRequest
       * @return DescribeImageListResponse
       */
      Models::DescribeImageListResponse describeImageList(const Models::DescribeImageListRequest &request);

      /**
       * @summary Queries the images affected by build risks through a paged query with paging.
       *
       * @param request DescribeImageListByBuildRiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageListByBuildRiskResponse
       */
      Models::DescribeImageListByBuildRiskResponse describeImageListByBuildRiskWithOptions(const Models::DescribeImageListByBuildRiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the images affected by build risks through a paged query with paging.
       *
       * @param request DescribeImageListByBuildRiskRequest
       * @return DescribeImageListByBuildRiskResponse
       */
      Models::DescribeImageListByBuildRiskResponse describeImageListByBuildRisk(const Models::DescribeImageListByBuildRiskRequest &request);

      /**
       * @summary Queries the details of images affected by sensitive files.
       *
       * @param tmpReq DescribeImageListBySensitiveFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageListBySensitiveFileResponse
       */
      Models::DescribeImageListBySensitiveFileResponse describeImageListBySensitiveFileWithOptions(const Models::DescribeImageListBySensitiveFileRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of images affected by sensitive files.
       *
       * @param request DescribeImageListBySensitiveFileRequest
       * @return DescribeImageListBySensitiveFileResponse
       */
      Models::DescribeImageListBySensitiveFileResponse describeImageListBySensitiveFile(const Models::DescribeImageListBySensitiveFileRequest &request);

      /**
       * @summary Queries the details of image baseline check results.
       *
       * @param request DescribeImageListWithBaselineNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageListWithBaselineNameResponse
       */
      Models::DescribeImageListWithBaselineNameResponse describeImageListWithBaselineNameWithOptions(const Models::DescribeImageListWithBaselineNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of image baseline check results.
       *
       * @param request DescribeImageListWithBaselineNameRequest
       * @return DescribeImageListWithBaselineNameResponse
       */
      Models::DescribeImageListWithBaselineNameResponse describeImageListWithBaselineName(const Models::DescribeImageListWithBaselineNameRequest &request);

      /**
       * @summary Queries the supported search criteria for image repositories.
       *
       * @param request DescribeImageRepoCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageRepoCriteriaResponse
       */
      Models::DescribeImageRepoCriteriaResponse describeImageRepoCriteriaWithOptions(const Models::DescribeImageRepoCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the supported search criteria for image repositories.
       *
       * @param request DescribeImageRepoCriteriaRequest
       * @return DescribeImageRepoCriteriaResponse
       */
      Models::DescribeImageRepoCriteriaResponse describeImageRepoCriteria(const Models::DescribeImageRepoCriteriaRequest &request);

      /**
       * @summary Queries a list of image repositories.
       *
       * @param request DescribeImageRepoDetailListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageRepoDetailListResponse
       */
      Models::DescribeImageRepoDetailListResponse describeImageRepoDetailListWithOptions(const Models::DescribeImageRepoDetailListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of image repositories.
       *
       * @param request DescribeImageRepoDetailListRequest
       * @return DescribeImageRepoDetailListResponse
       */
      Models::DescribeImageRepoDetailListResponse describeImageRepoDetailList(const Models::DescribeImageRepoDetailListRequest &request);

      /**
       * @summary Retrieves the statistics information on image defense switch configurations.
       *
       * @param request DescribeImageRepoListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageRepoListResponse
       */
      Models::DescribeImageRepoListResponse describeImageRepoListWithOptions(const Models::DescribeImageRepoListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the statistics information on image defense switch configurations.
       *
       * @param request DescribeImageRepoListRequest
       * @return DescribeImageRepoListResponse
       */
      Models::DescribeImageRepoListResponse describeImageRepoList(const Models::DescribeImageRepoListRequest &request);

      /**
       * @summary Queries the number of images that have security risk alerts, including vulnerability, baseline, and malicious sample risks.
       *
       * @param request DescribeImageRiskLevelStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageRiskLevelStatisticResponse
       */
      Models::DescribeImageRiskLevelStatisticResponse describeImageRiskLevelStatisticWithOptions(const Models::DescribeImageRiskLevelStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of images that have security risk alerts, including vulnerability, baseline, and malicious sample risks.
       *
       * @param request DescribeImageRiskLevelStatisticRequest
       * @return DescribeImageRiskLevelStatisticResponse
       */
      Models::DescribeImageRiskLevelStatisticResponse describeImageRiskLevelStatistic(const Models::DescribeImageRiskLevelStatisticRequest &request);

      /**
       * @summary Queries the authorization quota information for image security scanning.
       *
       * @param request DescribeImageScanAuthCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageScanAuthCountResponse
       */
      Models::DescribeImageScanAuthCountResponse describeImageScanAuthCountWithOptions(const Models::DescribeImageScanAuthCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the authorization quota information for image security scanning.
       *
       * @param request DescribeImageScanAuthCountRequest
       * @return DescribeImageScanAuthCountResponse
       */
      Models::DescribeImageScanAuthCountResponse describeImageScanAuthCount(const Models::DescribeImageScanAuthCountRequest &request);

      /**
       * @summary Queries the number of image security events.
       *
       * @param request DescribeImageSecurityScanCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageSecurityScanCountResponse
       */
      Models::DescribeImageSecurityScanCountResponse describeImageSecurityScanCountWithOptions(const Models::DescribeImageSecurityScanCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of image security events.
       *
       * @param request DescribeImageSecurityScanCountRequest
       * @return DescribeImageSecurityScanCountResponse
       */
      Models::DescribeImageSecurityScanCountResponse describeImageSecurityScanCount(const Models::DescribeImageSecurityScanCountRequest &request);

      /**
       * @summary Queries the sensitive files in an image.
       *
       * @param tmpReq DescribeImageSensitiveFileByKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageSensitiveFileByKeyResponse
       */
      Models::DescribeImageSensitiveFileByKeyResponse describeImageSensitiveFileByKeyWithOptions(const Models::DescribeImageSensitiveFileByKeyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the sensitive files in an image.
       *
       * @param request DescribeImageSensitiveFileByKeyRequest
       * @return DescribeImageSensitiveFileByKeyResponse
       */
      Models::DescribeImageSensitiveFileByKeyResponse describeImageSensitiveFileByKey(const Models::DescribeImageSensitiveFileByKeyRequest &request);

      /**
       * @summary Queries sensitive file information.
       *
       * @param tmpReq DescribeImageSensitiveFileListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageSensitiveFileListResponse
       */
      Models::DescribeImageSensitiveFileListResponse describeImageSensitiveFileListWithOptions(const Models::DescribeImageSensitiveFileListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries sensitive file information.
       *
       * @param request DescribeImageSensitiveFileListRequest
       * @return DescribeImageSensitiveFileListResponse
       */
      Models::DescribeImageSensitiveFileListResponse describeImageSensitiveFileList(const Models::DescribeImageSensitiveFileListRequest &request);

      /**
       * @summary Invokes the DescribeImageStatistics operation to query the risk statistics information for container image assets.
       *
       * @description Security Center only supports scanning container images in **Enterprise Edition instances** of Container Registry for security risks and providing statistical data.
       * > Security Center does not support scanning container images in **Enterprise instances** of Container Registry for security risks, and does not provide statistical data for **Enterprise instances**.
       *
       * @param request DescribeImageStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageStatisticsResponse
       */
      Models::DescribeImageStatisticsResponse describeImageStatisticsWithOptions(const Models::DescribeImageStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the DescribeImageStatistics operation to query the risk statistics information for container image assets.
       *
       * @description Security Center only supports scanning container images in **Enterprise Edition instances** of Container Registry for security risks and providing statistical data.
       * > Security Center does not support scanning container images in **Enterprise instances** of Container Registry for security risks, and does not provide statistical data for **Enterprise instances**.
       *
       * @param request DescribeImageStatisticsRequest
       * @return DescribeImageStatisticsResponse
       */
      Models::DescribeImageStatisticsResponse describeImageStatistics(const Models::DescribeImageStatisticsRequest &request);

      /**
       * @summary Queries the details of vulnerabilities detected by image security scans and the list of container images affected by the vulnerabilities.
       *
       * @description To view the latest container image vulnerability information, call the [PublicCreateImageScanTask](~~PublicCreateImageScanTask~~) operation to create an image scan task first. Wait 1 to 5 minutes, and then call this operation to query the container image vulnerability list.
       *
       * @param request DescribeImageVulListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageVulListResponse
       */
      Models::DescribeImageVulListResponse describeImageVulListWithOptions(const Models::DescribeImageVulListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of vulnerabilities detected by image security scans and the list of container images affected by the vulnerabilities.
       *
       * @description To view the latest container image vulnerability information, call the [PublicCreateImageScanTask](~~PublicCreateImageScanTask~~) operation to create an image scan task first. Wait 1 to 5 minutes, and then call this operation to query the container image vulnerability list.
       *
       * @param request DescribeImageVulListRequest
       * @return DescribeImageVulListResponse
       */
      Models::DescribeImageVulListResponse describeImageVulList(const Models::DescribeImageVulListRequest &request);

      /**
       * @summary Queries the image vulnerability whitelist.
       *
       * @param request DescribeImageVulWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageVulWhiteListResponse
       */
      Models::DescribeImageVulWhiteListResponse describeImageVulWhiteListWithOptions(const Models::DescribeImageVulWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the image vulnerability whitelist.
       *
       * @param request DescribeImageVulWhiteListRequest
       * @return DescribeImageVulWhiteListResponse
       */
      Models::DescribeImageVulWhiteListResponse describeImageVulWhiteList(const Models::DescribeImageVulWhiteListRequest &request);

      /**
       * @summary Retrieves the installation verification code for manually installing the Agent.
       *
       * @param request DescribeInstallCaptchaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstallCaptchaResponse
       */
      Models::DescribeInstallCaptchaResponse describeInstallCaptchaWithOptions(const Models::DescribeInstallCaptchaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the installation verification code for manually installing the Agent.
       *
       * @param request DescribeInstallCaptchaRequest
       * @return DescribeInstallCaptchaResponse
       */
      Models::DescribeInstallCaptchaResponse describeInstallCaptcha(const Models::DescribeInstallCaptchaRequest &request);

      /**
       * @summary Retrieves the installation verification key for the agent client installation command.
       *
       * @param request DescribeInstallCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstallCodeResponse
       */
      Models::DescribeInstallCodeResponse describeInstallCodeWithOptions(const Models::DescribeInstallCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the installation verification key for the agent client installation command.
       *
       * @param request DescribeInstallCodeRequest
       * @return DescribeInstallCodeResponse
       */
      Models::DescribeInstallCodeResponse describeInstallCode(const Models::DescribeInstallCodeRequest &request);

      /**
       * @summary Queries the list of installation commands for manually installing the Security Center agent.
       *
       * @description This operation queries the installation commands for manually installing the Security Center agent on a server. The query results include the installation verification code and server-related information. When you need to manually install the Security Center agent on a server, you can call this operation to obtain the manual installation commands.
       * ### QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeInstallCodesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstallCodesResponse
       */
      Models::DescribeInstallCodesResponse describeInstallCodesWithOptions(const Models::DescribeInstallCodesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of installation commands for manually installing the Security Center agent.
       *
       * @description This operation queries the installation commands for manually installing the Security Center agent on a server. The query results include the installation verification code and server-related information. When you need to manually install the Security Center agent on a server, you can call this operation to obtain the manual installation commands.
       * ### QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeInstallCodesRequest
       * @return DescribeInstallCodesResponse
       */
      Models::DescribeInstallCodesResponse describeInstallCodes(const Models::DescribeInstallCodesRequest &request);

      /**
       * @summary Queries the information about servers to which defense rules against brute-force attacks are applied.
       *
       * @param request DescribeInstanceAntiBruteForceRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceAntiBruteForceRulesResponse
       */
      Models::DescribeInstanceAntiBruteForceRulesResponse describeInstanceAntiBruteForceRulesWithOptions(const Models::DescribeInstanceAntiBruteForceRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about servers to which defense rules against brute-force attacks are applied.
       *
       * @param request DescribeInstanceAntiBruteForceRulesRequest
       * @return DescribeInstanceAntiBruteForceRulesResponse
       */
      Models::DescribeInstanceAntiBruteForceRulesResponse describeInstanceAntiBruteForceRules(const Models::DescribeInstanceAntiBruteForceRulesRequest &request);

      /**
       * @summary Queries the reboot status of instances.
       *
       * @param request DescribeInstanceRebootStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceRebootStatusResponse
       */
      Models::DescribeInstanceRebootStatusResponse describeInstanceRebootStatusWithOptions(const Models::DescribeInstanceRebootStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the reboot status of instances.
       *
       * @param request DescribeInstanceRebootStatusRequest
       * @return DescribeInstanceRebootStatusResponse
       */
      Models::DescribeInstanceRebootStatusResponse describeInstanceRebootStatus(const Models::DescribeInstanceRebootStatusRequest &request);

      /**
       * @summary Queries the statistics information of server asset instances.
       *
       * @param request DescribeInstanceStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceStatisticsResponse
       */
      Models::DescribeInstanceStatisticsResponse describeInstanceStatisticsWithOptions(const Models::DescribeInstanceStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information of server asset instances.
       *
       * @param request DescribeInstanceStatisticsRequest
       * @return DescribeInstanceStatisticsResponse
       */
      Models::DescribeInstanceStatisticsResponse describeInstanceStatistics(const Models::DescribeInstanceStatisticsRequest &request);

      /**
       * @summary Queries the vulnerability statistics of a cluster.
       *
       * @param request DescribeInstanceVulStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceVulStatisticsResponse
       */
      Models::DescribeInstanceVulStatisticsResponse describeInstanceVulStatisticsWithOptions(const Models::DescribeInstanceVulStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the vulnerability statistics of a cluster.
       *
       * @param request DescribeInstanceVulStatisticsRequest
       * @return DescribeInstanceVulStatisticsResponse
       */
      Models::DescribeInstanceVulStatisticsResponse describeInstanceVulStatistics(const Models::DescribeInstanceVulStatisticsRequest &request);

      /**
       * @summary Queries the progress of the latest virus scan task.
       *
       * @param request DescribeLatestScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLatestScanTaskResponse
       */
      Models::DescribeLatestScanTaskResponse describeLatestScanTaskWithOptions(const Models::DescribeLatestScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of the latest virus scan task.
       *
       * @param request DescribeLatestScanTaskRequest
       * @return DescribeLatestScanTaskResponse
       */
      Models::DescribeLatestScanTaskResponse describeLatestScanTask(const Models::DescribeLatestScanTaskRequest &request);

      /**
       * @summary Queries the log analysis configurations of Security Center.
       *
       * @param request DescribeLogMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLogMetaResponse
       */
      Models::DescribeLogMetaResponse describeLogMetaWithOptions(const Models::DescribeLogMetaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the log analysis configurations of Security Center.
       *
       * @param request DescribeLogMetaRequest
       * @return DescribeLogMetaResponse
       */
      Models::DescribeLogMetaResponse describeLogMeta(const Models::DescribeLogMetaRequest &request);

      /**
       * @summary Queries the availability status of the log analysis feature.
       *
       * @param request DescribeLogShipperStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLogShipperStatusResponse
       */
      Models::DescribeLogShipperStatusResponse describeLogShipperStatusWithOptions(const Models::DescribeLogShipperStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the availability status of the log analysis feature.
       *
       * @param request DescribeLogShipperStatusRequest
       * @return DescribeLogShipperStatusResponse
       */
      Models::DescribeLogShipperStatusResponse describeLogShipperStatus(const Models::DescribeLogShipperStatusRequest &request);

      /**
       * @summary Queries the configurations of unusual logon detection rules for servers.
       *
       * @param request DescribeLoginBaseConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLoginBaseConfigsResponse
       */
      Models::DescribeLoginBaseConfigsResponse describeLoginBaseConfigsWithOptions(const Models::DescribeLoginBaseConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configurations of unusual logon detection rules for servers.
       *
       * @param request DescribeLoginBaseConfigsRequest
       * @return DescribeLoginBaseConfigsResponse
       */
      Models::DescribeLoginBaseConfigsResponse describeLoginBaseConfigs(const Models::DescribeLoginBaseConfigsRequest &request);

      /**
       * @summary Queries the alert switch information for unusual logon IP addresses, unusual logon times, and unusual logon accounts.
       *
       * @param request DescribeLoginSwitchConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLoginSwitchConfigsResponse
       */
      Models::DescribeLoginSwitchConfigsResponse describeLoginSwitchConfigsWithOptions(const Models::DescribeLoginSwitchConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the alert switch information for unusual logon IP addresses, unusual logon times, and unusual logon accounts.
       *
       * @param request DescribeLoginSwitchConfigsRequest
       * @return DescribeLoginSwitchConfigsResponse
       */
      Models::DescribeLoginSwitchConfigsResponse describeLoginSwitchConfigs(const Models::DescribeLoginSwitchConfigsRequest &request);

      /**
       * @summary Queries the log analysis storage capacity of Security Center.
       *
       * @param request DescribeLogstoreStorageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLogstoreStorageResponse
       */
      Models::DescribeLogstoreStorageResponse describeLogstoreStorageWithOptions(const Models::DescribeLogstoreStorageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the log analysis storage capacity of Security Center.
       *
       * @param request DescribeLogstoreStorageRequest
       * @return DescribeLogstoreStorageResponse
       */
      Models::DescribeLogstoreStorageResponse describeLogstoreStorage(const Models::DescribeLogstoreStorageRequest &request);

      /**
       * @summary Determines whether a machine can be restarted when a vulnerability fix requires a restart to take effect.
       *
       * @param request DescribeMachineCanRebootRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMachineCanRebootResponse
       */
      Models::DescribeMachineCanRebootResponse describeMachineCanRebootWithOptions(const Models::DescribeMachineCanRebootRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Determines whether a machine can be restarted when a vulnerability fix requires a restart to take effect.
       *
       * @param request DescribeMachineCanRebootRequest
       * @return DescribeMachineCanRebootResponse
       */
      Models::DescribeMachineCanRebootResponse describeMachineCanReboot(const Models::DescribeMachineCanRebootRequest &request);

      /**
       * @summary Queries the list of malicious file types.
       *
       * @param request DescribeMatchedMaliciousNamesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMatchedMaliciousNamesResponse
       */
      Models::DescribeMatchedMaliciousNamesResponse describeMatchedMaliciousNamesWithOptions(const Models::DescribeMatchedMaliciousNamesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of malicious file types.
       *
       * @param request DescribeMatchedMaliciousNamesRequest
       * @return DescribeMatchedMaliciousNamesResponse
       */
      Models::DescribeMatchedMaliciousNamesResponse describeMatchedMaliciousNames(const Models::DescribeMatchedMaliciousNamesRequest &request);

      /**
       * @summary Queries the settings of the Asset Fingerprints module.
       *
       * @param request DescribeModuleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeModuleConfigResponse
       */
      Models::DescribeModuleConfigResponse describeModuleConfigWithOptions(const Models::DescribeModuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the settings of the Asset Fingerprints module.
       *
       * @param request DescribeModuleConfigRequest
       * @return DescribeModuleConfigResponse
       */
      Models::DescribeModuleConfigResponse describeModuleConfig(const Models::DescribeModuleConfigRequest &request);

      /**
       * @summary Queries the multi-account management account information for the current Alibaba Cloud account and returns the control pattern of the account.
       *
       * @param request DescribeMonitorAccountInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMonitorAccountInfoResponse
       */
      Models::DescribeMonitorAccountInfoResponse describeMonitorAccountInfoWithOptions(const Models::DescribeMonitorAccountInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the multi-account management account information for the current Alibaba Cloud account and returns the control pattern of the account.
       *
       * @param request DescribeMonitorAccountInfoRequest
       * @return DescribeMonitorAccountInfoResponse
       */
      Models::DescribeMonitorAccountInfoResponse describeMonitorAccountInfo(const Models::DescribeMonitorAccountInfoRequest &request);

      /**
       * @summary Queries the list of monitored accounts for multi-account management.
       *
       * @description The caller must be a Resource Directory management account or a delegated administrator account of Security Center. Before calling this operation, verify the role of the current account in the resource directory. Member accounts must be assigned the corresponding delegated administrator identity by the management account before performing management operations.
       *
       * @param request DescribeMonitorAccountsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMonitorAccountsResponse
       */
      Models::DescribeMonitorAccountsResponse describeMonitorAccountsWithOptions(const Models::DescribeMonitorAccountsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of monitored accounts for multi-account management.
       *
       * @description The caller must be a Resource Directory management account or a delegated administrator account of Security Center. Before calling this operation, verify the role of the current account in the resource directory. Member accounts must be assigned the corresponding delegated administrator identity by the management account before performing management operations.
       *
       * @param request DescribeMonitorAccountsRequest
       * @return DescribeMonitorAccountsResponse
       */
      Models::DescribeMonitorAccountsResponse describeMonitorAccounts(const Models::DescribeMonitorAccountsRequest &request);

      /**
       * @summary Queries whether slow queries need to be optimized.
       *
       * @param request DescribeNeedAsyncQueryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNeedAsyncQueryResponse
       */
      Models::DescribeNeedAsyncQueryResponse describeNeedAsyncQueryWithOptions(const Models::DescribeNeedAsyncQueryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether slow queries need to be optimized.
       *
       * @param request DescribeNeedAsyncQueryRequest
       * @return DescribeNeedAsyncQueryResponse
       */
      Models::DescribeNeedAsyncQueryResponse describeNeedAsyncQuery(const Models::DescribeNeedAsyncQueryRequest &request);

      /**
       * @summary Retrieves notification settings.
       *
       * @param request DescribeNoticeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNoticeConfigResponse
       */
      Models::DescribeNoticeConfigResponse describeNoticeConfigWithOptions(const Models::DescribeNoticeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves notification settings.
       *
       * @param request DescribeNoticeConfigRequest
       * @return DescribeNoticeConfigResponse
       */
      Models::DescribeNoticeConfigResponse describeNoticeConfig(const Models::DescribeNoticeConfigRequest &request);

      /**
       * @summary Queries security alerting Alarm Metric.
       *
       * @param request DescribeNsasSuspEventTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNsasSuspEventTypeResponse
       */
      Models::DescribeNsasSuspEventTypeResponse describeNsasSuspEventTypeWithOptions(const Models::DescribeNsasSuspEventTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries security alerting Alarm Metric.
       *
       * @param request DescribeNsasSuspEventTypeRequest
       * @return DescribeNsasSuspEventTypeResponse
       */
      Models::DescribeNsasSuspEventTypeResponse describeNsasSuspEventType(const Models::DescribeNsasSuspEventTypeRequest &request);

      /**
       * @summary Queries the information about offline servers.
       *
       * @param request DescribeOfflineMachinesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOfflineMachinesResponse
       */
      Models::DescribeOfflineMachinesResponse describeOfflineMachinesWithOptions(const Models::DescribeOfflineMachinesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about offline servers.
       *
       * @param request DescribeOfflineMachinesRequest
       * @return DescribeOfflineMachinesResponse
       */
      Models::DescribeOfflineMachinesResponse describeOfflineMachines(const Models::DescribeOfflineMachinesRequest &request);

      /**
       * @summary Queries the list of client tasks.
       *
       * @param request DescribeOnceTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOnceTaskResponse
       */
      Models::DescribeOnceTaskResponse describeOnceTaskWithOptions(const Models::DescribeOnceTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of client tasks.
       *
       * @param request DescribeOnceTaskRequest
       * @return DescribeOnceTaskResponse
       */
      Models::DescribeOnceTaskResponse describeOnceTask(const Models::DescribeOnceTaskRequest &request);

      /**
       * @summary Retrieves the details of subtasks for a one-time scan task result, including image scanning and image asset synchronization.
       *
       * @param request DescribeOnceTaskLeafRecordPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOnceTaskLeafRecordPageResponse
       */
      Models::DescribeOnceTaskLeafRecordPageResponse describeOnceTaskLeafRecordPageWithOptions(const Models::DescribeOnceTaskLeafRecordPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of subtasks for a one-time scan task result, including image scanning and image asset synchronization.
       *
       * @param request DescribeOnceTaskLeafRecordPageRequest
       * @return DescribeOnceTaskLeafRecordPageResponse
       */
      Models::DescribeOnceTaskLeafRecordPageResponse describeOnceTaskLeafRecordPage(const Models::DescribeOnceTaskLeafRecordPageRequest &request);

      /**
       * @summary Queries operational information.
       *
       * @param request DescribeOperateInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOperateInfoResponse
       */
      Models::DescribeOperateInfoResponse describeOperateInfoWithOptions(const Models::DescribeOperateInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries operational information.
       *
       * @param request DescribeOperateInfoRequest
       * @return DescribeOperateInfoResponse
       */
      Models::DescribeOperateInfoResponse describeOperateInfo(const Models::DescribeOperateInfoRequest &request);

      /**
       * @summary Queries the statistics on the installation status of client plug-ins.
       *
       * @param request DescribePluginSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePluginSummaryResponse
       */
      Models::DescribePluginSummaryResponse describePluginSummaryWithOptions(const Models::DescribePluginSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics on the installation status of client plug-ins.
       *
       * @param request DescribePluginSummaryRequest
       * @return DescribePluginSummaryResponse
       */
      Models::DescribePluginSummaryResponse describePluginSummary(const Models::DescribePluginSummaryRequest &request);

      /**
       * @summary Retrieves the statistics of asset fingerprints, including the counts of 11 types of assets such as processes, ports, software, accounts, middleware, websites, web services, scheduled tasks, startup items, and databases.
       *
       * @param request DescribePropertyCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyCountResponse
       */
      Models::DescribePropertyCountResponse describePropertyCountWithOptions(const Models::DescribePropertyCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the statistics of asset fingerprints, including the counts of 11 types of assets such as processes, ports, software, accounts, middleware, websites, web services, scheduled tasks, startup items, and databases.
       *
       * @param request DescribePropertyCountRequest
       * @return DescribePropertyCountResponse
       */
      Models::DescribePropertyCountResponse describePropertyCount(const Models::DescribePropertyCountRequest &request);

      /**
       * @summary Queries the details of scheduled tasks in the host asset fingerprint list.
       *
       * @param request DescribePropertyCronDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyCronDetailResponse
       */
      Models::DescribePropertyCronDetailResponse describePropertyCronDetailWithOptions(const Models::DescribePropertyCronDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of scheduled tasks in the host asset fingerprint list.
       *
       * @param request DescribePropertyCronDetailRequest
       * @return DescribePropertyCronDetailResponse
       */
      Models::DescribePropertyCronDetailResponse describePropertyCronDetail(const Models::DescribePropertyCronDetailRequest &request);

      /**
       * @summary Queries the scheduled tasks of your assets.
       *
       * @param request DescribePropertyCronItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyCronItemResponse
       */
      Models::DescribePropertyCronItemResponse describePropertyCronItemWithOptions(const Models::DescribePropertyCronItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the scheduled tasks of your assets.
       *
       * @param request DescribePropertyCronItemRequest
       * @return DescribePropertyCronItemResponse
       */
      Models::DescribePropertyCronItemResponse describePropertyCronItem(const Models::DescribePropertyCronItemRequest &request);

      /**
       * @summary Query Details of Asset Fingerprint Port Collection
       *
       * @param request DescribePropertyPortDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyPortDetailResponse
       */
      Models::DescribePropertyPortDetailResponse describePropertyPortDetailWithOptions(const Models::DescribePropertyPortDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query Details of Asset Fingerprint Port Collection
       *
       * @param request DescribePropertyPortDetailRequest
       * @return DescribePropertyPortDetailResponse
       */
      Models::DescribePropertyPortDetailResponse describePropertyPortDetail(const Models::DescribePropertyPortDetailRequest &request);

      /**
       * @summary Retrieves information about all ports.
       *
       * @param request DescribePropertyPortItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyPortItemResponse
       */
      Models::DescribePropertyPortItemResponse describePropertyPortItemWithOptions(const Models::DescribePropertyPortItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about all ports.
       *
       * @param request DescribePropertyPortItemRequest
       * @return DescribePropertyPortItemResponse
       */
      Models::DescribePropertyPortItemResponse describePropertyPortItem(const Models::DescribePropertyPortItemRequest &request);

      /**
       * @summary Queries the Asset Fingerprints information of process assets on a server.
       *
       * @param request DescribePropertyProcDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyProcDetailResponse
       */
      Models::DescribePropertyProcDetailResponse describePropertyProcDetailWithOptions(const Models::DescribePropertyProcDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Asset Fingerprints information of process assets on a server.
       *
       * @param request DescribePropertyProcDetailRequest
       * @return DescribePropertyProcDetailResponse
       */
      Models::DescribePropertyProcDetailResponse describePropertyProcDetail(const Models::DescribePropertyProcDetailRequest &request);

      /**
       * @summary Queries all process information.
       *
       * @param request DescribePropertyProcItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyProcItemResponse
       */
      Models::DescribePropertyProcItemResponse describePropertyProcItemWithOptions(const Models::DescribePropertyProcItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all process information.
       *
       * @param request DescribePropertyProcItemRequest
       * @return DescribePropertyProcItemResponse
       */
      Models::DescribePropertyProcItemResponse describePropertyProcItem(const Models::DescribePropertyProcItemRequest &request);

      /**
       * @summary Queries the details of the middleware list on the asset fingerprints investigation page.
       *
       * @param request DescribePropertyScaDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyScaDetailResponse
       */
      Models::DescribePropertyScaDetailResponse describePropertyScaDetailWithOptions(const Models::DescribePropertyScaDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the middleware list on the asset fingerprints investigation page.
       *
       * @param request DescribePropertyScaDetailRequest
       * @return DescribePropertyScaDetailResponse
       */
      Models::DescribePropertyScaDetailResponse describePropertyScaDetail(const Models::DescribePropertyScaDetailRequest &request);

      /**
       * @summary Queries the middleware list in Asset Fingerprints.
       *
       * @param request DescribePropertyScaItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyScaItemResponse
       */
      Models::DescribePropertyScaItemResponse describePropertyScaItemWithOptions(const Models::DescribePropertyScaItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the middleware list in Asset Fingerprints.
       *
       * @param request DescribePropertyScaItemRequest
       * @return DescribePropertyScaItemResponse
       */
      Models::DescribePropertyScaItemResponse describePropertyScaItem(const Models::DescribePropertyScaItemRequest &request);

      /**
       * @summary Queries the list of Java processes collected by the Asset Fingerprints feature of Security Center from your assets.
       *
       * @param request DescribePropertyScaProcessDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyScaProcessDetailResponse
       */
      Models::DescribePropertyScaProcessDetailResponse describePropertyScaProcessDetailWithOptions(const Models::DescribePropertyScaProcessDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of Java processes collected by the Asset Fingerprints feature of Security Center from your assets.
       *
       * @param request DescribePropertyScaProcessDetailRequest
       * @return DescribePropertyScaProcessDetailResponse
       */
      Models::DescribePropertyScaProcessDetailResponse describePropertyScaProcessDetail(const Models::DescribePropertyScaProcessDetailRequest &request);

      /**
       * @summary Queries the configuration of scheduled tasks for Asset Fingerprints.
       *
       * @param request DescribePropertyScheduleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyScheduleConfigResponse
       */
      Models::DescribePropertyScheduleConfigResponse describePropertyScheduleConfigWithOptions(const Models::DescribePropertyScheduleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration of scheduled tasks for Asset Fingerprints.
       *
       * @param request DescribePropertyScheduleConfigRequest
       * @return DescribePropertyScheduleConfigResponse
       */
      Models::DescribePropertyScheduleConfigResponse describePropertyScheduleConfig(const Models::DescribePropertyScheduleConfigRequest &request);

      /**
       * @summary Queries the details of a specific software asset in the software list.
       *
       * @param request DescribePropertySoftwareDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertySoftwareDetailResponse
       */
      Models::DescribePropertySoftwareDetailResponse describePropertySoftwareDetailWithOptions(const Models::DescribePropertySoftwareDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specific software asset in the software list.
       *
       * @param request DescribePropertySoftwareDetailRequest
       * @return DescribePropertySoftwareDetailResponse
       */
      Models::DescribePropertySoftwareDetailResponse describePropertySoftwareDetail(const Models::DescribePropertySoftwareDetailRequest &request);

      /**
       * @summary Retrieves the list of all software.
       *
       * @param request DescribePropertySoftwareItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertySoftwareItemResponse
       */
      Models::DescribePropertySoftwareItemResponse describePropertySoftwareItemWithOptions(const Models::DescribePropertySoftwareItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of all software.
       *
       * @param request DescribePropertySoftwareItemRequest
       * @return DescribePropertySoftwareItemResponse
       */
      Models::DescribePropertySoftwareItemResponse describePropertySoftwareItem(const Models::DescribePropertySoftwareItemRequest &request);

      /**
       * @summary Queries the middleware types in Asset Fingerprints.
       *
       * @param request DescribePropertyTypeScaItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyTypeScaItemResponse
       */
      Models::DescribePropertyTypeScaItemResponse describePropertyTypeScaItemWithOptions(const Models::DescribePropertyTypeScaItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the middleware types in Asset Fingerprints.
       *
       * @param request DescribePropertyTypeScaItemRequest
       * @return DescribePropertyTypeScaItemResponse
       */
      Models::DescribePropertyTypeScaItemResponse describePropertyTypeScaItem(const Models::DescribePropertyTypeScaItemRequest &request);

      /**
       * @summary Queries the statistics information of the top 5 ports, processes, software, accounts, or middleware that appear most frequently in assets by using the Asset Fingerprints feature.
       *
       * @description Only users of Security Center Enterprise Edition or Ultimate Edition can call this operation.
       *
       * @param request DescribePropertyUsageTopRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyUsageTopResponse
       */
      Models::DescribePropertyUsageTopResponse describePropertyUsageTopWithOptions(const Models::DescribePropertyUsageTopRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information of the top 5 ports, processes, software, accounts, or middleware that appear most frequently in assets by using the Asset Fingerprints feature.
       *
       * @description Only users of Security Center Enterprise Edition or Ultimate Edition can call this operation.
       *
       * @param request DescribePropertyUsageTopRequest
       * @return DescribePropertyUsageTopResponse
       */
      Models::DescribePropertyUsageTopResponse describePropertyUsageTop(const Models::DescribePropertyUsageTopRequest &request);

      /**
       * @summary Queries the fingerprint information of account assets on a server.
       *
       * @param request DescribePropertyUserDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyUserDetailResponse
       */
      Models::DescribePropertyUserDetailResponse describePropertyUserDetailWithOptions(const Models::DescribePropertyUserDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the fingerprint information of account assets on a server.
       *
       * @param request DescribePropertyUserDetailRequest
       * @return DescribePropertyUserDetailResponse
       */
      Models::DescribePropertyUserDetailResponse describePropertyUserDetail(const Models::DescribePropertyUserDetailRequest &request);

      /**
       * @summary Retrieves the account information of assets.
       *
       * @param request DescribePropertyUserItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePropertyUserItemResponse
       */
      Models::DescribePropertyUserItemResponse describePropertyUserItemWithOptions(const Models::DescribePropertyUserItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the account information of assets.
       *
       * @param request DescribePropertyUserItemRequest
       * @return DescribePropertyUserItemResponse
       */
      Models::DescribePropertyUserItemResponse describePropertyUserItem(const Models::DescribePropertyUserItemRequest &request);

      /**
       * @summary Queries the download information of the quarantined file for security alerting.
       *
       * @param request DescribeQuaraFileDownloadInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeQuaraFileDownloadInfoResponse
       */
      Models::DescribeQuaraFileDownloadInfoResponse describeQuaraFileDownloadInfoWithOptions(const Models::DescribeQuaraFileDownloadInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the download information of the quarantined file for security alerting.
       *
       * @param request DescribeQuaraFileDownloadInfoRequest
       * @return DescribeQuaraFileDownloadInfoResponse
       */
      Models::DescribeQuaraFileDownloadInfoResponse describeQuaraFileDownloadInfo(const Models::DescribeQuaraFileDownloadInfoRequest &request);

      /**
       * @summary Queries the global multi-account configurations in a resource folder (RD). This operation retrieves the global configuration values saved at the administrator account dimension based on a configuration item code and an optional child configuration item code. The multi-account management feature must be enabled. If no Settings are configured for this configuration, an empty Config object is returned.
       *
       * @param request DescribeRdGlobalConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRdGlobalConfigResponse
       */
      Models::DescribeRdGlobalConfigResponse describeRdGlobalConfigWithOptions(const Models::DescribeRdGlobalConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the global multi-account configurations in a resource folder (RD). This operation retrieves the global configuration values saved at the administrator account dimension based on a configuration item code and an optional child configuration item code. The multi-account management feature must be enabled. If no Settings are configured for this configuration, an empty Config object is returned.
       *
       * @param request DescribeRdGlobalConfigRequest
       * @return DescribeRdGlobalConfigResponse
       */
      Models::DescribeRdGlobalConfigResponse describeRdGlobalConfig(const Models::DescribeRdGlobalConfigRequest &request);

      /**
       * @summary Queries the management center and API endpoint information for Security Center regions, including shared and VPC endpoints, with support for filtering by region and business type.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the management center and API endpoint information for Security Center regions, including shared and VPC endpoints, with support for filtering by region and business type.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Queries the export information of a security report.
       *
       * @param request DescribeReportExportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeReportExportResponse
       */
      Models::DescribeReportExportResponse describeReportExportWithOptions(const Models::DescribeReportExportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the export information of a security report.
       *
       * @param request DescribeReportExportRequest
       * @return DescribeReportExportResponse
       */
      Models::DescribeReportExportResponse describeReportExport(const Models::DescribeReportExportRequest &request);

      /**
       * @summary Queries the status of report contacts for the security report feature in Security Center.
       *
       * @param request DescribeReportRecipientStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeReportRecipientStatusResponse
       */
      Models::DescribeReportRecipientStatusResponse describeReportRecipientStatusWithOptions(const Models::DescribeReportRecipientStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of report contacts for the security report feature in Security Center.
       *
       * @param request DescribeReportRecipientStatusRequest
       * @return DescribeReportRecipientStatusResponse
       */
      Models::DescribeReportRecipientStatusResponse describeReportRecipientStatus(const Models::DescribeReportRecipientStatusRequest &request);

      /**
       * @summary Queries the details of anti-ransomware restoration tasks (data backups).
       *
       * @description If your server data is compromised by ransomware, Security Center executes restoration tasks to restore the data on the server by using backup data.
       * > When you enable an anti-ransomware protection policy, the anti-ransomware feature backs up your server data. For more information about anti-ransomware mitigation policies, see [Manage mitigation policies](https://help.aliyun.com/document_detail/164781.html).
       *
       * @param request DescribeRestoreJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRestoreJobsResponse
       */
      Models::DescribeRestoreJobsResponse describeRestoreJobsWithOptions(const Models::DescribeRestoreJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of anti-ransomware restoration tasks (data backups).
       *
       * @description If your server data is compromised by ransomware, Security Center executes restoration tasks to restore the data on the server by using backup data.
       * > When you enable an anti-ransomware protection policy, the anti-ransomware feature backs up your server data. For more information about anti-ransomware mitigation policies, see [Manage mitigation policies](https://help.aliyun.com/document_detail/164781.html).
       *
       * @param request DescribeRestoreJobsRequest
       * @return DescribeRestoreJobsResponse
       */
      Models::DescribeRestoreJobsResponse describeRestoreJobs(const Models::DescribeRestoreJobsRequest &request);

      /**
       * @summary Queries restoration tasks.
       *
       * @param request DescribeRestorePlansRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRestorePlansResponse
       */
      Models::DescribeRestorePlansResponse describeRestorePlansWithOptions(const Models::DescribeRestorePlansRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries restoration tasks.
       *
       * @param request DescribeRestorePlansRequest
       * @return DescribeRestorePlansResponse
       */
      Models::DescribeRestorePlansResponse describeRestorePlans(const Models::DescribeRestorePlansRequest &request);

      /**
       * @deprecated OpenAPI DescribeRiskCheckItemResult is deprecated
       *
       * @summary Queries the assets that are affected by the risk item detected in configuration assessment based on a specified check item.
       *
       * @description This interface has been deprecated. Use the upgraded interface ListCheckInstanceResult instead.
       *
       * @param request DescribeRiskCheckItemResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskCheckItemResultResponse
       */
      Models::DescribeRiskCheckItemResultResponse describeRiskCheckItemResultWithOptions(const Models::DescribeRiskCheckItemResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeRiskCheckItemResult is deprecated
       *
       * @summary Queries the assets that are affected by the risk item detected in configuration assessment based on a specified check item.
       *
       * @description This interface has been deprecated. Use the upgraded interface ListCheckInstanceResult instead.
       *
       * @param request DescribeRiskCheckItemResultRequest
       * @return DescribeRiskCheckItemResultResponse
       */
      Models::DescribeRiskCheckItemResultResponse describeRiskCheckItemResult(const Models::DescribeRiskCheckItemResultRequest &request);

      /**
       * @deprecated OpenAPI DescribeRiskCheckResult is deprecated
       *
       * @summary Queries the check results of check items. You can perform a filtered query by category or name.
       *
       * @description This API operation is deprecated. Use the upgraded operation [ListCheckResult](~~ListCheckResult~~) instead.
       *
       * @param request DescribeRiskCheckResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskCheckResultResponse
       */
      Models::DescribeRiskCheckResultResponse describeRiskCheckResultWithOptions(const Models::DescribeRiskCheckResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeRiskCheckResult is deprecated
       *
       * @summary Queries the check results of check items. You can perform a filtered query by category or name.
       *
       * @description This API operation is deprecated. Use the upgraded operation [ListCheckResult](~~ListCheckResult~~) instead.
       *
       * @param request DescribeRiskCheckResultRequest
       * @return DescribeRiskCheckResultResponse
       */
      Models::DescribeRiskCheckResultResponse describeRiskCheckResult(const Models::DescribeRiskCheckResultRequest &request);

      /**
       * @deprecated OpenAPI DescribeRiskCheckSummary is deprecated
       *
       * @summary Queries the summary of cloud service configuration check results, including the number of risk items, risk rate, number of affected assets, check time, and statistics by type.
       *
       * @description This API operation is deprecated. Use the upgraded GetCheckSummary operation instead.
       *
       * @param request DescribeRiskCheckSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskCheckSummaryResponse
       */
      Models::DescribeRiskCheckSummaryResponse describeRiskCheckSummaryWithOptions(const Models::DescribeRiskCheckSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeRiskCheckSummary is deprecated
       *
       * @summary Queries the summary of cloud service configuration check results, including the number of risk items, risk rate, number of affected assets, check time, and statistics by type.
       *
       * @description This API operation is deprecated. Use the upgraded GetCheckSummary operation instead.
       *
       * @param request DescribeRiskCheckSummaryRequest
       * @return DescribeRiskCheckSummaryResponse
       */
      Models::DescribeRiskCheckSummaryResponse describeRiskCheckSummary(const Models::DescribeRiskCheckSummaryRequest &request);

      /**
       * @deprecated OpenAPI DescribeRiskItemType is deprecated
       *
       * @summary Queries the types of configuration check items for all cloud services.
       *
       * @description This operation is deprecated. Use the upgraded operation ListCheckStandard instead.
       *
       * @param request DescribeRiskItemTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskItemTypeResponse
       */
      Models::DescribeRiskItemTypeResponse describeRiskItemTypeWithOptions(const Models::DescribeRiskItemTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeRiskItemType is deprecated
       *
       * @summary Queries the types of configuration check items for all cloud services.
       *
       * @description This operation is deprecated. Use the upgraded operation ListCheckStandard instead.
       *
       * @param request DescribeRiskItemTypeRequest
       * @return DescribeRiskItemTypeResponse
       */
      Models::DescribeRiskItemTypeResponse describeRiskItemType(const Models::DescribeRiskItemTypeRequest &request);

      /**
       * @deprecated OpenAPI DescribeRiskListCheckResult is deprecated
       *
       * @summary Queries the number of risk items detected in the configuration assessment of one or more cloud services by using the instance IDs of the cloud services.
       *
       * @description This operation is phased out. You can use the ListCheckResult operation. When you call the ListCheckResult operation, set the Statuses parameter to NOT_PASS.
       *
       * @param request DescribeRiskListCheckResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskListCheckResultResponse
       */
      Models::DescribeRiskListCheckResultResponse describeRiskListCheckResultWithOptions(const Models::DescribeRiskListCheckResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeRiskListCheckResult is deprecated
       *
       * @summary Queries the number of risk items detected in the configuration assessment of one or more cloud services by using the instance IDs of the cloud services.
       *
       * @description This operation is phased out. You can use the ListCheckResult operation. When you call the ListCheckResult operation, set the Statuses parameter to NOT_PASS.
       *
       * @param request DescribeRiskListCheckResultRequest
       * @return DescribeRiskListCheckResultResponse
       */
      Models::DescribeRiskListCheckResultResponse describeRiskListCheckResult(const Models::DescribeRiskListCheckResultRequest &request);

      /**
       * @summary Queries the baseline types.
       *
       * @param request DescribeRiskTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskTypeResponse
       */
      Models::DescribeRiskTypeResponse describeRiskTypeWithOptions(const Models::DescribeRiskTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the baseline types.
       *
       * @param request DescribeRiskTypeRequest
       * @return DescribeRiskTypeResponse
       */
      Models::DescribeRiskTypeResponse describeRiskType(const Models::DescribeRiskTypeRequest &request);

      /**
       * @summary Queries baseline details by baseline ID or name.
       *
       * @param request DescribeRisksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRisksResponse
       */
      Models::DescribeRisksResponse describeRisksWithOptions(const Models::DescribeRisksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries baseline details by baseline ID or name.
       *
       * @param request DescribeRisksRequest
       * @return DescribeRisksResponse
       */
      Models::DescribeRisksResponse describeRisks(const Models::DescribeRisksRequest &request);

      /**
       * @summary Queries the asset information displayed in the columns of the server list in the asset center, including server information, tags, VPCs, operating systems, and regions.
       *
       * @param request DescribeSasAssetStatisticsColumnRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSasAssetStatisticsColumnResponse
       */
      Models::DescribeSasAssetStatisticsColumnResponse describeSasAssetStatisticsColumnWithOptions(const Models::DescribeSasAssetStatisticsColumnRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the asset information displayed in the columns of the server list in the asset center, including server information, tags, VPCs, operating systems, and regions.
       *
       * @param request DescribeSasAssetStatisticsColumnRequest
       * @return DescribeSasAssetStatisticsColumnResponse
       */
      Models::DescribeSasAssetStatisticsColumnResponse describeSasAssetStatisticsColumn(const Models::DescribeSasAssetStatisticsColumnRequest &request);

      /**
       * @summary Queries the left-side filter conditions of the asset list in Security Center. Returns the value identifiers, display names, and corresponding asset counts for each filter option based on the filter condition type (ConditionType), and supports additional filtering by using FilterConditions.
       *
       * @param request DescribeSasLeftConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSasLeftConditionResponse
       */
      Models::DescribeSasLeftConditionResponse describeSasLeftConditionWithOptions(const Models::DescribeSasLeftConditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the left-side filter conditions of the asset list in Security Center. Returns the value identifiers, display names, and corresponding asset counts for each filter option based on the filter condition type (ConditionType), and supports additional filtering by using FilterConditions.
       *
       * @param request DescribeSasLeftConditionRequest
       * @return DescribeSasLeftConditionResponse
       */
      Models::DescribeSasLeftConditionResponse describeSasLeftCondition(const Models::DescribeSasLeftConditionRequest &request);

      /**
       * @summary Queries the status list of O&M plugins.
       *
       * @param request DescribeSasPmAgentListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSasPmAgentListResponse
       */
      Models::DescribeSasPmAgentListResponse describeSasPmAgentListWithOptions(const Models::DescribeSasPmAgentListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status list of O&M plugins.
       *
       * @param request DescribeSasPmAgentListRequest
       * @return DescribeSasPmAgentListResponse
       */
      Models::DescribeSasPmAgentListResponse describeSasPmAgentList(const Models::DescribeSasPmAgentListRequest &request);

      /**
       * @summary Queries the progress of a virus scan task.
       *
       * @param request DescribeScanTaskProgressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeScanTaskProgressResponse
       */
      Models::DescribeScanTaskProgressResponse describeScanTaskProgressWithOptions(const Models::DescribeScanTaskProgressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of a virus scan task.
       *
       * @param request DescribeScanTaskProgressRequest
       * @return DescribeScanTaskProgressResponse
       */
      Models::DescribeScanTaskProgressResponse describeScanTaskProgress(const Models::DescribeScanTaskProgressRequest &request);

      /**
       * @summary Queries the node statistics information for virus detection.
       *
       * @param request DescribeScanTaskStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeScanTaskStatisticsResponse
       */
      Models::DescribeScanTaskStatisticsResponse describeScanTaskStatisticsWithOptions(const Models::DescribeScanTaskStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the node statistics information for virus detection.
       *
       * @param request DescribeScanTaskStatisticsRequest
       * @return DescribeScanTaskStatisticsResponse
       */
      Models::DescribeScanTaskStatisticsResponse describeScanTaskStatistics(const Models::DescribeScanTaskStatisticsRequest &request);

      /**
       * @summary Queries the security score trends on the security dashboard.
       *
       * @param request DescribeScreenScoreThreadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeScreenScoreThreadResponse
       */
      Models::DescribeScreenScoreThreadResponse describeScreenScoreThreadWithOptions(const Models::DescribeScreenScoreThreadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the security score trends on the security dashboard.
       *
       * @param request DescribeScreenScoreThreadRequest
       * @return DescribeScreenScoreThreadResponse
       */
      Models::DescribeScreenScoreThreadResponse describeScreenScoreThread(const Models::DescribeScreenScoreThreadRequest &request);

      /**
       * @summary Queries the filter conditions for the Security Center asset list.
       *
       * @param request DescribeSearchConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSearchConditionResponse
       */
      Models::DescribeSearchConditionResponse describeSearchConditionWithOptions(const Models::DescribeSearchConditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the filter conditions for the Security Center asset list.
       *
       * @param request DescribeSearchConditionRequest
       * @return DescribeSearchConditionResponse
       */
      Models::DescribeSearchConditionResponse describeSearchCondition(const Models::DescribeSearchConditionRequest &request);

      /**
       * @summary Query Security Risk Handling Suggestions Details
       *
       * @param request DescribeSecureSuggestionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecureSuggestionResponse
       */
      Models::DescribeSecureSuggestionResponse describeSecureSuggestionWithOptions(const Models::DescribeSecureSuggestionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query Security Risk Handling Suggestions Details
       *
       * @param request DescribeSecureSuggestionRequest
       * @return DescribeSecureSuggestionResponse
       */
      Models::DescribeSecureSuggestionResponse describeSecureSuggestion(const Models::DescribeSecureSuggestionRequest &request);

      /**
       * @deprecated OpenAPI DescribeSecurityCheckScheduleConfig is deprecated
       *
       * @summary Queries the custom check cycle and time period configured by the user.
       *
       * @description This operation is deprecated. Use the GetCheckConfig operation instead.
       *
       * @param request DescribeSecurityCheckScheduleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityCheckScheduleConfigResponse
       */
      Models::DescribeSecurityCheckScheduleConfigResponse describeSecurityCheckScheduleConfigWithOptions(const Models::DescribeSecurityCheckScheduleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeSecurityCheckScheduleConfig is deprecated
       *
       * @summary Queries the custom check cycle and time period configured by the user.
       *
       * @description This operation is deprecated. Use the GetCheckConfig operation instead.
       *
       * @param request DescribeSecurityCheckScheduleConfigRequest
       * @return DescribeSecurityCheckScheduleConfigResponse
       */
      Models::DescribeSecurityCheckScheduleConfigResponse describeSecurityCheckScheduleConfig(const Models::DescribeSecurityCheckScheduleConfigRequest &request);

      /**
       * @summary Queries the automatic alert whitelist rules.
       *
       * @param request DescribeSecurityEventMarkMissListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityEventMarkMissListResponse
       */
      Models::DescribeSecurityEventMarkMissListResponse describeSecurityEventMarkMissListWithOptions(const Models::DescribeSecurityEventMarkMissListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the automatic alert whitelist rules.
       *
       * @param request DescribeSecurityEventMarkMissListRequest
       * @return DescribeSecurityEventMarkMissListResponse
       */
      Models::DescribeSecurityEventMarkMissListResponse describeSecurityEventMarkMissList(const Models::DescribeSecurityEventMarkMissListRequest &request);

      /**
       * @summary Queries the list of alert events that share the same IP rule or alert type as a specified alert event when you select batch processing (that is, simultaneous processing of identical alerts).
       *
       * @param request DescribeSecurityEventOperationStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityEventOperationStatusResponse
       */
      Models::DescribeSecurityEventOperationStatusResponse describeSecurityEventOperationStatusWithOptions(const Models::DescribeSecurityEventOperationStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of alert events that share the same IP rule or alert type as a specified alert event when you select batch processing (that is, simultaneous processing of identical alerts).
       *
       * @param request DescribeSecurityEventOperationStatusRequest
       * @return DescribeSecurityEventOperationStatusResponse
       */
      Models::DescribeSecurityEventOperationStatusResponse describeSecurityEventOperationStatus(const Models::DescribeSecurityEventOperationStatusRequest &request);

      /**
       * @summary Queries the list of operations available for handling alert events.
       *
       * @param request DescribeSecurityEventOperationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityEventOperationsResponse
       */
      Models::DescribeSecurityEventOperationsResponse describeSecurityEventOperationsWithOptions(const Models::DescribeSecurityEventOperationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of operations available for handling alert events.
       *
       * @param request DescribeSecurityEventOperationsRequest
       * @return DescribeSecurityEventOperationsResponse
       */
      Models::DescribeSecurityEventOperationsResponse describeSecurityEventOperations(const Models::DescribeSecurityEventOperationsRequest &request);

      /**
       * @summary Queries the statistics of each security check item and the daily statistics in the trend chart of security check items.
       *
       * @param request DescribeSecurityStatInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityStatInfoResponse
       */
      Models::DescribeSecurityStatInfoResponse describeSecurityStatInfoWithOptions(const Models::DescribeSecurityStatInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics of each security check item and the daily statistics in the trend chart of security check items.
       *
       * @param request DescribeSecurityStatInfoRequest
       * @return DescribeSecurityStatInfoResponse
       */
      Models::DescribeSecurityStatInfoResponse describeSecurityStatInfo(const Models::DescribeSecurityStatInfoRequest &request);

      /**
       * @summary Queries whether you have created the service-linked role for Security Center.
       *
       * @param request DescribeServiceLinkedRoleStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeServiceLinkedRoleStatusResponse
       */
      Models::DescribeServiceLinkedRoleStatusResponse describeServiceLinkedRoleStatusWithOptions(const Models::DescribeServiceLinkedRoleStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether you have created the service-linked role for Security Center.
       *
       * @param request DescribeServiceLinkedRoleStatusRequest
       * @return DescribeServiceLinkedRoleStatusResponse
       */
      Models::DescribeServiceLinkedRoleStatusResponse describeServiceLinkedRoleStatus(const Models::DescribeServiceLinkedRoleStatusRequest &request);

      /**
       * @summary Queries the handling scenarios for alerts triggered by the same rule or type.
       *
       * @param request DescribeSimilarEventScenariosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSimilarEventScenariosResponse
       */
      Models::DescribeSimilarEventScenariosResponse describeSimilarEventScenariosWithOptions(const Models::DescribeSimilarEventScenariosRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the handling scenarios for alerts triggered by the same rule or type.
       *
       * @param request DescribeSimilarEventScenariosRequest
       * @return DescribeSimilarEventScenariosResponse
       */
      Models::DescribeSimilarEventScenariosResponse describeSimilarEventScenarios(const Models::DescribeSimilarEventScenariosRequest &request);

      /**
       * @summary Queries the aggregated alerts triggered by the same rule or type.
       *
       * @param request DescribeSimilarSecurityEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSimilarSecurityEventsResponse
       */
      Models::DescribeSimilarSecurityEventsResponse describeSimilarSecurityEventsWithOptions(const Models::DescribeSimilarSecurityEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the aggregated alerts triggered by the same rule or type.
       *
       * @param request DescribeSimilarSecurityEventsRequest
       * @return DescribeSimilarSecurityEventsResponse
       */
      Models::DescribeSimilarSecurityEventsResponse describeSimilarSecurityEvents(const Models::DescribeSimilarSecurityEventsRequest &request);

      /**
       * @summary Queries the information about anti-ransomware backup snapshots.
       *
       * @param request DescribeSnapshotsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSnapshotsResponse
       */
      Models::DescribeSnapshotsResponse describeSnapshotsWithOptions(const Models::DescribeSnapshotsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about anti-ransomware backup snapshots.
       *
       * @param request DescribeSnapshotsRequest
       * @return DescribeSnapshotsResponse
       */
      Models::DescribeSnapshotsResponse describeSnapshots(const Models::DescribeSnapshotsRequest &request);

      /**
       * @summary Retrieves the execution results of the playbook corresponding to the policy in the task center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request DescribeSoarPlaybookTaskDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSoarPlaybookTaskDetailResponse
       */
      Models::DescribeSoarPlaybookTaskDetailResponse describeSoarPlaybookTaskDetailWithOptions(const Models::DescribeSoarPlaybookTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution results of the playbook corresponding to the policy in the task center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request DescribeSoarPlaybookTaskDetailRequest
       * @return DescribeSoarPlaybookTaskDetailResponse
       */
      Models::DescribeSoarPlaybookTaskDetailResponse describeSoarPlaybookTaskDetail(const Models::DescribeSoarPlaybookTaskDetailRequest &request);

      /**
       * @summary Queries the policy templates on the Playbook page.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request DescribeSoarStrategiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSoarStrategiesResponse
       */
      Models::DescribeSoarStrategiesResponse describeSoarStrategiesWithOptions(const Models::DescribeSoarStrategiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the policy templates on the Playbook page.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request DescribeSoarStrategiesRequest
       * @return DescribeSoarStrategiesResponse
       */
      Models::DescribeSoarStrategiesResponse describeSoarStrategies(const Models::DescribeSoarStrategiesRequest &request);

      /**
       * @summary Queries the parameters of a policy on the Playbook page.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request DescribeSoarStrategyParamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSoarStrategyParamResponse
       */
      Models::DescribeSoarStrategyParamResponse describeSoarStrategyParamWithOptions(const Models::DescribeSoarStrategyParamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the parameters of a policy on the Playbook page.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request DescribeSoarStrategyParamRequest
       * @return DescribeSoarStrategyParamResponse
       */
      Models::DescribeSoarStrategyParamResponse describeSoarStrategyParam(const Models::DescribeSoarStrategyParamRequest &request);

      /**
       * @summary Queries the details of a policy task in the task center, including the task execution status and the corresponding flowchart.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API call. Other editions are not supported.
       *
       * @param request DescribeSoarStrategyTaskDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSoarStrategyTaskDetailResponse
       */
      Models::DescribeSoarStrategyTaskDetailResponse describeSoarStrategyTaskDetailWithOptions(const Models::DescribeSoarStrategyTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a policy task in the task center, including the task execution status and the corresponding flowchart.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API call. Other editions are not supported.
       *
       * @param request DescribeSoarStrategyTaskDetailRequest
       * @return DescribeSoarStrategyTaskDetailResponse
       */
      Models::DescribeSoarStrategyTaskDetailResponse describeSoarStrategyTaskDetail(const Models::DescribeSoarStrategyTaskDetailRequest &request);

      /**
       * @summary Queries the parameters of a policy task in the Task Center.
       *
       * @description This API operation is supported only by the Enterprise and Ultimate editions of Security Center.
       *
       * @param request DescribeSoarStrategyTaskParamsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSoarStrategyTaskParamsResponse
       */
      Models::DescribeSoarStrategyTaskParamsResponse describeSoarStrategyTaskParamsWithOptions(const Models::DescribeSoarStrategyTaskParamsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the parameters of a policy task in the Task Center.
       *
       * @description This API operation is supported only by the Enterprise and Ultimate editions of Security Center.
       *
       * @param request DescribeSoarStrategyTaskParamsRequest
       * @return DescribeSoarStrategyTaskParamsResponse
       */
      Models::DescribeSoarStrategyTaskParamsResponse describeSoarStrategyTaskParams(const Models::DescribeSoarStrategyTaskParamsRequest &request);

      /**
       * @summary Queries the execution results of strategy tasks in the task center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request DescribeSoarStrategyTaskResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSoarStrategyTaskResultResponse
       */
      Models::DescribeSoarStrategyTaskResultResponse describeSoarStrategyTaskResultWithOptions(const Models::DescribeSoarStrategyTaskResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution results of strategy tasks in the task center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request DescribeSoarStrategyTaskResultRequest
       * @return DescribeSoarStrategyTaskResultResponse
       */
      Models::DescribeSoarStrategyTaskResultResponse describeSoarStrategyTaskResult(const Models::DescribeSoarStrategyTaskResultRequest &request);

      /**
       * @summary Queries a list of policy tasks on the Playbook page.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request DescribeSoarStrategyTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSoarStrategyTasksResponse
       */
      Models::DescribeSoarStrategyTasksResponse describeSoarStrategyTasksWithOptions(const Models::DescribeSoarStrategyTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of policy tasks on the Playbook page.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request DescribeSoarStrategyTasksRequest
       * @return DescribeSoarStrategyTasksResponse
       */
      Models::DescribeSoarStrategyTasksResponse describeSoarStrategyTasks(const Models::DescribeSoarStrategyTasksRequest &request);

      /**
       * @summary Queries the list of custom policies created in the task center of Security Center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation. Other editions do not support this operation.
       *
       * @param request DescribeSoarSubscribedStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSoarSubscribedStrategyResponse
       */
      Models::DescribeSoarSubscribedStrategyResponse describeSoarSubscribedStrategyWithOptions(const Models::DescribeSoarSubscribedStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of custom policies created in the task center of Security Center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation. Other editions do not support this operation.
       *
       * @param request DescribeSoarSubscribedStrategyRequest
       * @return DescribeSoarSubscribedStrategyResponse
       */
      Models::DescribeSoarSubscribedStrategyResponse describeSoarSubscribedStrategy(const Models::DescribeSoarSubscribedStrategyRequest &request);

      /**
       * @summary Queries baseline check policies.
       *
       * @param request DescribeStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStrategyResponse
       */
      Models::DescribeStrategyResponse describeStrategyWithOptions(const Models::DescribeStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries baseline check policies.
       *
       * @param request DescribeStrategyRequest
       * @return DescribeStrategyResponse
       */
      Models::DescribeStrategyResponse describeStrategy(const Models::DescribeStrategyRequest &request);

      /**
       * @summary Retrieves the details of a baseline policy.
       *
       * @param request DescribeStrategyDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStrategyDetailResponse
       */
      Models::DescribeStrategyDetailResponse describeStrategyDetailWithOptions(const Models::DescribeStrategyDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a baseline policy.
       *
       * @param request DescribeStrategyDetailRequest
       * @return DescribeStrategyDetailResponse
       */
      Models::DescribeStrategyDetailResponse describeStrategyDetail(const Models::DescribeStrategyDetailRequest &request);

      /**
       * @summary Queries the details of the latest check result for a single baseline check policy.
       *
       * @param request DescribeStrategyExecDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStrategyExecDetailResponse
       */
      Models::DescribeStrategyExecDetailResponse describeStrategyExecDetailWithOptions(const Models::DescribeStrategyExecDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the latest check result for a single baseline check policy.
       *
       * @param request DescribeStrategyExecDetailRequest
       * @return DescribeStrategyExecDetailResponse
       */
      Models::DescribeStrategyExecDetailResponse describeStrategyExecDetail(const Models::DescribeStrategyExecDetailRequest &request);

      /**
       * @summary Queries the information about the assets to which a baseline check policy is applied.
       *
       * @param request DescribeStrategyTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStrategyTargetResponse
       */
      Models::DescribeStrategyTargetResponse describeStrategyTargetWithOptions(const Models::DescribeStrategyTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about the assets to which a baseline check policy is applied.
       *
       * @param request DescribeStrategyTargetRequest
       * @return DescribeStrategyTargetResponse
       */
      Models::DescribeStrategyTargetResponse describeStrategyTarget(const Models::DescribeStrategyTargetRequest &request);

      /**
       * @summary Queries the names of all alerts that support strict mode.
       *
       * @param request DescribeStrictEventNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStrictEventNameResponse
       */
      Models::DescribeStrictEventNameResponse describeStrictEventNameWithOptions(const Models::DescribeStrictEventNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the names of all alerts that support strict mode.
       *
       * @param request DescribeStrictEventNameRequest
       * @return DescribeStrictEventNameResponse
       */
      Models::DescribeStrictEventNameResponse describeStrictEventName(const Models::DescribeStrictEventNameRequest &request);

      /**
       * @summary Queries the security score, the number of protected assets, and the number of unprotected assets.
       *
       * @param request DescribeSummaryInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSummaryInfoResponse
       */
      Models::DescribeSummaryInfoResponse describeSummaryInfoWithOptions(const Models::DescribeSummaryInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the security score, the number of protected assets, and the number of unprotected assets.
       *
       * @param request DescribeSummaryInfoRequest
       * @return DescribeSummaryInfoResponse
       */
      Models::DescribeSummaryInfoResponse describeSummaryInfo(const Models::DescribeSummaryInfoRequest &request);

      /**
       * @summary Queries the discovery time of the latest system vulnerability.
       *
       * @param request DescribeSupervisonInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSupervisonInfoResponse
       */
      Models::DescribeSupervisonInfoResponse describeSupervisonInfoWithOptions(const Models::DescribeSupervisonInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the discovery time of the latest system vulnerability.
       *
       * @param request DescribeSupervisonInfoRequest
       * @return DescribeSupervisonInfoResponse
       */
      Models::DescribeSupervisonInfoResponse describeSupervisonInfo(const Models::DescribeSupervisonInfoRequest &request);

      /**
       * @summary Queries the regions supported by anti-ransomware.
       *
       * @param request DescribeSupportRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSupportRegionResponse
       */
      Models::DescribeSupportRegionResponse describeSupportRegionWithOptions(const Models::DescribeSupportRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions supported by anti-ransomware.
       *
       * @param request DescribeSupportRegionRequest
       * @return DescribeSupportRegionResponse
       */
      Models::DescribeSupportRegionResponse describeSupportRegion(const Models::DescribeSupportRegionRequest &request);

      /**
       * @summary Queries the details of an exception. An alert event consists of an alert and exceptions. Each alert event is associated with multiple exceptions.
       *
       * @param request DescribeSuspEventDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSuspEventDetailResponse
       */
      Models::DescribeSuspEventDetailResponse describeSuspEventDetailWithOptions(const Models::DescribeSuspEventDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an exception. An alert event consists of an alert and exceptions. Each alert event is associated with multiple exceptions.
       *
       * @param request DescribeSuspEventDetailRequest
       * @return DescribeSuspEventDetailResponse
       */
      Models::DescribeSuspEventDetailResponse describeSuspEventDetail(const Models::DescribeSuspEventDetailRequest &request);

      /**
       * @summary Queries the export information of security alert events.
       *
       * @param request DescribeSuspEventExportInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSuspEventExportInfoResponse
       */
      Models::DescribeSuspEventExportInfoResponse describeSuspEventExportInfoWithOptions(const Models::DescribeSuspEventExportInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the export information of security alert events.
       *
       * @param request DescribeSuspEventExportInfoRequest
       * @return DescribeSuspEventExportInfoResponse
       */
      Models::DescribeSuspEventExportInfoResponse describeSuspEventExportInfo(const Models::DescribeSuspEventExportInfoRequest &request);

      /**
       * @summary Performs a paged query of quarantined files in the file quarantine by paging.
       *
       * @param request DescribeSuspEventQuaraFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSuspEventQuaraFilesResponse
       */
      Models::DescribeSuspEventQuaraFilesResponse describeSuspEventQuaraFilesWithOptions(const Models::DescribeSuspEventQuaraFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query of quarantined files in the file quarantine by paging.
       *
       * @param request DescribeSuspEventQuaraFilesRequest
       * @return DescribeSuspEventQuaraFilesResponse
       */
      Models::DescribeSuspEventQuaraFilesResponse describeSuspEventQuaraFiles(const Models::DescribeSuspEventQuaraFilesRequest &request);

      /**
       * @summary Retrieves the user configuration for anomaly events.
       *
       * @param request DescribeSuspEventUserSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSuspEventUserSettingResponse
       */
      Models::DescribeSuspEventUserSettingResponse describeSuspEventUserSettingWithOptions(const Models::DescribeSuspEventUserSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the user configuration for anomaly events.
       *
       * @param request DescribeSuspEventUserSettingRequest
       * @return DescribeSuspEventUserSettingResponse
       */
      Models::DescribeSuspEventUserSettingResponse describeSuspEventUserSetting(const Models::DescribeSuspEventUserSettingRequest &request);

      /**
       * @summary Queries a list of unaggregated security alert events.
       *
       * @param tmpReq DescribeSuspEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSuspEventsResponse
       */
      Models::DescribeSuspEventsResponse describeSuspEventsWithOptions(const Models::DescribeSuspEventsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of unaggregated security alert events.
       *
       * @param request DescribeSuspEventsRequest
       * @return DescribeSuspEventsResponse
       */
      Models::DescribeSuspEventsResponse describeSuspEvents(const Models::DescribeSuspEventsRequest &request);

      /**
       * @summary Queries the configuration of proactive defense switches.
       *
       * @param request DescribeSuspiciousOverallConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSuspiciousOverallConfigResponse
       */
      Models::DescribeSuspiciousOverallConfigResponse describeSuspiciousOverallConfigWithOptions(const Models::DescribeSuspiciousOverallConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration of proactive defense switches.
       *
       * @param request DescribeSuspiciousOverallConfigRequest
       * @return DescribeSuspiciousOverallConfigResponse
       */
      Models::DescribeSuspiciousOverallConfigResponse describeSuspiciousOverallConfig(const Models::DescribeSuspiciousOverallConfigRequest &request);

      /**
       * @summary Queries the statistics on security alert events.
       *
       * @param request DescribeSuspiciousSecurityEventyStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSuspiciousSecurityEventyStatisticsResponse
       */
      Models::DescribeSuspiciousSecurityEventyStatisticsResponse describeSuspiciousSecurityEventyStatisticsWithOptions(const Models::DescribeSuspiciousSecurityEventyStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics on security alert events.
       *
       * @param request DescribeSuspiciousSecurityEventyStatisticsRequest
       * @return DescribeSuspiciousSecurityEventyStatisticsResponse
       */
      Models::DescribeSuspiciousSecurityEventyStatisticsResponse describeSuspiciousSecurityEventyStatistics(const Models::DescribeSuspiciousSecurityEventyStatisticsRequest &request);

      /**
       * @summary Queries the UUIDs of assets for which proactive defense is effective based on the defense type.
       *
       * @param request DescribeSuspiciousUUIDConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSuspiciousUUIDConfigResponse
       */
      Models::DescribeSuspiciousUUIDConfigResponse describeSuspiciousUUIDConfigWithOptions(const Models::DescribeSuspiciousUUIDConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the UUIDs of assets for which proactive defense is effective based on the defense type.
       *
       * @param request DescribeSuspiciousUUIDConfigRequest
       * @return DescribeSuspiciousUUIDConfigResponse
       */
      Models::DescribeSuspiciousUUIDConfigResponse describeSuspiciousUUIDConfig(const Models::DescribeSuspiciousUUIDConfigRequest &request);

      /**
       * @summary Queries the list of IDC scan tasks for asset synchronization.
       *
       * @param request DescribeSyncAssetTaskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSyncAssetTaskListResponse
       */
      Models::DescribeSyncAssetTaskListResponse describeSyncAssetTaskListWithOptions(const Models::DescribeSyncAssetTaskListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of IDC scan tasks for asset synchronization.
       *
       * @param request DescribeSyncAssetTaskListRequest
       * @return DescribeSyncAssetTaskListResponse
       */
      Models::DescribeSyncAssetTaskListResponse describeSyncAssetTaskList(const Models::DescribeSyncAssetTaskListRequest &request);

      /**
       * @summary Queries the details of an IDC scan task for asset synchronization.
       *
       * @param request DescribeSyncAssetTaskLogDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSyncAssetTaskLogDetailResponse
       */
      Models::DescribeSyncAssetTaskLogDetailResponse describeSyncAssetTaskLogDetailWithOptions(const Models::DescribeSyncAssetTaskLogDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an IDC scan task for asset synchronization.
       *
       * @param request DescribeSyncAssetTaskLogDetailRequest
       * @return DescribeSyncAssetTaskLogDetailResponse
       */
      Models::DescribeSyncAssetTaskLogDetailResponse describeSyncAssetTaskLogDetail(const Models::DescribeSyncAssetTaskLogDetailRequest &request);

      /**
       * @summary Queries the machine list settings for enabled vulnerability scanning.
       *
       * @param request DescribeTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTargetResponse
       */
      Models::DescribeTargetResponse describeTargetWithOptions(const Models::DescribeTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the machine list settings for enabled vulnerability scanning.
       *
       * @param request DescribeTargetRequest
       * @return DescribeTargetResponse
       */
      Models::DescribeTargetResponse describeTarget(const Models::DescribeTargetRequest &request);

      /**
       * @summary Queries the error logs for a failed image fix task.
       *
       * @param request DescribeTaskErrorLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTaskErrorLogResponse
       */
      Models::DescribeTaskErrorLogResponse describeTaskErrorLogWithOptions(const Models::DescribeTaskErrorLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the error logs for a failed image fix task.
       *
       * @param request DescribeTaskErrorLogRequest
       * @return DescribeTaskErrorLogResponse
       */
      Models::DescribeTaskErrorLogResponse describeTaskErrorLog(const Models::DescribeTaskErrorLogRequest &request);

      /**
       * @summary Retrieves event statistics.
       *
       * @param request DescribeTotalStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTotalStatisticsResponse
       */
      Models::DescribeTotalStatisticsResponse describeTotalStatisticsWithOptions(const Models::DescribeTotalStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves event statistics.
       *
       * @param request DescribeTotalStatisticsRequest
       * @return DescribeTotalStatisticsResponse
       */
      Models::DescribeTotalStatisticsResponse describeTotalStatistics(const Models::DescribeTotalStatisticsRequest &request);

      /**
       * @summary Queries the tracing information of security alerts.
       *
       * @param request DescribeTraceInfoDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTraceInfoDetailResponse
       */
      Models::DescribeTraceInfoDetailResponse describeTraceInfoDetailWithOptions(const Models::DescribeTraceInfoDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tracing information of security alerts.
       *
       * @param request DescribeTraceInfoDetailRequest
       * @return DescribeTraceInfoDetailResponse
       */
      Models::DescribeTraceInfoDetailResponse describeTraceInfoDetail(const Models::DescribeTraceInfoDetailRequest &request);

      /**
       * @summary Queries the details of a tracing node.
       *
       * @param request DescribeTraceInfoNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTraceInfoNodeResponse
       */
      Models::DescribeTraceInfoNodeResponse describeTraceInfoNodeWithOptions(const Models::DescribeTraceInfoNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a tracing node.
       *
       * @param request DescribeTraceInfoNodeRequest
       * @return DescribeTraceInfoNodeResponse
       */
      Models::DescribeTraceInfoNodeResponse describeTraceInfoNode(const Models::DescribeTraceInfoNodeRequest &request);

      /**
       * @summary Queries the details of databases in a database protection policy.
       *
       * @param request DescribeUniBackupDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUniBackupDatabaseResponse
       */
      Models::DescribeUniBackupDatabaseResponse describeUniBackupDatabaseWithOptions(const Models::DescribeUniBackupDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of databases in a database protection policy.
       *
       * @param request DescribeUniBackupDatabaseRequest
       * @return DescribeUniBackupDatabaseResponse
       */
      Models::DescribeUniBackupDatabaseResponse describeUniBackupDatabase(const Models::DescribeUniBackupDatabaseRequest &request);

      /**
       * @summary Queries a list of database anti-ransomware policies.
       *
       * @param request DescribeUniBackupPoliciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUniBackupPoliciesResponse
       */
      Models::DescribeUniBackupPoliciesResponse describeUniBackupPoliciesWithOptions(const Models::DescribeUniBackupPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of database anti-ransomware policies.
       *
       * @param request DescribeUniBackupPoliciesRequest
       * @return DescribeUniBackupPoliciesResponse
       */
      Models::DescribeUniBackupPoliciesResponse describeUniBackupPolicies(const Models::DescribeUniBackupPoliciesRequest &request);

      /**
       * @summary Queries the details of a database anti-ransomware backup policy.
       *
       * @param request DescribeUniBackupPolicyDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUniBackupPolicyDetailResponse
       */
      Models::DescribeUniBackupPolicyDetailResponse describeUniBackupPolicyDetailWithOptions(const Models::DescribeUniBackupPolicyDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a database anti-ransomware backup policy.
       *
       * @param request DescribeUniBackupPolicyDetailRequest
       * @return DescribeUniBackupPolicyDetailResponse
       */
      Models::DescribeUniBackupPolicyDetailResponse describeUniBackupPolicyDetail(const Models::DescribeUniBackupPolicyDetailRequest &request);

      /**
       * @summary Queries the statistics information on database anti-ransomware backups.
       *
       * @param request DescribeUniBackupStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUniBackupStatisticsResponse
       */
      Models::DescribeUniBackupStatisticsResponse describeUniBackupStatisticsWithOptions(const Models::DescribeUniBackupStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information on database anti-ransomware backups.
       *
       * @param request DescribeUniBackupStatisticsRequest
       * @return DescribeUniBackupStatisticsResponse
       */
      Models::DescribeUniBackupStatisticsResponse describeUniBackupStatistics(const Models::DescribeUniBackupStatisticsRequest &request);

      /**
       * @summary Queries the list of recoverable database backups.
       *
       * @param request DescribeUniRecoverableListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUniRecoverableListResponse
       */
      Models::DescribeUniRecoverableListResponse describeUniRecoverableListWithOptions(const Models::DescribeUniRecoverableListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of recoverable database backups.
       *
       * @param request DescribeUniRecoverableListRequest
       * @return DescribeUniRecoverableListResponse
       */
      Models::DescribeUniRecoverableListResponse describeUniRecoverableList(const Models::DescribeUniRecoverableListRequest &request);

      /**
       * @summary Queries the regions supported by database anti-ransomware.
       *
       * @param request DescribeUniSupportRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUniSupportRegionResponse
       */
      Models::DescribeUniSupportRegionResponse describeUniSupportRegionWithOptions(const Models::DescribeUniSupportRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions supported by database anti-ransomware.
       *
       * @param request DescribeUniSupportRegionRequest
       * @return DescribeUniSupportRegionResponse
       */
      Models::DescribeUniSupportRegionResponse describeUniSupportRegion(const Models::DescribeUniSupportRegionRequest &request);

      /**
       * @summary Queries servers that have the anti-ransomware backup policy enabled.
       *
       * @param request DescribeUserBackupMachinesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserBackupMachinesResponse
       */
      Models::DescribeUserBackupMachinesResponse describeUserBackupMachinesWithOptions(const Models::DescribeUserBackupMachinesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries servers that have the anti-ransomware backup policy enabled.
       *
       * @param request DescribeUserBackupMachinesRequest
       * @return DescribeUserBackupMachinesResponse
       */
      Models::DescribeUserBackupMachinesResponse describeUserBackupMachines(const Models::DescribeUserBackupMachinesRequest &request);

      /**
       * @summary Queries the status of cloud platform authorization information for a user.
       *
       * @param request DescribeUserBaselineAuthorizationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserBaselineAuthorizationResponse
       */
      Models::DescribeUserBaselineAuthorizationResponse describeUserBaselineAuthorizationWithOptions(const Models::DescribeUserBaselineAuthorizationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of cloud platform authorization information for a user.
       *
       * @param request DescribeUserBaselineAuthorizationRequest
       * @return DescribeUserBaselineAuthorizationResponse
       */
      Models::DescribeUserBaselineAuthorizationResponse describeUserBaselineAuthorization(const Models::DescribeUserBaselineAuthorizationRequest &request);

      /**
       * @summary Retrieves the custom configurations for baseline checks.
       *
       * @param request DescribeUserSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserSettingResponse
       */
      Models::DescribeUserSettingResponse describeUserSettingWithOptions(const Models::DescribeUserSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the custom configurations for baseline checks.
       *
       * @param request DescribeUserSettingRequest
       * @return DescribeUserSettingResponse
       */
      Models::DescribeUserSettingResponse describeUserSetting(const Models::DescribeUserSettingRequest &request);

      /**
       * @summary Queries the vulnerability statistics by UUID.
       *
       * @param request DescribeUuidVulNumClassifyStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUuidVulNumClassifyStatisticResponse
       */
      Models::DescribeUuidVulNumClassifyStatisticResponse describeUuidVulNumClassifyStatisticWithOptions(const Models::DescribeUuidVulNumClassifyStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the vulnerability statistics by UUID.
       *
       * @param request DescribeUuidVulNumClassifyStatisticRequest
       * @return DescribeUuidVulNumClassifyStatisticResponse
       */
      Models::DescribeUuidVulNumClassifyStatisticResponse describeUuidVulNumClassifyStatistic(const Models::DescribeUuidVulNumClassifyStatisticRequest &request);

      /**
       * @summary Retrieves the list of servers that support vulnerability fixing based on vulnerability names.
       *
       * @param request DescribeUuidsByVulNamesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUuidsByVulNamesResponse
       */
      Models::DescribeUuidsByVulNamesResponse describeUuidsByVulNamesWithOptions(const Models::DescribeUuidsByVulNamesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of servers that support vulnerability fixing based on vulnerability names.
       *
       * @param request DescribeUuidsByVulNamesRequest
       * @return DescribeUuidsByVulNamesResponse
       */
      Models::DescribeUuidsByVulNamesResponse describeUuidsByVulNames(const Models::DescribeUuidsByVulNamesRequest &request);

      /**
       * @summary Retrieves the information about service providers supported by Security Center.
       *
       * @param request DescribeVendorListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVendorListResponse
       */
      Models::DescribeVendorListResponse describeVendorListWithOptions(const Models::DescribeVendorListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information about service providers supported by Security Center.
       *
       * @param request DescribeVendorListRequest
       * @return DescribeVendorListResponse
       */
      Models::DescribeVendorListResponse describeVendorList(const Models::DescribeVendorListRequest &request);

      /**
       * @summary Queries the edition details of a purchased Security Center instance.
       *
       * @param request DescribeVersionConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVersionConfigResponse
       */
      Models::DescribeVersionConfigResponse describeVersionConfigWithOptions(const Models::DescribeVersionConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the edition details of a purchased Security Center instance.
       *
       * @param request DescribeVersionConfigRequest
       * @return DescribeVersionConfigResponse
       */
      Models::DescribeVersionConfigResponse describeVersionConfig(const Models::DescribeVersionConfigRequest &request);

      /**
       * @summary Queries the QR code URL of a DingTalk service group.
       *
       * @param request DescribeVolDingdingMessageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVolDingdingMessageResponse
       */
      Models::DescribeVolDingdingMessageResponse describeVolDingdingMessageWithOptions(const Models::DescribeVolDingdingMessageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the QR code URL of a DingTalk service group.
       *
       * @param request DescribeVolDingdingMessageRequest
       * @return DescribeVolDingdingMessageResponse
       */
      Models::DescribeVolDingdingMessageResponse describeVolDingdingMessage(const Models::DescribeVolDingdingMessageRequest &request);

      /**
       * @summary Queries the supported search criteria for cloud honeypot instances.
       *
       * @param request DescribeVpcHoneyPotCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcHoneyPotCriteriaResponse
       */
      Models::DescribeVpcHoneyPotCriteriaResponse describeVpcHoneyPotCriteriaWithOptions(const Models::DescribeVpcHoneyPotCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the supported search criteria for cloud honeypot instances.
       *
       * @param request DescribeVpcHoneyPotCriteriaRequest
       * @return DescribeVpcHoneyPotCriteriaResponse
       */
      Models::DescribeVpcHoneyPotCriteriaResponse describeVpcHoneyPotCriteria(const Models::DescribeVpcHoneyPotCriteriaRequest &request);

      /**
       * @summary Queries the list of VPC honeypot probes.
       *
       * @description If you specify only the Action parameter in the request and do not specify any other request parameters, Security Center returns a list of all VPCs, regardless of whether honeypot instances are created in the VPCs.
       *
       * @param request DescribeVpcHoneyPotListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcHoneyPotListResponse
       */
      Models::DescribeVpcHoneyPotListResponse describeVpcHoneyPotListWithOptions(const Models::DescribeVpcHoneyPotListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of VPC honeypot probes.
       *
       * @description If you specify only the Action parameter in the request and do not specify any other request parameters, Security Center returns a list of all VPCs, regardless of whether honeypot instances are created in the VPCs.
       *
       * @param request DescribeVpcHoneyPotListRequest
       * @return DescribeVpcHoneyPotListResponse
       */
      Models::DescribeVpcHoneyPotListResponse describeVpcHoneyPotList(const Models::DescribeVpcHoneyPotListRequest &request);

      /**
       * @summary Queries the list of VPCs protected by Security Center.
       *
       * @param request DescribeVpcListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcListResponse
       */
      Models::DescribeVpcListResponse describeVpcListWithOptions(const Models::DescribeVpcListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of VPCs protected by Security Center.
       *
       * @param request DescribeVpcListRequest
       * @return DescribeVpcListResponse
       */
      Models::DescribeVpcListResponse describeVpcList(const Models::DescribeVpcListRequest &request);

      /**
       * @summary Queries the AI assessment results for vulnerabilities. You can filter the results by vulnerability type and name.
       *
       * @param request DescribeVulAiAssessmentResultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulAiAssessmentResultsResponse
       */
      Models::DescribeVulAiAssessmentResultsResponse describeVulAiAssessmentResultsWithOptions(const Models::DescribeVulAiAssessmentResultsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the AI assessment results for vulnerabilities. You can filter the results by vulnerability type and name.
       *
       * @param request DescribeVulAiAssessmentResultsRequest
       * @return DescribeVulAiAssessmentResultsResponse
       */
      Models::DescribeVulAiAssessmentResultsResponse describeVulAiAssessmentResults(const Models::DescribeVulAiAssessmentResultsRequest &request);

      /**
       * @summary Queries the status of vulnerability scanning nodes for a specified server.
       *
       * @param request DescribeVulCheckTaskStatusDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulCheckTaskStatusDetailResponse
       */
      Models::DescribeVulCheckTaskStatusDetailResponse describeVulCheckTaskStatusDetailWithOptions(const Models::DescribeVulCheckTaskStatusDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of vulnerability scanning nodes for a specified server.
       *
       * @param request DescribeVulCheckTaskStatusDetailRequest
       * @return DescribeVulCheckTaskStatusDetailResponse
       */
      Models::DescribeVulCheckTaskStatusDetailResponse describeVulCheckTaskStatusDetail(const Models::DescribeVulCheckTaskStatusDetailRequest &request);

      /**
       * @summary Queries the vulnerability management configuration information.
       *
       * @param request DescribeVulConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulConfigResponse
       */
      Models::DescribeVulConfigResponse describeVulConfigWithOptions(const Models::DescribeVulConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the vulnerability management configuration information.
       *
       * @param request DescribeVulConfigRequest
       * @return DescribeVulConfigResponse
       */
      Models::DescribeVulConfigResponse describeVulConfig(const Models::DescribeVulConfigRequest &request);

      /**
       * @summary Queries the vulnerability prevention statistics for Security Center users.
       *
       * @param request DescribeVulDefendCountStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulDefendCountStatisticsResponse
       */
      Models::DescribeVulDefendCountStatisticsResponse describeVulDefendCountStatisticsWithOptions(const Models::DescribeVulDefendCountStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the vulnerability prevention statistics for Security Center users.
       *
       * @param request DescribeVulDefendCountStatisticsRequest
       * @return DescribeVulDefendCountStatisticsResponse
       */
      Models::DescribeVulDefendCountStatisticsResponse describeVulDefendCountStatistics(const Models::DescribeVulDefendCountStatisticsRequest &request);

      /**
       * @summary Queries vulnerability details.
       *
       * @param request DescribeVulDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulDetailsResponse
       */
      Models::DescribeVulDetailsResponse describeVulDetailsWithOptions(const Models::DescribeVulDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries vulnerability details.
       *
       * @param request DescribeVulDetailsRequest
       * @return DescribeVulDetailsResponse
       */
      Models::DescribeVulDetailsResponse describeVulDetails(const Models::DescribeVulDetailsRequest &request);

      /**
       * @summary Queries the progress of a vulnerability export task.
       *
       * @description Returns a download link when the export task status is success.
       *
       * @param request DescribeVulExportInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulExportInfoResponse
       */
      Models::DescribeVulExportInfoResponse describeVulExportInfoWithOptions(const Models::DescribeVulExportInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of a vulnerability export task.
       *
       * @description Returns a download link when the export task status is success.
       *
       * @param request DescribeVulExportInfoRequest
       * @return DescribeVulExportInfoResponse
       */
      Models::DescribeVulExportInfoResponse describeVulExportInfo(const Models::DescribeVulExportInfoRequest &request);

      /**
       * @summary Retrieves vulnerability fix statistics.
       *
       * @param request DescribeVulFixStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulFixStatisticsResponse
       */
      Models::DescribeVulFixStatisticsResponse describeVulFixStatisticsWithOptions(const Models::DescribeVulFixStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves vulnerability fix statistics.
       *
       * @param request DescribeVulFixStatisticsRequest
       * @return DescribeVulFixStatisticsResponse
       */
      Models::DescribeVulFixStatisticsResponse describeVulFixStatistics(const Models::DescribeVulFixStatisticsRequest &request);

      /**
       * @summary Queries vulnerabilities by type.
       *
       * @param request DescribeVulListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulListResponse
       */
      Models::DescribeVulListResponse describeVulListWithOptions(const Models::DescribeVulListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries vulnerabilities by type.
       *
       * @param request DescribeVulListRequest
       * @return DescribeVulListResponse
       */
      Models::DescribeVulListResponse describeVulList(const Models::DescribeVulListRequest &request);

      /**
       * @summary Queries the list of vulnerabilities supported for detection.
       *
       * @param request DescribeVulListPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulListPageResponse
       */
      Models::DescribeVulListPageResponse describeVulListPageWithOptions(const Models::DescribeVulListPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of vulnerabilities supported for detection.
       *
       * @param request DescribeVulListPageRequest
       * @return DescribeVulListPageResponse
       */
      Models::DescribeVulListPageResponse describeVulListPage(const Models::DescribeVulListPageRequest &request);

      /**
       * @summary Queries the statistics of the vulnerability library in Security Center.
       *
       * @param request DescribeVulMetaCountStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulMetaCountStatisticsResponse
       */
      Models::DescribeVulMetaCountStatisticsResponse describeVulMetaCountStatisticsWithOptions(const Models::DescribeVulMetaCountStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics of the vulnerability library in Security Center.
       *
       * @param request DescribeVulMetaCountStatisticsRequest
       * @return DescribeVulMetaCountStatisticsResponse
       */
      Models::DescribeVulMetaCountStatisticsResponse describeVulMetaCountStatistics(const Models::DescribeVulMetaCountStatisticsRequest &request);

      /**
       * @summary Retrieves vulnerability statistics information.
       *
       * @param request DescribeVulNumStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulNumStatisticsResponse
       */
      Models::DescribeVulNumStatisticsResponse describeVulNumStatisticsWithOptions(const Models::DescribeVulNumStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves vulnerability statistics information.
       *
       * @param request DescribeVulNumStatisticsRequest
       * @return DescribeVulNumStatisticsResponse
       */
      Models::DescribeVulNumStatisticsResponse describeVulNumStatistics(const Models::DescribeVulNumStatisticsRequest &request);

      /**
       * @summary Retrieves the vulnerability switch configuration for a single server.
       *
       * @param request DescribeVulTargetConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulTargetConfigResponse
       */
      Models::DescribeVulTargetConfigResponse describeVulTargetConfigWithOptions(const Models::DescribeVulTargetConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the vulnerability switch configuration for a single server.
       *
       * @param request DescribeVulTargetConfigRequest
       * @return DescribeVulTargetConfigResponse
       */
      Models::DescribeVulTargetConfigResponse describeVulTargetConfig(const Models::DescribeVulTargetConfigRequest &request);

      /**
       * @summary Retrieves the vulnerability switch configurations.
       *
       * @param request DescribeVulTargetStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulTargetStatisticsResponse
       */
      Models::DescribeVulTargetStatisticsResponse describeVulTargetStatisticsWithOptions(const Models::DescribeVulTargetStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the vulnerability switch configurations.
       *
       * @param request DescribeVulTargetStatisticsRequest
       * @return DescribeVulTargetStatisticsResponse
       */
      Models::DescribeVulTargetStatisticsResponse describeVulTargetStatistics(const Models::DescribeVulTargetStatisticsRequest &request);

      /**
       * @summary Queries vulnerability whitelist entries by paging.
       *
       * @param request DescribeVulWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulWhitelistResponse
       */
      Models::DescribeVulWhitelistResponse describeVulWhitelistWithOptions(const Models::DescribeVulWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries vulnerability whitelist entries by paging.
       *
       * @param request DescribeVulWhitelistRequest
       * @return DescribeVulWhitelistResponse
       */
      Models::DescribeVulWhitelistResponse describeVulWhitelist(const Models::DescribeVulWhitelistRequest &request);

      /**
       * @summary Queries the export progress.
       *
       * @param request DescribeWarningExportInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWarningExportInfoResponse
       */
      Models::DescribeWarningExportInfoResponse describeWarningExportInfoWithOptions(const Models::DescribeWarningExportInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the export progress.
       *
       * @param request DescribeWarningExportInfoRequest
       * @return DescribeWarningExportInfoResponse
       */
      Models::DescribeWarningExportInfoResponse describeWarningExportInfo(const Models::DescribeWarningExportInfoRequest &request);

      /**
       * @summary Queries the information about servers on which baseline checks are performed, including server IDs, statistics on detected risk items, and risk item statuses.
       *
       * @param request DescribeWarningMachinesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWarningMachinesResponse
       */
      Models::DescribeWarningMachinesResponse describeWarningMachinesWithOptions(const Models::DescribeWarningMachinesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about servers on which baseline checks are performed, including server IDs, statistics on detected risk items, and risk item statuses.
       *
       * @param request DescribeWarningMachinesRequest
       * @return DescribeWarningMachinesResponse
       */
      Models::DescribeWarningMachinesResponse describeWarningMachines(const Models::DescribeWarningMachinesRequest &request);

      /**
       * @summary Queries the list of servers that have web tamper-proofing enabled.
       *
       * @param request DescribeWebLockBindListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockBindListResponse
       */
      Models::DescribeWebLockBindListResponse describeWebLockBindListWithOptions(const Models::DescribeWebLockBindListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of servers that have web tamper-proofing enabled.
       *
       * @param request DescribeWebLockBindListRequest
       * @return DescribeWebLockBindListResponse
       */
      Models::DescribeWebLockBindListResponse describeWebLockBindList(const Models::DescribeWebLockBindListRequest &request);

      /**
       * @summary Queries the web tamper-proofing protection settings of a specified server.
       *
       * @param request DescribeWebLockConfigListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockConfigListResponse
       */
      Models::DescribeWebLockConfigListResponse describeWebLockConfigListWithOptions(const Models::DescribeWebLockConfigListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the web tamper-proofing protection settings of a specified server.
       *
       * @param request DescribeWebLockConfigListRequest
       * @return DescribeWebLockConfigListResponse
       */
      Models::DescribeWebLockConfigListResponse describeWebLockConfigList(const Models::DescribeWebLockConfigListRequest &request);

      /**
       * @summary Queries a list of web tamper-proofing exception events by page. You can filter events by event name, vulnerability priority, processing status, asset name, asset tag, and asset group. The response includes event details and affected asset information. By default, 10 entries are returned per page and sorted in descending order of event time.
       *
       * @param request DescribeWebLockEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockEventsResponse
       */
      Models::DescribeWebLockEventsResponse describeWebLockEventsWithOptions(const Models::DescribeWebLockEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of web tamper-proofing exception events by page. You can filter events by event name, vulnerability priority, processing status, asset name, asset tag, and asset group. The response includes event details and affected asset information. By default, 10 entries are returned per page and sorted in descending order of event time.
       *
       * @param request DescribeWebLockEventsRequest
       * @return DescribeWebLockEventsResponse
       */
      Models::DescribeWebLockEventsResponse describeWebLockEvents(const Models::DescribeWebLockEventsRequest &request);

      /**
       * @summary Queries the excluded file types.
       *
       * @param request DescribeWebLockExclusiveFileTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockExclusiveFileTypeResponse
       */
      Models::DescribeWebLockExclusiveFileTypeResponse describeWebLockExclusiveFileTypeWithOptions(const Models::DescribeWebLockExclusiveFileTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the excluded file types.
       *
       * @param request DescribeWebLockExclusiveFileTypeRequest
       * @return DescribeWebLockExclusiveFileTypeResponse
       */
      Models::DescribeWebLockExclusiveFileTypeResponse describeWebLockExclusiveFileType(const Models::DescribeWebLockExclusiveFileTypeRequest &request);

      /**
       * @summary Queries the statistics information on file changes for web tamper-proofing.
       *
       * @param request DescribeWebLockFileChangeStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockFileChangeStatisticsResponse
       */
      Models::DescribeWebLockFileChangeStatisticsResponse describeWebLockFileChangeStatisticsWithOptions(const Models::DescribeWebLockFileChangeStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information on file changes for web tamper-proofing.
       *
       * @param request DescribeWebLockFileChangeStatisticsRequest
       * @return DescribeWebLockFileChangeStatisticsResponse
       */
      Models::DescribeWebLockFileChangeStatisticsResponse describeWebLockFileChangeStatistics(const Models::DescribeWebLockFileChangeStatisticsRequest &request);

      /**
       * @summary Queries web tamper-proofing events.
       *
       * @param request DescribeWebLockFileEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockFileEventsResponse
       */
      Models::DescribeWebLockFileEventsResponse describeWebLockFileEventsWithOptions(const Models::DescribeWebLockFileEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries web tamper-proofing events.
       *
       * @param request DescribeWebLockFileEventsRequest
       * @return DescribeWebLockFileEventsResponse
       */
      Models::DescribeWebLockFileEventsResponse describeWebLockFileEvents(const Models::DescribeWebLockFileEventsRequest &request);

      /**
       * @summary Queries the WebLock file type summary.
       *
       * @param request DescribeWebLockFileTypeSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockFileTypeSummaryResponse
       */
      Models::DescribeWebLockFileTypeSummaryResponse describeWebLockFileTypeSummaryWithOptions(const Models::DescribeWebLockFileTypeSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the WebLock file type summary.
       *
       * @param request DescribeWebLockFileTypeSummaryRequest
       * @return DescribeWebLockFileTypeSummaryResponse
       */
      Models::DescribeWebLockFileTypeSummaryResponse describeWebLockFileTypeSummary(const Models::DescribeWebLockFileTypeSummaryRequest &request);

      /**
       * @summary Queries the file types protected by tamper-proofing.
       *
       * @param request DescribeWebLockInclusiveFileTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockInclusiveFileTypeResponse
       */
      Models::DescribeWebLockInclusiveFileTypeResponse describeWebLockInclusiveFileTypeWithOptions(const Models::DescribeWebLockInclusiveFileTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the file types protected by tamper-proofing.
       *
       * @param request DescribeWebLockInclusiveFileTypeRequest
       * @return DescribeWebLockInclusiveFileTypeResponse
       */
      Models::DescribeWebLockInclusiveFileTypeResponse describeWebLockInclusiveFileType(const Models::DescribeWebLockInclusiveFileTypeRequest &request);

      /**
       * @summary Queries the statistics of tamper-proofing processes.
       *
       * @param request DescribeWebLockProcessBlockStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockProcessBlockStatisticsResponse
       */
      Models::DescribeWebLockProcessBlockStatisticsResponse describeWebLockProcessBlockStatisticsWithOptions(const Models::DescribeWebLockProcessBlockStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics of tamper-proofing processes.
       *
       * @param request DescribeWebLockProcessBlockStatisticsRequest
       * @return DescribeWebLockProcessBlockStatisticsResponse
       */
      Models::DescribeWebLockProcessBlockStatisticsResponse describeWebLockProcessBlockStatistics(const Models::DescribeWebLockProcessBlockStatisticsRequest &request);

      /**
       * @summary Queries the processes for web tamper proofing.
       *
       * @param request DescribeWebLockProcessListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockProcessListResponse
       */
      Models::DescribeWebLockProcessListResponse describeWebLockProcessListWithOptions(const Models::DescribeWebLockProcessListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the processes for web tamper proofing.
       *
       * @param request DescribeWebLockProcessListRequest
       * @return DescribeWebLockProcessListResponse
       */
      Models::DescribeWebLockProcessListResponse describeWebLockProcessList(const Models::DescribeWebLockProcessListRequest &request);

      /**
       * @summary Queries the tamper-proofing protection status.
       *
       * @param request DescribeWebLockStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockStatusResponse
       */
      Models::DescribeWebLockStatusResponse describeWebLockStatusWithOptions(const Models::DescribeWebLockStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tamper-proofing protection status.
       *
       * @param request DescribeWebLockStatusRequest
       * @return DescribeWebLockStatusResponse
       */
      Models::DescribeWebLockStatusResponse describeWebLockStatus(const Models::DescribeWebLockStatusRequest &request);

      /**
       * @summary Queries the statistics on modified web tamper-proofed files.
       *
       * @param request DescribeWebLockTotalFileChangeCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebLockTotalFileChangeCountResponse
       */
      Models::DescribeWebLockTotalFileChangeCountResponse describeWebLockTotalFileChangeCountWithOptions(const Models::DescribeWebLockTotalFileChangeCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics on modified web tamper-proofed files.
       *
       * @param request DescribeWebLockTotalFileChangeCountRequest
       * @return DescribeWebLockTotalFileChangeCountResponse
       */
      Models::DescribeWebLockTotalFileChangeCountResponse describeWebLockTotalFileChangeCount(const Models::DescribeWebLockTotalFileChangeCountRequest &request);

      /**
       * @summary Queries the custom web directories for security alerts.
       *
       * @param request DescribeWebPathRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWebPathResponse
       */
      Models::DescribeWebPathResponse describeWebPathWithOptions(const Models::DescribeWebPathRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the custom web directories for security alerts.
       *
       * @param request DescribeWebPathRequest
       * @return DescribeWebPathResponse
       */
      Models::DescribeWebPathResponse describeWebPath(const Models::DescribeWebPathRequest &request);

      /**
       * @summary Queries the configurable and configured server data for application whitelist policies.
       *
       * @description The application whitelist feature is in public preview and is no longer open for new applications. Users who have already applied for or are currently using this feature can still call this API operation.
       *
       * @param request DescribeWhiteListAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWhiteListAssetResponse
       */
      Models::DescribeWhiteListAssetResponse describeWhiteListAssetWithOptions(const Models::DescribeWhiteListAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configurable and configured server data for application whitelist policies.
       *
       * @description The application whitelist feature is in public preview and is no longer open for new applications. Users who have already applied for or are currently using this feature can still call this API operation.
       *
       * @param request DescribeWhiteListAssetRequest
       * @return DescribeWhiteListAssetResponse
       */
      Models::DescribeWhiteListAssetResponse describeWhiteListAsset(const Models::DescribeWhiteListAssetRequest &request);

      /**
       * @summary Queries the number of available authorizations for the application whitelist.
       *
       * @description The application whitelist is a China site China site public preview feature that is no longer open for new applications. Users who have already applied for or are using this feature can call this operation as expected.
       *
       * @param request DescribeWhiteListAuthorizeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWhiteListAuthorizeResponse
       */
      Models::DescribeWhiteListAuthorizeResponse describeWhiteListAuthorizeWithOptions(const Models::DescribeWhiteListAuthorizeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of available authorizations for the application whitelist.
       *
       * @description The application whitelist is a China site China site public preview feature that is no longer open for new applications. Users who have already applied for or are using this feature can call this operation as expected.
       *
       * @param request DescribeWhiteListAuthorizeRequest
       * @return DescribeWhiteListAuthorizeResponse
       */
      Models::DescribeWhiteListAuthorizeResponse describeWhiteListAuthorize(const Models::DescribeWhiteListAuthorizeRequest &request);

      /**
       * @summary Queries the servers to which the application whitelist policy is applied.
       *
       * @description The application whitelist feature is in public preview and is no longer available for new applications. Users who have already applied for or are currently using this feature can call this operation as usual.
       *
       * @param request DescribeWhiteListEffectiveAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWhiteListEffectiveAssetsResponse
       */
      Models::DescribeWhiteListEffectiveAssetsResponse describeWhiteListEffectiveAssetsWithOptions(const Models::DescribeWhiteListEffectiveAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the servers to which the application whitelist policy is applied.
       *
       * @description The application whitelist feature is in public preview and is no longer available for new applications. Users who have already applied for or are currently using this feature can call this operation as usual.
       *
       * @param request DescribeWhiteListEffectiveAssetsRequest
       * @return DescribeWhiteListEffectiveAssetsResponse
       */
      Models::DescribeWhiteListEffectiveAssetsResponse describeWhiteListEffectiveAssets(const Models::DescribeWhiteListEffectiveAssetsRequest &request);

      /**
       * @summary Queries the process information of applications in an application whitelist policy.
       *
       * @description The application whitelist feature is in public preview and no longer accepts new applications. Users who have already applied for or are currently using this feature can call this operation as usual.
       *
       * @param request DescribeWhiteListProcessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWhiteListProcessResponse
       */
      Models::DescribeWhiteListProcessResponse describeWhiteListProcessWithOptions(const Models::DescribeWhiteListProcessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the process information of applications in an application whitelist policy.
       *
       * @description The application whitelist feature is in public preview and no longer accepts new applications. Users who have already applied for or are currently using this feature can call this operation as usual.
       *
       * @param request DescribeWhiteListProcessRequest
       * @return DescribeWhiteListProcessResponse
       */
      Models::DescribeWhiteListProcessResponse describeWhiteListProcess(const Models::DescribeWhiteListProcessRequest &request);

      /**
       * @summary Queries a list of application whitelist policies.
       *
       * @description The application whitelist feature was in public preview and is no longer accepting new applications. Users who have already applied for or are currently using this feature can continue to call this API operation.
       *
       * @param request DescribeWhiteListStrategyListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWhiteListStrategyListResponse
       */
      Models::DescribeWhiteListStrategyListResponse describeWhiteListStrategyListWithOptions(const Models::DescribeWhiteListStrategyListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of application whitelist policies.
       *
       * @description The application whitelist feature was in public preview and is no longer accepting new applications. Users who have already applied for or are currently using this feature can continue to call this API operation.
       *
       * @param request DescribeWhiteListStrategyListRequest
       * @return DescribeWhiteListStrategyListResponse
       */
      Models::DescribeWhiteListStrategyListResponse describeWhiteListStrategyList(const Models::DescribeWhiteListStrategyListRequest &request);

      /**
       * @summary Queries the statistics information of the application whitelist policy.
       *
       * @description The application whitelist feature is in public preview and is no longer open for new applications. Users who have already applied for or are currently using this feature can call this operation normally.
       *
       * @param request DescribeWhiteListStrategyStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWhiteListStrategyStatisticsResponse
       */
      Models::DescribeWhiteListStrategyStatisticsResponse describeWhiteListStrategyStatisticsWithOptions(const Models::DescribeWhiteListStrategyStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information of the application whitelist policy.
       *
       * @description The application whitelist feature is in public preview and is no longer open for new applications. Users who have already applied for or are currently using this feature can call this operation normally.
       *
       * @param request DescribeWhiteListStrategyStatisticsRequest
       * @return DescribeWhiteListStrategyStatisticsResponse
       */
      Models::DescribeWhiteListStrategyStatisticsResponse describeWhiteListStrategyStatistics(const Models::DescribeWhiteListStrategyStatisticsRequest &request);

      /**
       * @summary Queries the number of servers to which an application whitelist policy is applied.
       *
       * @description The application whitelist is a public preview feature and is no longer open for new applications. Users who have already applied for or are currently using this feature can call this operation as usual.
       *
       * @param request DescribeWhiteListStrategyUuidCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWhiteListStrategyUuidCountResponse
       */
      Models::DescribeWhiteListStrategyUuidCountResponse describeWhiteListStrategyUuidCountWithOptions(const Models::DescribeWhiteListStrategyUuidCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of servers to which an application whitelist policy is applied.
       *
       * @description The application whitelist is a public preview feature and is no longer open for new applications. Users who have already applied for or are currently using this feature can call this operation as usual.
       *
       * @param request DescribeWhiteListStrategyUuidCountRequest
       * @return DescribeWhiteListStrategyUuidCountResponse
       */
      Models::DescribeWhiteListStrategyUuidCountResponse describeWhiteListStrategyUuidCount(const Models::DescribeWhiteListStrategyUuidCountRequest &request);

      /**
       * @summary Tests whether the DingTalk configuration is valid.
       *
       * @description The DingTalk notification configuration to be tested must have its notification scope (ConfigList) configured by using CreateOrUpdateDingTalk. Otherwise, this operation returns a 400 error.
       *
       * @param request DingTalkOnlineTestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DingTalkOnlineTestResponse
       */
      Models::DingTalkOnlineTestResponse dingTalkOnlineTestWithOptions(const Models::DingTalkOnlineTestRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tests whether the DingTalk configuration is valid.
       *
       * @description The DingTalk notification configuration to be tested must have its notification scope (ConfigList) configured by using CreateOrUpdateDingTalk. Otherwise, this operation returns a 400 error.
       *
       * @param request DingTalkOnlineTestRequest
       * @return DingTalkOnlineTestResponse
       */
      Models::DingTalkOnlineTestResponse dingTalkOnlineTest(const Models::DingTalkOnlineTestRequest &request);

      /**
       * @summary Performs a shutdown of active IP blocking records for brute-force attacks.
       *
       * @description Brute-force blocking records are automatically generated by the system when brute-force attacks are detected and cannot be created by using API operations. You can call the DescribeBruteForceRecords operation to query existing records for the current account. The CreateCustomBlockRecord operation creates custom blocking records, which are a different type of data from brute-force blocking records and cannot be used as a substitute.
       *
       * @param request DisableBruteForceRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableBruteForceRecordResponse
       */
      Models::DisableBruteForceRecordResponse disableBruteForceRecordWithOptions(const Models::DisableBruteForceRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a shutdown of active IP blocking records for brute-force attacks.
       *
       * @description Brute-force blocking records are automatically generated by the system when brute-force attacks are detected and cannot be created by using API operations. You can call the DescribeBruteForceRecords operation to query existing records for the current account. The CreateCustomBlockRecord operation creates custom blocking records, which are a different type of data from brute-force blocking records and cannot be used as a substitute.
       *
       * @param request DisableBruteForceRecordRequest
       * @return DisableBruteForceRecordResponse
       */
      Models::DisableBruteForceRecordResponse disableBruteForceRecord(const Models::DisableBruteForceRecordRequest &request);

      /**
       * @summary Disables a custom IP address blocking policy for servers.
       *
       * @param request DisableCustomBlockRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableCustomBlockRecordResponse
       */
      Models::DisableCustomBlockRecordResponse disableCustomBlockRecordWithOptions(const Models::DisableCustomBlockRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables a custom IP address blocking policy for servers.
       *
       * @param request DisableCustomBlockRecordRequest
       * @return DisableCustomBlockRecordResponse
       */
      Models::DisableCustomBlockRecordResponse disableCustomBlockRecord(const Models::DisableCustomBlockRecordRequest &request);

      /**
       * @summary Enables the blocking record for an IP address blocked due to brute-force attacks on a specific server.
       *
       * @description Brute-force blocking records are automatically generated by the system when actual brute-force attacks are detected and cannot be manually created by using the API. If DescribeBruteForceRecords returns an empty list, it indicates that the current account has no records that can be enabled.
       *
       * @param request EnableBruteForceRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableBruteForceRecordResponse
       */
      Models::EnableBruteForceRecordResponse enableBruteForceRecordWithOptions(const Models::EnableBruteForceRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the blocking record for an IP address blocked due to brute-force attacks on a specific server.
       *
       * @description Brute-force blocking records are automatically generated by the system when actual brute-force attacks are detected and cannot be manually created by using the API. If DescribeBruteForceRecords returns an empty list, it indicates that the current account has no records that can be enabled.
       *
       * @param request EnableBruteForceRecordRequest
       * @return EnableBruteForceRecordResponse
       */
      Models::EnableBruteForceRecordResponse enableBruteForceRecord(const Models::EnableBruteForceRecordRequest &request);

      /**
       * @summary Enables custom blocking records for specific IP addresses.
       *
       * @param request EnableCustomBlockRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableCustomBlockRecordResponse
       */
      Models::EnableCustomBlockRecordResponse enableCustomBlockRecordWithOptions(const Models::EnableCustomBlockRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables custom blocking records for specific IP addresses.
       *
       * @param request EnableCustomBlockRecordRequest
       * @return EnableCustomBlockRecordResponse
       */
      Models::EnableCustomBlockRecordResponse enableCustomBlockRecord(const Models::EnableCustomBlockRecordRequest &request);

      /**
       * @summary Enables the status of a specific instance in a custom rule.
       *
       * @description Before calling this operation, associate the target instance with a specified blocking rule by calling ModifyCustomBlockRecord. You can create a rule by calling CreateCustomBlockRecord and query rules by calling DescribeCustomBlockRecords before performing the association and enabling operations.
       *
       * @param request EnableCustomInstanceBlockRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableCustomInstanceBlockRecordResponse
       */
      Models::EnableCustomInstanceBlockRecordResponse enableCustomInstanceBlockRecordWithOptions(const Models::EnableCustomInstanceBlockRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the status of a specific instance in a custom rule.
       *
       * @description Before calling this operation, associate the target instance with a specified blocking rule by calling ModifyCustomBlockRecord. You can create a rule by calling CreateCustomBlockRecord and query rules by calling DescribeCustomBlockRecords before performing the association and enabling operations.
       *
       * @param request EnableCustomInstanceBlockRecordRequest
       * @return EnableCustomInstanceBlockRecordResponse
       */
      Models::EnableCustomInstanceBlockRecordResponse enableCustomInstanceBlockRecord(const Models::EnableCustomInstanceBlockRecordRequest &request);

      /**
       * @summary Enables the multi-account management feature of Security Center.
       *
       * @description You must use the management account of a resource directory or the delegated administrator account of Security Center to call this operation.
       *
       * @param request EnableServiceAccessResourceDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableServiceAccessResourceDirectoryResponse
       */
      Models::EnableServiceAccessResourceDirectoryResponse enableServiceAccessResourceDirectoryWithOptions(const Models::EnableServiceAccessResourceDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the multi-account management feature of Security Center.
       *
       * @description You must use the management account of a resource directory or the delegated administrator account of Security Center to call this operation.
       *
       * @param request EnableServiceAccessResourceDirectoryRequest
       * @return EnableServiceAccessResourceDirectoryResponse
       */
      Models::EnableServiceAccessResourceDirectoryResponse enableServiceAccessResourceDirectory(const Models::EnableServiceAccessResourceDirectoryRequest &request);

      /**
       * @summary Executes an anti-ransomware task based on the task type.
       *
       * @param request ExecBackupClientTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecBackupClientTaskResponse
       */
      Models::ExecBackupClientTaskResponse execBackupClientTaskWithOptions(const Models::ExecBackupClientTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes an anti-ransomware task based on the task type.
       *
       * @param request ExecBackupClientTaskRequest
       * @return ExecBackupClientTaskResponse
       */
      Models::ExecBackupClientTaskResponse execBackupClientTask(const Models::ExecBackupClientTaskRequest &request);

      /**
       * @summary Scans check items for servers in a specified policy.
       *
       * @param request ExecStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecStrategyResponse
       */
      Models::ExecStrategyResponse execStrategyWithOptions(const Models::ExecStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Scans check items for servers in a specified policy.
       *
       * @param request ExecStrategyRequest
       * @return ExecStrategyResponse
       */
      Models::ExecStrategyResponse execStrategy(const Models::ExecStrategyRequest &request);

      /**
       * @summary Exports a specified Cloud Security Posture Management (CSPM) AI report as a PDF file. The report must be successfully generated (Status=SUCCESS). The operation preferentially reuses unexpired export records. If the download URL expires but the file still exists, a new Object Storage Service (OSS) signed URL is generated. Otherwise, a new export record is created. Returns the export task ID, export status, signed download URL, and URL expiration time. You can call GetCspmAiReportExportInfo to query the export status.
       *
       * @description ## Request description
       * - `ReportId` is a required parameter that specifies the task ID of the CSPM AI report to be exported.
       * - `ExportType` is an optional parameter. The default value is `PDF`. The current version supports only the PDF format.
       * - `Force` is an optional Boolean parameter. The default value is `false`. If you set this parameter to `true`, the report is forcibly regenerated even if it was successfully exported before.
       * - `IdempotentKey` is an optional parameter used to ensure the idempotence of the request and prevent duplicate submissions of the same request from triggering multiple executions of the same operation.
       * - When the report is being exported, the `DownloadUrl` in the response is `null`. The download link is provided only after the export is complete.
       * - If an existing export record is successfully reused, the previous download link and its validity period are directly returned.
       *
       * @param request ExportCspmAiReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportCspmAiReportResponse
       */
      Models::ExportCspmAiReportResponse exportCspmAiReportWithOptions(const Models::ExportCspmAiReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports a specified Cloud Security Posture Management (CSPM) AI report as a PDF file. The report must be successfully generated (Status=SUCCESS). The operation preferentially reuses unexpired export records. If the download URL expires but the file still exists, a new Object Storage Service (OSS) signed URL is generated. Otherwise, a new export record is created. Returns the export task ID, export status, signed download URL, and URL expiration time. You can call GetCspmAiReportExportInfo to query the export status.
       *
       * @description ## Request description
       * - `ReportId` is a required parameter that specifies the task ID of the CSPM AI report to be exported.
       * - `ExportType` is an optional parameter. The default value is `PDF`. The current version supports only the PDF format.
       * - `Force` is an optional Boolean parameter. The default value is `false`. If you set this parameter to `true`, the report is forcibly regenerated even if it was successfully exported before.
       * - `IdempotentKey` is an optional parameter used to ensure the idempotence of the request and prevent duplicate submissions of the same request from triggering multiple executions of the same operation.
       * - When the report is being exported, the `DownloadUrl` in the response is `null`. The download link is provided only after the export is complete.
       * - If an existing export record is successfully reused, the previous download link and its validity period are directly returned.
       *
       * @param request ExportCspmAiReportRequest
       * @return ExportCspmAiReportResponse
       */
      Models::ExportCspmAiReportResponse exportCspmAiReport(const Models::ExportCspmAiReportRequest &request);

      /**
       * @summary Exports a security report.
       *
       * @param request ExportCustomizeReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportCustomizeReportResponse
       */
      Models::ExportCustomizeReportResponse exportCustomizeReportWithOptions(const Models::ExportCustomizeReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports a security report.
       *
       * @param request ExportCustomizeReportRequest
       * @return ExportCustomizeReportResponse
       */
      Models::ExportCustomizeReportResponse exportCustomizeReport(const Models::ExportCustomizeReportRequest &request);

      /**
       * @summary Exports the detection results of the Asset Center, cloud platform configuration assessment, image security scanning, attack analysis, AccessKey leak detection, and baseline checks to an Excel file.
       *
       * @description After you call this operation, you can call the [DescribeExportInfo](~~DescribeExportInfo~~) operation to query the file export progress and obtain the download link for the exported Excel file.
       *
       * @param request ExportRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportRecordResponse
       */
      Models::ExportRecordResponse exportRecordWithOptions(const Models::ExportRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports the detection results of the Asset Center, cloud platform configuration assessment, image security scanning, attack analysis, AccessKey leak detection, and baseline checks to an Excel file.
       *
       * @description After you call this operation, you can call the [DescribeExportInfo](~~DescribeExportInfo~~) operation to query the file export progress and obtain the download link for the exported Excel file.
       *
       * @param request ExportRecordRequest
       * @return ExportRecordResponse
       */
      Models::ExportRecordResponse exportRecord(const Models::ExportRecordRequest &request);

      /**
       * @summary Exports anomaly alert information.
       *
       * @param request ExportSuspEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportSuspEventsResponse
       */
      Models::ExportSuspEventsResponse exportSuspEventsWithOptions(const Models::ExportSuspEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports anomaly alert information.
       *
       * @param request ExportSuspEventsRequest
       * @return ExportSuspEventsResponse
       */
      Models::ExportSuspEventsResponse exportSuspEvents(const Models::ExportSuspEventsRequest &request);

      /**
       * @summary Exports the vulnerability list.
       *
       * @description This operation exports vulnerability lists. It can be used to export the vulnerability lists of Linux software vulnerabilities, Windows system vulnerabilities, Web-CMS vulnerabilities, application vulnerabilities, and emergency vulnerabilities.
       * This operation is used in conjunction with the DescribeVulExportInfo operation. After you call this operation to create a vulnerability export task, you can call the DescribeVulExportInfo operation and specify the ID of the vulnerability export task to view the progress of the vulnerability export task.
       * ### QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
       *
       * @param request ExportVulRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportVulResponse
       */
      Models::ExportVulResponse exportVulWithOptions(const Models::ExportVulRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports the vulnerability list.
       *
       * @description This operation exports vulnerability lists. It can be used to export the vulnerability lists of Linux software vulnerabilities, Windows system vulnerabilities, Web-CMS vulnerabilities, application vulnerabilities, and emergency vulnerabilities.
       * This operation is used in conjunction with the DescribeVulExportInfo operation. After you call this operation to create a vulnerability export task, you can call the DescribeVulExportInfo operation and specify the ID of the vulnerability export task to view the progress of the vulnerability export task.
       * ### QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
       *
       * @param request ExportVulRequest
       * @return ExportVulResponse
       */
      Models::ExportVulResponse exportVul(const Models::ExportVulRequest &request);

      /**
       * @deprecated OpenAPI ExportWarning is deprecated, please use Sas::2018-12-03::ExportRecord instead.
       *
       * @summary **[Deprecated]** This operation is deprecated. Use ExportRecord instead.
       *
       * @description **[Deprecated]** Exports the list of baseline check results. This operation is deprecated. Use [ExportRecord](~~ExportRecord~~) instead.
       *
       * @param request ExportWarningRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportWarningResponse
       */
      Models::ExportWarningResponse exportWarningWithOptions(const Models::ExportWarningRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ExportWarning is deprecated, please use Sas::2018-12-03::ExportRecord instead.
       *
       * @summary **[Deprecated]** This operation is deprecated. Use ExportRecord instead.
       *
       * @description **[Deprecated]** Exports the list of baseline check results. This operation is deprecated. Use [ExportRecord](~~ExportRecord~~) instead.
       *
       * @param request ExportWarningRequest
       * @return ExportWarningResponse
       */
      Models::ExportWarningResponse exportWarning(const Models::ExportWarningRequest &request);

      /**
       * @summary Retrieves the network connectivity information between two nodes.
       *
       * @param tmpReq FindContainerNetworkConnectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FindContainerNetworkConnectResponse
       */
      Models::FindContainerNetworkConnectResponse findContainerNetworkConnectWithOptions(const Models::FindContainerNetworkConnectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the network connectivity information between two nodes.
       *
       * @param request FindContainerNetworkConnectRequest
       * @return FindContainerNetworkConnectResponse
       */
      Models::FindContainerNetworkConnectResponse findContainerNetworkConnect(const Models::FindContainerNetworkConnectRequest &request);

      /**
       * @summary Automatically claims rewards upon completing onboarding tasks.
       *
       * @param request FinishGuidTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FinishGuidTaskResponse
       */
      Models::FinishGuidTaskResponse finishGuidTaskWithOptions(const Models::FinishGuidTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Automatically claims rewards upon completing onboarding tasks.
       *
       * @param request FinishGuidTaskRequest
       * @return FinishGuidTaskResponse
       */
      Models::FinishGuidTaskResponse finishGuidTask(const Models::FinishGuidTaskRequest &request);

      /**
       * @summary Fixes baseline check risk items.
       *
       * @param request FixCheckWarningsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FixCheckWarningsResponse
       */
      Models::FixCheckWarningsResponse fixCheckWarningsWithOptions(const Models::FixCheckWarningsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Fixes baseline check risk items.
       *
       * @param request FixCheckWarningsRequest
       * @return FixCheckWarningsResponse
       */
      Models::FixCheckWarningsResponse fixCheckWarnings(const Models::FixCheckWarningsRequest &request);

      /**
       * @summary Generates the access configuration for the Kubernetes cluster scan component.
       *
       * @description Before calling this operation, you must activate Container Service for Kubernetes (ACK) and have an available ACK cluster. You can call the DescribeContainerServiceK8sClusters operation to query the ClusterId of the ACK cluster.
       *
       * @param request GenerateClusterScannerWebhookYamlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateClusterScannerWebhookYamlResponse
       */
      Models::GenerateClusterScannerWebhookYamlResponse generateClusterScannerWebhookYamlWithOptions(const Models::GenerateClusterScannerWebhookYamlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates the access configuration for the Kubernetes cluster scan component.
       *
       * @description Before calling this operation, you must activate Container Service for Kubernetes (ACK) and have an available ACK cluster. You can call the DescribeContainerServiceK8sClusters operation to query the ClusterId of the ACK cluster.
       *
       * @param request GenerateClusterScannerWebhookYamlRequest
       * @return GenerateClusterScannerWebhookYamlResponse
       */
      Models::GenerateClusterScannerWebhookYamlResponse generateClusterScannerWebhookYaml(const Models::GenerateClusterScannerWebhookYamlRequest &request);

      /**
       * @summary Generates a custom weak password dictionary for baseline checks.
       *
       * @param request GenerateDynamicDictRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateDynamicDictResponse
       */
      Models::GenerateDynamicDictResponse generateDynamicDictWithOptions(const Models::GenerateDynamicDictRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a custom weak password dictionary for baseline checks.
       *
       * @param request GenerateDynamicDictRequest
       * @return GenerateDynamicDictResponse
       */
      Models::GenerateDynamicDictResponse generateDynamicDict(const Models::GenerateDynamicDictRequest &request);

      /**
       * @summary Generates the onboarding command for a self-managed Kubernetes cluster.
       *
       * @description If ClusterId is provided, the identity of the multi-cloud cluster discovered by the current tenant is reused. If ClusterId is not provided, the installation information is generated based on the original onboarding method for self-managed clusters.
       *
       * @param request GenerateK8sAccessInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateK8sAccessInfoResponse
       */
      Models::GenerateK8sAccessInfoResponse generateK8sAccessInfoWithOptions(const Models::GenerateK8sAccessInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates the onboarding command for a self-managed Kubernetes cluster.
       *
       * @description If ClusterId is provided, the identity of the multi-cloud cluster discovered by the current tenant is reused. If ClusterId is not provided, the installation information is generated based on the original onboarding method for self-managed clusters.
       *
       * @param request GenerateK8sAccessInfoRequest
       * @return GenerateK8sAccessInfoResponse
       */
      Models::GenerateK8sAccessInfoResponse generateK8sAccessInfo(const Models::GenerateK8sAccessInfoRequest &request);

      /**
       * @summary Creates a one-time scan task.
       *
       * @param request GenerateOnceTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateOnceTaskResponse
       */
      Models::GenerateOnceTaskResponse generateOnceTaskWithOptions(const Models::GenerateOnceTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a one-time scan task.
       *
       * @param request GenerateOnceTaskRequest
       * @return GenerateOnceTaskResponse
       */
      Models::GenerateOnceTaskResponse generateOnceTask(const Models::GenerateOnceTaskRequest &request);

      /**
       * @summary Creates a global one-time task for multi-account management in a resource directory. Asynchronously dispatches the task in batches to all managed member accounts based on the task name. The multi-account management feature must be enabled. Otherwise, the ServiceDisable error is returned. The calling account must be the resource directory management account or a delegated administrator account. If no managed member accounts exist, an empty result is returned. You can call the GetRdGlobalOnceTaskResultInfo operation to query the task progress. In the current version, the server does not populate the data.* response fields.
       *
       * @param request GenerateRdGlobalOnceTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateRdGlobalOnceTaskResponse
       */
      Models::GenerateRdGlobalOnceTaskResponse generateRdGlobalOnceTaskWithOptions(const Models::GenerateRdGlobalOnceTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a global one-time task for multi-account management in a resource directory. Asynchronously dispatches the task in batches to all managed member accounts based on the task name. The multi-account management feature must be enabled. Otherwise, the ServiceDisable error is returned. The calling account must be the resource directory management account or a delegated administrator account. If no managed member accounts exist, an empty result is returned. You can call the GetRdGlobalOnceTaskResultInfo operation to query the task progress. In the current version, the server does not populate the data.* response fields.
       *
       * @param request GenerateRdGlobalOnceTaskRequest
       * @return GenerateRdGlobalOnceTaskResponse
       */
      Models::GenerateRdGlobalOnceTaskResponse generateRdGlobalOnceTask(const Models::GenerateRdGlobalOnceTaskRequest &request);

      /**
       * @summary Generates attachment upload information.
       *
       * @param request GenerateUploadFileInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateUploadFileInfoResponse
       */
      Models::GenerateUploadFileInfoResponse generateUploadFileInfoWithOptions(const Models::GenerateUploadFileInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates attachment upload information.
       *
       * @param request GenerateUploadFileInfoRequest
       * @return GenerateUploadFileInfoResponse
       */
      Models::GenerateUploadFileInfoResponse generateUploadFileInfo(const Models::GenerateUploadFileInfoRequest &request);

      /**
       * @summary Retrieves account labels.
       *
       * @param request GetAccountLabelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAccountLabelResponse
       */
      Models::GetAccountLabelResponse getAccountLabelWithOptions(const Models::GetAccountLabelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves account labels.
       *
       * @param request GetAccountLabelRequest
       * @return GetAccountLabelResponse
       */
      Models::GetAccountLabelResponse getAccountLabel(const Models::GetAccountLabelRequest &request);

      /**
       * @summary Queries the details of a container escape prevention rule.
       *
       * @description Only users of the Ultimate edition of Security Center can invoke this operation.
       *
       * @param request GetAegisContainerPluginRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAegisContainerPluginRuleResponse
       */
      Models::GetAegisContainerPluginRuleResponse getAegisContainerPluginRuleWithOptions(const Models::GetAegisContainerPluginRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a container escape prevention rule.
       *
       * @description Only users of the Ultimate edition of Security Center can invoke this operation.
       *
       * @param request GetAegisContainerPluginRuleRequest
       * @return GetAegisContainerPluginRuleResponse
       */
      Models::GetAegisContainerPluginRuleResponse getAegisContainerPluginRule(const Models::GetAegisContainerPluginRuleRequest &request);

      /**
       * @summary Retrieves the query conditions for container tamper-proofing rules.
       *
       * @param request GetAegisContainerPluginRuleCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAegisContainerPluginRuleCriteriaResponse
       */
      Models::GetAegisContainerPluginRuleCriteriaResponse getAegisContainerPluginRuleCriteriaWithOptions(const Models::GetAegisContainerPluginRuleCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the query conditions for container tamper-proofing rules.
       *
       * @param request GetAegisContainerPluginRuleCriteriaRequest
       * @return GetAegisContainerPluginRuleCriteriaResponse
       */
      Models::GetAegisContainerPluginRuleCriteriaResponse getAegisContainerPluginRuleCriteria(const Models::GetAegisContainerPluginRuleCriteriaRequest &request);

      /**
       * @summary Retrieves the statistics of agentless detection tasks.
       *
       * @param request GetAgentlessTaskCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentlessTaskCountResponse
       */
      Models::GetAgentlessTaskCountResponse getAgentlessTaskCountWithOptions(const Models::GetAgentlessTaskCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the statistics of agentless detection tasks.
       *
       * @param request GetAgentlessTaskCountRequest
       * @return GetAgentlessTaskCountResponse
       */
      Models::GetAgentlessTaskCountResponse getAgentlessTaskCount(const Models::GetAgentlessTaskCountRequest &request);

      /**
       * @summary Queries the risk statistics of 1 to 100 resources for agentless detection in batches.
       *
       * @description Only Alibaba Cloud accounts that have activated the pay-as-you-go billing method for the agentless detection feature of Security Center can call this operation. The UuidList parameter can contain up to 100 UUIDs. Duplicate UUIDs are deduplicated based on the order of their first appearance. The returned Data uses UUIDs as keys, and the results for multiple resources are not aggregated. RiskMachine, ScanMachine, and LastTaskTime are account-level statistics, and the results for each resource in the same request remain consistent.
       *
       * @param request GetAgentlessTaskCountBatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentlessTaskCountBatchResponse
       */
      Models::GetAgentlessTaskCountBatchResponse getAgentlessTaskCountBatchWithOptions(const Models::GetAgentlessTaskCountBatchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the risk statistics of 1 to 100 resources for agentless detection in batches.
       *
       * @description Only Alibaba Cloud accounts that have activated the pay-as-you-go billing method for the agentless detection feature of Security Center can call this operation. The UuidList parameter can contain up to 100 UUIDs. Duplicate UUIDs are deduplicated based on the order of their first appearance. The returned Data uses UUIDs as keys, and the results for multiple resources are not aggregated. RiskMachine, ScanMachine, and LastTaskTime are account-level statistics, and the results for each resource in the same request remain consistent.
       *
       * @param request GetAgentlessTaskCountBatchRequest
       * @return GetAgentlessTaskCountBatchResponse
       */
      Models::GetAgentlessTaskCountBatchResponse getAgentlessTaskCountBatch(const Models::GetAgentlessTaskCountBatchRequest &request);

      /**
       * @summary Retrieves the estimated scan volume for agentless detection.
       *
       * @param request GetAgentlessTaskUsedSizeEstimateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentlessTaskUsedSizeEstimateResponse
       */
      Models::GetAgentlessTaskUsedSizeEstimateResponse getAgentlessTaskUsedSizeEstimateWithOptions(const Models::GetAgentlessTaskUsedSizeEstimateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the estimated scan volume for agentless detection.
       *
       * @param request GetAgentlessTaskUsedSizeEstimateRequest
       * @return GetAgentlessTaskUsedSizeEstimateResponse
       */
      Models::GetAgentlessTaskUsedSizeEstimateResponse getAgentlessTaskUsedSizeEstimate(const Models::GetAgentlessTaskUsedSizeEstimateRequest &request);

      /**
       * @summary Retrieves the number of servers that currently have security alerts.
       *
       * @param request GetAlarmMachineCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAlarmMachineCountResponse
       */
      Models::GetAlarmMachineCountResponse getAlarmMachineCountWithOptions(const Models::GetAlarmMachineCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the number of servers that currently have security alerts.
       *
       * @param request GetAlarmMachineCountRequest
       * @return GetAlarmMachineCountResponse
       */
      Models::GetAlarmMachineCountResponse getAlarmMachineCount(const Models::GetAlarmMachineCountRequest &request);

      /**
       * @summary Retrieves the network topology between container applications.
       *
       * @param request GetAppNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppNetworkResponse
       */
      Models::GetAppNetworkResponse getAppNetworkWithOptions(const Models::GetAppNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the network topology between container applications.
       *
       * @param request GetAppNetworkRequest
       * @return GetAppNetworkResponse
       */
      Models::GetAppNetworkResponse getAppNetwork(const Models::GetAppNetworkRequest &request);

      /**
       * @summary Queries the details and extended information of a server asset based on the UUID.
       *
       * @param request GetAssetDetailByUuidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAssetDetailByUuidResponse
       */
      Models::GetAssetDetailByUuidResponse getAssetDetailByUuidWithOptions(const Models::GetAssetDetailByUuidRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details and extended information of a server asset based on the UUID.
       *
       * @param request GetAssetDetailByUuidRequest
       * @return GetAssetDetailByUuidResponse
       */
      Models::GetAssetDetailByUuidResponse getAssetDetailByUuid(const Models::GetAssetDetailByUuidRequest &request);

      /**
       * @summary Retrieves the asset selection configuration.
       *
       * @param request GetAssetSelectionConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAssetSelectionConfigResponse
       */
      Models::GetAssetSelectionConfigResponse getAssetSelectionConfigWithOptions(const Models::GetAssetSelectionConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the asset selection configuration.
       *
       * @param request GetAssetSelectionConfigRequest
       * @return GetAssetSelectionConfigResponse
       */
      Models::GetAssetSelectionConfigResponse getAssetSelectionConfig(const Models::GetAssetSelectionConfigRequest &request);

      /**
       * @summary Queries the details of startup items, kernel modules, or websites in Asset Fingerprints.
       *
       * @param request GetAssetsPropertyDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAssetsPropertyDetailResponse
       */
      Models::GetAssetsPropertyDetailResponse getAssetsPropertyDetailWithOptions(const Models::GetAssetsPropertyDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of startup items, kernel modules, or websites in Asset Fingerprints.
       *
       * @param request GetAssetsPropertyDetailRequest
       * @return GetAssetsPropertyDetailResponse
       */
      Models::GetAssetsPropertyDetailResponse getAssetsPropertyDetail(const Models::GetAssetsPropertyDetailRequest &request);

      /**
       * @summary Queries the aggregated list of asset fingerprints for startup items, kernel modules, or websites.
       *
       * @param request GetAssetsPropertyItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAssetsPropertyItemResponse
       */
      Models::GetAssetsPropertyItemResponse getAssetsPropertyItemWithOptions(const Models::GetAssetsPropertyItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the aggregated list of asset fingerprints for startup items, kernel modules, or websites.
       *
       * @param request GetAssetsPropertyItemRequest
       * @return GetAssetsPropertyItemResponse
       */
      Models::GetAssetsPropertyItemResponse getAssetsPropertyItem(const Models::GetAssetsPropertyItemRequest &request);

      /**
       * @summary Retrieves the attack analysis dashboard information.
       *
       * @param request GetAttackEventDashboardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttackEventDashboardResponse
       */
      Models::GetAttackEventDashboardResponse getAttackEventDashboardWithOptions(const Models::GetAttackEventDashboardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the attack analysis dashboard information.
       *
       * @param request GetAttackEventDashboardRequest
       * @return GetAttackEventDashboardResponse
       */
      Models::GetAttackEventDashboardResponse getAttackEventDashboard(const Models::GetAttackEventDashboardRequest &request);

      /**
       * @summary Retrieves the details of an attack analysis event.
       *
       * @description Before calling this operation to retrieve the details of an attack analysis event, you must call the ListAttackEventInfo operation to obtain a valid attack analysis event ID.
       *
       * @param request GetAttackEventDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttackEventDetailResponse
       */
      Models::GetAttackEventDetailResponse getAttackEventDetailWithOptions(const Models::GetAttackEventDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an attack analysis event.
       *
       * @description Before calling this operation to retrieve the details of an attack analysis event, you must call the ListAttackEventInfo operation to obtain a valid attack analysis event ID.
       *
       * @param request GetAttackEventDetailRequest
       * @return GetAttackEventDetailResponse
       */
      Models::GetAttackEventDetailResponse getAttackEventDetail(const Models::GetAttackEventDetailRequest &request);

      /**
       * @summary Queries the details of an attack path event.
       *
       * @param request GetAttackPathEventDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttackPathEventDetailResponse
       */
      Models::GetAttackPathEventDetailResponse getAttackPathEventDetailWithOptions(const Models::GetAttackPathEventDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an attack path event.
       *
       * @param request GetAttackPathEventDetailRequest
       * @return GetAttackPathEventDetailResponse
       */
      Models::GetAttackPathEventDetailResponse getAttackPathEventDetail(const Models::GetAttackPathEventDetailRequest &request);

      /**
       * @summary Queries the statistics of attack path events.
       *
       * @param request GetAttackPathEventStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttackPathEventStatisticsResponse
       */
      Models::GetAttackPathEventStatisticsResponse getAttackPathEventStatisticsWithOptions(const Models::GetAttackPathEventStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics of attack path events.
       *
       * @param request GetAttackPathEventStatisticsRequest
       * @return GetAttackPathEventStatisticsResponse
       */
      Models::GetAttackPathEventStatisticsResponse getAttackPathEventStatistics(const Models::GetAttackPathEventStatisticsRequest &request);

      /**
       * @summary Queries sensitive assets in attack paths.
       *
       * @param request GetAttackPathSensitiveAssetConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttackPathSensitiveAssetConfigResponse
       */
      Models::GetAttackPathSensitiveAssetConfigResponse getAttackPathSensitiveAssetConfigWithOptions(const Models::GetAttackPathSensitiveAssetConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries sensitive assets in attack paths.
       *
       * @param request GetAttackPathSensitiveAssetConfigRequest
       * @return GetAttackPathSensitiveAssetConfigResponse
       */
      Models::GetAttackPathSensitiveAssetConfigResponse getAttackPathSensitiveAssetConfig(const Models::GetAttackPathSensitiveAssetConfigRequest &request);

      /**
       * @summary Queries the details of an attack path whitelist.
       *
       * @param request GetAttackPathWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttackPathWhitelistResponse
       */
      Models::GetAttackPathWhitelistResponse getAttackPathWhitelistWithOptions(const Models::GetAttackPathWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an attack path whitelist.
       *
       * @param request GetAttackPathWhitelistRequest
       * @return GetAttackPathWhitelistResponse
       */
      Models::GetAttackPathWhitelistResponse getAttackPathWhitelist(const Models::GetAttackPathWhitelistRequest &request);

      /**
       * @summary Queries the billing statistics information for attack surface analysis. Returns the total number of assets and billable assets (AssetTotal) based on the specified query scenarios, and the daily trend of excess usage calculated by asset count (PostPaidTrendLicense) or credit quota (PostPaidTrendCredits). Supports querying multiple scenarios simultaneously.
       *
       * @param request GetAttackSurfaceBillingStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttackSurfaceBillingStatisticsResponse
       */
      Models::GetAttackSurfaceBillingStatisticsResponse getAttackSurfaceBillingStatisticsWithOptions(const Models::GetAttackSurfaceBillingStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the billing statistics information for attack surface analysis. Returns the total number of assets and billable assets (AssetTotal) based on the specified query scenarios, and the daily trend of excess usage calculated by asset count (PostPaidTrendLicense) or credit quota (PostPaidTrendCredits). Supports querying multiple scenarios simultaneously.
       *
       * @param request GetAttackSurfaceBillingStatisticsRequest
       * @return GetAttackSurfaceBillingStatisticsResponse
       */
      Models::GetAttackSurfaceBillingStatisticsResponse getAttackSurfaceBillingStatistics(const Models::GetAttackSurfaceBillingStatisticsRequest &request);

      /**
       * @summary Queries the attack surface analysis billing configuration of the current Alibaba Cloud account, including the instance status, version, authorization quota, credit quota, and elastic switch of the upfront instance, and the pay-as-you-go instance information. When a resource folder (RD) member is billed by the purchaser, the billing type and actual billing account information are returned.
       *
       * @param request GetAttackSurfaceConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttackSurfaceConfigResponse
       */
      Models::GetAttackSurfaceConfigResponse getAttackSurfaceConfigWithOptions(const Models::GetAttackSurfaceConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the attack surface analysis billing configuration of the current Alibaba Cloud account, including the instance status, version, authorization quota, credit quota, and elastic switch of the upfront instance, and the pay-as-you-go instance information. When a resource folder (RD) member is billed by the purchaser, the billing type and actual billing account information are returned.
       *
       * @param request GetAttackSurfaceConfigRequest
       * @return GetAttackSurfaceConfigResponse
       */
      Models::GetAttackSurfaceConfigResponse getAttackSurfaceConfig(const Models::GetAttackSurfaceConfigRequest &request);

      /**
       * @summary Queries the statistics information of the asset overview for attack surface management, and returns statistical data across dimensions such as assets, attack paths, and event statuses based on statistical scenarios.
       *
       * @param request GetAttackSurfaceStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttackSurfaceStatisticsResponse
       */
      Models::GetAttackSurfaceStatisticsResponse getAttackSurfaceStatisticsWithOptions(const Models::GetAttackSurfaceStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information of the asset overview for attack surface management, and returns statistical data across dimensions such as assets, attack paths, and event statuses based on statistical scenarios.
       *
       * @param request GetAttackSurfaceStatisticsRequest
       * @return GetAttackSurfaceStatisticsResponse
       */
      Models::GetAttackSurfaceStatisticsResponse getAttackSurfaceStatistics(const Models::GetAttackSurfaceStatisticsRequest &request);

      /**
       * @summary Retrieves the list of attack types for attack analysis events.
       *
       * @param request GetAttackTypeListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttackTypeListResponse
       */
      Models::GetAttackTypeListResponse getAttackTypeListWithOptions(const Models::GetAttackTypeListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of attack types for attack analysis events.
       *
       * @param request GetAttackTypeListRequest
       * @return GetAttackTypeListResponse
       */
      Models::GetAttackTypeListResponse getAttackTypeList(const Models::GetAttackTypeListRequest &request);

      /**
       * @summary Retrieves authorization statistics.
       *
       * @param request GetAuthSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAuthSummaryResponse
       */
      Models::GetAuthSummaryResponse getAuthSummaryWithOptions(const Models::GetAuthSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves authorization statistics.
       *
       * @param request GetAuthSummaryRequest
       * @return GetAuthSummaryResponse
       */
      Models::GetAuthSummaryResponse getAuthSummary(const Models::GetAuthSummaryRequest &request);

      /**
       * @summary Queries the statistics information on the number of asset authorizations.
       *
       * @param request GetAuthVersionStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAuthVersionStatisticResponse
       */
      Models::GetAuthVersionStatisticResponse getAuthVersionStatisticWithOptions(const Models::GetAuthVersionStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information on the number of asset authorizations.
       *
       * @param request GetAuthVersionStatisticRequest
       * @return GetAuthVersionStatisticResponse
       */
      Models::GetAuthVersionStatisticResponse getAuthVersionStatistic(const Models::GetAuthVersionStatisticRequest &request);

      /**
       * @summary Queries whether the managed anti-ransomware service supports automatic configuration of anti-ransomware server backup policies.
       *
       * @param request GetBackupAutoConfigStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBackupAutoConfigStatusResponse
       */
      Models::GetBackupAutoConfigStatusResponse getBackupAutoConfigStatusWithOptions(const Models::GetBackupAutoConfigStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether the managed anti-ransomware service supports automatic configuration of anti-ransomware server backup policies.
       *
       * @param request GetBackupAutoConfigStatusRequest
       * @return GetBackupAutoConfigStatusResponse
       */
      Models::GetBackupAutoConfigStatusResponse getBackupAutoConfigStatus(const Models::GetBackupAutoConfigStatusRequest &request);

      /**
       * @summary Queries the used anti-ransomware storage capacity.
       *
       * @param request GetBackupStorageCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBackupStorageCountResponse
       */
      Models::GetBackupStorageCountResponse getBackupStorageCountWithOptions(const Models::GetBackupStorageCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the used anti-ransomware storage capacity.
       *
       * @param request GetBackupStorageCountRequest
       * @return GetBackupStorageCountResponse
       */
      Models::GetBackupStorageCountResponse getBackupStorageCount(const Models::GetBackupStorageCountRequest &request);

      /**
       * @summary Queries the risk scan configuration for image build instructions.
       *
       * @param request GetBuildRiskDefineRuleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBuildRiskDefineRuleConfigResponse
       */
      Models::GetBuildRiskDefineRuleConfigResponse getBuildRiskDefineRuleConfigWithOptions(const Models::GetBuildRiskDefineRuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the risk scan configuration for image build instructions.
       *
       * @param request GetBuildRiskDefineRuleConfigRequest
       * @return GetBuildRiskDefineRuleConfigResponse
       */
      Models::GetBuildRiskDefineRuleConfigResponse getBuildRiskDefineRuleConfig(const Models::GetBuildRiskDefineRuleConfigRequest &request);

      /**
       * @summary Queries whether you are eligible for a Security Center trial.
       *
       * @param request GetCanTrySasRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCanTrySasResponse
       */
      Models::GetCanTrySasResponse getCanTrySasWithOptions(const Models::GetCanTrySasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether you are eligible for a Security Center trial.
       *
       * @param request GetCanTrySasRequest
       * @return GetCanTrySasResponse
       */
      Models::GetCanTrySasResponse getCanTrySas(const Models::GetCanTrySasRequest &request);

      /**
       * @summary Queries the AI analysis results of a specified check item in Cloud Security Posture Management (CSPM) and returns check item interpretations, remediation policy recommendations, and check reports by type.
       *
       * @param request GetCheckAiAnalysisRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckAiAnalysisResponse
       */
      Models::GetCheckAiAnalysisResponse getCheckAiAnalysisWithOptions(const Models::GetCheckAiAnalysisRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the AI analysis results of a specified check item in Cloud Security Posture Management (CSPM) and returns check item interpretations, remediation policy recommendations, and check reports by type.
       *
       * @param request GetCheckAiAnalysisRequest
       * @return GetCheckAiAnalysisResponse
       */
      Models::GetCheckAiAnalysisResponse getCheckAiAnalysis(const Models::GetCheckAiAnalysisRequest &request);

      /**
       * @summary Retrieves the configuration items for cloud platform configuration checks.
       *
       * @description Queries the check configuration of a specified policy. Behavior change: When the policy corresponding to ConfigId does not exist, IllegalParam is no longer returned. Instead, a success response is returned with empty configuration fields and Exists=false. The caller must determine whether the policy exists based on Exists. Contract solidification: When ConfigId is not passed (or an empty string or default is passed), only the system default policy configuration is returned. When a specific UUID ConfigId is explicitly passed, the specified policy is returned. Time field description: StartTimeSeconds and EndTimeSeconds are authoritative values in seconds, and the original database values are directly passed through. StartTime and EndTime on multiple policy rows are derived approximate values obtained by rounding the second-level values and cannot be used to reverse-engineer the exact window. For the system default policy row (Frequency=6HOURLY), the second-level output parameters are always null (not 0), and the caller must perform null checks. Timed scheduling tasks execute sequentially by second within the same minute with a concurrency of 1. During high concurrency periods, the system may skip and not execute some policies for the current run without makeup runs on the same day. Callers with strong consistency requirements for when to execute should avoid concentrated periods such as the top of the hour.
       *
       * @param request GetCheckConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckConfigResponse
       */
      Models::GetCheckConfigResponse getCheckConfigWithOptions(const Models::GetCheckConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the configuration items for cloud platform configuration checks.
       *
       * @description Queries the check configuration of a specified policy. Behavior change: When the policy corresponding to ConfigId does not exist, IllegalParam is no longer returned. Instead, a success response is returned with empty configuration fields and Exists=false. The caller must determine whether the policy exists based on Exists. Contract solidification: When ConfigId is not passed (or an empty string or default is passed), only the system default policy configuration is returned. When a specific UUID ConfigId is explicitly passed, the specified policy is returned. Time field description: StartTimeSeconds and EndTimeSeconds are authoritative values in seconds, and the original database values are directly passed through. StartTime and EndTime on multiple policy rows are derived approximate values obtained by rounding the second-level values and cannot be used to reverse-engineer the exact window. For the system default policy row (Frequency=6HOURLY), the second-level output parameters are always null (not 0), and the caller must perform null checks. Timed scheduling tasks execute sequentially by second within the same minute with a concurrency of 1. During high concurrency periods, the system may skip and not execute some policies for the current run without makeup runs on the same day. Callers with strong consistency requirements for when to execute should avoid concentrated periods such as the top of the hour.
       *
       * @param request GetCheckConfigRequest
       * @return GetCheckConfigResponse
       */
      Models::GetCheckConfigResponse getCheckConfig(const Models::GetCheckConfigRequest &request);

      /**
       * @summary Queries the statistics on the number of Cloud Security Posture Management (CSPM) risk items across cloud services.
       *
       * @param request GetCheckCountStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckCountStatisticResponse
       */
      Models::GetCheckCountStatisticResponse getCheckCountStatisticWithOptions(const Models::GetCheckCountStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics on the number of Cloud Security Posture Management (CSPM) risk items across cloud services.
       *
       * @param request GetCheckCountStatisticRequest
       * @return GetCheckCountStatisticResponse
       */
      Models::GetCheckCountStatisticResponse getCheckCountStatistic(const Models::GetCheckCountStatisticRequest &request);

      /**
       * @summary Retrieves the details of a cloud platform configuration check item.
       *
       * @param request GetCheckDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckDetailResponse
       */
      Models::GetCheckDetailResponse getCheckDetailWithOptions(const Models::GetCheckDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a cloud platform configuration check item.
       *
       * @param request GetCheckDetailRequest
       * @return GetCheckDetailResponse
       */
      Models::GetCheckDetailResponse getCheckDetail(const Models::GetCheckDetailRequest &request);

      /**
       * @summary Queries the progress of a cloud platform configuration check task.
       *
       * @param request GetCheckProcessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckProcessResponse
       */
      Models::GetCheckProcessResponse getCheckProcessWithOptions(const Models::GetCheckProcessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of a cloud platform configuration check task.
       *
       * @param request GetCheckProcessRequest
       * @return GetCheckProcessResponse
       */
      Models::GetCheckProcessResponse getCheckProcess(const Models::GetCheckProcessRequest &request);

      /**
       * @summary Queries the statistics information of high, medium, and low baseline check items for risk scenarios and their corresponding baseline categorization.
       *
       * @param request GetCheckRiskStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckRiskStatisticsResponse
       */
      Models::GetCheckRiskStatisticsResponse getCheckRiskStatisticsWithOptions(const Models::GetCheckRiskStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information of high, medium, and low baseline check items for risk scenarios and their corresponding baseline categorization.
       *
       * @param request GetCheckRiskStatisticsRequest
       * @return GetCheckRiskStatisticsResponse
       */
      Models::GetCheckRiskStatisticsResponse getCheckRiskStatistics(const Models::GetCheckRiskStatisticsRequest &request);

      /**
       * @summary Retrieves the sales information for cloud service configuration checks, including the number of purchased and consumed quotas.
       *
       * @param request GetCheckSaleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckSaleResponse
       */
      Models::GetCheckSaleResponse getCheckSaleWithOptions(const Models::GetCheckSaleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the sales information for cloud service configuration checks, including the number of purchased and consumed quotas.
       *
       * @param request GetCheckSaleRequest
       * @return GetCheckSaleResponse
       */
      Models::GetCheckSaleResponse getCheckSale(const Models::GetCheckSaleRequest &request);

      /**
       * @summary Queries the scan scope configuration.
       *
       * @param request GetCheckScopeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckScopeConfigResponse
       */
      Models::GetCheckScopeConfigResponse getCheckScopeConfigWithOptions(const Models::GetCheckScopeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the scan scope configuration.
       *
       * @param request GetCheckScopeConfigRequest
       * @return GetCheckScopeConfigResponse
       */
      Models::GetCheckScopeConfigResponse getCheckScopeConfig(const Models::GetCheckScopeConfigRequest &request);

      /**
       * @summary Queries the directory structure of the check item list.
       *
       * @description The cloud configuration check feature must be purchased before use.
       *
       * @param request GetCheckStructureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckStructureResponse
       */
      Models::GetCheckStructureResponse getCheckStructureWithOptions(const Models::GetCheckStructureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the directory structure of the check item list.
       *
       * @description The cloud configuration check feature must be purchased before use.
       *
       * @param request GetCheckStructureRequest
       * @return GetCheckStructureResponse
       */
      Models::GetCheckStructureResponse getCheckStructure(const Models::GetCheckStructureRequest &request);

      /**
       * @summary Retrieves the overview of cloud platform configuration checks.
       *
       * @param request GetCheckSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckSummaryResponse
       */
      Models::GetCheckSummaryResponse getCheckSummaryWithOptions(const Models::GetCheckSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the overview of cloud platform configuration checks.
       *
       * @param request GetCheckSummaryRequest
       * @return GetCheckSummaryResponse
       */
      Models::GetCheckSummaryResponse getCheckSummary(const Models::GetCheckSummaryRequest &request);

      /**
       * @summary Retrieves the time-series pass rate statistics for Cloud Security Posture Management (CSPM) risk items.
       *
       * @param request GetCheckTimeDimensionStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckTimeDimensionStatisticResponse
       */
      Models::GetCheckTimeDimensionStatisticResponse getCheckTimeDimensionStatisticWithOptions(const Models::GetCheckTimeDimensionStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the time-series pass rate statistics for Cloud Security Posture Management (CSPM) risk items.
       *
       * @param request GetCheckTimeDimensionStatisticRequest
       * @return GetCheckTimeDimensionStatisticResponse
       */
      Models::GetCheckTimeDimensionStatisticResponse getCheckTimeDimensionStatistic(const Models::GetCheckTimeDimensionStatisticRequest &request);

      /**
       * @summary Queries the installation rate and online rate of the agent.
       *
       * @param request GetClientRatioStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetClientRatioStatisticResponse
       */
      Models::GetClientRatioStatisticResponse getClientRatioStatisticWithOptions(const Models::GetClientRatioStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the installation rate and online rate of the agent.
       *
       * @param request GetClientRatioStatisticRequest
       * @return GetClientRatioStatisticResponse
       */
      Models::GetClientRatioStatisticResponse getClientRatioStatistic(const Models::GetClientRatioStatisticRequest &request);

      /**
       * @summary Queries the custom rules for malicious behavior defense.
       *
       * @param request GetClientUserDefineRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetClientUserDefineRuleResponse
       */
      Models::GetClientUserDefineRuleResponse getClientUserDefineRuleWithOptions(const Models::GetClientUserDefineRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the custom rules for malicious behavior defense.
       *
       * @param request GetClientUserDefineRuleRequest
       * @return GetClientUserDefineRuleResponse
       */
      Models::GetClientUserDefineRuleResponse getClientUserDefineRule(const Models::GetClientUserDefineRuleRequest &request);

      /**
       * @summary Retrieves the query conditions for a list of cloud assets.
       *
       * @param request GetCloudAssetCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCloudAssetCriteriaResponse
       */
      Models::GetCloudAssetCriteriaResponse getCloudAssetCriteriaWithOptions(const Models::GetCloudAssetCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the query conditions for a list of cloud assets.
       *
       * @param request GetCloudAssetCriteriaRequest
       * @return GetCloudAssetCriteriaResponse
       */
      Models::GetCloudAssetCriteriaResponse getCloudAssetCriteria(const Models::GetCloudAssetCriteriaRequest &request);

      /**
       * @summary Retrieves the details of cloud assets.
       *
       * @param request GetCloudAssetDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCloudAssetDetailResponse
       */
      Models::GetCloudAssetDetailResponse getCloudAssetDetailWithOptions(const Models::GetCloudAssetDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of cloud assets.
       *
       * @param request GetCloudAssetDetailRequest
       * @return GetCloudAssetDetailResponse
       */
      Models::GetCloudAssetDetailResponse getCloudAssetDetail(const Models::GetCloudAssetDetailRequest &request);

      /**
       * @summary Retrieves the summary of cloud assets.
       *
       * @param request GetCloudAssetSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCloudAssetSummaryResponse
       */
      Models::GetCloudAssetSummaryResponse getCloudAssetSummaryWithOptions(const Models::GetCloudAssetSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the summary of cloud assets.
       *
       * @param request GetCloudAssetSummaryRequest
       * @return GetCloudAssetSummaryResponse
       */
      Models::GetCloudAssetSummaryResponse getCloudAssetSummary(const Models::GetCloudAssetSummaryRequest &request);

      /**
       * @summary Queries the number of baseline check issues for a container cluster.
       *
       * @param request GetClusterCheckItemWarningStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetClusterCheckItemWarningStatisticsResponse
       */
      Models::GetClusterCheckItemWarningStatisticsResponse getClusterCheckItemWarningStatisticsWithOptions(const Models::GetClusterCheckItemWarningStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of baseline check issues for a container cluster.
       *
       * @param request GetClusterCheckItemWarningStatisticsRequest
       * @return GetClusterCheckItemWarningStatisticsResponse
       */
      Models::GetClusterCheckItemWarningStatisticsResponse getClusterCheckItemWarningStatistics(const Models::GetClusterCheckItemWarningStatisticsRequest &request);

      /**
       * @summary Queries the risk statistics for cluster check items.
       *
       * @param request GetClusterCheckSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetClusterCheckSummaryResponse
       */
      Models::GetClusterCheckSummaryResponse getClusterCheckSummaryWithOptions(const Models::GetClusterCheckSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the risk statistics for cluster check items.
       *
       * @param request GetClusterCheckSummaryRequest
       * @return GetClusterCheckSummaryResponse
       */
      Models::GetClusterCheckSummaryResponse getClusterCheckSummary(const Models::GetClusterCheckSummaryRequest &request);

      /**
       * @summary Queries the overview information of microsegmentation cluster rules.
       *
       * @param request GetClusterRuleSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetClusterRuleSummaryResponse
       */
      Models::GetClusterRuleSummaryResponse getClusterRuleSummaryWithOptions(const Models::GetClusterRuleSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the overview information of microsegmentation cluster rules.
       *
       * @param request GetClusterRuleSummaryRequest
       * @return GetClusterRuleSummaryResponse
       */
      Models::GetClusterRuleSummaryResponse getClusterRuleSummary(const Models::GetClusterRuleSummaryRequest &request);

      /**
       * @summary Queries the scan integration configuration of a Kubernetes cluster.
       *
       * @param request GetClusterScannerYamlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetClusterScannerYamlResponse
       */
      Models::GetClusterScannerYamlResponse getClusterScannerYamlWithOptions(const Models::GetClusterScannerYamlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the scan integration configuration of a Kubernetes cluster.
       *
       * @param request GetClusterScannerYamlRequest
       * @return GetClusterScannerYamlResponse
       */
      Models::GetClusterScannerYamlResponse getClusterScannerYaml(const Models::GetClusterScannerYamlRequest &request);

      /**
       * @summary Queries the number of policies contained in each cluster.
       *
       * @param request GetClusterStrategyCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetClusterStrategyCountResponse
       */
      Models::GetClusterStrategyCountResponse getClusterStrategyCountWithOptions(const Models::GetClusterStrategyCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of policies contained in each cluster.
       *
       * @param request GetClusterStrategyCountRequest
       * @return GetClusterStrategyCountResponse
       */
      Models::GetClusterStrategyCountResponse getClusterStrategyCount(const Models::GetClusterStrategyCountRequest &request);

      /**
       * @summary Retrieves the statistics on container security events.
       *
       * @param request GetClusterSuspEventStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetClusterSuspEventStatisticsResponse
       */
      Models::GetClusterSuspEventStatisticsResponse getClusterSuspEventStatisticsWithOptions(const Models::GetClusterSuspEventStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the statistics on container security events.
       *
       * @param request GetClusterSuspEventStatisticsRequest
       * @return GetClusterSuspEventStatisticsResponse
       */
      Models::GetClusterSuspEventStatisticsResponse getClusterSuspEventStatistics(const Models::GetClusterSuspEventStatisticsRequest &request);

      /**
       * @summary Retrieves the general switch configuration.
       *
       * @param request GetCommonSwitchConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCommonSwitchConfigResponse
       */
      Models::GetCommonSwitchConfigResponse getCommonSwitchConfigWithOptions(const Models::GetCommonSwitchConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the general switch configuration.
       *
       * @param request GetCommonSwitchConfigRequest
       * @return GetCommonSwitchConfigResponse
       */
      Models::GetCommonSwitchConfigResponse getCommonSwitchConfig(const Models::GetCommonSwitchConfigRequest &request);

      /**
       * @summary Retrieves the canary release status of console feature modules.
       *
       * @param request GetConsoleFuncGrayStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConsoleFuncGrayStatusResponse
       */
      Models::GetConsoleFuncGrayStatusResponse getConsoleFuncGrayStatusWithOptions(const Models::GetConsoleFuncGrayStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the canary release status of console feature modules.
       *
       * @param request GetConsoleFuncGrayStatusRequest
       * @return GetConsoleFuncGrayStatusResponse
       */
      Models::GetConsoleFuncGrayStatusResponse getConsoleFuncGrayStatus(const Models::GetConsoleFuncGrayStatusRequest &request);

      /**
       * @summary Retrieves the details of a non-image program defense rule.
       *
       * @param request GetContainerDefenseRuleDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetContainerDefenseRuleDetailResponse
       */
      Models::GetContainerDefenseRuleDetailResponse getContainerDefenseRuleDetailWithOptions(const Models::GetContainerDefenseRuleDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a non-image program defense rule.
       *
       * @param request GetContainerDefenseRuleDetailRequest
       * @return GetContainerDefenseRuleDetailResponse
       */
      Models::GetContainerDefenseRuleDetailResponse getContainerDefenseRuleDetail(const Models::GetContainerDefenseRuleDetailRequest &request);

      /**
       * @summary Queries the export status of a Cloud Security Posture Management (CSPM) AI report by export task ID, and returns the export status, the signed Object Storage Service (OSS) download URL of the report PDF, and the URL expiration time. The export task ID is returned by ExportCspmAiReport. This operation does not regenerate the signed URL. If the download URL expires, you must call ExportCspmAiReport again to refresh it.
       *
       * @description ## Request description.
       *
       * @param request GetCspmAiReportExportInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCspmAiReportExportInfoResponse
       */
      Models::GetCspmAiReportExportInfoResponse getCspmAiReportExportInfoWithOptions(const Models::GetCspmAiReportExportInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the export status of a Cloud Security Posture Management (CSPM) AI report by export task ID, and returns the export status, the signed Object Storage Service (OSS) download URL of the report PDF, and the URL expiration time. The export task ID is returned by ExportCspmAiReport. This operation does not regenerate the signed URL. If the download URL expires, you must call ExportCspmAiReport again to refresh it.
       *
       * @description ## Request description.
       *
       * @param request GetCspmAiReportExportInfoRequest
       * @return GetCspmAiReportExportInfoResponse
       */
      Models::GetCspmAiReportExportInfoResponse getCspmAiReportExportInfo(const Models::GetCspmAiReportExportInfoRequest &request);

      /**
       * @summary Retrieves the release information of the current client version.
       *
       * @param request GetCurrentVersionPublishRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCurrentVersionPublishResponse
       */
      Models::GetCurrentVersionPublishResponse getCurrentVersionPublishWithOptions(const Models::GetCurrentVersionPublishRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the release information of the current client version.
       *
       * @param request GetCurrentVersionPublishRequest
       * @return GetCurrentVersionPublishResponse
       */
      Models::GetCurrentVersionPublishResponse getCurrentVersionPublish(const Models::GetCurrentVersionPublishRequest &request);

      /**
       * @summary Queries the security operations trends for vulnerabilities, alerts, and baselines.
       *
       * @param request GetDataTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataTrendResponse
       */
      Models::GetDataTrendResponse getDataTrendWithOptions(const Models::GetDataTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the security operations trends for vulnerabilities, alerts, and baselines.
       *
       * @param request GetDataTrendRequest
       * @return GetDataTrendResponse
       */
      Models::GetDataTrendResponse getDataTrend(const Models::GetDataTrendRequest &request);

      /**
       * @summary Queries the number of alerts handled by precise defense and web tamper-proofing.
       *
       * @param request GetDefenceCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDefenceCountResponse
       */
      Models::GetDefenceCountResponse getDefenceCountWithOptions(const Models::GetDefenceCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of alerts handled by precise defense and web tamper-proofing.
       *
       * @param request GetDefenceCountRequest
       * @return GetDefenceCountResponse
       */
      Models::GetDefenceCountResponse getDefenceCount(const Models::GetDefenceCountRequest &request);

      /**
       * @summary Queries the rankings of images across various dimensions.
       *
       * @param request GetDockerhubImageRiskRankInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDockerhubImageRiskRankInfoResponse
       */
      Models::GetDockerhubImageRiskRankInfoResponse getDockerhubImageRiskRankInfoWithOptions(const Models::GetDockerhubImageRiskRankInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the rankings of images across various dimensions.
       *
       * @param request GetDockerhubImageRiskRankInfoRequest
       * @return GetDockerhubImageRiskRankInfoResponse
       */
      Models::GetDockerhubImageRiskRankInfoResponse getDockerhubImageRiskRankInfo(const Models::GetDockerhubImageRiskRankInfoRequest &request);

      /**
       * @summary Queries the risk statistics of Docker Hub images.
       *
       * @param request GetDockerhubImageRiskStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDockerhubImageRiskStatisticResponse
       */
      Models::GetDockerhubImageRiskStatisticResponse getDockerhubImageRiskStatisticWithOptions(const Models::GetDockerhubImageRiskStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the risk statistics of Docker Hub images.
       *
       * @param request GetDockerhubImageRiskStatisticRequest
       * @return GetDockerhubImageRiskStatisticResponse
       */
      Models::GetDockerhubImageRiskStatisticResponse getDockerhubImageRiskStatistic(const Models::GetDockerhubImageRiskStatisticRequest &request);

      /**
       * @summary Queries the details of a feedback ticket.
       *
       * @param request GetFeedbackInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFeedbackInfoResponse
       */
      Models::GetFeedbackInfoResponse getFeedbackInfoWithOptions(const Models::GetFeedbackInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a feedback ticket.
       *
       * @param request GetFeedbackInfoRequest
       * @return GetFeedbackInfoResponse
       */
      Models::GetFeedbackInfoResponse getFeedbackInfo(const Models::GetFeedbackInfoRequest &request);

      /**
       * @summary Queries feedback ticket statistics information.
       *
       * @param request GetFeedbackSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFeedbackSummaryResponse
       */
      Models::GetFeedbackSummaryResponse getFeedbackSummaryWithOptions(const Models::GetFeedbackSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries feedback ticket statistics information.
       *
       * @param request GetFeedbackSummaryRequest
       * @return GetFeedbackSummaryResponse
       */
      Models::GetFeedbackSummaryResponse getFeedbackSummary(const Models::GetFeedbackSummaryRequest &request);

      /**
       * @summary Retrieves the usage information of the malicious file detection SDK.
       *
       * @param request GetFileDetectApiInvokeInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileDetectApiInvokeInfoResponse
       */
      Models::GetFileDetectApiInvokeInfoResponse getFileDetectApiInvokeInfoWithOptions(const Models::GetFileDetectApiInvokeInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the usage information of the malicious file detection SDK.
       *
       * @param request GetFileDetectApiInvokeInfoRequest
       * @return GetFileDetectApiInvokeInfoResponse
       */
      Models::GetFileDetectApiInvokeInfoResponse getFileDetectApiInvokeInfo(const Models::GetFileDetectApiInvokeInfoRequest &request);

      /**
       * @summary Retrieves the detailed cloud sandbox detection report for a malicious file.
       *
       * @param request GetFileDetectReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileDetectReportResponse
       */
      Models::GetFileDetectReportResponse getFileDetectReportWithOptions(const Models::GetFileDetectReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the detailed cloud sandbox detection report for a malicious file.
       *
       * @param request GetFileDetectReportRequest
       * @return GetFileDetectReportResponse
       */
      Models::GetFileDetectReportResponse getFileDetectReport(const Models::GetFileDetectReportRequest &request);

      /**
       * @summary Retrieves file detection results in batches by HashKey.
       *
       * @description You can obtain detection results only for files that have been submitted for detection. The detection results are retained for 5 hours and can be queried repeatedly within this period. For more information about the API operation used to submit files for detection, see [CreateFileDetect](~~CreateFileDetect~~).
       * ### Unique file identifier
       * All API operations related to file detection include the HashKey parameter, which represents the unique identifier of the file being detected and is used to query the detection results. Only the MD5 or SHA-256 hash of the complete file content is supported.
       * ### Query detection results
       * You can filter file attributes by using the FileLabel field in the Ext extension field. For example, you can filter encrypted compressed packages by combining the encrypted and Zip attributes. Supported file tags for compressed file types include Zip, RAR, 7-Zip, XAR, ZLib, GZip, and tar. You can locate malicious code segments in web shell files by using the Highlight field in the Ext extension field. The Highlight field is of the list type. Each element in the list corresponds to a code range, and the number indicates the character offset relative to the file header.
       * Before querying file detection results, complete the following steps in sequence:
       * 1. Call [CreateFileDetectUploadUrl](~~CreateFileDetectUploadUrl~~) to obtain the OSS upload parameters.
       * 2. Use the returned signature information to upload the file to OSS by using a form. For more information about the upload method, see [OSS PostObject form upload documentation](https://www.alibabacloud.com/help/zh/oss/developer-reference/postobject).
       * 3. Call [CreateFileDetect](~~CreateFileDetect~~) to submit a file detection task.
       * 4. Call [GetFileDetectResult](~~GetFileDetectResult~~) to query the detection results.
       *
       * @param request GetFileDetectResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileDetectResultResponse
       */
      Models::GetFileDetectResultResponse getFileDetectResultWithOptions(const Models::GetFileDetectResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves file detection results in batches by HashKey.
       *
       * @description You can obtain detection results only for files that have been submitted for detection. The detection results are retained for 5 hours and can be queried repeatedly within this period. For more information about the API operation used to submit files for detection, see [CreateFileDetect](~~CreateFileDetect~~).
       * ### Unique file identifier
       * All API operations related to file detection include the HashKey parameter, which represents the unique identifier of the file being detected and is used to query the detection results. Only the MD5 or SHA-256 hash of the complete file content is supported.
       * ### Query detection results
       * You can filter file attributes by using the FileLabel field in the Ext extension field. For example, you can filter encrypted compressed packages by combining the encrypted and Zip attributes. Supported file tags for compressed file types include Zip, RAR, 7-Zip, XAR, ZLib, GZip, and tar. You can locate malicious code segments in web shell files by using the Highlight field in the Ext extension field. The Highlight field is of the list type. Each element in the list corresponds to a code range, and the number indicates the character offset relative to the file header.
       * Before querying file detection results, complete the following steps in sequence:
       * 1. Call [CreateFileDetectUploadUrl](~~CreateFileDetectUploadUrl~~) to obtain the OSS upload parameters.
       * 2. Use the returned signature information to upload the file to OSS by using a form. For more information about the upload method, see [OSS PostObject form upload documentation](https://www.alibabacloud.com/help/zh/oss/developer-reference/postobject).
       * 3. Call [CreateFileDetect](~~CreateFileDetect~~) to submit a file detection task.
       * 4. Call [GetFileDetectResult](~~GetFileDetectResult~~) to query the detection results.
       *
       * @param request GetFileDetectResultRequest
       * @return GetFileDetectResultResponse
       */
      Models::GetFileDetectResultResponse getFileDetectResult(const Models::GetFileDetectResultRequest &request);

      /**
       * @summary Retrieves file protection events.
       *
       * @param request GetFileProtectClientEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileProtectClientEventResponse
       */
      Models::GetFileProtectClientEventResponse getFileProtectClientEventWithOptions(const Models::GetFileProtectClientEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves file protection events.
       *
       * @param request GetFileProtectClientEventRequest
       * @return GetFileProtectClientEventResponse
       */
      Models::GetFileProtectClientEventResponse getFileProtectClientEvent(const Models::GetFileProtectClientEventRequest &request);

      /**
       * @summary Retrieves the dashboard data of file tamper-proofing events.
       *
       * @param request GetFileProtectClientEventDashboardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileProtectClientEventDashboardResponse
       */
      Models::GetFileProtectClientEventDashboardResponse getFileProtectClientEventDashboardWithOptions(const Models::GetFileProtectClientEventDashboardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the dashboard data of file tamper-proofing events.
       *
       * @param request GetFileProtectClientEventDashboardRequest
       * @return GetFileProtectClientEventDashboardResponse
       */
      Models::GetFileProtectClientEventDashboardResponse getFileProtectClientEventDashboard(const Models::GetFileProtectClientEventDashboardRequest &request);

      /**
       * @summary Retrieves file protection rules.
       *
       * @param request GetFileProtectClientRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileProtectClientRuleResponse
       */
      Models::GetFileProtectClientRuleResponse getFileProtectClientRuleWithOptions(const Models::GetFileProtectClientRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves file protection rules.
       *
       * @param request GetFileProtectClientRuleRequest
       * @return GetFileProtectClientRuleResponse
       */
      Models::GetFileProtectClientRuleResponse getFileProtectClientRule(const Models::GetFileProtectClientRuleRequest &request);

      /**
       * @summary Retrieves the dashboard for file tamper-proofing rules.
       *
       * @param request GetFileProtectClientRuleDashboardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileProtectClientRuleDashboardResponse
       */
      Models::GetFileProtectClientRuleDashboardResponse getFileProtectClientRuleDashboardWithOptions(const Models::GetFileProtectClientRuleDashboardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the dashboard for file tamper-proofing rules.
       *
       * @param request GetFileProtectClientRuleDashboardRequest
       * @return GetFileProtectClientRuleDashboardResponse
       */
      Models::GetFileProtectClientRuleDashboardResponse getFileProtectClientRuleDashboard(const Models::GetFileProtectClientRuleDashboardRequest &request);

      /**
       * @summary Retrieves the dashboard information for the core file monitoring feature, including the number of active rules and the plug-in installation status.
       *
       * @param request GetFileProtectDashboardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileProtectDashboardResponse
       */
      Models::GetFileProtectDashboardResponse getFileProtectDashboardWithOptions(const Models::GetFileProtectDashboardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the dashboard information for the core file monitoring feature, including the number of active rules and the plug-in installation status.
       *
       * @param request GetFileProtectDashboardRequest
       * @return GetFileProtectDashboardResponse
       */
      Models::GetFileProtectDashboardResponse getFileProtectDashboard(const Models::GetFileProtectDashboardRequest &request);

      /**
       * @summary Retrieves the details of a core file monitoring event.
       *
       * @param request GetFileProtectEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileProtectEventResponse
       */
      Models::GetFileProtectEventResponse getFileProtectEventWithOptions(const Models::GetFileProtectEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a core file monitoring event.
       *
       * @param request GetFileProtectEventRequest
       * @return GetFileProtectEventResponse
       */
      Models::GetFileProtectEventResponse getFileProtectEvent(const Models::GetFileProtectEventRequest &request);

      /**
       * @summary Retrieves the total number of monitoring events for the core files of the current user based on specified conditions.
       *
       * @param request GetFileProtectEventCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileProtectEventCountResponse
       */
      Models::GetFileProtectEventCountResponse getFileProtectEventCountWithOptions(const Models::GetFileProtectEventCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the total number of monitoring events for the core files of the current user based on specified conditions.
       *
       * @param request GetFileProtectEventCountRequest
       * @return GetFileProtectEventCountResponse
       */
      Models::GetFileProtectEventCountResponse getFileProtectEventCount(const Models::GetFileProtectEventCountRequest &request);

      /**
       * @summary Retrieves file protection rules.
       *
       * @param request GetFileProtectRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileProtectRuleResponse
       */
      Models::GetFileProtectRuleResponse getFileProtectRuleWithOptions(const Models::GetFileProtectRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves file protection rules.
       *
       * @param request GetFileProtectRuleRequest
       * @return GetFileProtectRuleResponse
       */
      Models::GetFileProtectRuleResponse getFileProtectRule(const Models::GetFileProtectRuleRequest &request);

      /**
       * @summary Retrieves the QPS limit for file uploads configured by the user.
       *
       * @param request GetFileUploadLimitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileUploadLimitResponse
       */
      Models::GetFileUploadLimitResponse getFileUploadLimitWithOptions(const Models::GetFileUploadLimitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the QPS limit for file uploads configured by the user.
       *
       * @param request GetFileUploadLimitRequest
       * @return GetFileUploadLimitResponse
       */
      Models::GetFileUploadLimitResponse getFileUploadLimit(const Models::GetFileUploadLimitRequest &request);

      /**
       * @summary Retrieves the trial eligibility status of a feature.
       *
       * @param request GetFunctionTrialStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFunctionTrialStatusResponse
       */
      Models::GetFunctionTrialStatusResponse getFunctionTrialStatusWithOptions(const Models::GetFunctionTrialStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the trial eligibility status of a feature.
       *
       * @param request GetFunctionTrialStatusRequest
       * @return GetFunctionTrialStatusResponse
       */
      Models::GetFunctionTrialStatusResponse getFunctionTrialStatus(const Models::GetFunctionTrialStatusRequest &request);

      /**
       * @summary Retrieves the file upload URL and related information for uploading files to a honeypot.
       *
       * @param request GetHoneyPotUploadPolicyInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHoneyPotUploadPolicyInfoResponse
       */
      Models::GetHoneyPotUploadPolicyInfoResponse getHoneyPotUploadPolicyInfoWithOptions(const Models::GetHoneyPotUploadPolicyInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the file upload URL and related information for uploading files to a honeypot.
       *
       * @param request GetHoneyPotUploadPolicyInfoRequest
       * @return GetHoneyPotUploadPolicyInfoResponse
       */
      Models::GetHoneyPotUploadPolicyInfoResponse getHoneyPotUploadPolicyInfo(const Models::GetHoneyPotUploadPolicyInfoRequest &request);

      /**
       * @summary Retrieves statistics information on attack events from honeypot attack sources.
       *
       * @param request GetHoneypotAttackStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHoneypotAttackStatisticsResponse
       */
      Models::GetHoneypotAttackStatisticsResponse getHoneypotAttackStatisticsWithOptions(const Models::GetHoneypotAttackStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves statistics information on attack events from honeypot attack sources.
       *
       * @param request GetHoneypotAttackStatisticsRequest
       * @return GetHoneypotAttackStatisticsResponse
       */
      Models::GetHoneypotAttackStatisticsResponse getHoneypotAttackStatistics(const Models::GetHoneypotAttackStatisticsRequest &request);

      /**
       * @summary Retrieves the attack trend statistics information for a single attack source.
       *
       * @param request GetHoneypotEventTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHoneypotEventTrendResponse
       */
      Models::GetHoneypotEventTrendResponse getHoneypotEventTrendWithOptions(const Models::GetHoneypotEventTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the attack trend statistics information for a single attack source.
       *
       * @param request GetHoneypotEventTrendRequest
       * @return GetHoneypotEventTrendResponse
       */
      Models::GetHoneypotEventTrendResponse getHoneypotEventTrend(const Models::GetHoneypotEventTrendRequest &request);

      /**
       * @summary Queries the details of a honeypot management node.
       *
       * @param request GetHoneypotNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHoneypotNodeResponse
       */
      Models::GetHoneypotNodeResponse getHoneypotNodeWithOptions(const Models::GetHoneypotNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a honeypot management node.
       *
       * @param request GetHoneypotNodeRequest
       * @return GetHoneypotNodeResponse
       */
      Models::GetHoneypotNodeResponse getHoneypotNode(const Models::GetHoneypotNodeRequest &request);

      /**
       * @summary Queries the monitoring data of a cloud honeypot management node.
       *
       * @param request GetHoneypotNodeMetricListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHoneypotNodeMetricListResponse
       */
      Models::GetHoneypotNodeMetricListResponse getHoneypotNodeMetricListWithOptions(const Models::GetHoneypotNodeMetricListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the monitoring data of a cloud honeypot management node.
       *
       * @param request GetHoneypotNodeMetricListRequest
       * @return GetHoneypotNodeMetricListResponse
       */
      Models::GetHoneypotNodeMetricListResponse getHoneypotNodeMetricList(const Models::GetHoneypotNodeMetricListRequest &request);

      /**
       * @summary Retrieves the configuration of a specified honeypot template.
       *
       * @param request GetHoneypotPresetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHoneypotPresetResponse
       */
      Models::GetHoneypotPresetResponse getHoneypotPresetWithOptions(const Models::GetHoneypotPresetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the configuration of a specified honeypot template.
       *
       * @param request GetHoneypotPresetRequest
       * @return GetHoneypotPresetResponse
       */
      Models::GetHoneypotPresetResponse getHoneypotPreset(const Models::GetHoneypotPresetRequest &request);

      /**
       * @summary Retrieves the details of a specified honeypot probe.
       *
       * @description Retrieves the details of a specified honeypot probe. Call ListHoneypotProbe to query the probe status before calling this operation. Call this operation only on ready probes whose status is online or installed. Probes in the install_failed or initialing state are unavailable.
       *
       * @param request GetHoneypotProbeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHoneypotProbeResponse
       */
      Models::GetHoneypotProbeResponse getHoneypotProbeWithOptions(const Models::GetHoneypotProbeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified honeypot probe.
       *
       * @description Retrieves the details of a specified honeypot probe. Call ListHoneypotProbe to query the probe status before calling this operation. Call this operation only on ready probes whose status is online or installed. Probes in the install_failed or initialing state are unavailable.
       *
       * @param request GetHoneypotProbeRequest
       * @return GetHoneypotProbeResponse
       */
      Models::GetHoneypotProbeResponse getHoneypotProbe(const Models::GetHoneypotProbeRequest &request);

      /**
       * @summary Retrieves the statistics on honeypot usage.
       *
       * @param request GetHoneypotStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHoneypotStatisticsResponse
       */
      Models::GetHoneypotStatisticsResponse getHoneypotStatisticsWithOptions(const Models::GetHoneypotStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the statistics on honeypot usage.
       *
       * @param request GetHoneypotStatisticsRequest
       * @return GetHoneypotStatisticsResponse
       */
      Models::GetHoneypotStatisticsResponse getHoneypotStatistics(const Models::GetHoneypotStatisticsRequest &request);

      /**
       * @summary Queries alert handling rules.
       *
       * @param request GetImageEventOperationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetImageEventOperationResponse
       */
      Models::GetImageEventOperationResponse getImageEventOperationWithOptions(const Models::GetImageEventOperationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries alert handling rules.
       *
       * @param request GetImageEventOperationRequest
       * @return GetImageEventOperationResponse
       */
      Models::GetImageEventOperationResponse getImageEventOperation(const Models::GetImageEventOperationRequest &request);

      /**
       * @summary Counts the number of image scans over a specified number of days.
       *
       * @param request GetImageScanNumInPeriodRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetImageScanNumInPeriodResponse
       */
      Models::GetImageScanNumInPeriodResponse getImageScanNumInPeriodWithOptions(const Models::GetImageScanNumInPeriodRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Counts the number of image scans over a specified number of days.
       *
       * @param request GetImageScanNumInPeriodRequest
       * @return GetImageScanNumInPeriodResponse
       */
      Models::GetImageScanNumInPeriodResponse getImageScanNumInPeriod(const Models::GetImageScanNumInPeriodRequest &request);

      /**
       * @summary Queries the Security Center client installation code for a specified asset by UUID.
       *
       * @description Prerequisites: The Uuid must belong to an existing third-party cloud provider asset under the current account. You can query this by invoking the DescribeCloudCenterInstances operation, where the Vendor is not ALIYUN, OUT, or IDC. This operation does not support Alibaba Cloud ECS or on-premises IDC/OUT assets. If you pass the UUID of such an asset, the system returns IllegalParameter. The installation code is generated based on the vendor, operating system, and group of the asset. You do not need to invoke AddInstallCode in advance. If the asset does not have a valid installation code, the system automatically creates and returns it.
       *
       * @param request GetInstallCodeForUuidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstallCodeForUuidResponse
       */
      Models::GetInstallCodeForUuidResponse getInstallCodeForUuidWithOptions(const Models::GetInstallCodeForUuidRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Security Center client installation code for a specified asset by UUID.
       *
       * @description Prerequisites: The Uuid must belong to an existing third-party cloud provider asset under the current account. You can query this by invoking the DescribeCloudCenterInstances operation, where the Vendor is not ALIYUN, OUT, or IDC. This operation does not support Alibaba Cloud ECS or on-premises IDC/OUT assets. If you pass the UUID of such an asset, the system returns IllegalParameter. The installation code is generated based on the vendor, operating system, and group of the asset. You do not need to invoke AddInstallCode in advance. If the asset does not have a valid installation code, the system automatically creates and returns it.
       *
       * @param request GetInstallCodeForUuidRequest
       * @return GetInstallCodeForUuidResponse
       */
      Models::GetInstallCodeForUuidResponse getInstallCodeForUuid(const Models::GetInstallCodeForUuidRequest &request);

      /**
       * @summary Retrieves the alerting statistics information for a server.
       *
       * @param request GetInstanceAlarmStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceAlarmStatisticsResponse
       */
      Models::GetInstanceAlarmStatisticsResponse getInstanceAlarmStatisticsWithOptions(const Models::GetInstanceAlarmStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the alerting statistics information for a server.
       *
       * @param request GetInstanceAlarmStatisticsRequest
       * @return GetInstanceAlarmStatisticsResponse
       */
      Models::GetInstanceAlarmStatisticsResponse getInstanceAlarmStatistics(const Models::GetInstanceAlarmStatisticsRequest &request);

      /**
       * @summary Retrieves the valid value ranges for instance authorizations.
       *
       * @param request GetInstanceAuthRangeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceAuthRangeResponse
       */
      Models::GetInstanceAuthRangeResponse getInstanceAuthRangeWithOptions(const Models::GetInstanceAuthRangeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the valid value ranges for instance authorizations.
       *
       * @param request GetInstanceAuthRangeRequest
       * @return GetInstanceAuthRangeResponse
       */
      Models::GetInstanceAuthRangeResponse getInstanceAuthRange(const Models::GetInstanceAuthRangeRequest &request);

      /**
       * @summary Retrieves the details of a microsegmentation defense rule.
       *
       * @param request GetInterceptionRuleDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInterceptionRuleDetailResponse
       */
      Models::GetInterceptionRuleDetailResponse getInterceptionRuleDetailWithOptions(const Models::GetInterceptionRuleDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a microsegmentation defense rule.
       *
       * @param request GetInterceptionRuleDetailRequest
       * @return GetInterceptionRuleDetailResponse
       */
      Models::GetInterceptionRuleDetailResponse getInterceptionRuleDetail(const Models::GetInterceptionRuleDetailRequest &request);

      /**
       * @summary Queries the micro-segmentation defense overview.
       *
       * @param request GetInterceptionSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInterceptionSummaryResponse
       */
      Models::GetInterceptionSummaryResponse getInterceptionSummaryWithOptions(const Models::GetInterceptionSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the micro-segmentation defense overview.
       *
       * @param request GetInterceptionSummaryRequest
       * @return GetInterceptionSummaryResponse
       */
      Models::GetInterceptionSummaryResponse getInterceptionSummary(const Models::GetInterceptionSummaryRequest &request);

      /**
       * @summary Queries the details of a network object protected by micro-segmentation (container firewall).
       *
       * @param request GetInterceptionTargetDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInterceptionTargetDetailResponse
       */
      Models::GetInterceptionTargetDetailResponse getInterceptionTargetDetailWithOptions(const Models::GetInterceptionTargetDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a network object protected by micro-segmentation (container firewall).
       *
       * @param request GetInterceptionTargetDetailRequest
       * @return GetInterceptionTargetDetailResponse
       */
      Models::GetInterceptionTargetDetailResponse getInterceptionTargetDetail(const Models::GetInterceptionTargetDetailRequest &request);

      /**
       * @summary Queries the execution information of the latest scan task to determine whether the task is completed.
       *
       * @param request GetLastOnceTaskInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLastOnceTaskInfoResponse
       */
      Models::GetLastOnceTaskInfoResponse getLastOnceTaskInfoWithOptions(const Models::GetLastOnceTaskInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution information of the latest scan task to determine whether the task is completed.
       *
       * @param request GetLastOnceTaskInfoRequest
       * @return GetLastOnceTaskInfoResponse
       */
      Models::GetLastOnceTaskInfoResponse getLastOnceTaskInfo(const Models::GetLastOnceTaskInfoRequest &request);

      /**
       * @summary Queries the default synchronization region for external cloud asset synchronization.
       *
       * @param request GetLocalDefaultRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLocalDefaultRegionResponse
       */
      Models::GetLocalDefaultRegionResponse getLocalDefaultRegionWithOptions(const Models::GetLocalDefaultRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the default synchronization region for external cloud asset synchronization.
       *
       * @param request GetLocalDefaultRegionRequest
       * @return GetLocalDefaultRegionResponse
       */
      Models::GetLocalDefaultRegionResponse getLocalDefaultRegion(const Models::GetLocalDefaultRegionRequest &request);

      /**
       * @summary Queries the status of a data shipping task of a log.
       *
       * @param request GetLogMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLogMetaResponse
       */
      Models::GetLogMetaResponse getLogMetaWithOptions(const Models::GetLogMetaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of a data shipping task of a log.
       *
       * @param request GetLogMetaRequest
       * @return GetLogMetaResponse
       */
      Models::GetLogMetaResponse getLogMeta(const Models::GetLogMetaRequest &request);

      /**
       * @summary Queries the whitelist rules for sensitive file alerts in agentless detection.
       *
       * @param request GetMaliciousFileWhitelistConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMaliciousFileWhitelistConfigResponse
       */
      Models::GetMaliciousFileWhitelistConfigResponse getMaliciousFileWhitelistConfigWithOptions(const Models::GetMaliciousFileWhitelistConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the whitelist rules for sensitive file alerts in agentless detection.
       *
       * @param request GetMaliciousFileWhitelistConfigRequest
       * @return GetMaliciousFileWhitelistConfigResponse
       */
      Models::GetMaliciousFileWhitelistConfigResponse getMaliciousFileWhitelistConfig(const Models::GetMaliciousFileWhitelistConfigRequest &request);

      /**
       * @summary Retrieves module configuration information.
       *
       * @param request GetModuleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetModuleConfigResponse
       */
      Models::GetModuleConfigResponse getModuleConfigWithOptions(const Models::GetModuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves module configuration information.
       *
       * @param request GetModuleConfigRequest
       * @return GetModuleConfigResponse
       */
      Models::GetModuleConfigResponse getModuleConfig(const Models::GetModuleConfigRequest &request);

      /**
       * @summary Queries whether the features of the purchased Security Center modules are enabled or configured.
       *
       * @param tmpReq GetModuleConfigStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetModuleConfigStatusResponse
       */
      Models::GetModuleConfigStatusResponse getModuleConfigStatusWithOptions(const Models::GetModuleConfigStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether the features of the purchased Security Center modules are enabled or configured.
       *
       * @param request GetModuleConfigStatusRequest
       * @return GetModuleConfigStatusResponse
       */
      Models::GetModuleConfigStatusResponse getModuleConfigStatus(const Models::GetModuleConfigStatusRequest &request);

      /**
       * @summary Queries the trial eligibility information for the value-added modules of Security Center, including the vulnerability fixing and threat analysis and response modules.
       *
       * @param request GetModuleTrialAuthInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetModuleTrialAuthInfoResponse
       */
      Models::GetModuleTrialAuthInfoResponse getModuleTrialAuthInfoWithOptions(const Models::GetModuleTrialAuthInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the trial eligibility information for the value-added modules of Security Center, including the vulnerability fixing and threat analysis and response modules.
       *
       * @param request GetModuleTrialAuthInfoRequest
       * @return GetModuleTrialAuthInfoResponse
       */
      Models::GetModuleTrialAuthInfoResponse getModuleTrialAuthInfo(const Models::GetModuleTrialAuthInfoRequest &request);

      /**
       * @summary Retrieves information about malicious file alerts.
       *
       * @param request GetObjectScanEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetObjectScanEventResponse
       */
      Models::GetObjectScanEventResponse getObjectScanEventWithOptions(const Models::GetObjectScanEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about malicious file alerts.
       *
       * @param request GetObjectScanEventRequest
       * @return GetObjectScanEventResponse
       */
      Models::GetObjectScanEventResponse getObjectScanEvent(const Models::GetObjectScanEventRequest &request);

      /**
       * @summary Queries the results after you execute one-time scan nodes, including Asset Fingerprints collection, vulnerability scanning, and image security scanning nodes.
       *
       * @param request GetOnceTaskResultInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOnceTaskResultInfoResponse
       */
      Models::GetOnceTaskResultInfoResponse getOnceTaskResultInfoWithOptions(const Models::GetOnceTaskResultInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the results after you execute one-time scan nodes, including Asset Fingerprints collection, vulnerability scanning, and image security scanning nodes.
       *
       * @param request GetOnceTaskResultInfoRequest
       * @return GetOnceTaskResultInfoResponse
       */
      Models::GetOnceTaskResultInfoResponse getOnceTaskResultInfo(const Models::GetOnceTaskResultInfoRequest &request);

      /**
       * @summary Queries the baselines supported for detection by the risky image blocking feature.
       *
       * @param request GetOpaClusterBaseLineListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOpaClusterBaseLineListResponse
       */
      Models::GetOpaClusterBaseLineListResponse getOpaClusterBaseLineListWithOptions(const Models::GetOpaClusterBaseLineListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the baselines supported for detection by the risky image blocking feature.
       *
       * @param request GetOpaClusterBaseLineListRequest
       * @return GetOpaClusterBaseLineListResponse
       */
      Models::GetOpaClusterBaseLineListResponse getOpaClusterBaseLineList(const Models::GetOpaClusterBaseLineListRequest &request);

      /**
       * @summary Queries cluster images.
       *
       * @param request GetOpaClusterImageListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOpaClusterImageListResponse
       */
      Models::GetOpaClusterImageListResponse getOpaClusterImageListWithOptions(const Models::GetOpaClusterImageListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cluster images.
       *
       * @param request GetOpaClusterImageListRequest
       * @return GetOpaClusterImageListResponse
       */
      Models::GetOpaClusterImageListResponse getOpaClusterImageList(const Models::GetOpaClusterImageListRequest &request);

      /**
       * @summary Queries the container tag information for container active defense.
       *
       * @param request GetOpaClusterLabelListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOpaClusterLabelListResponse
       */
      Models::GetOpaClusterLabelListResponse getOpaClusterLabelListWithOptions(const Models::GetOpaClusterLabelListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the container tag information for container active defense.
       *
       * @param request GetOpaClusterLabelListRequest
       * @return GetOpaClusterLabelListResponse
       */
      Models::GetOpaClusterLabelListResponse getOpaClusterLabelList(const Models::GetOpaClusterLabelListRequest &request);

      /**
       * @summary Queries the cluster namespace information for risky image blocking in container active defense.
       *
       * @param request GetOpaClusterNamespaceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOpaClusterNamespaceListResponse
       */
      Models::GetOpaClusterNamespaceListResponse getOpaClusterNamespaceListWithOptions(const Models::GetOpaClusterNamespaceListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the cluster namespace information for risky image blocking in container active defense.
       *
       * @param request GetOpaClusterNamespaceListRequest
       * @return GetOpaClusterNamespaceListResponse
       */
      Models::GetOpaClusterNamespaceListResponse getOpaClusterNamespaceList(const Models::GetOpaClusterNamespaceListRequest &request);

      /**
       * @summary Queries the installation status of container proactive defense components.
       *
       * @param request GetOpaPluginStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOpaPluginStatusResponse
       */
      Models::GetOpaPluginStatusResponse getOpaPluginStatusWithOptions(const Models::GetOpaPluginStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the installation status of container proactive defense components.
       *
       * @param request GetOpaPluginStatusRequest
       * @return GetOpaPluginStatusResponse
       */
      Models::GetOpaPluginStatusResponse getOpaPluginStatus(const Models::GetOpaPluginStatusRequest &request);

      /**
       * @summary Retrieves the details of a risky image blocking policy.
       *
       * @param request GetOpaStrategyDetailNewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOpaStrategyDetailNewResponse
       */
      Models::GetOpaStrategyDetailNewResponse getOpaStrategyDetailNewWithOptions(const Models::GetOpaStrategyDetailNewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a risky image blocking policy.
       *
       * @param request GetOpaStrategyDetailNewRequest
       * @return GetOpaStrategyDetailNewResponse
       */
      Models::GetOpaStrategyDetailNewResponse getOpaStrategyDetailNew(const Models::GetOpaStrategyDetailNewRequest &request);

      /**
       * @summary Queries the usage statistics information of risky image blocking policy templates for container proactive defense.
       *
       * @param request GetOpaStrategyTemplateSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOpaStrategyTemplateSummaryResponse
       */
      Models::GetOpaStrategyTemplateSummaryResponse getOpaStrategyTemplateSummaryWithOptions(const Models::GetOpaStrategyTemplateSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the usage statistics information of risky image blocking policy templates for container proactive defense.
       *
       * @param request GetOpaStrategyTemplateSummaryRequest
       * @return GetOpaStrategyTemplateSummaryResponse
       */
      Models::GetOpaStrategyTemplateSummaryResponse getOpaStrategyTemplateSummary(const Models::GetOpaStrategyTemplateSummaryRequest &request);

      /**
       * @summary Retrieves OSS detection statistics.
       *
       * @param request GetOssBucketScanStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOssBucketScanStatisticResponse
       */
      Models::GetOssBucketScanStatisticResponse getOssBucketScanStatisticWithOptions(const Models::GetOssBucketScanStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves OSS detection statistics.
       *
       * @param request GetOssBucketScanStatisticRequest
       * @return GetOssBucketScanStatisticResponse
       */
      Models::GetOssBucketScanStatisticResponse getOssBucketScanStatistic(const Models::GetOssBucketScanStatisticRequest &request);

      /**
       * @summary Retrieves the configuration of a scan policy.
       *
       * @param request GetOssScanConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOssScanConfigResponse
       */
      Models::GetOssScanConfigResponse getOssScanConfigWithOptions(const Models::GetOssScanConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the configuration of a scan policy.
       *
       * @param request GetOssScanConfigRequest
       * @return GetOssScanConfigResponse
       */
      Models::GetOssScanConfigResponse getOssScanConfig(const Models::GetOssScanConfigRequest &request);

      /**
       * @summary Queries the collection schedule configuration for asset fingerprints.
       *
       * @param request GetPropertyScheduleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPropertyScheduleConfigResponse
       */
      Models::GetPropertyScheduleConfigResponse getPropertyScheduleConfigWithOptions(const Models::GetPropertyScheduleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the collection schedule configuration for asset fingerprints.
       *
       * @param request GetPropertyScheduleConfigRequest
       * @return GetPropertyScheduleConfigResponse
       */
      Models::GetPropertyScheduleConfigResponse getPropertyScheduleConfig(const Models::GetPropertyScheduleConfigRequest &request);

      /**
       * @summary Retrieves the client upgrade time configuration.
       *
       * @param request GetPublishCronRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPublishCronResponse
       */
      Models::GetPublishCronResponse getPublishCronWithOptions(const Models::GetPublishCronRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the client upgrade time configuration.
       *
       * @param request GetPublishCronRequest
       * @return GetPublishCronResponse
       */
      Models::GetPublishCronResponse getPublishCron(const Models::GetPublishCronRequest &request);

      /**
       * @summary Queries the execution results of a global one-time task for multiple accounts in a resource directory (RD). This operation queries the total number of subtasks, the number of completed subtasks, the status, and the start time of the most recent root task based on the task name. The task is triggered by GenerateRdGlobalOnceTask and executed in batches across all managed member accounts. The multi-account management feature must be enabled.
       *
       * @param request GetRdGlobalOnceTaskResultInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRdGlobalOnceTaskResultInfoResponse
       */
      Models::GetRdGlobalOnceTaskResultInfoResponse getRdGlobalOnceTaskResultInfoWithOptions(const Models::GetRdGlobalOnceTaskResultInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution results of a global one-time task for multiple accounts in a resource directory (RD). This operation queries the total number of subtasks, the number of completed subtasks, the status, and the start time of the most recent root task based on the task name. The task is triggered by GenerateRdGlobalOnceTask and executed in batches across all managed member accounts. The multi-account management feature must be enabled.
       *
       * @param request GetRdGlobalOnceTaskResultInfoRequest
       * @return GetRdGlobalOnceTaskResultInfoResponse
       */
      Models::GetRdGlobalOnceTaskResultInfoResponse getRdGlobalOnceTaskResultInfo(const Models::GetRdGlobalOnceTaskResultInfoRequest &request);

      /**
       * @summary Queries the directory structure of resource organizations in a resource directory for multi-account security management.
       *
       * @description You must call this operation by using the management account of the resource directory or the delegated administrator account of Security Center.
       *
       * @param request GetRdTreeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRdTreeResponse
       */
      Models::GetRdTreeResponse getRdTreeWithOptions(const Models::GetRdTreeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the directory structure of resource organizations in a resource directory for multi-account security management.
       *
       * @description You must call this operation by using the management account of the resource directory or the delegated administrator account of Security Center.
       *
       * @param request GetRdTreeRequest
       * @return GetRdTreeResponse
       */
      Models::GetRdTreeResponse getRdTree(const Models::GetRdTreeRequest &request);

      /**
       * @summary Queries the time range for image security scans.
       *
       * @param request GetRegistryScanDayNumRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRegistryScanDayNumResponse
       */
      Models::GetRegistryScanDayNumResponse getRegistryScanDayNumWithOptions(const Models::GetRegistryScanDayNumRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the time range for image security scans.
       *
       * @param request GetRegistryScanDayNumRequest
       * @return GetRegistryScanDayNumResponse
       */
      Models::GetRegistryScanDayNumResponse getRegistryScanDayNum(const Models::GetRegistryScanDayNumRequest &request);

      /**
       * @summary Counts the number of system defense rules and user-defined rules.
       *
       * @param request GetRulesCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRulesCountResponse
       */
      Models::GetRulesCountResponse getRulesCountWithOptions(const Models::GetRulesCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Counts the number of system defense rules and user-defined rules.
       *
       * @param request GetRulesCountRequest
       * @return GetRulesCountResponse
       */
      Models::GetRulesCountResponse getRulesCount(const Models::GetRulesCountRequest &request);

      /**
       * @summary Retrieves container file defense rules.
       *
       * @param request GetSasContainerWebDefenseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSasContainerWebDefenseRuleResponse
       */
      Models::GetSasContainerWebDefenseRuleResponse getSasContainerWebDefenseRuleWithOptions(const Models::GetSasContainerWebDefenseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves container file defense rules.
       *
       * @param request GetSasContainerWebDefenseRuleRequest
       * @return GetSasContainerWebDefenseRuleResponse
       */
      Models::GetSasContainerWebDefenseRuleResponse getSasContainerWebDefenseRule(const Models::GetSasContainerWebDefenseRuleRequest &request);

      /**
       * @summary Retrieves the list of applications configured for container file defense.
       *
       * @param request GetSasContainerWebDefenseRuleApplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSasContainerWebDefenseRuleApplicationResponse
       */
      Models::GetSasContainerWebDefenseRuleApplicationResponse getSasContainerWebDefenseRuleApplicationWithOptions(const Models::GetSasContainerWebDefenseRuleApplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of applications configured for container file defense.
       *
       * @param request GetSasContainerWebDefenseRuleApplicationRequest
       * @return GetSasContainerWebDefenseRuleApplicationResponse
       */
      Models::GetSasContainerWebDefenseRuleApplicationResponse getSasContainerWebDefenseRuleApplication(const Models::GetSasContainerWebDefenseRuleApplicationRequest &request);

      /**
       * @summary Retrieves the query conditions for container tamper-proofing rules.
       *
       * @param request GetSasContainerWebDefenseRuleCriteriaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSasContainerWebDefenseRuleCriteriaResponse
       */
      Models::GetSasContainerWebDefenseRuleCriteriaResponse getSasContainerWebDefenseRuleCriteriaWithOptions(const Models::GetSasContainerWebDefenseRuleCriteriaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the query conditions for container tamper-proofing rules.
       *
       * @param request GetSasContainerWebDefenseRuleCriteriaRequest
       * @return GetSasContainerWebDefenseRuleCriteriaResponse
       */
      Models::GetSasContainerWebDefenseRuleCriteriaResponse getSasContainerWebDefenseRuleCriteria(const Models::GetSasContainerWebDefenseRuleCriteriaRequest &request);

      /**
       * @summary Queries the details of custom security score rules.
       *
       * @param request GetSecurityScoreRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSecurityScoreRuleResponse
       */
      Models::GetSecurityScoreRuleResponse getSecurityScoreRuleWithOptions(const Models::GetSecurityScoreRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of custom security score rules.
       *
       * @param request GetSecurityScoreRuleRequest
       * @return GetSecurityScoreRuleResponse
       */
      Models::GetSecurityScoreRuleResponse getSecurityScoreRule(const Models::GetSecurityScoreRuleRequest &request);

      /**
       * @summary Queries custom check items for sensitive files.
       *
       * @param request GetSensitiveDefineRuleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSensitiveDefineRuleConfigResponse
       */
      Models::GetSensitiveDefineRuleConfigResponse getSensitiveDefineRuleConfigWithOptions(const Models::GetSensitiveDefineRuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries custom check items for sensitive files.
       *
       * @param request GetSensitiveDefineRuleConfigRequest
       * @return GetSensitiveDefineRuleConfigResponse
       */
      Models::GetSensitiveDefineRuleConfigResponse getSensitiveDefineRuleConfig(const Models::GetSensitiveDefineRuleConfigRequest &request);

      /**
       * @summary Retrieves the authorization details of a serverless application.
       *
       * @param request GetServerlessAppAuthDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServerlessAppAuthDetailResponse
       */
      Models::GetServerlessAppAuthDetailResponse getServerlessAppAuthDetailWithOptions(const Models::GetServerlessAppAuthDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the authorization details of a serverless application.
       *
       * @param request GetServerlessAppAuthDetailRequest
       * @return GetServerlessAppAuthDetailResponse
       */
      Models::GetServerlessAppAuthDetailResponse getServerlessAppAuthDetail(const Models::GetServerlessAppAuthDetailRequest &request);

      /**
       * @summary Queries the Serverless authorization overview.
       *
       * @param request GetServerlessAuthSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServerlessAuthSummaryResponse
       */
      Models::GetServerlessAuthSummaryResponse getServerlessAuthSummaryWithOptions(const Models::GetServerlessAuthSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Serverless authorization overview.
       *
       * @param request GetServerlessAuthSummaryRequest
       * @return GetServerlessAuthSummaryResponse
       */
      Models::GetServerlessAuthSummaryResponse getServerlessAuthSummary(const Models::GetServerlessAuthSummaryRequest &request);

      /**
       * @summary Retrieves ActionTrail data delivery.
       *
       * @param request GetServiceTrailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServiceTrailResponse
       */
      Models::GetServiceTrailResponse getServiceTrailWithOptions(const Models::GetServiceTrailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves ActionTrail data delivery.
       *
       * @param request GetServiceTrailRequest
       * @return GetServiceTrailResponse
       */
      Models::GetServiceTrailResponse getServiceTrail(const Models::GetServiceTrailRequest &request);

      /**
       * @summary Queries the details of a rule template for container active defense.
       *
       * @param request GetStrategyTemplateDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStrategyTemplateDetailResponse
       */
      Models::GetStrategyTemplateDetailResponse getStrategyTemplateDetailWithOptions(const Models::GetStrategyTemplateDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a rule template for container active defense.
       *
       * @param request GetStrategyTemplateDetailRequest
       * @return GetStrategyTemplateDetailResponse
       */
      Models::GetStrategyTemplateDetailResponse getStrategyTemplateDetail(const Models::GetStrategyTemplateDetailRequest &request);

      /**
       * @summary Retrieves the list of supported modules for authorization.
       *
       * @param request GetSupportedModulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSupportedModulesResponse
       */
      Models::GetSupportedModulesResponse getSupportedModulesWithOptions(const Models::GetSupportedModulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of supported modules for authorization.
       *
       * @param request GetSupportedModulesRequest
       * @return GetSupportedModulesResponse
       */
      Models::GetSupportedModulesResponse getSupportedModules(const Models::GetSupportedModulesRequest &request);

      /**
       * @summary Queries the statistics on the number of security alerts in one or more asset groups.
       *
       * @param request GetSuspiciousStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSuspiciousStatisticsResponse
       */
      Models::GetSuspiciousStatisticsResponse getSuspiciousStatisticsWithOptions(const Models::GetSuspiciousStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics on the number of security alerts in one or more asset groups.
       *
       * @param request GetSuspiciousStatisticsRequest
       * @return GetSuspiciousStatisticsResponse
       */
      Models::GetSuspiciousStatisticsResponse getSuspiciousStatistics(const Models::GetSuspiciousStatisticsRequest &request);

      /**
       * @summary Queries the progress of a service switchover. For example, retrieves the migration progress and status when server connections are migrated from China to Singapore.
       *
       * @param request GetSwitchRegionDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSwitchRegionDetailResponse
       */
      Models::GetSwitchRegionDetailResponse getSwitchRegionDetailWithOptions(const Models::GetSwitchRegionDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of a service switchover. For example, retrieves the migration progress and status when server connections are migrated from China to Singapore.
       *
       * @param request GetSwitchRegionDetailRequest
       * @return GetSwitchRegionDetailResponse
       */
      Models::GetSwitchRegionDetailResponse getSwitchRegionDetail(const Models::GetSwitchRegionDetailRequest &request);

      /**
       * @summary Queries whether you can submit a free one-click check. The check scope includes free vulnerability check categories and free Cloud Security Posture Management (CSPM) check items.
       *
       * @param request GetTenantCheckAvailableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTenantCheckAvailableResponse
       */
      Models::GetTenantCheckAvailableResponse getTenantCheckAvailableWithOptions(const Models::GetTenantCheckAvailableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether you can submit a free one-click check. The check scope includes free vulnerability check categories and free Cloud Security Posture Management (CSPM) check items.
       *
       * @param request GetTenantCheckAvailableRequest
       * @return GetTenantCheckAvailableResponse
       */
      Models::GetTenantCheckAvailableResponse getTenantCheckAvailable(const Models::GetTenantCheckAvailableRequest &request);

      /**
       * @summary Retrieves intelligent behavior analytics statistics information.
       *
       * @param request GetUnknownThreatDetectStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUnknownThreatDetectStatisticResponse
       */
      Models::GetUnknownThreatDetectStatisticResponse getUnknownThreatDetectStatisticWithOptions(const Models::GetUnknownThreatDetectStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves intelligent behavior analytics statistics information.
       *
       * @param request GetUnknownThreatDetectStatisticRequest
       * @return GetUnknownThreatDetectStatisticResponse
       */
      Models::GetUnknownThreatDetectStatisticResponse getUnknownThreatDetectStatistic(const Models::GetUnknownThreatDetectStatisticRequest &request);

      /**
       * @summary Queries the language settings for log analysis.
       *
       * @param request GetUserLangRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserLangResponse
       */
      Models::GetUserLangResponse getUserLangWithOptions(const Models::GetUserLangRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the language settings for log analysis.
       *
       * @param request GetUserLangRequest
       * @return GetUserLangResponse
       */
      Models::GetUserLangResponse getUserLang(const Models::GetUserLangRequest &request);

      /**
       * @summary Retrieves valid resource plan instances.
       *
       * @param request GetValidDeductInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetValidDeductInstancesResponse
       */
      Models::GetValidDeductInstancesResponse getValidDeductInstancesWithOptions(const Models::GetValidDeductInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves valid resource plan instances.
       *
       * @param request GetValidDeductInstancesRequest
       * @return GetValidDeductInstancesResponse
       */
      Models::GetValidDeductInstancesResponse getValidDeductInstances(const Models::GetValidDeductInstancesRequest &request);

      /**
       * @summary Queries the module permission information required for cloud provider authorization. Returns a list of role names required to authorize each permission module, such as HOST (host) and SIEM (threat analysis and response), for a specified cloud provider based on the vendor identity. This is used to configure provider-side authorization based on the least privilege principle when connecting multi-cloud assets. The permission data is dynamically configured on the server. If the Vendor value is invalid, the error code -101 (InvalidParameter) is returned. If no permission information is configured for the provider, the Data parameter is empty.
       *
       * @param request GetVendorModulesPermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVendorModulesPermissionResponse
       */
      Models::GetVendorModulesPermissionResponse getVendorModulesPermissionWithOptions(const Models::GetVendorModulesPermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the module permission information required for cloud provider authorization. Returns a list of role names required to authorize each permission module, such as HOST (host) and SIEM (threat analysis and response), for a specified cloud provider based on the vendor identity. This is used to configure provider-side authorization based on the least privilege principle when connecting multi-cloud assets. The permission data is dynamically configured on the server. If the Vendor value is invalid, the error code -101 (InvalidParameter) is returned. If no permission information is configured for the provider, the Data parameter is empty.
       *
       * @param request GetVendorModulesPermissionRequest
       * @return GetVendorModulesPermissionResponse
       */
      Models::GetVendorModulesPermissionResponse getVendorModulesPermission(const Models::GetVendorModulesPermissionRequest &request);

      /**
       * @summary Retrieves the configuration of periodic virus scan tasks.
       *
       * @param request GetVirusScanConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVirusScanConfigResponse
       */
      Models::GetVirusScanConfigResponse getVirusScanConfigWithOptions(const Models::GetVirusScanConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the configuration of periodic virus scan tasks.
       *
       * @param request GetVirusScanConfigRequest
       * @return GetVirusScanConfigResponse
       */
      Models::GetVirusScanConfigResponse getVirusScanConfig(const Models::GetVirusScanConfigRequest &request);

      /**
       * @summary Retrieves the information about the latest virus scan.
       *
       * @param request GetVirusScanLatestTaskStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVirusScanLatestTaskStatisticResponse
       */
      Models::GetVirusScanLatestTaskStatisticResponse getVirusScanLatestTaskStatisticWithOptions(const Models::GetVirusScanLatestTaskStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information about the latest virus scan.
       *
       * @param request GetVirusScanLatestTaskStatisticRequest
       * @return GetVirusScanLatestTaskStatisticResponse
       */
      Models::GetVirusScanLatestTaskStatisticResponse getVirusScanLatestTaskStatistic(const Models::GetVirusScanLatestTaskStatisticRequest &request);

      /**
       * @summary Queries the statistics on vulnerabilities in asset groups.
       *
       * @param request GetVulStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVulStatisticsResponse
       */
      Models::GetVulStatisticsResponse getVulStatisticsWithOptions(const Models::GetVulStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics on vulnerabilities in asset groups.
       *
       * @param request GetVulStatisticsRequest
       * @return GetVulStatisticsResponse
       */
      Models::GetVulStatisticsResponse getVulStatistics(const Models::GetVulStatisticsRequest &request);

      /**
       * @summary Queries the details of a vulnerability whitelist.
       *
       * @param request GetVulWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVulWhitelistResponse
       */
      Models::GetVulWhitelistResponse getVulWhitelistWithOptions(const Models::GetVulWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a vulnerability whitelist.
       *
       * @param request GetVulWhitelistRequest
       * @return GetVulWhitelistResponse
       */
      Models::GetVulWhitelistResponse getVulWhitelist(const Models::GetVulWhitelistRequest &request);

      /**
       * @summary Authorizes feature migration.
       *
       * @param request GrantSwitchAgreementRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantSwitchAgreementResponse
       */
      Models::GrantSwitchAgreementResponse grantSwitchAgreementWithOptions(const Models::GrantSwitchAgreementRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Authorizes feature migration.
       *
       * @param request GrantSwitchAgreementRequest
       * @return GrantSwitchAgreementResponse
       */
      Models::GrantSwitchAgreementResponse grantSwitchAgreement(const Models::GrantSwitchAgreementRequest &request);

      /**
       * @summary Adds security alerts detected by the agentless detection feature to a whitelist or removes them from the whitelist.
       *
       * @param request HandleMaliciousFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HandleMaliciousFilesResponse
       */
      Models::HandleMaliciousFilesResponse handleMaliciousFilesWithOptions(const Models::HandleMaliciousFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds security alerts detected by the agentless detection feature to a whitelist or removes them from the whitelist.
       *
       * @param request HandleMaliciousFilesRequest
       * @return HandleMaliciousFilesResponse
       */
      Models::HandleMaliciousFilesResponse handleMaliciousFiles(const Models::HandleMaliciousFilesRequest &request);

      /**
       * @summary Processes malicious file detection alerts.
       *
       * @param request HandleObjectScanEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HandleObjectScanEventResponse
       */
      Models::HandleObjectScanEventResponse handleObjectScanEventWithOptions(const Models::HandleObjectScanEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Processes malicious file detection alerts.
       *
       * @param request HandleObjectScanEventRequest
       * @return HandleObjectScanEventResponse
       */
      Models::HandleObjectScanEventResponse handleObjectScanEvent(const Models::HandleObjectScanEventRequest &request);

      /**
       * @summary Handles alert events.
       *
       * @param request HandleSecurityEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HandleSecurityEventsResponse
       */
      Models::HandleSecurityEventsResponse handleSecurityEventsWithOptions(const Models::HandleSecurityEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Handles alert events.
       *
       * @param request HandleSecurityEventsRequest
       * @return HandleSecurityEventsResponse
       */
      Models::HandleSecurityEventsResponse handleSecurityEvents(const Models::HandleSecurityEventsRequest &request);

      /**
       * @summary Processes malicious sample alerts in batches.
       *
       * @description ****
       *
       * @param request HandleSimilarMaliciousFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HandleSimilarMaliciousFilesResponse
       */
      Models::HandleSimilarMaliciousFilesResponse handleSimilarMaliciousFilesWithOptions(const Models::HandleSimilarMaliciousFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Processes malicious sample alerts in batches.
       *
       * @description ****
       *
       * @param request HandleSimilarMaliciousFilesRequest
       * @return HandleSimilarMaliciousFilesResponse
       */
      Models::HandleSimilarMaliciousFilesResponse handleSimilarMaliciousFiles(const Models::HandleSimilarMaliciousFilesRequest &request);

      /**
       * @summary Batch processes alert events based on the same IP rule or type.
       *
       * @description Before processing, call [DescribeSuspEvents](~~DescribeSuspEvents~~) to check the CanBeDealOnLine and EventStatus fields of the events. An event can be processed only when CanBeDealOnLine is true. If CanBeDealOnLine is false or EventStatus is 64, the event has expired and cannot be processed by this operation. [DescribeSecurityEventOperations](~~DescribeSecurityEventOperations~~) returns an empty array for expired events.
       *
       * @param request HandleSimilarSecurityEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HandleSimilarSecurityEventsResponse
       */
      Models::HandleSimilarSecurityEventsResponse handleSimilarSecurityEventsWithOptions(const Models::HandleSimilarSecurityEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Batch processes alert events based on the same IP rule or type.
       *
       * @description Before processing, call [DescribeSuspEvents](~~DescribeSuspEvents~~) to check the CanBeDealOnLine and EventStatus fields of the events. An event can be processed only when CanBeDealOnLine is true. If CanBeDealOnLine is false or EventStatus is 64, the event has expired and cannot be processed by this operation. [DescribeSecurityEventOperations](~~DescribeSecurityEventOperations~~) returns an empty array for expired events.
       *
       * @param request HandleSimilarSecurityEventsRequest
       * @return HandleSimilarSecurityEventsResponse
       */
      Models::HandleSimilarSecurityEventsResponse handleSimilarSecurityEvents(const Models::HandleSimilarSecurityEventsRequest &request);

      /**
       * @summary Handles alerting for intelligent behavior analytics.
       *
       * @param request HandleUnknownThreatDetectEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HandleUnknownThreatDetectEventResponse
       */
      Models::HandleUnknownThreatDetectEventResponse handleUnknownThreatDetectEventWithOptions(const Models::HandleUnknownThreatDetectEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Handles alerting for intelligent behavior analytics.
       *
       * @param request HandleUnknownThreatDetectEventRequest
       * @return HandleUnknownThreatDetectEventResponse
       */
      Models::HandleUnknownThreatDetectEventResponse handleUnknownThreatDetectEvent(const Models::HandleUnknownThreatDetectEventRequest &request);

      /**
       * @summary Adds risk items to or removes them from the whitelist by specifying the servers and check items to ignore.
       *
       * @param request IgnoreCheckItemsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IgnoreCheckItemsResponse
       */
      Models::IgnoreCheckItemsResponse ignoreCheckItemsWithOptions(const Models::IgnoreCheckItemsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds risk items to or removes them from the whitelist by specifying the servers and check items to ignore.
       *
       * @param request IgnoreCheckItemsRequest
       * @return IgnoreCheckItemsResponse
       */
      Models::IgnoreCheckItemsResponse ignoreCheckItems(const Models::IgnoreCheckItemsRequest &request);

      /**
       * @deprecated OpenAPI IgnoreHcCheckWarnings is deprecated, please use Sas::2018-12-03::IgnoreCheckItems instead.
       *
       * @summary Ignores or cancels ignoring multiple baseline risk items at a time.
       *
       * @param request IgnoreHcCheckWarningsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IgnoreHcCheckWarningsResponse
       */
      Models::IgnoreHcCheckWarningsResponse ignoreHcCheckWarningsWithOptions(const Models::IgnoreHcCheckWarningsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI IgnoreHcCheckWarnings is deprecated, please use Sas::2018-12-03::IgnoreCheckItems instead.
       *
       * @summary Ignores or cancels ignoring multiple baseline risk items at a time.
       *
       * @param request IgnoreHcCheckWarningsRequest
       * @return IgnoreHcCheckWarningsResponse
       */
      Models::IgnoreHcCheckWarningsResponse ignoreHcCheckWarnings(const Models::IgnoreHcCheckWarningsRequest &request);

      /**
       * @summary Whitelists or ignores IDC probe scan results.
       *
       * @param request IgnoreIdcProbeScanResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IgnoreIdcProbeScanResultResponse
       */
      Models::IgnoreIdcProbeScanResultResponse ignoreIdcProbeScanResultWithOptions(const Models::IgnoreIdcProbeScanResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Whitelists or ignores IDC probe scan results.
       *
       * @param request IgnoreIdcProbeScanResultRequest
       * @return IgnoreIdcProbeScanResultResponse
       */
      Models::IgnoreIdcProbeScanResultResponse ignoreIdcProbeScanResult(const Models::IgnoreIdcProbeScanResultRequest &request);

      /**
       * @summary Initializes the business module configurations of Security Center, such as the weak password baseline and Cloud Security Posture Management (CSPM) check items, binds pay-as-you-go authorizations to hosts for a specified list of assets, and supports trial activation and automatic binding settings for new assets.
       *
       * @param request InitSasModuleRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InitSasModuleRuleResponse
       */
      Models::InitSasModuleRuleResponse initSasModuleRuleWithOptions(const Models::InitSasModuleRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initializes the business module configurations of Security Center, such as the weak password baseline and Cloud Security Posture Management (CSPM) check items, binds pay-as-you-go authorizations to hosts for a specified list of assets, and supports trial activation and automatic binding settings for new assets.
       *
       * @param request InitSasModuleRuleRequest
       * @return InitSasModuleRuleResponse
       */
      Models::InitSasModuleRuleResponse initSasModuleRule(const Models::InitSasModuleRuleRequest &request);

      /**
       * @summary Asynchronously activates the pay-as-you-go billing method for Security Center and configures basic security capabilities. This operation creates a one-time asynchronous task to activate trial resource plans and pay-as-you-go instances, and initializes business module configurations. It supports specifying an asset list, trial activation, and automatic binding of new assets.
       *
       * @param request InitSasPostPaidAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InitSasPostPaidAsyncResponse
       */
      Models::InitSasPostPaidAsyncResponse initSasPostPaidAsyncWithOptions(const Models::InitSasPostPaidAsyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously activates the pay-as-you-go billing method for Security Center and configures basic security capabilities. This operation creates a one-time asynchronous task to activate trial resource plans and pay-as-you-go instances, and initializes business module configurations. It supports specifying an asset list, trial activation, and automatic binding of new assets.
       *
       * @param request InitSasPostPaidAsyncRequest
       * @return InitSasPostPaidAsyncResponse
       */
      Models::InitSasPostPaidAsyncResponse initSasPostPaidAsync(const Models::InitSasPostPaidAsyncRequest &request);

      /**
       * @summary Installs the Security Center agent on Lingjun bare metal instances.
       *
       * @param tmpReq InstallAegisForLingjunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallAegisForLingjunResponse
       */
      Models::InstallAegisForLingjunResponse installAegisForLingjunWithOptions(const Models::InstallAegisForLingjunRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the Security Center agent on Lingjun bare metal instances.
       *
       * @param request InstallAegisForLingjunRequest
       * @return InstallAegisForLingjunResponse
       */
      Models::InstallAegisForLingjunResponse installAegisForLingjun(const Models::InstallAegisForLingjunRequest &request);

      /**
       * @summary Installs the anti-ransomware client.
       *
       * @param request InstallBackupClientRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallBackupClientResponse
       */
      Models::InstallBackupClientResponse installBackupClientWithOptions(const Models::InstallBackupClientRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the anti-ransomware client.
       *
       * @param request InstallBackupClientRequest
       * @return InstallBackupClientResponse
       */
      Models::InstallBackupClientResponse installBackupClient(const Models::InstallBackupClientRequest &request);

      /**
       * @summary Installs the CloudMonitor agent on a specified server.
       *
       * @description > Before the installation, ensure that the Security Center agent on your server is online and that the server network can access Alibaba Cloud services.
       * Before you call this operation, ensure that the Security Center agent is installed on the target server by calling OperateAgentClientInstall and that the agent is online as confirmed by calling DescribeAgentInstallStatus. If the agent is offline, this operation returns AgentNotOnline.
       *
       * @param request InstallCloudMonitorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallCloudMonitorResponse
       */
      Models::InstallCloudMonitorResponse installCloudMonitorWithOptions(const Models::InstallCloudMonitorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the CloudMonitor agent on a specified server.
       *
       * @description > Before the installation, ensure that the Security Center agent on your server is online and that the server network can access Alibaba Cloud services.
       * Before you call this operation, ensure that the Security Center agent is installed on the target server by calling OperateAgentClientInstall and that the agent is online as confirmed by calling DescribeAgentInstallStatus. If the agent is offline, this operation returns AgentNotOnline.
       *
       * @param request InstallCloudMonitorRequest
       * @return InstallCloudMonitorResponse
       */
      Models::InstallCloudMonitorResponse installCloudMonitor(const Models::InstallCloudMonitorRequest &request);

      /**
       * @summary Installs the hybrid cloud proxy client.
       *
       * @description Before you call this operation, complete the following preparations: (1) Create a hybrid cloud proxy cluster by calling CreateHybridProxyCluster, or query existing clusters by calling DescribeHybridProxyClusterList to obtain the ClusterName. (2) Ensure that the Security Center agent is installed on the target machines, and obtain the UUID list of the machines by calling DescribeCloudCenterInstances. (3) Obtain the client installation code by calling DescribeInstallCode.
       *
       * @param request InstallHybridProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallHybridProxyResponse
       */
      Models::InstallHybridProxyResponse installHybridProxyWithOptions(const Models::InstallHybridProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the hybrid cloud proxy client.
       *
       * @description Before you call this operation, complete the following preparations: (1) Create a hybrid cloud proxy cluster by calling CreateHybridProxyCluster, or query existing clusters by calling DescribeHybridProxyClusterList to obtain the ClusterName. (2) Ensure that the Security Center agent is installed on the target machines, and obtain the UUID list of the machines by calling DescribeCloudCenterInstances. (3) Obtain the client installation code by calling DescribeInstallCode.
       *
       * @param request InstallHybridProxyRequest
       * @return InstallHybridProxyResponse
       */
      Models::InstallHybridProxyResponse installHybridProxy(const Models::InstallHybridProxyRequest &request);

      /**
       * @summary Installs the CloudMonitor agent on non-Alibaba Cloud ECS servers.
       *
       * @param request InstallPmAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallPmAgentResponse
       */
      Models::InstallPmAgentResponse installPmAgentWithOptions(const Models::InstallPmAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the CloudMonitor agent on non-Alibaba Cloud ECS servers.
       *
       * @param request InstallPmAgentRequest
       * @return InstallPmAgentResponse
       */
      Models::InstallPmAgentResponse installPmAgent(const Models::InstallPmAgentRequest &request);

      /**
       * @summary Installs the database anti-ransomware client.
       *
       * @param request InstallUniBackupAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallUniBackupAgentResponse
       */
      Models::InstallUniBackupAgentResponse installUniBackupAgentWithOptions(const Models::InstallUniBackupAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the database anti-ransomware client.
       *
       * @param request InstallUniBackupAgentRequest
       * @return InstallUniBackupAgentResponse
       */
      Models::InstallUniBackupAgentResponse installUniBackupAgent(const Models::InstallUniBackupAgentRequest &request);

      /**
       * @summary Adds processes to the tamper-proofing process whitelist.
       *
       * @param request JoinWebLockProcessWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return JoinWebLockProcessWhiteListResponse
       */
      Models::JoinWebLockProcessWhiteListResponse joinWebLockProcessWhiteListWithOptions(const Models::JoinWebLockProcessWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds processes to the tamper-proofing process whitelist.
       *
       * @param request JoinWebLockProcessWhiteListRequest
       * @return JoinWebLockProcessWhiteListResponse
       */
      Models::JoinWebLockProcessWhiteListResponse joinWebLockProcessWhiteList(const Models::JoinWebLockProcessWhiteListRequest &request);

      /**
       * @summary Queries the list of multi-account management accounts.
       *
       * @description You must use the management account of the resource directory or the delegated administrator account of Security Center to call this operation.
       *
       * @param request ListAccountsInResourceDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAccountsInResourceDirectoryResponse
       */
      Models::ListAccountsInResourceDirectoryResponse listAccountsInResourceDirectoryWithOptions(const Models::ListAccountsInResourceDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of multi-account management accounts.
       *
       * @description You must use the management account of the resource directory or the delegated administrator account of Security Center to call this operation.
       *
       * @param request ListAccountsInResourceDirectoryRequest
       * @return ListAccountsInResourceDirectoryResponse
       */
      Models::ListAccountsInResourceDirectoryResponse listAccountsInResourceDirectory(const Models::ListAccountsInResourceDirectoryRequest &request);

      /**
       * @summary Queries user configurations.
       *
       * @param request ListAegisContainerPluginRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAegisContainerPluginRuleResponse
       */
      Models::ListAegisContainerPluginRuleResponse listAegisContainerPluginRuleWithOptions(const Models::ListAegisContainerPluginRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries user configurations.
       *
       * @param request ListAegisContainerPluginRuleRequest
       * @return ListAegisContainerPluginRuleResponse
       */
      Models::ListAegisContainerPluginRuleResponse listAegisContainerPluginRule(const Models::ListAegisContainerPluginRuleRequest &request);

      /**
       * @summary Queries the installation results of the Security Center agent on Lingjun bare metal instances.
       *
       * @param tmpReq ListAegisForLingjunStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAegisForLingjunStatusResponse
       */
      Models::ListAegisForLingjunStatusResponse listAegisForLingjunStatusWithOptions(const Models::ListAegisForLingjunStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the installation results of the Security Center agent on Lingjun bare metal instances.
       *
       * @param request ListAegisForLingjunStatusRequest
       * @return ListAegisForLingjunStatusResponse
       */
      Models::ListAegisForLingjunStatusResponse listAegisForLingjunStatus(const Models::ListAegisForLingjunStatusRequest &request);

      /**
       * @summary Queries the assets for agentless scanning.
       *
       * @description Queries the list of assets for agentless scanning.
       *
       * @param request ListAgentlessAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentlessAssetResponse
       */
      Models::ListAgentlessAssetResponse listAgentlessAssetWithOptions(const Models::ListAgentlessAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the assets for agentless scanning.
       *
       * @description Queries the list of assets for agentless scanning.
       *
       * @param request ListAgentlessAssetRequest
       * @return ListAgentlessAssetResponse
       */
      Models::ListAgentlessAssetResponse listAgentlessAsset(const Models::ListAgentlessAssetRequest &request);

      /**
       * @summary Retrieves the list of malicious files detected by agentless scans.
       *
       * @param request ListAgentlessMaliciousFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentlessMaliciousFilesResponse
       */
      Models::ListAgentlessMaliciousFilesResponse listAgentlessMaliciousFilesWithOptions(const Models::ListAgentlessMaliciousFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of malicious files detected by agentless scans.
       *
       * @param request ListAgentlessMaliciousFilesRequest
       * @return ListAgentlessMaliciousFilesResponse
       */
      Models::ListAgentlessMaliciousFilesResponse listAgentlessMaliciousFiles(const Models::ListAgentlessMaliciousFilesRequest &request);

      /**
       * @summary Retrieves the regions supported for agentless detection.
       *
       * @param request ListAgentlessRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentlessRegionResponse
       */
      Models::ListAgentlessRegionResponse listAgentlessRegionWithOptions(const Models::ListAgentlessRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the regions supported for agentless detection.
       *
       * @param request ListAgentlessRegionRequest
       * @return ListAgentlessRegionResponse
       */
      Models::ListAgentlessRegionResponse listAgentlessRegion(const Models::ListAgentlessRegionRequest &request);

      /**
       * @summary Retrieves the risks associated with an agentless detection event.
       *
       * @param request ListAgentlessRelateMaliciousRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentlessRelateMaliciousResponse
       */
      Models::ListAgentlessRelateMaliciousResponse listAgentlessRelateMaliciousWithOptions(const Models::ListAgentlessRelateMaliciousRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the risks associated with an agentless detection event.
       *
       * @param request ListAgentlessRelateMaliciousRequest
       * @return ListAgentlessRelateMaliciousResponse
       */
      Models::ListAgentlessRelateMaliciousResponse listAgentlessRelateMalicious(const Models::ListAgentlessRelateMaliciousRequest &request);

      /**
       * @summary Queries the list of servers with risks detected by agentless detection.
       *
       * @param request ListAgentlessRiskUuidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentlessRiskUuidResponse
       */
      Models::ListAgentlessRiskUuidResponse listAgentlessRiskUuidWithOptions(const Models::ListAgentlessRiskUuidRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of servers with risks detected by agentless detection.
       *
       * @param request ListAgentlessRiskUuidRequest
       * @return ListAgentlessRiskUuidResponse
       */
      Models::ListAgentlessRiskUuidResponse listAgentlessRiskUuid(const Models::ListAgentlessRiskUuidRequest &request);

      /**
       * @summary Queries a list of agentless detection tasks.
       *
       * @param tmpReq ListAgentlessTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentlessTaskResponse
       */
      Models::ListAgentlessTaskResponse listAgentlessTaskWithOptions(const Models::ListAgentlessTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of agentless detection tasks.
       *
       * @param request ListAgentlessTaskRequest
       * @return ListAgentlessTaskResponse
       */
      Models::ListAgentlessTaskResponse listAgentlessTask(const Models::ListAgentlessTaskRequest &request);

      /**
       * @summary Queries the AI Bill of Materials (AI-BOM) list for a user, filters the results by BOM type, name, and risk status, and returns the paginated asset count and risk count for each BOM asset subtype.
       *
       * @param request ListAiBomRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAiBomResponse
       */
      Models::ListAiBomResponse listAiBomWithOptions(const Models::ListAiBomRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the AI Bill of Materials (AI-BOM) list for a user, filters the results by BOM type, name, and risk status, and returns the paginated asset count and risk count for each BOM asset subtype.
       *
       * @param request ListAiBomRequest
       * @return ListAiBomResponse
       */
      Models::ListAiBomResponse listAiBom(const Models::ListAiBomRequest &request);

      /**
       * @summary Queries the cleanup configurations for external hosts.
       *
       * @param request ListAssetCleanConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAssetCleanConfigResponse
       */
      Models::ListAssetCleanConfigResponse listAssetCleanConfigWithOptions(const Models::ListAssetCleanConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the cleanup configurations for external hosts.
       *
       * @param request ListAssetCleanConfigRequest
       * @return ListAssetCleanConfigResponse
       */
      Models::ListAssetCleanConfigResponse listAssetCleanConfig(const Models::ListAssetCleanConfigRequest &request);

      /**
       * @summary Retrieves a list of custom upgrade information for specified assets.
       *
       * @param request ListAssetInfoPublishRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAssetInfoPublishResponse
       */
      Models::ListAssetInfoPublishResponse listAssetInfoPublishWithOptions(const Models::ListAssetInfoPublishRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of custom upgrade information for specified assets.
       *
       * @param request ListAssetInfoPublishRequest
       * @return ListAssetInfoPublishResponse
       */
      Models::ListAssetInfoPublishResponse listAssetInfoPublish(const Models::ListAssetInfoPublishRequest &request);

      /**
       * @summary Retrieves the asset refresh configuration.
       *
       * @param request ListAssetRefreshTaskConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAssetRefreshTaskConfigResponse
       */
      Models::ListAssetRefreshTaskConfigResponse listAssetRefreshTaskConfigWithOptions(const Models::ListAssetRefreshTaskConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the asset refresh configuration.
       *
       * @param request ListAssetRefreshTaskConfigRequest
       * @return ListAssetRefreshTaskConfigResponse
       */
      Models::ListAssetRefreshTaskConfigResponse listAssetRefreshTaskConfig(const Models::ListAssetRefreshTaskConfigRequest &request);

      /**
       * @summary Queries the selected assets from the specified assets.
       *
       * @param request ListAssetSelectionSelectedTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAssetSelectionSelectedTargetResponse
       */
      Models::ListAssetSelectionSelectedTargetResponse listAssetSelectionSelectedTargetWithOptions(const Models::ListAssetSelectionSelectedTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the selected assets from the specified assets.
       *
       * @param request ListAssetSelectionSelectedTargetRequest
       * @return ListAssetSelectionSelectedTargetResponse
       */
      Models::ListAssetSelectionSelectedTargetResponse listAssetSelectionSelectedTarget(const Models::ListAssetSelectionSelectedTargetRequest &request);

      /**
       * @summary Queries the selected assets.
       *
       * @param request ListAssetSelectionTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAssetSelectionTargetResponse
       */
      Models::ListAssetSelectionTargetResponse listAssetSelectionTargetWithOptions(const Models::ListAssetSelectionTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the selected assets.
       *
       * @param request ListAssetSelectionTargetRequest
       * @return ListAssetSelectionTargetResponse
       */
      Models::ListAssetSelectionTargetResponse listAssetSelectionTarget(const Models::ListAssetSelectionTargetRequest &request);

      /**
       * @summary Queries whether specified server assets can be selected for a specified business type. If an asset cannot be selected, the reason is returned. This operation is used to gray out unselectable assets in real time in asset selection scenarios.
       *
       * @param request ListAssetSelectionTargetSupportStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAssetSelectionTargetSupportStatusResponse
       */
      Models::ListAssetSelectionTargetSupportStatusResponse listAssetSelectionTargetSupportStatusWithOptions(const Models::ListAssetSelectionTargetSupportStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether specified server assets can be selected for a specified business type. If an asset cannot be selected, the reason is returned. This operation is used to gray out unselectable assets in real time in asset selection scenarios.
       *
       * @param request ListAssetSelectionTargetSupportStatusRequest
       * @return ListAssetSelectionTargetSupportStatusResponse
       */
      Models::ListAssetSelectionTargetSupportStatusResponse listAssetSelectionTargetSupportStatus(const Models::ListAssetSelectionTargetSupportStatusRequest &request);

      /**
       * @summary Queries a list of attack analysis events.
       *
       * @param request ListAttackEventInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAttackEventInfoResponse
       */
      Models::ListAttackEventInfoResponse listAttackEventInfoWithOptions(const Models::ListAttackEventInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of attack analysis events.
       *
       * @param request ListAttackEventInfoRequest
       * @return ListAttackEventInfoResponse
       */
      Models::ListAttackEventInfoResponse listAttackEventInfo(const Models::ListAttackEventInfoRequest &request);

      /**
       * @summary Queries the list of attack path events.
       *
       * @param request ListAttackPathEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAttackPathEventResponse
       */
      Models::ListAttackPathEventResponse listAttackPathEventWithOptions(const Models::ListAttackPathEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of attack path events.
       *
       * @param request ListAttackPathEventRequest
       * @return ListAttackPathEventResponse
       */
      Models::ListAttackPathEventResponse listAttackPathEvent(const Models::ListAttackPathEventRequest &request);

      /**
       * @summary Queries the attack path whitelists.
       *
       * @param request ListAttackPathWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAttackPathWhitelistResponse
       */
      Models::ListAttackPathWhitelistResponse listAttackPathWhitelistWithOptions(const Models::ListAttackPathWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the attack path whitelists.
       *
       * @param request ListAttackPathWhitelistRequest
       * @return ListAttackPathWhitelistResponse
       */
      Models::ListAttackPathWhitelistResponse listAttackPathWhitelist(const Models::ListAttackPathWhitelistRequest &request);

      /**
       * @summary Queries a paginated list of attack surface path events that end at a specified cloud service asset. The destination asset is located by the combination of Vendor, AssetType, AssetSubType, AssetRegionId, and InstanceId. The response includes the path score, risk level, path length, number of risks, path type, and last discovery time.
       *
       * @param request ListAttackSurfacePathEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAttackSurfacePathEventResponse
       */
      Models::ListAttackSurfacePathEventResponse listAttackSurfacePathEventWithOptions(const Models::ListAttackSurfacePathEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paginated list of attack surface path events that end at a specified cloud service asset. The destination asset is located by the combination of Vendor, AssetType, AssetSubType, AssetRegionId, and InstanceId. The response includes the path score, risk level, path length, number of risks, path type, and last discovery time.
       *
       * @param request ListAttackSurfacePathEventRequest
       * @return ListAttackSurfacePathEventResponse
       */
      Models::ListAttackSurfacePathEventResponse listAttackSurfacePathEvent(const Models::ListAttackSurfacePathEventRequest &request);

      /**
       * @summary Queries asset tag rules by using the system configuration, feature settings, multi-cloud configuration management, and asset management rule features of Security Center.
       *
       * @param request ListAutoTagRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoTagRulesResponse
       */
      Models::ListAutoTagRulesResponse listAutoTagRulesWithOptions(const Models::ListAutoTagRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries asset tag rules by using the system configuration, feature settings, multi-cloud configuration management, and asset management rule features of Security Center.
       *
       * @param request ListAutoTagRulesRequest
       * @return ListAutoTagRulesResponse
       */
      Models::ListAutoTagRulesResponse listAutoTagRules(const Models::ListAutoTagRulesRequest &request);

      /**
       * @summary Queries the list of attack paths.
       *
       * @param request ListAvailableAttackPathRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAvailableAttackPathResponse
       */
      Models::ListAvailableAttackPathResponse listAvailableAttackPathWithOptions(const Models::ListAvailableAttackPathRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of attack paths.
       *
       * @param request ListAvailableAttackPathRequest
       * @return ListAvailableAttackPathResponse
       */
      Models::ListAvailableAttackPathResponse listAvailableAttackPath(const Models::ListAvailableAttackPathRequest &request);

      /**
       * @summary Queries available honeypot configuration templates.
       *
       * @param request ListAvailableHoneypotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAvailableHoneypotResponse
       */
      Models::ListAvailableHoneypotResponse listAvailableHoneypotWithOptions(const Models::ListAvailableHoneypotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries available honeypot configuration templates.
       *
       * @param request ListAvailableHoneypotRequest
       * @return ListAvailableHoneypotResponse
       */
      Models::ListAvailableHoneypotResponse listAvailableHoneypot(const Models::ListAvailableHoneypotRequest &request);

      /**
       * @summary Queries the list of backup records.
       *
       * @param request ListBackupRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBackupRecordResponse
       */
      Models::ListBackupRecordResponse listBackupRecordWithOptions(const Models::ListBackupRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of backup records.
       *
       * @param request ListBackupRecordRequest
       * @return ListBackupRecordResponse
       */
      Models::ListBackupRecordResponse listBackupRecord(const Models::ListBackupRecordRequest &request);

      /**
       * @summary Queries baseline whitelist records.
       *
       * @param tmpReq ListBaselineCheckWhiteRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBaselineCheckWhiteRecordResponse
       */
      Models::ListBaselineCheckWhiteRecordResponse listBaselineCheckWhiteRecordWithOptions(const Models::ListBaselineCheckWhiteRecordRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries baseline whitelist records.
       *
       * @param request ListBaselineCheckWhiteRecordRequest
       * @return ListBaselineCheckWhiteRecordResponse
       */
      Models::ListBaselineCheckWhiteRecordResponse listBaselineCheckWhiteRecord(const Models::ListBaselineCheckWhiteRecordRequest &request);

      /**
       * @summary Queries the cloud platform check policies.
       *
       * @description Queries the list of cloud platform check policies under the current account by page. Both TotalCount and CheckConfigs include the system default policy row (ConfigId=default, IsDefault=true). TotalCount represents the total number of policy rows under the Alibaba Cloud account, including the system default policy. The maximum number of policies is 20, including the system default policy. Therefore, the threshold for graying out the create button is 20, and you do not need to subtract one from TotalCount. The minimum value of PageNumber is 1, and the value range of PageSize is 1 to 20. If the limit is exceeded, IllegalParam is returned. Time field description: StartTimeSeconds and EndTimeSeconds are authoritative values in seconds. For multiple policies, the original database values are passed through. StartTime and EndTime on multiple policy rows are derived approximate values obtained by rounding the second-level values and cannot be used to deduce the exact window. For the system default policy row (Frequency=6HOURLY), the second-level output parameters are always null (not 0), and the caller must perform a null check. Timed scheduling executes sequentially by second within the same minute with a concurrency of 1. During high concurrency periods, the system may skip the current run of some policies and will not execute them later on the same day. Callers with strong consistency requirements for the execution time should avoid concentrated periods such as the top of the hour. Type can be used as a filter input parameter. If it is not specified, no filtering is performed by type, and all policies under the account are returned. It is also used as an output parameter of CheckConfigs and passed through from the original database column. Valid values: ai_recommend (intelligent recommendation policy), user (user-configured policy), and default (default policy).
       *
       * @param request ListCheckConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckConfigsResponse
       */
      Models::ListCheckConfigsResponse listCheckConfigsWithOptions(const Models::ListCheckConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the cloud platform check policies.
       *
       * @description Queries the list of cloud platform check policies under the current account by page. Both TotalCount and CheckConfigs include the system default policy row (ConfigId=default, IsDefault=true). TotalCount represents the total number of policy rows under the Alibaba Cloud account, including the system default policy. The maximum number of policies is 20, including the system default policy. Therefore, the threshold for graying out the create button is 20, and you do not need to subtract one from TotalCount. The minimum value of PageNumber is 1, and the value range of PageSize is 1 to 20. If the limit is exceeded, IllegalParam is returned. Time field description: StartTimeSeconds and EndTimeSeconds are authoritative values in seconds. For multiple policies, the original database values are passed through. StartTime and EndTime on multiple policy rows are derived approximate values obtained by rounding the second-level values and cannot be used to deduce the exact window. For the system default policy row (Frequency=6HOURLY), the second-level output parameters are always null (not 0), and the caller must perform a null check. Timed scheduling executes sequentially by second within the same minute with a concurrency of 1. During high concurrency periods, the system may skip the current run of some policies and will not execute them later on the same day. Callers with strong consistency requirements for the execution time should avoid concentrated periods such as the top of the hour. Type can be used as a filter input parameter. If it is not specified, no filtering is performed by type, and all policies under the account are returned. It is also used as an output parameter of CheckConfigs and passed through from the original database column. Valid values: ai_recommend (intelligent recommendation policy), user (user-configured policy), and default (default policy).
       *
       * @param request ListCheckConfigsRequest
       * @return ListCheckConfigsResponse
       */
      Models::ListCheckConfigsResponse listCheckConfigs(const Models::ListCheckConfigsRequest &request);

      /**
       * @summary Queries the instances that failed the cloud platform configuration check items.
       *
       * @param request ListCheckInstanceResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckInstanceResultResponse
       */
      Models::ListCheckInstanceResultResponse listCheckInstanceResultWithOptions(const Models::ListCheckInstanceResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the instances that failed the cloud platform configuration check items.
       *
       * @param request ListCheckInstanceResultRequest
       * @return ListCheckInstanceResultResponse
       */
      Models::ListCheckInstanceResultResponse listCheckInstanceResult(const Models::ListCheckInstanceResultRequest &request);

      /**
       * @summary Queries the list of check items that support custom configuration.
       *
       * @param request ListCheckItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckItemResponse
       */
      Models::ListCheckItemResponse listCheckItemWithOptions(const Models::ListCheckItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of check items that support custom configuration.
       *
       * @param request ListCheckItemRequest
       * @return ListCheckItemResponse
       */
      Models::ListCheckItemResponse listCheckItem(const Models::ListCheckItemRequest &request);

      /**
       * @summary Queries the list of servers affected by baseline check item risks.
       *
       * @param request ListCheckItemWarningMachineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckItemWarningMachineResponse
       */
      Models::ListCheckItemWarningMachineResponse listCheckItemWarningMachineWithOptions(const Models::ListCheckItemWarningMachineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of servers affected by baseline check item risks.
       *
       * @param request ListCheckItemWarningMachineRequest
       * @return ListCheckItemWarningMachineResponse
       */
      Models::ListCheckItemWarningMachineResponse listCheckItemWarningMachine(const Models::ListCheckItemWarningMachineRequest &request);

      /**
       * @summary Queries statistics on risks generated by check items by paging.
       *
       * @param request ListCheckItemWarningSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckItemWarningSummaryResponse
       */
      Models::ListCheckItemWarningSummaryResponse listCheckItemWarningSummaryWithOptions(const Models::ListCheckItemWarningSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries statistics on risks generated by check items by paging.
       *
       * @param request ListCheckItemWarningSummaryRequest
       * @return ListCheckItemWarningSummaryResponse
       */
      Models::ListCheckItemWarningSummaryResponse listCheckItemWarningSummary(const Models::ListCheckItemWarningSummaryRequest &request);

      /**
       * @summary Queries the custom check items of Cloud Security Posture Management (CSPM).
       *
       * @param request ListCheckItemsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckItemsResponse
       */
      Models::ListCheckItemsResponse listCheckItemsWithOptions(const Models::ListCheckItemsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the custom check items of Cloud Security Posture Management (CSPM).
       *
       * @param request ListCheckItemsRequest
       * @return ListCheckItemsResponse
       */
      Models::ListCheckItemsResponse listCheckItems(const Models::ListCheckItemsRequest &request);

      /**
       * @summary Queries the standards, requirements, or sections in the classification settings of custom check items in Cloud Security Posture Management (CSPM).
       *
       * @param request ListCheckPoliciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckPoliciesResponse
       */
      Models::ListCheckPoliciesResponse listCheckPoliciesWithOptions(const Models::ListCheckPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the standards, requirements, or sections in the classification settings of custom check items in Cloud Security Posture Management (CSPM).
       *
       * @param request ListCheckPoliciesRequest
       * @return ListCheckPoliciesResponse
       */
      Models::ListCheckPoliciesResponse listCheckPolicies(const Models::ListCheckPoliciesRequest &request);

      /**
       * @summary Queries the details of cloud platform configuration check risk items for cloud services.
       *
       * @param request ListCheckResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckResultResponse
       */
      Models::ListCheckResultResponse listCheckResultWithOptions(const Models::ListCheckResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of cloud platform configuration check risk items for cloud services.
       *
       * @param request ListCheckResultRequest
       * @return ListCheckResultResponse
       */
      Models::ListCheckResultResponse listCheckResult(const Models::ListCheckResultRequest &request);

      /**
       * @summary Queries the check rules for Cloud Security Posture Management.
       *
       * @param request ListCheckRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckRuleResponse
       */
      Models::ListCheckRuleResponse listCheckRuleWithOptions(const Models::ListCheckRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the check rules for Cloud Security Posture Management.
       *
       * @param request ListCheckRuleRequest
       * @return ListCheckRuleResponse
       */
      Models::ListCheckRuleResponse listCheckRule(const Models::ListCheckRuleRequest &request);

      /**
       * @summary Queries all instances under a Cloud Security Posture Management (CSPM) rule.
       *
       * @param request ListCheckRuleInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckRuleInstanceResponse
       */
      Models::ListCheckRuleInstanceResponse listCheckRuleInstanceWithOptions(const Models::ListCheckRuleInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all instances under a Cloud Security Posture Management (CSPM) rule.
       *
       * @param request ListCheckRuleInstanceRequest
       * @return ListCheckRuleInstanceResponse
       */
      Models::ListCheckRuleInstanceResponse listCheckRuleInstance(const Models::ListCheckRuleInstanceRequest &request);

      /**
       * @summary Retrieves the list of standards for cloud platform configuration checks.
       *
       * @param request ListCheckStandardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckStandardResponse
       */
      Models::ListCheckStandardResponse listCheckStandardWithOptions(const Models::ListCheckStandardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of standards for cloud platform configuration checks.
       *
       * @param request ListCheckStandardRequest
       * @return ListCheckStandardResponse
       */
      Models::ListCheckStandardResponse listCheckStandard(const Models::ListCheckStandardRequest &request);

      /**
       * @summary Queries the list of baseline check item types that meet the specified conditions.
       *
       * @param request ListCheckTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCheckTypesResponse
       */
      Models::ListCheckTypesResponse listCheckTypesWithOptions(const Models::ListCheckTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of baseline check item types that meet the specified conditions.
       *
       * @param request ListCheckTypesRequest
       * @return ListCheckTypesResponse
       */
      Models::ListCheckTypesResponse listCheckTypes(const Models::ListCheckTypesRequest &request);

      /**
       * @summary Performs a paged query to retrieve the list of choke points in attack surface management, and returns the paging results, including the node type, name, details, number of attack paths passing through the node, and number of sensitive assets.
       *
       * @param request ListChokePointNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChokePointNodeResponse
       */
      Models::ListChokePointNodeResponse listChokePointNodeWithOptions(const Models::ListChokePointNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve the list of choke points in attack surface management, and returns the paging results, including the node type, name, details, number of attack paths passing through the node, and number of sensitive assets.
       *
       * @param request ListChokePointNodeRequest
       * @return ListChokePointNodeResponse
       */
      Models::ListChokePointNodeResponse listChokePointNode(const Models::ListChokePointNodeRequest &request);

      /**
       * @summary Queries the alert settings for assets. The default alert setting is balance mode. A detailed asset list is returned only in strict mode.
       *
       * @param request ListClientAlertModeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClientAlertModeResponse
       */
      Models::ListClientAlertModeResponse listClientAlertModeWithOptions(const Models::ListClientAlertModeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the alert settings for assets. The default alert setting is balance mode. A detailed asset list is returned only in strict mode.
       *
       * @param request ListClientAlertModeRequest
       * @return ListClientAlertModeResponse
       */
      Models::ListClientAlertModeResponse listClientAlertMode(const Models::ListClientAlertModeRequest &request);

      /**
       * @summary Queries the supported custom rule types.
       *
       * @param request ListClientUserDefineRuleTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClientUserDefineRuleTypesResponse
       */
      Models::ListClientUserDefineRuleTypesResponse listClientUserDefineRuleTypesWithOptions(const Models::ListClientUserDefineRuleTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the supported custom rule types.
       *
       * @param request ListClientUserDefineRuleTypesRequest
       * @return ListClientUserDefineRuleTypesResponse
       */
      Models::ListClientUserDefineRuleTypesResponse listClientUserDefineRuleTypes(const Models::ListClientUserDefineRuleTypesRequest &request);

      /**
       * @summary Queries the list of user-defined defense rules.
       *
       * @param request ListClientUserDefineRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClientUserDefineRulesResponse
       */
      Models::ListClientUserDefineRulesResponse listClientUserDefineRulesWithOptions(const Models::ListClientUserDefineRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of user-defined defense rules.
       *
       * @param request ListClientUserDefineRulesRequest
       * @return ListClientUserDefineRulesResponse
       */
      Models::ListClientUserDefineRulesResponse listClientUserDefineRules(const Models::ListClientUserDefineRulesRequest &request);

      /**
       * @summary Queries the list of cloud service assets.
       *
       * @param request ListCloudAssetInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCloudAssetInstancesResponse
       */
      Models::ListCloudAssetInstancesResponse listCloudAssetInstancesWithOptions(const Models::ListCloudAssetInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of cloud service assets.
       *
       * @param request ListCloudAssetInstancesRequest
       * @return ListCloudAssetInstancesResponse
       */
      Models::ListCloudAssetInstancesResponse listCloudAssetInstances(const Models::ListCloudAssetInstancesRequest &request);

      /**
       * @summary Retrieves the list of cloud product configuration rule operators.
       *
       * @description Get the list of cloud asset data operators.
       *
       * @param request ListCloudAssetMatchOperatorsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCloudAssetMatchOperatorsResponse
       */
      Models::ListCloudAssetMatchOperatorsResponse listCloudAssetMatchOperatorsWithOptions(const Models::ListCloudAssetMatchOperatorsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of cloud product configuration rule operators.
       *
       * @description Get the list of cloud asset data operators.
       *
       * @param request ListCloudAssetMatchOperatorsRequest
       * @return ListCloudAssetMatchOperatorsResponse
       */
      Models::ListCloudAssetMatchOperatorsResponse listCloudAssetMatchOperators(const Models::ListCloudAssetMatchOperatorsRequest &request);

      /**
       * @summary Queries the asset schemas of cloud services.
       *
       * @param request ListCloudAssetSchemasRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCloudAssetSchemasResponse
       */
      Models::ListCloudAssetSchemasResponse listCloudAssetSchemasWithOptions(const Models::ListCloudAssetSchemasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the asset schemas of cloud services.
       *
       * @param request ListCloudAssetSchemasRequest
       * @return ListCloudAssetSchemasResponse
       */
      Models::ListCloudAssetSchemasResponse listCloudAssetSchemas(const Models::ListCloudAssetSchemasRequest &request);

      /**
       * @summary Retrieves the synchronization region configurations for other cloud providers under the current site.
       *
       * @param request ListCloudVendorRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCloudVendorRegionsResponse
       */
      Models::ListCloudVendorRegionsResponse listCloudVendorRegionsWithOptions(const Models::ListCloudVendorRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the synchronization region configurations for other cloud providers under the current site.
       *
       * @param request ListCloudVendorRegionsRequest
       * @return ListCloudVendorRegionsResponse
       */
      Models::ListCloudVendorRegionsResponse listCloudVendorRegions(const Models::ListCloudVendorRegionsRequest &request);

      /**
       * @summary Queries the details of risk items in cluster configuration check results.
       *
       * @param request ListClusterCheckResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClusterCheckResultResponse
       */
      Models::ListClusterCheckResultResponse listClusterCheckResultWithOptions(const Models::ListClusterCheckResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of risk items in cluster configuration check results.
       *
       * @param request ListClusterCheckResultRequest
       * @return ListClusterCheckResultResponse
       */
      Models::ListClusterCheckResultResponse listClusterCheckResult(const Models::ListClusterCheckResultRequest &request);

      /**
       * @summary Queries the details of the container firewall status.
       *
       * @param request ListClusterCnnfStatusDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClusterCnnfStatusDetailResponse
       */
      Models::ListClusterCnnfStatusDetailResponse listClusterCnnfStatusDetailWithOptions(const Models::ListClusterCnnfStatusDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the container firewall status.
       *
       * @param request ListClusterCnnfStatusDetailRequest
       * @return ListClusterCnnfStatusDetailResponse
       */
      Models::ListClusterCnnfStatusDetailResponse listClusterCnnfStatusDetail(const Models::ListClusterCnnfStatusDetailRequest &request);

      /**
       * @summary Queries the cluster interception rules.
       *
       * @param request ListClusterInterceptionConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClusterInterceptionConfigResponse
       */
      Models::ListClusterInterceptionConfigResponse listClusterInterceptionConfigWithOptions(const Models::ListClusterInterceptionConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the cluster interception rules.
       *
       * @param request ListClusterInterceptionConfigRequest
       * @return ListClusterInterceptionConfigResponse
       */
      Models::ListClusterInterceptionConfigResponse listClusterInterceptionConfig(const Models::ListClusterInterceptionConfigRequest &request);

      /**
       * @summary Lists the status of cluster plugins.
       *
       * @param request ListClusterPluginInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClusterPluginInfoResponse
       */
      Models::ListClusterPluginInfoResponse listClusterPluginInfoWithOptions(const Models::ListClusterPluginInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the status of cluster plugins.
       *
       * @param request ListClusterPluginInfoRequest
       * @return ListClusterPluginInfoResponse
       */
      Models::ListClusterPluginInfoResponse listClusterPluginInfo(const Models::ListClusterPluginInfoRequest &request);

      /**
       * @summary Queries the file detection results for files in a compressed archive.
       *
       * @description Only files that have been submitted for detection and identified as compressed archives can use this operation to obtain the list of file detection results. The detection results are retained for 5 hours and can be queried repeatedly within this period. To submit a file for detection, refer to the CreateFileDetect operation. To obtain the detection results of the compressed archive itself, refer to the GetFileDetectResult operation.
       * All file detection-related operations include the HashKey parameter, which represents the unique identifier of the file.
       * In the malicious file detection scenario (Type is 0), only the MD5 or SHA-256 hash of the complete file content is supported. Calculate this value before calling the operation.
       * In the Skill compressed archive detection scenario (Type is 6), obtain the value from the response of the CreateFileDetect operation.
       * Note that the submission and query operations for a single detection task must use the same HashKey. Otherwise, the detection cannot be submitted and the results cannot be queried correctly.
       * ### Compressed archive detection workflow
       * To obtain the file detection results in a compressed archive, complete the following four steps in sequence:
       * 1. Call the [CreateFileDetectUploadUrl](~~CreateFileDetectUploadUrl~~) operation to obtain the file upload URL.
       * 2. Upload the file to be detected to OSS.
       * 3. Call the [CreateFileDetect](~~CreateFileDetect~~) operation to submit the file for detection, and set the Decompress parameter to true.
       * 4. Call this operation (ListCompressFileDetectResult) to query the detection results of the files in the compressed archive.
       *
       * @param request ListCompressFileDetectResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCompressFileDetectResultResponse
       */
      Models::ListCompressFileDetectResultResponse listCompressFileDetectResultWithOptions(const Models::ListCompressFileDetectResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the file detection results for files in a compressed archive.
       *
       * @description Only files that have been submitted for detection and identified as compressed archives can use this operation to obtain the list of file detection results. The detection results are retained for 5 hours and can be queried repeatedly within this period. To submit a file for detection, refer to the CreateFileDetect operation. To obtain the detection results of the compressed archive itself, refer to the GetFileDetectResult operation.
       * All file detection-related operations include the HashKey parameter, which represents the unique identifier of the file.
       * In the malicious file detection scenario (Type is 0), only the MD5 or SHA-256 hash of the complete file content is supported. Calculate this value before calling the operation.
       * In the Skill compressed archive detection scenario (Type is 6), obtain the value from the response of the CreateFileDetect operation.
       * Note that the submission and query operations for a single detection task must use the same HashKey. Otherwise, the detection cannot be submitted and the results cannot be queried correctly.
       * ### Compressed archive detection workflow
       * To obtain the file detection results in a compressed archive, complete the following four steps in sequence:
       * 1. Call the [CreateFileDetectUploadUrl](~~CreateFileDetectUploadUrl~~) operation to obtain the file upload URL.
       * 2. Upload the file to be detected to OSS.
       * 3. Call the [CreateFileDetect](~~CreateFileDetect~~) operation to submit the file for detection, and set the Decompress parameter to true.
       * 4. Call this operation (ListCompressFileDetectResult) to query the detection results of the files in the compressed archive.
       *
       * @param request ListCompressFileDetectResultRequest
       * @return ListCompressFileDetectResultResponse
       */
      Models::ListCompressFileDetectResultResponse listCompressFileDetectResult(const Models::ListCompressFileDetectResultRequest &request);

      /**
       * @summary Queries the defense rules for non-image programs.
       *
       * @param request ListContainerDefenseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListContainerDefenseRuleResponse
       */
      Models::ListContainerDefenseRuleResponse listContainerDefenseRuleWithOptions(const Models::ListContainerDefenseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the defense rules for non-image programs.
       *
       * @param request ListContainerDefenseRuleRequest
       * @return ListContainerDefenseRuleResponse
       */
      Models::ListContainerDefenseRuleResponse listContainerDefenseRule(const Models::ListContainerDefenseRuleRequest &request);

      /**
       * @summary Retrieves a list of all clusters included in non-image program defense rules.
       *
       * @param request ListContainerDefenseRuleClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListContainerDefenseRuleClustersResponse
       */
      Models::ListContainerDefenseRuleClustersResponse listContainerDefenseRuleClustersWithOptions(const Models::ListContainerDefenseRuleClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of all clusters included in non-image program defense rules.
       *
       * @param request ListContainerDefenseRuleClustersRequest
       * @return ListContainerDefenseRuleClustersResponse
       */
      Models::ListContainerDefenseRuleClustersResponse listContainerDefenseRuleClusters(const Models::ListContainerDefenseRuleClustersRequest &request);

      /**
       * @summary Queries the IDs and names of container proactive defense rules.
       *
       * @param request ListCriteriaStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCriteriaStrategyResponse
       */
      Models::ListCriteriaStrategyResponse listCriteriaStrategyWithOptions(const Models::ListCriteriaStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the IDs and names of container proactive defense rules.
       *
       * @param request ListCriteriaStrategyRequest
       * @return ListCriteriaStrategyResponse
       */
      Models::ListCriteriaStrategyResponse listCriteriaStrategy(const Models::ListCriteriaStrategyRequest &request);

      /**
       * @summary Queries the history of Cloud Security Posture Management (CSPM) AI-generated reports. Supports filtering by status, generation mode, cloud provider, creation time range, and keywords, and returns paginated report task records.
       *
       * @description ## Request description
       * This API operation retrieves the history of CSPM AI-generated reports based on specified conditions. You can set different filter parameters to precisely find the required report information, such as report status, generation mode, and cloud provider. In addition, you can search by creation time range and keywords.
       * - The **StartTime** and **EndTime** parameters require UNIX timestamps in milliseconds.
       * - The **Keyword** parameter supports fuzzy matching for report names or ReportId.
       *
       * @param request ListCspmAiReportHistoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCspmAiReportHistoryResponse
       */
      Models::ListCspmAiReportHistoryResponse listCspmAiReportHistoryWithOptions(const Models::ListCspmAiReportHistoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the history of Cloud Security Posture Management (CSPM) AI-generated reports. Supports filtering by status, generation mode, cloud provider, creation time range, and keywords, and returns paginated report task records.
       *
       * @description ## Request description
       * This API operation retrieves the history of CSPM AI-generated reports based on specified conditions. You can set different filter parameters to precisely find the required report information, such as report status, generation mode, and cloud provider. In addition, you can search by creation time range and keywords.
       * - The **StartTime** and **EndTime** parameters require UNIX timestamps in milliseconds.
       * - The **Keyword** parameter supports fuzzy matching for report names or ReportId.
       *
       * @param request ListCspmAiReportHistoryRequest
       * @return ListCspmAiReportHistoryResponse
       */
      Models::ListCspmAiReportHistoryResponse listCspmAiReportHistory(const Models::ListCspmAiReportHistoryRequest &request);

      /**
       * @summary Performs a paged query for paging the Attack Surface Management (CAASM) asset discovery checklist and returns discovered assets that expose the attack surface along with their ownership status, sources, and statistics information by category, such as subdomains, IP addresses, certificates, cloud resources, and websites.
       *
       * @description The paginated list of discovered assets. If Category is set to 0, the operation returns the basic domain name information, owning department, and list statistics for the current page without reading reports or relationships. Values 1 to 7 retain historical category semantics. For domain name details and the pagination of applications, endpoints, URLs, APIs, and certificates, use GetDiscoveryAsset. This operation does not support Category values from 20 to 24.
       *
       * @param request ListDiscoveryAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDiscoveryAssetsResponse
       */
      Models::ListDiscoveryAssetsResponse listDiscoveryAssetsWithOptions(const Models::ListDiscoveryAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query for paging the Attack Surface Management (CAASM) asset discovery checklist and returns discovered assets that expose the attack surface along with their ownership status, sources, and statistics information by category, such as subdomains, IP addresses, certificates, cloud resources, and websites.
       *
       * @description The paginated list of discovered assets. If Category is set to 0, the operation returns the basic domain name information, owning department, and list statistics for the current page without reading reports or relationships. Values 1 to 7 retain historical category semantics. For domain name details and the pagination of applications, endpoints, URLs, APIs, and certificates, use GetDiscoveryAsset. This operation does not support Category values from 20 to 24.
       *
       * @param request ListDiscoveryAssetsRequest
       * @return ListDiscoveryAssetsResponse
       */
      Models::ListDiscoveryAssetsResponse listDiscoveryAssets(const Models::ListDiscoveryAssetsRequest &request);

      /**
       * @summary Queries the risk overview of official Docker Hub images.
       *
       * @param request ListDockerhubImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDockerhubImageResponse
       */
      Models::ListDockerhubImageResponse listDockerhubImageWithOptions(const Models::ListDockerhubImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the risk overview of official Docker Hub images.
       *
       * @param request ListDockerhubImageRequest
       * @return ListDockerhubImageResponse
       */
      Models::ListDockerhubImageResponse listDockerhubImage(const Models::ListDockerhubImageRequest &request);

      /**
       * @summary Queries the list of feedback tickets.
       *
       * @param request ListFeedbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFeedbackResponse
       */
      Models::ListFeedbackResponse listFeedbackWithOptions(const Models::ListFeedbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of feedback tickets.
       *
       * @param request ListFeedbackRequest
       * @return ListFeedbackResponse
       */
      Models::ListFeedbackResponse listFeedback(const Models::ListFeedbackRequest &request);

      /**
       * @summary Queries custom threat tags.
       *
       * @param request ListFileDetectCustomEventNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileDetectCustomEventNameResponse
       */
      Models::ListFileDetectCustomEventNameResponse listFileDetectCustomEventNameWithOptions(const Models::ListFileDetectCustomEventNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries custom threat tags.
       *
       * @param request ListFileDetectCustomEventNameRequest
       * @return ListFileDetectCustomEventNameResponse
       */
      Models::ListFileDetectCustomEventNameResponse listFileDetectCustomEventName(const Models::ListFileDetectCustomEventNameRequest &request);

      /**
       * @summary Queries custom file detection rules.
       *
       * @param request ListFileDetectCustomRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileDetectCustomRuleResponse
       */
      Models::ListFileDetectCustomRuleResponse listFileDetectCustomRuleWithOptions(const Models::ListFileDetectCustomRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries custom file detection rules.
       *
       * @param request ListFileDetectCustomRuleRequest
       * @return ListFileDetectCustomRuleResponse
       */
      Models::ListFileDetectCustomRuleResponse listFileDetectCustomRule(const Models::ListFileDetectCustomRuleRequest &request);

      /**
       * @summary Queries the list of servers bound to tamper-proofing.
       *
       * @param request ListFileProtectBindMachineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileProtectBindMachineResponse
       */
      Models::ListFileProtectBindMachineResponse listFileProtectBindMachineWithOptions(const Models::ListFileProtectBindMachineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of servers bound to tamper-proofing.
       *
       * @param request ListFileProtectBindMachineRequest
       * @return ListFileProtectBindMachineResponse
       */
      Models::ListFileProtectBindMachineResponse listFileProtectBindMachine(const Models::ListFileProtectBindMachineRequest &request);

      /**
       * @summary Queries the list of file tamper-proofing events.
       *
       * @param request ListFileProtectClientEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileProtectClientEventResponse
       */
      Models::ListFileProtectClientEventResponse listFileProtectClientEventWithOptions(const Models::ListFileProtectClientEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of file tamper-proofing events.
       *
       * @param request ListFileProtectClientEventRequest
       * @return ListFileProtectClientEventResponse
       */
      Models::ListFileProtectClientEventResponse listFileProtectClientEvent(const Models::ListFileProtectClientEventRequest &request);

      /**
       * @summary Queries a list of file protection rules.
       *
       * @param request ListFileProtectClientRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileProtectClientRuleResponse
       */
      Models::ListFileProtectClientRuleResponse listFileProtectClientRuleWithOptions(const Models::ListFileProtectClientRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of file protection rules.
       *
       * @param request ListFileProtectClientRuleRequest
       * @return ListFileProtectClientRuleResponse
       */
      Models::ListFileProtectClientRuleResponse listFileProtectClientRule(const Models::ListFileProtectClientRuleRequest &request);

      /**
       * @summary Retrieves all file types for file protection rules.
       *
       * @param request ListFileProtectClientRuleFileTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileProtectClientRuleFileTypeResponse
       */
      Models::ListFileProtectClientRuleFileTypeResponse listFileProtectClientRuleFileTypeWithOptions(const Models::ListFileProtectClientRuleFileTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all file types for file protection rules.
       *
       * @param request ListFileProtectClientRuleFileTypeRequest
       * @return ListFileProtectClientRuleFileTypeResponse
       */
      Models::ListFileProtectClientRuleFileTypeResponse listFileProtectClientRuleFileType(const Models::ListFileProtectClientRuleFileTypeRequest &request);

      /**
       * @summary Queries a list of rules that meet the specified conditions.
       *
       * @param request ListFileProtectEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileProtectEventResponse
       */
      Models::ListFileProtectEventResponse listFileProtectEventWithOptions(const Models::ListFileProtectEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of rules that meet the specified conditions.
       *
       * @param request ListFileProtectEventRequest
       * @return ListFileProtectEventResponse
       */
      Models::ListFileProtectEventResponse listFileProtectEvent(const Models::ListFileProtectEventRequest &request);

      /**
       * @summary Retrieves the list of supported core file plugin statuses.
       *
       * @param request ListFileProtectPluginStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileProtectPluginStatusResponse
       */
      Models::ListFileProtectPluginStatusResponse listFileProtectPluginStatusWithOptions(const Models::ListFileProtectPluginStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of supported core file plugin statuses.
       *
       * @param request ListFileProtectPluginStatusRequest
       * @return ListFileProtectPluginStatusResponse
       */
      Models::ListFileProtectPluginStatusResponse listFileProtectPluginStatus(const Models::ListFileProtectPluginStatusRequest &request);

      /**
       * @summary Retrieves the list of rules for the core file protection feature.
       *
       * @param request ListFileProtectRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileProtectRuleResponse
       */
      Models::ListFileProtectRuleResponse listFileProtectRuleWithOptions(const Models::ListFileProtectRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of rules for the core file protection feature.
       *
       * @param request ListFileProtectRuleRequest
       * @return ListFileProtectRuleResponse
       */
      Models::ListFileProtectRuleResponse listFileProtectRule(const Models::ListFileProtectRuleRequest &request);

      /**
       * @summary Queries the server groups of a user.
       *
       * @param request ListGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGroupsResponse
       */
      Models::ListGroupsResponse listGroupsWithOptions(const Models::ListGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the server groups of a user.
       *
       * @param request ListGroupsRequest
       * @return ListGroupsResponse
       */
      Models::ListGroupsResponse listGroups(const Models::ListGroupsRequest &request);

      /**
       * @summary Queries a list of honeypots.
       *
       * @param request ListHoneypotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHoneypotResponse
       */
      Models::ListHoneypotResponse listHoneypotWithOptions(const Models::ListHoneypotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of honeypots.
       *
       * @param request ListHoneypotRequest
       * @return ListHoneypotResponse
       */
      Models::ListHoneypotResponse listHoneypot(const Models::ListHoneypotRequest &request);

      /**
       * @summary Retrieves information about honeypot alert events.
       *
       * @param request ListHoneypotAlarmEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHoneypotAlarmEventsResponse
       */
      Models::ListHoneypotAlarmEventsResponse listHoneypotAlarmEventsWithOptions(const Models::ListHoneypotAlarmEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about honeypot alert events.
       *
       * @param request ListHoneypotAlarmEventsRequest
       * @return ListHoneypotAlarmEventsResponse
       */
      Models::ListHoneypotAlarmEventsResponse listHoneypotAlarmEvents(const Models::ListHoneypotAlarmEventsRequest &request);

      /**
       * @summary Retrieves the attacker profile information based on the source IP address.
       *
       * @param request ListHoneypotAttackerPortraitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHoneypotAttackerPortraitResponse
       */
      Models::ListHoneypotAttackerPortraitResponse listHoneypotAttackerPortraitWithOptions(const Models::ListHoneypotAttackerPortraitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the attacker profile information based on the source IP address.
       *
       * @param request ListHoneypotAttackerPortraitRequest
       * @return ListHoneypotAttackerPortraitResponse
       */
      Models::ListHoneypotAttackerPortraitResponse listHoneypotAttackerPortrait(const Models::ListHoneypotAttackerPortraitRequest &request);

      /**
       * @summary Queries the list of attack sources that attacked honeypots.
       *
       * @param request ListHoneypotAttackerSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHoneypotAttackerSourceResponse
       */
      Models::ListHoneypotAttackerSourceResponse listHoneypotAttackerSourceWithOptions(const Models::ListHoneypotAttackerSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of attack sources that attacked honeypots.
       *
       * @param request ListHoneypotAttackerSourceRequest
       * @return ListHoneypotAttackerSourceResponse
       */
      Models::ListHoneypotAttackerSourceResponse listHoneypotAttackerSource(const Models::ListHoneypotAttackerSourceRequest &request);

      /**
       * @summary Queries the details of a honeypot attack event.
       *
       * @param request ListHoneypotEventFlowsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHoneypotEventFlowsResponse
       */
      Models::ListHoneypotEventFlowsResponse listHoneypotEventFlowsWithOptions(const Models::ListHoneypotEventFlowsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a honeypot attack event.
       *
       * @param request ListHoneypotEventFlowsRequest
       * @return ListHoneypotEventFlowsResponse
       */
      Models::ListHoneypotEventFlowsResponse listHoneypotEventFlows(const Models::ListHoneypotEventFlowsRequest &request);

      /**
       * @summary Retrieves honeypot intrusion events.
       *
       * @param request ListHoneypotEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHoneypotEventsResponse
       */
      Models::ListHoneypotEventsResponse listHoneypotEventsWithOptions(const Models::ListHoneypotEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves honeypot intrusion events.
       *
       * @param request ListHoneypotEventsRequest
       * @return ListHoneypotEventsResponse
       */
      Models::ListHoneypotEventsResponse listHoneypotEvents(const Models::ListHoneypotEventsRequest &request);

      /**
       * @summary Queries a list of honeypot nodes.
       *
       * @param request ListHoneypotNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHoneypotNodeResponse
       */
      Models::ListHoneypotNodeResponse listHoneypotNodeWithOptions(const Models::ListHoneypotNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of honeypot nodes.
       *
       * @param request ListHoneypotNodeRequest
       * @return ListHoneypotNodeResponse
       */
      Models::ListHoneypotNodeResponse listHoneypotNode(const Models::ListHoneypotNodeRequest &request);

      /**
       * @summary Queries the list of honeypot templates.
       *
       * @param request ListHoneypotPresetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHoneypotPresetResponse
       */
      Models::ListHoneypotPresetResponse listHoneypotPresetWithOptions(const Models::ListHoneypotPresetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of honeypot templates.
       *
       * @param request ListHoneypotPresetRequest
       * @return ListHoneypotPresetResponse
       */
      Models::ListHoneypotPresetResponse listHoneypotPreset(const Models::ListHoneypotPresetRequest &request);

      /**
       * @summary Queries the list of honeypot probes.
       *
       * @param request ListHoneypotProbeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHoneypotProbeResponse
       */
      Models::ListHoneypotProbeResponse listHoneypotProbeWithOptions(const Models::ListHoneypotProbeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of honeypot probes.
       *
       * @param request ListHoneypotProbeRequest
       * @return ListHoneypotProbeResponse
       */
      Models::ListHoneypotProbeResponse listHoneypotProbe(const Models::ListHoneypotProbeRequest &request);

      /**
       * @summary Queries probe IDs based on the probe type and node ID.
       *
       * @param request ListHoneypotProbeUuidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHoneypotProbeUuidResponse
       */
      Models::ListHoneypotProbeUuidResponse listHoneypotProbeUuidWithOptions(const Models::ListHoneypotProbeUuidRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries probe IDs based on the probe type and node ID.
       *
       * @param request ListHoneypotProbeUuidRequest
       * @return ListHoneypotProbeUuidResponse
       */
      Models::ListHoneypotProbeUuidResponse listHoneypotProbeUuid(const Models::ListHoneypotProbeUuidRequest &request);

      /**
       * @summary Queries the list of risky build command types for images.
       *
       * @param request ListImageBuildRiskItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListImageBuildRiskItemResponse
       */
      Models::ListImageBuildRiskItemResponse listImageBuildRiskItemWithOptions(const Models::ListImageBuildRiskItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of risky build command types for images.
       *
       * @param request ListImageBuildRiskItemRequest
       * @return ListImageBuildRiskItemResponse
       */
      Models::ListImageBuildRiskItemResponse listImageBuildRiskItem(const Models::ListImageBuildRiskItemRequest &request);

      /**
       * @summary Queries the additional configuration information of an image registry.
       *
       * @param request ListImageRegistryExtraRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListImageRegistryExtraResponse
       */
      Models::ListImageRegistryExtraResponse listImageRegistryExtraWithOptions(const Models::ListImageRegistryExtraRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the additional configuration information of an image registry.
       *
       * @param request ListImageRegistryExtraRequest
       * @return ListImageRegistryExtraResponse
       */
      Models::ListImageRegistryExtraResponse listImageRegistryExtra(const Models::ListImageRegistryExtraRequest &request);

      /**
       * @summary Queries the regions that support private image repository integration.
       *
       * @param request ListImageRegistryRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListImageRegistryRegionResponse
       */
      Models::ListImageRegistryRegionResponse listImageRegistryRegionWithOptions(const Models::ListImageRegistryRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions that support private image repository integration.
       *
       * @param request ListImageRegistryRegionRequest
       * @return ListImageRegistryRegionResponse
       */
      Models::ListImageRegistryRegionResponse listImageRegistryRegion(const Models::ListImageRegistryRegionRequest &request);

      /**
       * @summary Retrieves the security information of container images.
       *
       * @param request ListImageRiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListImageRiskResponse
       */
      Models::ListImageRiskResponse listImageRiskWithOptions(const Models::ListImageRiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the security information of container images.
       *
       * @param request ListImageRiskRequest
       * @return ListImageRiskResponse
       */
      Models::ListImageRiskResponse listImageRisk(const Models::ListImageRiskRequest &request);

      /**
       * @summary Queries the assets and sub-assets for cloud platform configuration checks.
       *
       * @param request ListInstanceCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceCatalogResponse
       */
      Models::ListInstanceCatalogResponse listInstanceCatalogWithOptions(const Models::ListInstanceCatalogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the assets and sub-assets for cloud platform configuration checks.
       *
       * @param request ListInstanceCatalogRequest
       * @return ListInstanceCatalogResponse
       */
      Models::ListInstanceCatalogResponse listInstanceCatalog(const Models::ListInstanceCatalogRequest &request);

      /**
       * @summary Retrieves the security risk levels for a list of instances.
       *
       * @param request ListInstanceRiskLevelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceRiskLevelsResponse
       */
      Models::ListInstanceRiskLevelsResponse listInstanceRiskLevelsWithOptions(const Models::ListInstanceRiskLevelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the security risk levels for a list of instances.
       *
       * @param request ListInstanceRiskLevelsRequest
       * @return ListInstanceRiskLevelsResponse
       */
      Models::ListInstanceRiskLevelsResponse listInstanceRiskLevels(const Models::ListInstanceRiskLevelsRequest &request);

      /**
       * @summary Queries the number of security issues for instances.
       *
       * @param request ListInstanceRiskNumRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceRiskNumResponse
       */
      Models::ListInstanceRiskNumResponse listInstanceRiskNumWithOptions(const Models::ListInstanceRiskNumRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of security issues for instances.
       *
       * @param request ListInstanceRiskNumRequest
       * @return ListInstanceRiskNumResponse
       */
      Models::ListInstanceRiskNumResponse listInstanceRiskNum(const Models::ListInstanceRiskNumRequest &request);

      /**
       * @summary Queries micro-segmentation interception records.
       *
       * @param request ListInterceptionHistoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInterceptionHistoryResponse
       */
      Models::ListInterceptionHistoryResponse listInterceptionHistoryWithOptions(const Models::ListInterceptionHistoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries micro-segmentation interception records.
       *
       * @param request ListInterceptionHistoryRequest
       * @return ListInterceptionHistoryResponse
       */
      Models::ListInterceptionHistoryResponse listInterceptionHistory(const Models::ListInterceptionHistoryRequest &request);

      /**
       * @summary Queries microsegmentation protection rules.
       *
       * @param request ListInterceptionRulePageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInterceptionRulePageResponse
       */
      Models::ListInterceptionRulePageResponse listInterceptionRulePageWithOptions(const Models::ListInterceptionRulePageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries microsegmentation protection rules.
       *
       * @param request ListInterceptionRulePageRequest
       * @return ListInterceptionRulePageResponse
       */
      Models::ListInterceptionRulePageResponse listInterceptionRulePage(const Models::ListInterceptionRulePageRequest &request);

      /**
       * @summary Queries the network objects protected by micro-segmentation (container firewall).
       *
       * @param request ListInterceptionTargetPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInterceptionTargetPageResponse
       */
      Models::ListInterceptionTargetPageResponse listInterceptionTargetPageWithOptions(const Models::ListInterceptionTargetPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the network objects protected by micro-segmentation (container firewall).
       *
       * @param request ListInterceptionTargetPageRequest
       * @return ListInterceptionTargetPageResponse
       */
      Models::ListInterceptionTargetPageResponse listInterceptionTargetPage(const Models::ListInterceptionTargetPageRequest &request);

      /**
       * @summary Lists the Kubernetes access information.
       *
       * @description Queries the Kubernetes access information.
       *
       * @param request ListK8sAccessInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListK8sAccessInfoResponse
       */
      Models::ListK8sAccessInfoResponse listK8sAccessInfoWithOptions(const Models::ListK8sAccessInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the Kubernetes access information.
       *
       * @description Queries the Kubernetes access information.
       *
       * @param request ListK8sAccessInfoRequest
       * @return ListK8sAccessInfoResponse
       */
      Models::ListK8sAccessInfoResponse listK8sAccessInfo(const Models::ListK8sAccessInfoRequest &request);

      /**
       * @summary Queries Kubernetes asset information.
       *
       * @param request ListKspmInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKspmInstancesResponse
       */
      Models::ListKspmInstancesResponse listKspmInstancesWithOptions(const Models::ListKspmInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Kubernetes asset information.
       *
       * @param request ListKspmInstancesRequest
       * @return ListKspmInstancesResponse
       */
      Models::ListKspmInstancesResponse listKspmInstances(const Models::ListKspmInstancesRequest &request);

      /**
       * @summary Queries the regions supported for log delivery in pay-as-you-go mode.
       *
       * @param request ListLogShipperRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLogShipperRegionsResponse
       */
      Models::ListLogShipperRegionsResponse listLogShipperRegionsWithOptions(const Models::ListLogShipperRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions supported for log delivery in pay-as-you-go mode.
       *
       * @param request ListLogShipperRegionsRequest
       * @return ListLogShipperRegionsResponse
       */
      Models::ListLogShipperRegionsResponse listLogShipperRegions(const Models::ListLogShipperRegionsRequest &request);

      /**
       * @summary Queries the SAE applications of a serverless instance.
       *
       * @param request ListMachineAppsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMachineAppsResponse
       */
      Models::ListMachineAppsResponse listMachineAppsWithOptions(const Models::ListMachineAppsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SAE applications of a serverless instance.
       *
       * @param request ListMachineAppsRequest
       * @return ListMachineAppsResponse
       */
      Models::ListMachineAppsResponse listMachineApps(const Models::ListMachineAppsRequest &request);

      /**
       * @summary Queries the whitelist rules for sensitive file alerts in agentless detection.
       *
       * @param request ListMaliciousFileWhitelistConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMaliciousFileWhitelistConfigsResponse
       */
      Models::ListMaliciousFileWhitelistConfigsResponse listMaliciousFileWhitelistConfigsWithOptions(const Models::ListMaliciousFileWhitelistConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the whitelist rules for sensitive file alerts in agentless detection.
       *
       * @param request ListMaliciousFileWhitelistConfigsRequest
       * @return ListMaliciousFileWhitelistConfigsResponse
       */
      Models::ListMaliciousFileWhitelistConfigsResponse listMaliciousFileWhitelistConfigs(const Models::ListMaliciousFileWhitelistConfigsRequest &request);

      /**
       * @summary Queries the list of multi-account authorization assignments in multi-account authorization management.
       *
       * @description You can search for assets by instance ID, instance name, VPC ID, region, or public IP address. You can also configure logical relationships between search conditions to find assets that meet multiple criteria.
       *
       * @param request ListMultiUserInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMultiUserInstancesResponse
       */
      Models::ListMultiUserInstancesResponse listMultiUserInstancesWithOptions(const Models::ListMultiUserInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of multi-account authorization assignments in multi-account authorization management.
       *
       * @description You can search for assets by instance ID, instance name, VPC ID, region, or public IP address. You can also configure logical relationships between search conditions to find assets that meet multiple criteria.
       *
       * @param request ListMultiUserInstancesRequest
       * @return ListMultiUserInstancesResponse
       */
      Models::ListMultiUserInstancesResponse listMultiUserInstances(const Models::ListMultiUserInstancesRequest &request);

      /**
       * @summary Queries the list of malicious file alerts.
       *
       * @param request ListObjectScanEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListObjectScanEventResponse
       */
      Models::ListObjectScanEventResponse listObjectScanEventWithOptions(const Models::ListObjectScanEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of malicious file alerts.
       *
       * @param request ListObjectScanEventRequest
       * @return ListObjectScanEventResponse
       */
      Models::ListObjectScanEventResponse listObjectScanEvent(const Models::ListObjectScanEventRequest &request);

      /**
       * @summary Queries a list of policies for blocking risky images.
       *
       * @param request ListOpaClusterStrategyNewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOpaClusterStrategyNewResponse
       */
      Models::ListOpaClusterStrategyNewResponse listOpaClusterStrategyNewWithOptions(const Models::ListOpaClusterStrategyNewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of policies for blocking risky images.
       *
       * @param request ListOpaClusterStrategyNewRequest
       * @return ListOpaClusterStrategyNewResponse
       */
      Models::ListOpaClusterStrategyNewResponse listOpaClusterStrategyNew(const Models::ListOpaClusterStrategyNewRequest &request);

      /**
       * @summary Queries the details of one-click repair or rollback tasks for cloud platform configuration checks.
       *
       * @description Only users who have purchased cloud platform configuration check quotas or enabled the pay-as-you-go billing method for cloud platform configuration checks can call this operation.
       *
       * @param request ListOperationCheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOperationCheckResponse
       */
      Models::ListOperationCheckResponse listOperationCheckWithOptions(const Models::ListOperationCheckRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one-click repair or rollback tasks for cloud platform configuration checks.
       *
       * @description Only users who have purchased cloud platform configuration check quotas or enabled the pay-as-you-go billing method for cloud platform configuration checks can call this operation.
       *
       * @param request ListOperationCheckRequest
       * @return ListOperationCheckResponse
       */
      Models::ListOperationCheckResponse listOperationCheck(const Models::ListOperationCheckRequest &request);

      /**
       * @summary Queries the list of operation tasks.
       *
       * @description Currently, only check operation task queries are supported.
       *
       * @param request ListOperationProcessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOperationProcessResponse
       */
      Models::ListOperationProcessResponse listOperationProcessWithOptions(const Models::ListOperationProcessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of operation tasks.
       *
       * @description Currently, only check operation task queries are supported.
       *
       * @param request ListOperationProcessRequest
       * @return ListOperationProcessResponse
       */
      Models::ListOperationProcessResponse listOperationProcess(const Models::ListOperationProcessRequest &request);

      /**
       * @summary Queries the subtasks of an operation task.
       *
       * @description Currently, only the query of check operation subtasks is supported. Before you call this operation, you must call the ListOperationProcess operation to obtain operation tasks. You can obtain valid task IDs for the TaskIds parameter of this operation from the ListOperationProcess operation.
       *
       * @param request ListOperationProcessDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOperationProcessDetailResponse
       */
      Models::ListOperationProcessDetailResponse listOperationProcessDetailWithOptions(const Models::ListOperationProcessDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the subtasks of an operation task.
       *
       * @description Currently, only the query of check operation subtasks is supported. Before you call this operation, you must call the ListOperationProcess operation to obtain operation tasks. You can obtain valid task IDs for the TaskIds parameter of this operation from the ListOperationProcess operation.
       *
       * @param request ListOperationProcessDetailRequest
       * @return ListOperationProcessDetailResponse
       */
      Models::ListOperationProcessDetailResponse listOperationProcessDetail(const Models::ListOperationProcessDetailRequest &request);

      /**
       * @summary Lists the repair and rollback tasks of Cloud Security Posture Management (CSPM).
       *
       * @param request ListOperationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOperationTaskResponse
       */
      Models::ListOperationTaskResponse listOperationTaskWithOptions(const Models::ListOperationTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the repair and rollback tasks of Cloud Security Posture Management (CSPM).
       *
       * @param request ListOperationTaskRequest
       * @return ListOperationTaskResponse
       */
      Models::ListOperationTaskResponse listOperationTask(const Models::ListOperationTaskRequest &request);

      /**
       * @summary Queries the list of buckets.
       *
       * @param request ListOssBucketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOssBucketResponse
       */
      Models::ListOssBucketResponse listOssBucketWithOptions(const Models::ListOssBucketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of buckets.
       *
       * @param request ListOssBucketRequest
       * @return ListOssBucketResponse
       */
      Models::ListOssBucketResponse listOssBucket(const Models::ListOssBucketRequest &request);

      /**
       * @summary Queries the risk information list of buckets.
       *
       * @param request ListOssBucketScanInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOssBucketScanInfoResponse
       */
      Models::ListOssBucketScanInfoResponse listOssBucketScanInfoWithOptions(const Models::ListOssBucketScanInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the risk information list of buckets.
       *
       * @param request ListOssBucketScanInfoRequest
       * @return ListOssBucketScanInfoResponse
       */
      Models::ListOssBucketScanInfoResponse listOssBucketScanInfo(const Models::ListOssBucketScanInfoRequest &request);

      /**
       * @summary Queries the OSS file scan policy configurations.
       *
       * @param request ListOssScanConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOssScanConfigResponse
       */
      Models::ListOssScanConfigResponse listOssScanConfigWithOptions(const Models::ListOssScanConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the OSS file scan policy configurations.
       *
       * @param request ListOssScanConfigRequest
       * @return ListOssScanConfigResponse
       */
      Models::ListOssScanConfigResponse listOssScanConfig(const Models::ListOssScanConfigRequest &request);

      /**
       * @summary Queries the plug-in information of an asset.
       *
       * @param tmpReq ListPluginForUuidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPluginForUuidResponse
       */
      Models::ListPluginForUuidResponse listPluginForUuidWithOptions(const Models::ListPluginForUuidRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the plug-in information of an asset.
       *
       * @param request ListPluginForUuidRequest
       * @return ListPluginForUuidResponse
       */
      Models::ListPluginForUuidResponse listPluginForUuid(const Models::ListPluginForUuidRequest &request);

      /**
       * @summary Queries the list of kernels supported by the plugin.
       *
       * @param request ListPluginSupportKernelStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPluginSupportKernelStatusResponse
       */
      Models::ListPluginSupportKernelStatusResponse listPluginSupportKernelStatusWithOptions(const Models::ListPluginSupportKernelStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of kernels supported by the plugin.
       *
       * @param request ListPluginSupportKernelStatusRequest
       * @return ListPluginSupportKernelStatusResponse
       */
      Models::ListPluginSupportKernelStatusResponse listPluginSupportKernelStatus(const Models::ListPluginSupportKernelStatusRequest &request);

      /**
       * @summary Retrieves the security risks of pods.
       *
       * @param request ListPodRiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPodRiskResponse
       */
      Models::ListPodRiskResponse listPodRiskWithOptions(const Models::ListPodRiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the security risks of pods.
       *
       * @param request ListPodRiskRequest
       * @return ListPodRiskResponse
       */
      Models::ListPodRiskResponse listPodRisk(const Models::ListPodRiskRequest &request);

      /**
       * @summary Retrieves information about self-managed Kubernetes clusters that are connected to Security Center.
       *
       * @param request ListPrivateK8sRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPrivateK8sResponse
       */
      Models::ListPrivateK8sResponse listPrivateK8sWithOptions(const Models::ListPrivateK8sRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about self-managed Kubernetes clusters that are connected to Security Center.
       *
       * @param request ListPrivateK8sRequest
       * @return ListPrivateK8sResponse
       */
      Models::ListPrivateK8sResponse listPrivateK8s(const Models::ListPrivateK8sRequest &request);

      /**
       * @summary Retrieves image repositories.
       *
       * @param request ListPrivateRegistryListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPrivateRegistryListResponse
       */
      Models::ListPrivateRegistryListResponse listPrivateRegistryListWithOptions(const Models::ListPrivateRegistryListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves image repositories.
       *
       * @param request ListPrivateRegistryListRequest
       * @return ListPrivateRegistryListResponse
       */
      Models::ListPrivateRegistryListResponse listPrivateRegistryList(const Models::ListPrivateRegistryListRequest &request);

      /**
       * @summary Queries the number of image repositories of each type.
       *
       * @param request ListPrivateRegistryTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPrivateRegistryTypeResponse
       */
      Models::ListPrivateRegistryTypeResponse listPrivateRegistryTypeWithOptions(const Models::ListPrivateRegistryTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of image repositories of each type.
       *
       * @param request ListPrivateRegistryTypeRequest
       * @return ListPrivateRegistryTypeResponse
       */
      Models::ListPrivateRegistryTypeResponse listPrivateRegistryType(const Models::ListPrivateRegistryTypeRequest &request);

      /**
       * @summary Queries the custom upgrade release batches of the current user.
       *
       * @param request ListPublishBatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPublishBatchResponse
       */
      Models::ListPublishBatchResponse listPublishBatchWithOptions(const Models::ListPublishBatchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the custom upgrade release batches of the current user.
       *
       * @param request ListPublishBatchRequest
       * @return ListPublishBatchResponse
       */
      Models::ListPublishBatchResponse listPublishBatch(const Models::ListPublishBatchRequest &request);

      /**
       * @summary Queries the automatic control policy for newly added accounts in Security Center for the multi-account management feature. Member accounts under the automatic control policy directory are automatically added to the monitored account list.
       *
       * @description Use the management account of the resource directory or the delegated administrator account of Security Center to call this operation.
       * Before calling this operation, enable the multi-account management feature by calling [EnableServiceAccessResourceDirectory](~~EnableServiceAccessResourceDirectory~~). Otherwise, the API returns a ServiceDisable error.
       *
       * @param request ListRdDefaultSyncListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRdDefaultSyncListResponse
       */
      Models::ListRdDefaultSyncListResponse listRdDefaultSyncListWithOptions(const Models::ListRdDefaultSyncListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the automatic control policy for newly added accounts in Security Center for the multi-account management feature. Member accounts under the automatic control policy directory are automatically added to the monitored account list.
       *
       * @description Use the management account of the resource directory or the delegated administrator account of Security Center to call this operation.
       * Before calling this operation, enable the multi-account management feature by calling [EnableServiceAccessResourceDirectory](~~EnableServiceAccessResourceDirectory~~). Otherwise, the API returns a ServiceDisable error.
       *
       * @param request ListRdDefaultSyncListRequest
       * @return ListRdDefaultSyncListResponse
       */
      Models::ListRdDefaultSyncListResponse listRdDefaultSyncList(const Models::ListRdDefaultSyncListRequest &request);

      /**
       * @summary Queries the list of risky assets in the attack surface by using paging. Risky assets are cloud assets that serve as endpoints of attack paths. The query is based on the latest valid attack surface snapshot and returns the basic asset information, the number of reachable attack paths, and statistics on path risk levels.
       *
       * @param request ListRiskAttackSurfaceAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRiskAttackSurfaceAssetsResponse
       */
      Models::ListRiskAttackSurfaceAssetsResponse listRiskAttackSurfaceAssetsWithOptions(const Models::ListRiskAttackSurfaceAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of risky assets in the attack surface by using paging. Risky assets are cloud assets that serve as endpoints of attack paths. The query is based on the latest valid attack surface snapshot and returns the basic asset information, the number of reachable attack paths, and statistics on path risk levels.
       *
       * @param request ListRiskAttackSurfaceAssetsRequest
       * @return ListRiskAttackSurfaceAssetsResponse
       */
      Models::ListRiskAttackSurfaceAssetsResponse listRiskAttackSurfaceAssets(const Models::ListRiskAttackSurfaceAssetsRequest &request);

      /**
       * @summary Queries the protected network objects of a specified cluster.
       *
       * @param request ListRuleTargetAllRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRuleTargetAllResponse
       */
      Models::ListRuleTargetAllResponse listRuleTargetAllWithOptions(const Models::ListRuleTargetAllRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the protected network objects of a specified cluster.
       *
       * @param request ListRuleTargetAllRequest
       * @return ListRuleTargetAllResponse
       */
      Models::ListRuleTargetAllResponse listRuleTargetAll(const Models::ListRuleTargetAllRequest &request);

      /**
       * @summary Lists container file defense rules.
       *
       * @param request ListSasContainerWebDefenseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSasContainerWebDefenseRuleResponse
       */
      Models::ListSasContainerWebDefenseRuleResponse listSasContainerWebDefenseRuleWithOptions(const Models::ListSasContainerWebDefenseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists container file defense rules.
       *
       * @param request ListSasContainerWebDefenseRuleRequest
       * @return ListSasContainerWebDefenseRuleResponse
       */
      Models::ListSasContainerWebDefenseRuleResponse listSasContainerWebDefenseRule(const Models::ListSasContainerWebDefenseRuleRequest &request);

      /**
       * @summary Queries the cloud service asset types supported by attack paths.
       *
       * @param request ListSupportAttackPathAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSupportAttackPathAssetResponse
       */
      Models::ListSupportAttackPathAssetResponse listSupportAttackPathAssetWithOptions(const Models::ListSupportAttackPathAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the cloud service asset types supported by attack paths.
       *
       * @param request ListSupportAttackPathAssetRequest
       * @return ListSupportAttackPathAssetResponse
       */
      Models::ListSupportAttackPathAssetResponse listSupportAttackPathAsset(const Models::ListSupportAttackPathAssetRequest &request);

      /**
       * @summary Queries the supported file name extensions.
       *
       * @param request ListSupportObjectSuffixRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSupportObjectSuffixResponse
       */
      Models::ListSupportObjectSuffixResponse listSupportObjectSuffixWithOptions(const Models::ListSupportObjectSuffixRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the supported file name extensions.
       *
       * @param request ListSupportObjectSuffixRequest
       * @return ListSupportObjectSuffixResponse
       */
      Models::ListSupportObjectSuffixResponse listSupportObjectSuffix(const Models::ListSupportObjectSuffixRequest &request);

      /**
       * @summary Queries the details of system rule clusters.
       *
       * @param request ListSystemAggregationRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSystemAggregationRulesResponse
       */
      Models::ListSystemAggregationRulesResponse listSystemAggregationRulesWithOptions(const Models::ListSystemAggregationRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of system rule clusters.
       *
       * @param request ListSystemAggregationRulesRequest
       * @return ListSystemAggregationRulesResponse
       */
      Models::ListSystemAggregationRulesResponse listSystemAggregationRules(const Models::ListSystemAggregationRulesRequest &request);

      /**
       * @summary Queries the system rule types.
       *
       * @param request ListSystemClientRuleTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSystemClientRuleTypesResponse
       */
      Models::ListSystemClientRuleTypesResponse listSystemClientRuleTypesWithOptions(const Models::ListSystemClientRuleTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the system rule types.
       *
       * @param request ListSystemClientRuleTypesRequest
       * @return ListSystemClientRuleTypesResponse
       */
      Models::ListSystemClientRuleTypesResponse listSystemClientRuleTypes(const Models::ListSystemClientRuleTypesRequest &request);

      /**
       * @summary Queries system defense rules.
       *
       * @param request ListSystemClientRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSystemClientRulesResponse
       */
      Models::ListSystemClientRulesResponse listSystemClientRulesWithOptions(const Models::ListSystemClientRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries system defense rules.
       *
       * @param request ListSystemClientRulesRequest
       * @return ListSystemClientRulesResponse
       */
      Models::ListSystemClientRulesResponse listSystemClientRules(const Models::ListSystemClientRulesRequest &request);

      /**
       * @summary Queries the cluster types of system defense rules.
       *
       * @param request ListSystemRuleAggregationTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSystemRuleAggregationTypesResponse
       */
      Models::ListSystemRuleAggregationTypesResponse listSystemRuleAggregationTypesWithOptions(const Models::ListSystemRuleAggregationTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the cluster types of system defense rules.
       *
       * @param request ListSystemRuleAggregationTypesRequest
       * @return ListSystemRuleAggregationTypesResponse
       */
      Models::ListSystemRuleAggregationTypesResponse listSystemRuleAggregationTypes(const Models::ListSystemRuleAggregationTypesRequest &request);

      /**
       * @summary Queries the list of release targets for a specified batch.
       *
       * @param request ListTargetByBatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTargetByBatchResponse
       */
      Models::ListTargetByBatchResponse listTargetByBatchWithOptions(const Models::ListTargetByBatchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of release targets for a specified batch.
       *
       * @param request ListTargetByBatchRequest
       * @return ListTargetByBatchResponse
       */
      Models::ListTargetByBatchResponse listTargetByBatch(const Models::ListTargetByBatchRequest &request);

      /**
       * @summary Queries a list of unfinished tasks based on the task type.
       *
       * @param request ListUnfinishedOnceTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUnfinishedOnceTaskResponse
       */
      Models::ListUnfinishedOnceTaskResponse listUnfinishedOnceTaskWithOptions(const Models::ListUnfinishedOnceTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of unfinished tasks based on the task type.
       *
       * @param request ListUnfinishedOnceTaskRequest
       * @return ListUnfinishedOnceTaskResponse
       */
      Models::ListUnfinishedOnceTaskResponse listUnfinishedOnceTask(const Models::ListUnfinishedOnceTaskRequest &request);

      /**
       * @summary Queries the database backup records.
       *
       * @param request ListUniBackupRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUniBackupRecordResponse
       */
      Models::ListUniBackupRecordResponse listUniBackupRecordWithOptions(const Models::ListUniBackupRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the database backup records.
       *
       * @param request ListUniBackupRecordRequest
       * @return ListUniBackupRecordResponse
       */
      Models::ListUniBackupRecordResponse listUniBackupRecord(const Models::ListUniBackupRecordRequest &request);

      /**
       * @summary Queries the information about assets on which the client is not installed.
       *
       * @param request ListUninstallAegisMachinesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUninstallAegisMachinesResponse
       */
      Models::ListUninstallAegisMachinesResponse listUninstallAegisMachinesWithOptions(const Models::ListUninstallAegisMachinesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about assets on which the client is not installed.
       *
       * @param request ListUninstallAegisMachinesRequest
       * @return ListUninstallAegisMachinesResponse
       */
      Models::ListUninstallAegisMachinesResponse listUninstallAegisMachines(const Models::ListUninstallAegisMachinesRequest &request);

      /**
       * @summary Queries the intelligent behavior analytics alerting list.
       *
       * @param request ListUnknownThreatDetectEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUnknownThreatDetectEventResponse
       */
      Models::ListUnknownThreatDetectEventResponse listUnknownThreatDetectEventWithOptions(const Models::ListUnknownThreatDetectEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the intelligent behavior analytics alerting list.
       *
       * @param request ListUnknownThreatDetectEventRequest
       * @return ListUnknownThreatDetectEventResponse
       */
      Models::ListUnknownThreatDetectEventResponse listUnknownThreatDetectEvent(const Models::ListUnknownThreatDetectEventRequest &request);

      /**
       * @summary Queries the list of servers for intelligent behavior analytics.
       *
       * @param request ListUnknownThreatDetectMachineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUnknownThreatDetectMachineResponse
       */
      Models::ListUnknownThreatDetectMachineResponse listUnknownThreatDetectMachineWithOptions(const Models::ListUnknownThreatDetectMachineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of servers for intelligent behavior analytics.
       *
       * @param request ListUnknownThreatDetectMachineRequest
       * @return ListUnknownThreatDetectMachineResponse
       */
      Models::ListUnknownThreatDetectMachineResponse listUnknownThreatDetectMachine(const Models::ListUnknownThreatDetectMachineRequest &request);

      /**
       * @summary Queries the list of processes for intelligent behavior analytics.
       *
       * @param request ListUnknownThreatDetectProcessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUnknownThreatDetectProcessResponse
       */
      Models::ListUnknownThreatDetectProcessResponse listUnknownThreatDetectProcessWithOptions(const Models::ListUnknownThreatDetectProcessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of processes for intelligent behavior analytics.
       *
       * @param request ListUnknownThreatDetectProcessRequest
       * @return ListUnknownThreatDetectProcessResponse
       */
      Models::ListUnknownThreatDetectProcessResponse listUnknownThreatDetectProcess(const Models::ListUnknownThreatDetectProcessRequest &request);

      /**
       * @summary Queries the intelligent behavior analytics policy list.
       *
       * @param request ListUnknownThreatDetectStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUnknownThreatDetectStrategyResponse
       */
      Models::ListUnknownThreatDetectStrategyResponse listUnknownThreatDetectStrategyWithOptions(const Models::ListUnknownThreatDetectStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the intelligent behavior analytics policy list.
       *
       * @param request ListUnknownThreatDetectStrategyRequest
       * @return ListUnknownThreatDetectStrategyResponse
       */
      Models::ListUnknownThreatDetectStrategyResponse listUnknownThreatDetectStrategy(const Models::ListUnknownThreatDetectStrategyRequest &request);

      /**
       * @summary Queries the SasClaw instances of the current user and returns information such as the instance ID, model, status, access URL, masked API key, and token. Only instances that are not deleted and are deployed in the current region are returned. Note: The server does not currently paginate the list. The PageSize and CurrentPage parameters are only echoed back.
       *
       * @param request ListUserClawInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserClawInstanceResponse
       */
      Models::ListUserClawInstanceResponse listUserClawInstanceWithOptions(const Models::ListUserClawInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SasClaw instances of the current user and returns information such as the instance ID, model, status, access URL, masked API key, and token. Only instances that are not deleted and are deployed in the current region are returned. Note: The server does not currently paginate the list. The PageSize and CurrentPage parameters are only echoed back.
       *
       * @param request ListUserClawInstanceRequest
       * @return ListUserClawInstanceResponse
       */
      Models::ListUserClawInstanceResponse listUserClawInstance(const Models::ListUserClawInstanceRequest &request);

      /**
       * @summary Retrieves the VPC data of users in a specified region by using the container asset and third-party image repository integration features of Security Center.
       *
       * @param request ListUserVpcRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserVpcResponse
       */
      Models::ListUserVpcResponse listUserVpcWithOptions(const Models::ListUserVpcRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the VPC data of users in a specified region by using the container asset and third-party image repository integration features of Security Center.
       *
       * @param request ListUserVpcRequest
       * @return ListUserVpcResponse
       */
      Models::ListUserVpcResponse listUserVpc(const Models::ListUserVpcRequest &request);

      /**
       * @summary Queries the UUIDs of Serverless instances based on the application ID.
       *
       * @param request ListUuidsByAppIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUuidsByAppIdResponse
       */
      Models::ListUuidsByAppIdResponse listUuidsByAppIdWithOptions(const Models::ListUuidsByAppIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the UUIDs of Serverless instances based on the application ID.
       *
       * @param request ListUuidsByAppIdRequest
       * @return ListUuidsByAppIdResponse
       */
      Models::ListUuidsByAppIdResponse listUuidsByAppId(const Models::ListUuidsByAppIdRequest &request);

      /**
       * @summary Queries protected assets based on web paths.
       *
       * @param request ListUuidsByWebPathRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUuidsByWebPathResponse
       */
      Models::ListUuidsByWebPathResponse listUuidsByWebPathWithOptions(const Models::ListUuidsByWebPathRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries protected assets based on web paths.
       *
       * @param request ListUuidsByWebPathRequest
       * @return ListUuidsByWebPathResponse
       */
      Models::ListUuidsByWebPathResponse listUuidsByWebPath(const Models::ListUuidsByWebPathRequest &request);

      /**
       * @summary Queries the list of servers with trojan scan alerts.
       *
       * @param request ListVirusScanMachineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVirusScanMachineResponse
       */
      Models::ListVirusScanMachineResponse listVirusScanMachineWithOptions(const Models::ListVirusScanMachineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of servers with trojan scan alerts.
       *
       * @param request ListVirusScanMachineRequest
       * @return ListVirusScanMachineResponse
       */
      Models::ListVirusScanMachineResponse listVirusScanMachine(const Models::ListVirusScanMachineRequest &request);

      /**
       * @summary Queries the virus alerts generated by virus scans on a specific server.
       *
       * @param request ListVirusScanMachineEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVirusScanMachineEventResponse
       */
      Models::ListVirusScanMachineEventResponse listVirusScanMachineEventWithOptions(const Models::ListVirusScanMachineEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the virus alerts generated by virus scans on a specific server.
       *
       * @param request ListVirusScanMachineEventRequest
       * @return ListVirusScanMachineEventResponse
       */
      Models::ListVirusScanMachineEventResponse listVirusScanMachineEvent(const Models::ListVirusScanMachineEventRequest &request);

      /**
       * @summary Queries virus scan tasks that meet specific conditions based on the scan type, scan status, and server information.
       *
       * @param request ListVirusScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVirusScanTaskResponse
       */
      Models::ListVirusScanTaskResponse listVirusScanTaskWithOptions(const Models::ListVirusScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries virus scan tasks that meet specific conditions based on the scan type, scan status, and server information.
       *
       * @param request ListVirusScanTaskRequest
       * @return ListVirusScanTaskResponse
       */
      Models::ListVirusScanTaskResponse listVirusScanTask(const Models::ListVirusScanTaskRequest &request);

      /**
       * @summary Queries the configurations of auto-fixable vulnerabilities.
       *
       * @param request ListVulAutoRepairConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVulAutoRepairConfigResponse
       */
      Models::ListVulAutoRepairConfigResponse listVulAutoRepairConfigWithOptions(const Models::ListVulAutoRepairConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configurations of auto-fixable vulnerabilities.
       *
       * @param request ListVulAutoRepairConfigRequest
       * @return ListVulAutoRepairConfigResponse
       */
      Models::ListVulAutoRepairConfigResponse listVulAutoRepairConfig(const Models::ListVulAutoRepairConfigRequest &request);

      /**
       * @summary Queries the global vulnerability configuration.
       *
       * @param request ListVulGlobalConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVulGlobalConfigResponse
       */
      Models::ListVulGlobalConfigResponse listVulGlobalConfigWithOptions(const Models::ListVulGlobalConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the global vulnerability configuration.
       *
       * @param request ListVulGlobalConfigRequest
       * @return ListVulGlobalConfigResponse
       */
      Models::ListVulGlobalConfigResponse listVulGlobalConfig(const Models::ListVulGlobalConfigRequest &request);

      /**
       * @summary Tags selected member accounts as key accounts in multi-account management. Key accounts are prioritized in the drop-down list above the left-side navigation pane in the Security Center console.
       *
       * @description Before you call this operation, you must call EnableServiceAccessResourceDirectory to enable the multi-account management feature. Make sure that the accounts specified in AccountIds exist in the resource directory. You can call ListAccountsInResourceDirectory to query the IDs of member accounts.
       * Only the management account or delegated administrator account of a resource directory can call EnableServiceAccessResourceDirectory. Otherwise, the ManageOnly error is returned. The accounts specified in AccountIds must be added to the monitored account list of the resource directory. Otherwise, the AccountIdNotInResourceDirectory error is returned.
       *
       * @param request MarkMonitorAccountsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MarkMonitorAccountsResponse
       */
      Models::MarkMonitorAccountsResponse markMonitorAccountsWithOptions(const Models::MarkMonitorAccountsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tags selected member accounts as key accounts in multi-account management. Key accounts are prioritized in the drop-down list above the left-side navigation pane in the Security Center console.
       *
       * @description Before you call this operation, you must call EnableServiceAccessResourceDirectory to enable the multi-account management feature. Make sure that the accounts specified in AccountIds exist in the resource directory. You can call ListAccountsInResourceDirectory to query the IDs of member accounts.
       * Only the management account or delegated administrator account of a resource directory can call EnableServiceAccessResourceDirectory. Otherwise, the ManageOnly error is returned. The accounts specified in AccountIds must be added to the monitored account list of the resource directory. Otherwise, the AccountIdNotInResourceDirectory error is returned.
       *
       * @param request MarkMonitorAccountsRequest
       * @return MarkMonitorAccountsResponse
       */
      Models::MarkMonitorAccountsResponse markMonitorAccounts(const Models::MarkMonitorAccountsRequest &request);

      /**
       * @summary Processes AccessKey leak records.
       *
       * @description An HTTP 200 status code only indicates that the request is accepted and does not mean that the records are actually modified. Call DescribeAccesskeyLeakList to query and verify the operation results.
       *
       * @param request ModifyAccessKeyLeakDealRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAccessKeyLeakDealResponse
       */
      Models::ModifyAccessKeyLeakDealResponse modifyAccessKeyLeakDealWithOptions(const Models::ModifyAccessKeyLeakDealRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Processes AccessKey leak records.
       *
       * @description An HTTP 200 status code only indicates that the request is accepted and does not mean that the records are actually modified. Call DescribeAccesskeyLeakList to query and verify the operation results.
       *
       * @param request ModifyAccessKeyLeakDealRequest
       * @return ModifyAccessKeyLeakDealResponse
       */
      Models::ModifyAccessKeyLeakDealResponse modifyAccessKeyLeakDeal(const Models::ModifyAccessKeyLeakDealRequest &request);

      /**
       * @summary Modifies a defense rule against brute-force attacks.
       *
       * @param tmpReq ModifyAntiBruteForceRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAntiBruteForceRuleResponse
       */
      Models::ModifyAntiBruteForceRuleResponse modifyAntiBruteForceRuleWithOptions(const Models::ModifyAntiBruteForceRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a defense rule against brute-force attacks.
       *
       * @param request ModifyAntiBruteForceRuleRequest
       * @return ModifyAntiBruteForceRuleResponse
       */
      Models::ModifyAntiBruteForceRuleResponse modifyAntiBruteForceRule(const Models::ModifyAntiBruteForceRuleRequest &request);

      /**
       * @summary Configures the settings for the application vulnerability scanning epoch.
       *
       * @param request ModifyAppVulScanCycleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAppVulScanCycleResponse
       */
      Models::ModifyAppVulScanCycleResponse modifyAppVulScanCycleWithOptions(const Models::ModifyAppVulScanCycleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the settings for the application vulnerability scanning epoch.
       *
       * @param request ModifyAppVulScanCycleRequest
       * @return ModifyAppVulScanCycleResponse
       */
      Models::ModifyAppVulScanCycleResponse modifyAppVulScanCycle(const Models::ModifyAppVulScanCycleRequest &request);

      /**
       * @summary Modifies the offline server cleanup configuration. This operation supports only servers outside Alibaba Cloud.
       *
       * @param request ModifyAssetCleanConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAssetCleanConfigResponse
       */
      Models::ModifyAssetCleanConfigResponse modifyAssetCleanConfigWithOptions(const Models::ModifyAssetCleanConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the offline server cleanup configuration. This operation supports only servers outside Alibaba Cloud.
       *
       * @param request ModifyAssetCleanConfigRequest
       * @return ModifyAssetCleanConfigResponse
       */
      Models::ModifyAssetCleanConfigResponse modifyAssetCleanConfig(const Models::ModifyAssetCleanConfigRequest &request);

      /**
       * @summary Modifies an asset group.
       *
       * @description This operation modifies the group of one or more servers. After you create a group by calling the [CreateOrUpdateAssetGroup](~~CreateOrUpdateAssetGroup~~) operation, you can call this operation to change the group to which servers belong.
       * ### QPS limits
       * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request ModifyAssetGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAssetGroupResponse
       */
      Models::ModifyAssetGroupResponse modifyAssetGroupWithOptions(const Models::ModifyAssetGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an asset group.
       *
       * @description This operation modifies the group of one or more servers. After you create a group by calling the [CreateOrUpdateAssetGroup](~~CreateOrUpdateAssetGroup~~) operation, you can call this operation to change the group to which servers belong.
       * ### QPS limits
       * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request ModifyAssetGroupRequest
       * @return ModifyAssetGroupResponse
       */
      Models::ModifyAssetGroupResponse modifyAssetGroup(const Models::ModifyAssetGroupRequest &request);

      /**
       * @summary Sets the importance level of an asset.
       *
       * @param request ModifyAssetImportantRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAssetImportantResponse
       */
      Models::ModifyAssetImportantResponse modifyAssetImportantWithOptions(const Models::ModifyAssetImportantRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the importance level of an asset.
       *
       * @param request ModifyAssetImportantRequest
       * @return ModifyAssetImportantResponse
       */
      Models::ModifyAssetImportantResponse modifyAssetImportant(const Models::ModifyAssetImportantRequest &request);

      /**
       * @summary Modifies the master switch for elastic metering of an Attack Surface Management (ASM) instance. The system automatically distinguishes between subscription and pay-as-you-go instances based on the instance ID prefix, where pay-as-you-go instances use the asm-postpaid- prefix. Enabling the switch starts elastic metering billing, and disabling it stops the billing. If unreleased subscription instances exist, you cannot enable the metering switch for pay-as-you-go instances.
       *
       * @param request ModifyAttackSurfacePaidSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAttackSurfacePaidSwitchResponse
       */
      Models::ModifyAttackSurfacePaidSwitchResponse modifyAttackSurfacePaidSwitchWithOptions(const Models::ModifyAttackSurfacePaidSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the master switch for elastic metering of an Attack Surface Management (ASM) instance. The system automatically distinguishes between subscription and pay-as-you-go instances based on the instance ID prefix, where pay-as-you-go instances use the asm-postpaid- prefix. Enabling the switch starts elastic metering billing, and disabling it stops the billing. If unreleased subscription instances exist, you cannot enable the metering switch for pay-as-you-go instances.
       *
       * @param request ModifyAttackSurfacePaidSwitchRequest
       * @return ModifyAttackSurfacePaidSwitchResponse
       */
      Models::ModifyAttackSurfacePaidSwitchResponse modifyAttackSurfacePaidSwitch(const Models::ModifyAttackSurfacePaidSwitchRequest &request);

      /**
       * @summary Modifies the information of an existing attester in the container image signing feature.
       *
       * @param request ModifyAttestorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAttestorResponse
       */
      Models::ModifyAttestorResponse modifyAttestorWithOptions(const Models::ModifyAttestorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the information of an existing attester in the container image signing feature.
       *
       * @param request ModifyAttestorRequest
       * @return ModifyAttestorResponse
       */
      Models::ModifyAttestorResponse modifyAttestor(const Models::ModifyAttestorRequest &request);

      /**
       * @summary Sets the automatic deletion time for invalid vulnerabilities.
       *
       * @param request ModifyAutoDelConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAutoDelConfigResponse
       */
      Models::ModifyAutoDelConfigResponse modifyAutoDelConfigWithOptions(const Models::ModifyAutoDelConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the automatic deletion time for invalid vulnerabilities.
       *
       * @param request ModifyAutoDelConfigRequest
       * @return ModifyAutoDelConfigResponse
       */
      Models::ModifyAutoDelConfigResponse modifyAutoDelConfig(const Models::ModifyAutoDelConfigRequest &request);

      /**
       * @summary Modifies an anti-ransomware policy.
       *
       * @param tmpReq ModifyBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyBackupPolicyResponse
       */
      Models::ModifyBackupPolicyResponse modifyBackupPolicyWithOptions(const Models::ModifyBackupPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an anti-ransomware policy.
       *
       * @param request ModifyBackupPolicyRequest
       * @return ModifyBackupPolicyResponse
       */
      Models::ModifyBackupPolicyResponse modifyBackupPolicy(const Models::ModifyBackupPolicyRequest &request);

      /**
       * @summary Enables or disables the anti-ransomware mitigation policy.
       *
       * @param request ModifyBackupPolicyStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyBackupPolicyStatusResponse
       */
      Models::ModifyBackupPolicyStatusResponse modifyBackupPolicyStatusWithOptions(const Models::ModifyBackupPolicyStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the anti-ransomware mitigation policy.
       *
       * @param request ModifyBackupPolicyStatusRequest
       * @return ModifyBackupPolicyStatusResponse
       */
      Models::ModifyBackupPolicyStatusResponse modifyBackupPolicyStatus(const Models::ModifyBackupPolicyStatusRequest &request);

      /**
       * @summary Modifies the container image signing security policy.
       *
       * @param request ModifyBinarySecurityPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyBinarySecurityPolicyResponse
       */
      Models::ModifyBinarySecurityPolicyResponse modifyBinarySecurityPolicyWithOptions(const Models::ModifyBinarySecurityPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the container image signing security policy.
       *
       * @param request ModifyBinarySecurityPolicyRequest
       * @return ModifyBinarySecurityPolicyResponse
       */
      Models::ModifyBinarySecurityPolicyResponse modifyBinarySecurityPolicy(const Models::ModifyBinarySecurityPolicyRequest &request);

      /**
       * @summary Modifies the rule settings of Cloud Security Posture Management.
       *
       * @param request ModifyCheckRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCheckRuleResponse
       */
      Models::ModifyCheckRuleResponse modifyCheckRuleWithOptions(const Models::ModifyCheckRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the rule settings of Cloud Security Posture Management.
       *
       * @param request ModifyCheckRuleRequest
       * @return ModifyCheckRuleResponse
       */
      Models::ModifyCheckRuleResponse modifyCheckRule(const Models::ModifyCheckRuleRequest &request);

      /**
       * @summary Clears the storage capacity for log analysis.
       *
       * @description Cleared logs cannot be recovered. Before calling this operation, perform log export and store the logs locally. Then, call this operation to clear the logs and release storage capacity.
       *
       * @param request ModifyClearLogstoreStorageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyClearLogstoreStorageResponse
       */
      Models::ModifyClearLogstoreStorageResponse modifyClearLogstoreStorageWithOptions(const Models::ModifyClearLogstoreStorageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clears the storage capacity for log analysis.
       *
       * @description Cleared logs cannot be recovered. Before calling this operation, perform log export and store the logs locally. Then, call this operation to clear the logs and release storage capacity.
       *
       * @param request ModifyClearLogstoreStorageRequest
       * @return ModifyClearLogstoreStorageResponse
       */
      Models::ModifyClearLogstoreStorageResponse modifyClearLogstoreStorage(const Models::ModifyClearLogstoreStorageRequest &request);

      /**
       * @summary Modifies the resource configuration of the client.
       *
       * @param request ModifyClientConfSetupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyClientConfSetupResponse
       */
      Models::ModifyClientConfSetupResponse modifyClientConfSetupWithOptions(const Models::ModifyClientConfSetupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource configuration of the client.
       *
       * @param request ModifyClientConfSetupRequest
       * @return ModifyClientConfSetupResponse
       */
      Models::ModifyClientConfSetupResponse modifyClientConfSetup(const Models::ModifyClientConfSetupRequest &request);

      /**
       * @summary Modifies the client configuration policy.
       *
       * @param request ModifyClientConfStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyClientConfStrategyResponse
       */
      Models::ModifyClientConfStrategyResponse modifyClientConfStrategyWithOptions(const Models::ModifyClientConfStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the client configuration policy.
       *
       * @param request ModifyClientConfStrategyRequest
       * @return ModifyClientConfStrategyResponse
       */
      Models::ModifyClientConfStrategyResponse modifyClientConfStrategy(const Models::ModifyClientConfStrategyRequest &request);

      /**
       * @summary Modifies custom rules for malicious behavior defense.
       *
       * @param request ModifyClientUserDefineRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyClientUserDefineRuleResponse
       */
      Models::ModifyClientUserDefineRuleResponse modifyClientUserDefineRuleWithOptions(const Models::ModifyClientUserDefineRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies custom rules for malicious behavior defense.
       *
       * @param request ModifyClientUserDefineRuleRequest
       * @return ModifyClientUserDefineRuleResponse
       */
      Models::ModifyClientUserDefineRuleResponse modifyClientUserDefineRule(const Models::ModifyClientUserDefineRuleRequest &request);

      /**
       * @summary Modifies the authorization and authentication configurations for multi-cloud assets.
       *
       * @param request ModifyCloudVendorAccountAKRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCloudVendorAccountAKResponse
       */
      Models::ModifyCloudVendorAccountAKResponse modifyCloudVendorAccountAKWithOptions(const Models::ModifyCloudVendorAccountAKRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the authorization and authentication configurations for multi-cloud assets.
       *
       * @param request ModifyCloudVendorAccountAKRequest
       * @return ModifyCloudVendorAccountAKResponse
       */
      Models::ModifyCloudVendorAccountAKResponse modifyCloudVendorAccountAK(const Models::ModifyCloudVendorAccountAKRequest &request);

      /**
       * @summary Modifies the ActionTrail configuration for multi-cloud integration.
       *
       * @param request ModifyCloudVendorTrialConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCloudVendorTrialConfigResponse
       */
      Models::ModifyCloudVendorTrialConfigResponse modifyCloudVendorTrialConfigWithOptions(const Models::ModifyCloudVendorTrialConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the ActionTrail configuration for multi-cloud integration.
       *
       * @param request ModifyCloudVendorTrialConfigRequest
       * @return ModifyCloudVendorTrialConfigResponse
       */
      Models::ModifyCloudVendorTrialConfigResponse modifyCloudVendorTrialConfig(const Models::ModifyCloudVendorTrialConfigRequest &request);

      /**
       * @summary Fixes the pending cluster interception status.
       *
       * @param request ModifyClusterCnnfStatusUserConfirmRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyClusterCnnfStatusUserConfirmResponse
       */
      Models::ModifyClusterCnnfStatusUserConfirmResponse modifyClusterCnnfStatusUserConfirmWithOptions(const Models::ModifyClusterCnnfStatusUserConfirmRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Fixes the pending cluster interception status.
       *
       * @param request ModifyClusterCnnfStatusUserConfirmRequest
       * @return ModifyClusterCnnfStatusUserConfirmResponse
       */
      Models::ModifyClusterCnnfStatusUserConfirmResponse modifyClusterCnnfStatusUserConfirm(const Models::ModifyClusterCnnfStatusUserConfirmRequest &request);

      /**
       * @summary Sets the Settings for the vulnerability priority of interest to the user.
       *
       * @param request ModifyConcernNecessityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyConcernNecessityResponse
       */
      Models::ModifyConcernNecessityResponse modifyConcernNecessityWithOptions(const Models::ModifyConcernNecessityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the Settings for the vulnerability priority of interest to the user.
       *
       * @param request ModifyConcernNecessityRequest
       * @return ModifyConcernNecessityResponse
       */
      Models::ModifyConcernNecessityResponse modifyConcernNecessity(const Models::ModifyConcernNecessityRequest &request);

      /**
       * @summary Modifies the defense rules for non-image programs.
       *
       * @description When you modify a rule, you must provide both **RuleId** (the unique identifier of the rule) and **Scope** (the effective scope of the rule). If either parameter is not provided, the service returns an HTTP 400 error.
       *
       * @param tmpReq ModifyContainerDefenseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyContainerDefenseRuleResponse
       */
      Models::ModifyContainerDefenseRuleResponse modifyContainerDefenseRuleWithOptions(const Models::ModifyContainerDefenseRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the defense rules for non-image programs.
       *
       * @description When you modify a rule, you must provide both **RuleId** (the unique identifier of the rule) and **Scope** (the effective scope of the rule). If either parameter is not provided, the service returns an HTTP 400 error.
       *
       * @param request ModifyContainerDefenseRuleRequest
       * @return ModifyContainerDefenseRuleResponse
       */
      Models::ModifyContainerDefenseRuleResponse modifyContainerDefenseRule(const Models::ModifyContainerDefenseRuleRequest &request);

      /**
       * @summary Modifies the switch for non-image program defense rules.
       *
       * @param request ModifyContainerDefenseRuleSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyContainerDefenseRuleSwitchResponse
       */
      Models::ModifyContainerDefenseRuleSwitchResponse modifyContainerDefenseRuleSwitchWithOptions(const Models::ModifyContainerDefenseRuleSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the switch for non-image program defense rules.
       *
       * @param request ModifyContainerDefenseRuleSwitchRequest
       * @return ModifyContainerDefenseRuleSwitchResponse
       */
      Models::ModifyContainerDefenseRuleSwitchResponse modifyContainerDefenseRuleSwitch(const Models::ModifyContainerDefenseRuleSwitchRequest &request);

      /**
       * @summary Modifies container escape prevention rules.
       *
       * @param request ModifyContainerPluginRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyContainerPluginRuleResponse
       */
      Models::ModifyContainerPluginRuleResponse modifyContainerPluginRuleWithOptions(const Models::ModifyContainerPluginRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies container escape prevention rules.
       *
       * @param request ModifyContainerPluginRuleRequest
       * @return ModifyContainerPluginRuleResponse
       */
      Models::ModifyContainerPluginRuleResponse modifyContainerPluginRule(const Models::ModifyContainerPluginRuleRequest &request);

      /**
       * @summary Modifies the container runtime scan configuration.
       *
       * @param request ModifyContainerScanConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyContainerScanConfigResponse
       */
      Models::ModifyContainerScanConfigResponse modifyContainerScanConfigWithOptions(const Models::ModifyContainerScanConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the container runtime scan configuration.
       *
       * @param request ModifyContainerScanConfigRequest
       * @return ModifyContainerScanConfigResponse
       */
      Models::ModifyContainerScanConfigResponse modifyContainerScanConfig(const Models::ModifyContainerScanConfigRequest &request);

      /**
       * @summary Adds a vulnerability whitelist. Vulnerabilities added to the whitelist are no longer displayed in the alert list.
       *
       * @param request ModifyCreateVulWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCreateVulWhitelistResponse
       */
      Models::ModifyCreateVulWhitelistResponse modifyCreateVulWhitelistWithOptions(const Models::ModifyCreateVulWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a vulnerability whitelist. Vulnerabilities added to the whitelist are no longer displayed in the alert list.
       *
       * @param request ModifyCreateVulWhitelistRequest
       * @return ModifyCreateVulWhitelistResponse
       */
      Models::ModifyCreateVulWhitelistResponse modifyCreateVulWhitelist(const Models::ModifyCreateVulWhitelistRequest &request);

      /**
       * @summary Modifies the rule records for custom IP blocking.
       *
       * @param request ModifyCustomBlockRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCustomBlockRecordResponse
       */
      Models::ModifyCustomBlockRecordResponse modifyCustomBlockRecordWithOptions(const Models::ModifyCustomBlockRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the rule records for custom IP blocking.
       *
       * @param request ModifyCustomBlockRecordRequest
       * @return ModifyCustomBlockRecordResponse
       */
      Models::ModifyCustomBlockRecordResponse modifyCustomBlockRecord(const Models::ModifyCustomBlockRecordRequest &request);

      /**
       * @summary Modifies the execution cycle of periodic tasks, including image scanning, emergency vulnerability scanning, and virus scanning.
       *
       * @param request ModifyCycleTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCycleTaskResponse
       */
      Models::ModifyCycleTaskResponse modifyCycleTaskWithOptions(const Models::ModifyCycleTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the execution cycle of periodic tasks, including image scanning, emergency vulnerability scanning, and virus scanning.
       *
       * @param request ModifyCycleTaskRequest
       * @return ModifyCycleTaskResponse
       */
      Models::ModifyCycleTaskResponse modifyCycleTask(const Models::ModifyCycleTaskRequest &request);

      /**
       * @summary Invokes the ModifyDeleteVulWhitelist operation to remove a vulnerability whitelist from the whitelist. After the vulnerability is removed from the whitelist, Security Center resumes detection and alerting for it.
       *
       * @param request ModifyDeleteVulWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDeleteVulWhitelistResponse
       */
      Models::ModifyDeleteVulWhitelistResponse modifyDeleteVulWhitelistWithOptions(const Models::ModifyDeleteVulWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the ModifyDeleteVulWhitelist operation to remove a vulnerability whitelist from the whitelist. After the vulnerability is removed from the whitelist, Security Center resumes detection and alerting for it.
       *
       * @param request ModifyDeleteVulWhitelistRequest
       * @return ModifyDeleteVulWhitelistResponse
       */
      Models::ModifyDeleteVulWhitelistResponse modifyDeleteVulWhitelist(const Models::ModifyDeleteVulWhitelistRequest &request);

      /**
       * @summary Changes the notification status of a DingTalk chatbot.
       *
       * @description You can call this operation only if you use Security Center Enterprise.
       *
       * @param request ModifyDingTalkStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDingTalkStatusResponse
       */
      Models::ModifyDingTalkStatusResponse modifyDingTalkStatusWithOptions(const Models::ModifyDingTalkStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the notification status of a DingTalk chatbot.
       *
       * @description You can call this operation only if you use Security Center Enterprise.
       *
       * @param request ModifyDingTalkStatusRequest
       * @return ModifyDingTalkStatusResponse
       */
      Models::ModifyDingTalkStatusResponse modifyDingTalkStatus(const Models::ModifyDingTalkStatusRequest &request);

      /**
       * @summary Runs an emergency vulnerability detection.
       *
       * @param request ModifyEmgVulSubmitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyEmgVulSubmitResponse
       */
      Models::ModifyEmgVulSubmitResponse modifyEmgVulSubmitWithOptions(const Models::ModifyEmgVulSubmitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Runs an emergency vulnerability detection.
       *
       * @param request ModifyEmgVulSubmitRequest
       * @return ModifyEmgVulSubmitResponse
       */
      Models::ModifyEmgVulSubmitResponse modifyEmgVulSubmit(const Models::ModifyEmgVulSubmitRequest &request);

      /**
       * @summary Modifies the name of a server group.
       *
       * @param request ModifyGroupPropertyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyGroupPropertyResponse
       */
      Models::ModifyGroupPropertyResponse modifyGroupPropertyWithOptions(const Models::ModifyGroupPropertyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name of a server group.
       *
       * @param request ModifyGroupPropertyRequest
       * @return ModifyGroupPropertyResponse
       */
      Models::ModifyGroupPropertyResponse modifyGroupProperty(const Models::ModifyGroupPropertyRequest &request);

      /**
       * @summary Toggles the hybrid billing switch.
       *
       * @param request ModifyHybridPaidModuleSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyHybridPaidModuleSwitchResponse
       */
      Models::ModifyHybridPaidModuleSwitchResponse modifyHybridPaidModuleSwitchWithOptions(const Models::ModifyHybridPaidModuleSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Toggles the hybrid billing switch.
       *
       * @param request ModifyHybridPaidModuleSwitchRequest
       * @return ModifyHybridPaidModuleSwitchResponse
       */
      Models::ModifyHybridPaidModuleSwitchResponse modifyHybridPaidModuleSwitch(const Models::ModifyHybridPaidModuleSwitchRequest &request);

      /**
       * @summary Modifies the remark of a proxy cluster.
       *
       * @param request ModifyHybridProxyClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyHybridProxyClusterResponse
       */
      Models::ModifyHybridProxyClusterResponse modifyHybridProxyClusterWithOptions(const Models::ModifyHybridProxyClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the remark of a proxy cluster.
       *
       * @param request ModifyHybridProxyClusterRequest
       * @return ModifyHybridProxyClusterResponse
       */
      Models::ModifyHybridProxyClusterResponse modifyHybridProxyCluster(const Models::ModifyHybridProxyClusterRequest &request);

      /**
       * @summary Modifies the policy of the proxy cluster.
       *
       * @param request ModifyHybridProxyPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyHybridProxyPolicyResponse
       */
      Models::ModifyHybridProxyPolicyResponse modifyHybridProxyPolicyWithOptions(const Models::ModifyHybridProxyPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the policy of the proxy cluster.
       *
       * @param request ModifyHybridProxyPolicyRequest
       * @return ModifyHybridProxyPolicyResponse
       */
      Models::ModifyHybridProxyPolicyResponse modifyHybridProxyPolicy(const Models::ModifyHybridProxyPolicyRequest &request);

      /**
       * @summary Modifies the configuration information of an IDC probe.
       *
       * @param request ModifyIdcProbeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyIdcProbeResponse
       */
      Models::ModifyIdcProbeResponse modifyIdcProbeWithOptions(const Models::ModifyIdcProbeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration information of an IDC probe.
       *
       * @param request ModifyIdcProbeRequest
       * @return ModifyIdcProbeResponse
       */
      Models::ModifyIdcProbeResponse modifyIdcProbe(const Models::ModifyIdcProbeRequest &request);

      /**
       * @summary Modifies the scheduled image fix configuration.
       *
       * @param request ModifyImageFixCycleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyImageFixCycleConfigResponse
       */
      Models::ModifyImageFixCycleConfigResponse modifyImageFixCycleConfigWithOptions(const Models::ModifyImageFixCycleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the scheduled image fix configuration.
       *
       * @param request ModifyImageFixCycleConfigRequest
       * @return ModifyImageFixCycleConfigResponse
       */
      Models::ModifyImageFixCycleConfigResponse modifyImageFixCycleConfig(const Models::ModifyImageFixCycleConfigRequest &request);

      /**
       * @summary Modifies the transmission time configuration of an image registry.
       *
       * @param request ModifyImageRegistryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyImageRegistryResponse
       */
      Models::ModifyImageRegistryResponse modifyImageRegistryWithOptions(const Models::ModifyImageRegistryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the transmission time configuration of an image registry.
       *
       * @param request ModifyImageRegistryRequest
       * @return ModifyImageRegistryResponse
       */
      Models::ModifyImageRegistryResponse modifyImageRegistry(const Models::ModifyImageRegistryRequest &request);

      /**
       * @summary Invokes the ModifyInstanceAntiBruteForceRule operation to modify the rule against brute-force attacks for a specified server.
       *
       * @param request ModifyInstanceAntiBruteForceRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceAntiBruteForceRuleResponse
       */
      Models::ModifyInstanceAntiBruteForceRuleResponse modifyInstanceAntiBruteForceRuleWithOptions(const Models::ModifyInstanceAntiBruteForceRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the ModifyInstanceAntiBruteForceRule operation to modify the rule against brute-force attacks for a specified server.
       *
       * @param request ModifyInstanceAntiBruteForceRuleRequest
       * @return ModifyInstanceAntiBruteForceRuleResponse
       */
      Models::ModifyInstanceAntiBruteForceRuleResponse modifyInstanceAntiBruteForceRule(const Models::ModifyInstanceAntiBruteForceRuleRequest &request);

      /**
       * @summary Modifies the interception rules for container proactive defense.
       *
       * @param tmpReq ModifyInterceptionRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInterceptionRuleResponse
       */
      Models::ModifyInterceptionRuleResponse modifyInterceptionRuleWithOptions(const Models::ModifyInterceptionRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the interception rules for container proactive defense.
       *
       * @param request ModifyInterceptionRuleRequest
       * @return ModifyInterceptionRuleResponse
       */
      Models::ModifyInterceptionRuleResponse modifyInterceptionRule(const Models::ModifyInterceptionRuleRequest &request);

      /**
       * @summary Modifies the container active defense interception policy switch.
       *
       * @param request ModifyInterceptionRuleSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInterceptionRuleSwitchResponse
       */
      Models::ModifyInterceptionRuleSwitchResponse modifyInterceptionRuleSwitchWithOptions(const Models::ModifyInterceptionRuleSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the container active defense interception policy switch.
       *
       * @param request ModifyInterceptionRuleSwitchRequest
       * @return ModifyInterceptionRuleSwitchResponse
       */
      Models::ModifyInterceptionRuleSwitchResponse modifyInterceptionRuleSwitch(const Models::ModifyInterceptionRuleSwitchRequest &request);

      /**
       * @summary Modifies the object information of a container firewall network.
       *
       * @param request ModifyInterceptionTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInterceptionTargetResponse
       */
      Models::ModifyInterceptionTargetResponse modifyInterceptionTargetWithOptions(const Models::ModifyInterceptionTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the object information of a container firewall network.
       *
       * @param request ModifyInterceptionTargetRequest
       * @return ModifyInterceptionTargetResponse
       */
      Models::ModifyInterceptionTargetResponse modifyInterceptionTarget(const Models::ModifyInterceptionTargetRequest &request);

      /**
       * @summary Modifies the enabling status of log analysis.
       *
       * @param request ModifyLogMetaStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyLogMetaStatusResponse
       */
      Models::ModifyLogMetaStatusResponse modifyLogMetaStatusWithOptions(const Models::ModifyLogMetaStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the enabling status of log analysis.
       *
       * @param request ModifyLogMetaStatusRequest
       * @return ModifyLogMetaStatusResponse
       */
      Models::ModifyLogMetaStatusResponse modifyLogMetaStatus(const Models::ModifyLogMetaStatusRequest &request);

      /**
       * @summary Modifies the basic configuration information of logon security settings for a single asset.
       *
       * @param request ModifyLoginBaseConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyLoginBaseConfigResponse
       */
      Models::ModifyLoginBaseConfigResponse modifyLoginBaseConfigWithOptions(const Models::ModifyLoginBaseConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic configuration information of logon security settings for a single asset.
       *
       * @param request ModifyLoginBaseConfigRequest
       * @return ModifyLoginBaseConfigResponse
       */
      Models::ModifyLoginBaseConfigResponse modifyLoginBaseConfig(const Models::ModifyLoginBaseConfigRequest &request);

      /**
       * @summary Enables or disables logon security settings for basic asset information.
       *
       * @param request ModifyLoginSwitchConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyLoginSwitchConfigResponse
       */
      Models::ModifyLoginSwitchConfigResponse modifyLoginSwitchConfigWithOptions(const Models::ModifyLoginSwitchConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables logon security settings for basic asset information.
       *
       * @param request ModifyLoginSwitchConfigRequest
       * @return ModifyLoginSwitchConfigResponse
       */
      Models::ModifyLoginSwitchConfigResponse modifyLoginSwitchConfig(const Models::ModifyLoginSwitchConfigRequest &request);

      /**
       * @summary Modifies the configurations of the client (Agent) module. Enables the scheduled Webshell scan switch for specified assets based on UuidList, and disables the switch for the remaining assets under the account. This operation is a legacy operation of Server Guard. The current implementation does not distinguish configurations by ModuleName or ConfigName.
       *
       * @param request ModifyModuleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyModuleConfigResponse
       */
      Models::ModifyModuleConfigResponse modifyModuleConfigWithOptions(const Models::ModifyModuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configurations of the client (Agent) module. Enables the scheduled Webshell scan switch for specified assets based on UuidList, and disables the switch for the remaining assets under the account. This operation is a legacy operation of Server Guard. The current implementation does not distinguish configurations by ModuleName or ConfigName.
       *
       * @param request ModifyModuleConfigRequest
       * @return ModifyModuleConfigResponse
       */
      Models::ModifyModuleConfigResponse modifyModuleConfig(const Models::ModifyModuleConfigRequest &request);

      /**
       * @summary Modifies the policy mode of managed member accounts in multi-account management. Sets the policy mode in batches for a comma-separated list of member account IDs, where 0 indicates custom mode and 1 indicates inherited mode. The accounts must be in the managed list of the calling account or its Resource Directory management account. Otherwise, AccountIdNotInResourceDirectory is returned. If the mode is invalid, IllegalAccountMode is returned. The calling account can be a Resource Directory management account or a delegated administrator account.
       *
       * @param request ModifyMonitorAccountsModeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyMonitorAccountsModeResponse
       */
      Models::ModifyMonitorAccountsModeResponse modifyMonitorAccountsModeWithOptions(const Models::ModifyMonitorAccountsModeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the policy mode of managed member accounts in multi-account management. Sets the policy mode in batches for a comma-separated list of member account IDs, where 0 indicates custom mode and 1 indicates inherited mode. The accounts must be in the managed list of the calling account or its Resource Directory management account. Otherwise, AccountIdNotInResourceDirectory is returned. If the mode is invalid, IllegalAccountMode is returned. The calling account can be a Resource Directory management account or a delegated administrator account.
       *
       * @param request ModifyMonitorAccountsModeRequest
       * @return ModifyMonitorAccountsModeResponse
       */
      Models::ModifyMonitorAccountsModeResponse modifyMonitorAccountsMode(const Models::ModifyMonitorAccountsModeRequest &request);

      /**
       * @summary Modifies notification configurations.
       *
       * @param request ModifyNoticeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyNoticeConfigResponse
       */
      Models::ModifyNoticeConfigResponse modifyNoticeConfigWithOptions(const Models::ModifyNoticeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies notification configurations.
       *
       * @param request ModifyNoticeConfigRequest
       * @return ModifyNoticeConfigResponse
       */
      Models::ModifyNoticeConfigResponse modifyNoticeConfig(const Models::ModifyNoticeConfigRequest &request);

      /**
       * @summary Enables Simple Log Service.
       *
       * @description **Before you begin**
       * Activate <props="china">[Simple Log Service](https://help.aliyun.com/document_detail/48863.html)
       * <props="intl">[Simple Log Service](https://www.alibabacloud.com/help/en/log-service/latest/billable-items) first, and create a service-linked role to authorize Security Center to access cloud resources. You can call the [CreateServiceLinkedRole](~~CreateServiceLinkedRole~~) operation to create a service-linked role and authorize Security Center to access cloud resources.
       * **Scenarios**
       * Before you use the log analysis feature of Security Center, you must call the [ModifyOpenLogShipper](~~ModifyOpenLogShipper~~) operation to enable Simple Log Service.
       *
       * @param request ModifyOpenLogShipperRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyOpenLogShipperResponse
       */
      Models::ModifyOpenLogShipperResponse modifyOpenLogShipperWithOptions(const Models::ModifyOpenLogShipperRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables Simple Log Service.
       *
       * @description **Before you begin**
       * Activate <props="china">[Simple Log Service](https://help.aliyun.com/document_detail/48863.html)
       * <props="intl">[Simple Log Service](https://www.alibabacloud.com/help/en/log-service/latest/billable-items) first, and create a service-linked role to authorize Security Center to access cloud resources. You can call the [CreateServiceLinkedRole](~~CreateServiceLinkedRole~~) operation to create a service-linked role and authorize Security Center to access cloud resources.
       * **Scenarios**
       * Before you use the log analysis feature of Security Center, you must call the [ModifyOpenLogShipper](~~ModifyOpenLogShipper~~) operation to enable Simple Log Service.
       *
       * @param request ModifyOpenLogShipperRequest
       * @return ModifyOpenLogShipperResponse
       */
      Models::ModifyOpenLogShipperResponse modifyOpenLogShipper(const Models::ModifyOpenLogShipperRequest &request);

      /**
       * @summary Processes detected vulnerabilities by performing operations such as fixing, verifying, and ignoring them.
       *
       * @param request ModifyOperateVulRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyOperateVulResponse
       */
      Models::ModifyOperateVulResponse modifyOperateVulWithOptions(const Models::ModifyOperateVulRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Processes detected vulnerabilities by performing operations such as fixing, verifying, and ignoring them.
       *
       * @param request ModifyOperateVulRequest
       * @return ModifyOperateVulResponse
       */
      Models::ModifyOperateVulResponse modifyOperateVul(const Models::ModifyOperateVulRequest &request);

      /**
       * @summary Enables or disables the pay-as-you-go billing method for specified features.
       *
       * @param tmpReq ModifyPostPayModuleSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPostPayModuleSwitchResponse
       */
      Models::ModifyPostPayModuleSwitchResponse modifyPostPayModuleSwitchWithOptions(const Models::ModifyPostPayModuleSwitchRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the pay-as-you-go billing method for specified features.
       *
       * @param request ModifyPostPayModuleSwitchRequest
       * @return ModifyPostPayModuleSwitchResponse
       */
      Models::ModifyPostPayModuleSwitchResponse modifyPostPayModuleSwitch(const Models::ModifyPostPayModuleSwitchRequest &request);

      /**
       * @summary Adds a process to or removes a process from the application whitelist.
       *
       * @description The application whitelist feature is in public preview and is no longer open for new applications. Users who have already applied for or are currently using this feature can call this API operation as usual.
       *
       * @param request ModifyProcessWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyProcessWhiteListResponse
       */
      Models::ModifyProcessWhiteListResponse modifyProcessWhiteListWithOptions(const Models::ModifyProcessWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a process to or removes a process from the application whitelist.
       *
       * @description The application whitelist feature is in public preview and is no longer open for new applications. Users who have already applied for or are currently using this feature can call this API operation as usual.
       *
       * @param request ModifyProcessWhiteListRequest
       * @return ModifyProcessWhiteListResponse
       */
      Models::ModifyProcessWhiteListResponse modifyProcessWhiteList(const Models::ModifyProcessWhiteListRequest &request);

      /**
       * @summary Modifies the frequency of periodic automatic collection for Asset Fingerprints.
       *
       * @param request ModifyPropertyScheduleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPropertyScheduleConfigResponse
       */
      Models::ModifyPropertyScheduleConfigResponse modifyPropertyScheduleConfigWithOptions(const Models::ModifyPropertyScheduleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the frequency of periodic automatic collection for Asset Fingerprints.
       *
       * @param request ModifyPropertyScheduleConfigRequest
       * @return ModifyPropertyScheduleConfigResponse
       */
      Models::ModifyPropertyScheduleConfigResponse modifyPropertyScheduleConfig(const Models::ModifyPropertyScheduleConfigRequest &request);

      /**
       * @summary Initiates a security check task for asset servers.
       *
       * @param request ModifyPushAllTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPushAllTaskResponse
       */
      Models::ModifyPushAllTaskResponse modifyPushAllTaskWithOptions(const Models::ModifyPushAllTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a security check task for asset servers.
       *
       * @param request ModifyPushAllTaskRequest
       * @return ModifyPushAllTaskResponse
       */
      Models::ModifyPushAllTaskResponse modifyPushAllTask(const Models::ModifyPushAllTaskRequest &request);

      /**
       * @summary Configures the global settings for multi-account management in a resource directory (RD). This operation saves global configuration items at the administrator account level and asynchronously delivers the configurations to all managed member accounts. The multi-account management feature must be enabled.
       *
       * @param request ModifyRdGlobalConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyRdGlobalConfigResponse
       */
      Models::ModifyRdGlobalConfigResponse modifyRdGlobalConfigWithOptions(const Models::ModifyRdGlobalConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the global settings for multi-account management in a resource directory (RD). This operation saves global configuration items at the administrator account level and asynchronously delivers the configurations to all managed member accounts. The multi-account management feature must be enabled.
       *
       * @param request ModifyRdGlobalConfigRequest
       * @return ModifyRdGlobalConfigResponse
       */
      Models::ModifyRdGlobalConfigResponse modifyRdGlobalConfig(const Models::ModifyRdGlobalConfigRequest &request);

      /**
       * @summary Refreshes the list of processes associated with Linux vulnerabilities.
       *
       * @param request ModifyRefreshProcessInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyRefreshProcessInfoResponse
       */
      Models::ModifyRefreshProcessInfoResponse modifyRefreshProcessInfoWithOptions(const Models::ModifyRefreshProcessInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refreshes the list of processes associated with Linux vulnerabilities.
       *
       * @param request ModifyRefreshProcessInfoRequest
       * @return ModifyRefreshProcessInfoResponse
       */
      Models::ModifyRefreshProcessInfoResponse modifyRefreshProcessInfo(const Models::ModifyRefreshProcessInfoRequest &request);

      /**
       * @summary Modifies container file defense rules.
       *
       * @param request ModifySasContainerWebDefenseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySasContainerWebDefenseRuleResponse
       */
      Models::ModifySasContainerWebDefenseRuleResponse modifySasContainerWebDefenseRuleWithOptions(const Models::ModifySasContainerWebDefenseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies container file defense rules.
       *
       * @param request ModifySasContainerWebDefenseRuleRequest
       * @return ModifySasContainerWebDefenseRuleResponse
       */
      Models::ModifySasContainerWebDefenseRuleResponse modifySasContainerWebDefenseRule(const Models::ModifySasContainerWebDefenseRuleRequest &request);

      /**
       * @summary Modifies the common filter conditions for server assets.
       *
       * @param request ModifySearchConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySearchConditionResponse
       */
      Models::ModifySearchConditionResponse modifySearchConditionWithOptions(const Models::ModifySearchConditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the common filter conditions for server assets.
       *
       * @param request ModifySearchConditionRequest
       * @return ModifySearchConditionResponse
       */
      Models::ModifySearchConditionResponse modifySearchCondition(const Models::ModifySearchConditionRequest &request);

      /**
       * @deprecated OpenAPI ModifySecurityCheckScheduleConfig is deprecated, please use Sas::2018-12-03::ChangeCheckConfig instead.
       *
       * @summary Sets the automatic detection time for cloud platform configuration check items.
       *
       * @description This operation is deprecated. Use the ChangeCheckConfig operation instead.
       *
       * @param request ModifySecurityCheckScheduleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySecurityCheckScheduleConfigResponse
       */
      Models::ModifySecurityCheckScheduleConfigResponse modifySecurityCheckScheduleConfigWithOptions(const Models::ModifySecurityCheckScheduleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifySecurityCheckScheduleConfig is deprecated, please use Sas::2018-12-03::ChangeCheckConfig instead.
       *
       * @summary Sets the automatic detection time for cloud platform configuration check items.
       *
       * @description This operation is deprecated. Use the ChangeCheckConfig operation instead.
       *
       * @param request ModifySecurityCheckScheduleConfigRequest
       * @return ModifySecurityCheckScheduleConfigResponse
       */
      Models::ModifySecurityCheckScheduleConfigResponse modifySecurityCheckScheduleConfig(const Models::ModifySecurityCheckScheduleConfigRequest &request);

      /**
       * @summary Adjusts advanced whitelisting rules for security alerts by asset dimension.
       *
       * @param request ModifySecurityEventMarkMissIndividuallyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySecurityEventMarkMissIndividuallyResponse
       */
      Models::ModifySecurityEventMarkMissIndividuallyResponse modifySecurityEventMarkMissIndividuallyWithOptions(const Models::ModifySecurityEventMarkMissIndividuallyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adjusts advanced whitelisting rules for security alerts by asset dimension.
       *
       * @param request ModifySecurityEventMarkMissIndividuallyRequest
       * @return ModifySecurityEventMarkMissIndividuallyResponse
       */
      Models::ModifySecurityEventMarkMissIndividuallyResponse modifySecurityEventMarkMissIndividually(const Models::ModifySecurityEventMarkMissIndividuallyRequest &request);

      /**
       * @summary Manages Serverless asset authorizations.
       *
       * @param request ModifyServerlessAuthToMachineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyServerlessAuthToMachineResponse
       */
      Models::ModifyServerlessAuthToMachineResponse modifyServerlessAuthToMachineWithOptions(const Models::ModifyServerlessAuthToMachineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manages Serverless asset authorizations.
       *
       * @param request ModifyServerlessAuthToMachineRequest
       * @return ModifyServerlessAuthToMachineResponse
       */
      Models::ModifyServerlessAuthToMachineResponse modifyServerlessAuthToMachine(const Models::ModifyServerlessAuthToMachineRequest &request);

      /**
       * @summary Adds or removes a strategy template to or from My Strategies in Task Center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request ModifySoarStrategySubscribeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySoarStrategySubscribeResponse
       */
      Models::ModifySoarStrategySubscribeResponse modifySoarStrategySubscribeWithOptions(const Models::ModifySoarStrategySubscribeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds or removes a strategy template to or from My Strategies in Task Center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API operation.
       *
       * @param request ModifySoarStrategySubscribeRequest
       * @return ModifySoarStrategySubscribeResponse
       */
      Models::ModifySoarStrategySubscribeResponse modifySoarStrategySubscribe(const Models::ModifySoarStrategySubscribeRequest &request);

      /**
       * @summary Enables the one-click scan feature on the Vulnerability Management page in the console.
       *
       * @param request ModifyStartVulScanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyStartVulScanResponse
       */
      Models::ModifyStartVulScanResponse modifyStartVulScanWithOptions(const Models::ModifyStartVulScanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the one-click scan feature on the Vulnerability Management page in the console.
       *
       * @param request ModifyStartVulScanRequest
       * @return ModifyStartVulScanResponse
       */
      Models::ModifyStartVulScanResponse modifyStartVulScan(const Models::ModifyStartVulScanRequest &request);

      /**
       * @summary Modifies the baseline check policy.
       *
       * @param request ModifyStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyStrategyResponse
       */
      Models::ModifyStrategyResponse modifyStrategyWithOptions(const Models::ModifyStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the baseline check policy.
       *
       * @param request ModifyStrategyRequest
       * @return ModifyStrategyResponse
       */
      Models::ModifyStrategyResponse modifyStrategy(const Models::ModifyStrategyRequest &request);

      /**
       * @summary Modifies the server group to which a baseline check policy applies.
       *
       * @param request ModifyStrategyTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyStrategyTargetResponse
       */
      Models::ModifyStrategyTargetResponse modifyStrategyTargetWithOptions(const Models::ModifyStrategyTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the server group to which a baseline check policy applies.
       *
       * @param request ModifyStrategyTargetRequest
       * @return ModifyStrategyTargetResponse
       */
      Models::ModifyStrategyTargetResponse modifyStrategyTarget(const Models::ModifyStrategyTargetRequest &request);

      /**
       * @summary Modifies the tag name of an asset or the assets included under a specified tag.
       *
       * @param request ModifyTagWithUuidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyTagWithUuidResponse
       */
      Models::ModifyTagWithUuidResponse modifyTagWithUuidWithOptions(const Models::ModifyTagWithUuidRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the tag name of an asset or the assets included under a specified tag.
       *
       * @param request ModifyTagWithUuidRequest
       * @return ModifyTagWithUuidResponse
       */
      Models::ModifyTagWithUuidResponse modifyTagWithUuid(const Models::ModifyTagWithUuidRequest &request);

      /**
       * @summary Modifies the anti-ransomware backup policy for a database.
       *
       * @param tmpReq ModifyUniBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyUniBackupPolicyResponse
       */
      Models::ModifyUniBackupPolicyResponse modifyUniBackupPolicyWithOptions(const Models::ModifyUniBackupPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the anti-ransomware backup policy for a database.
       *
       * @param request ModifyUniBackupPolicyRequest
       * @return ModifyUniBackupPolicyResponse
       */
      Models::ModifyUniBackupPolicyResponse modifyUniBackupPolicy(const Models::ModifyUniBackupPolicyRequest &request);

      /**
       * @deprecated OpenAPI ModifyVpcHoneyPot is deprecated
       *
       * @summary Suspends or starts a cloud honeypot instance.
       *
       * @param request ModifyVpcHoneyPotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcHoneyPotResponse
       */
      Models::ModifyVpcHoneyPotResponse modifyVpcHoneyPotWithOptions(const Models::ModifyVpcHoneyPotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyVpcHoneyPot is deprecated
       *
       * @summary Suspends or starts a cloud honeypot instance.
       *
       * @param request ModifyVpcHoneyPotRequest
       * @return ModifyVpcHoneyPotResponse
       */
      Models::ModifyVpcHoneyPotResponse modifyVpcHoneyPot(const Models::ModifyVpcHoneyPotRequest &request);

      /**
       * @summary Modifies the vulnerability scanning switch configuration.
       *
       * @param request ModifyVulConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVulConfigResponse
       */
      Models::ModifyVulConfigResponse modifyVulConfigWithOptions(const Models::ModifyVulConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the vulnerability scanning switch configuration.
       *
       * @param request ModifyVulConfigRequest
       * @return ModifyVulConfigResponse
       */
      Models::ModifyVulConfigResponse modifyVulConfig(const Models::ModifyVulConfigRequest &request);

      /**
       * @summary Modifies the machine switch settings for vulnerability scanning.
       *
       * @param request ModifyVulTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVulTargetResponse
       */
      Models::ModifyVulTargetResponse modifyVulTargetWithOptions(const Models::ModifyVulTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the machine switch settings for vulnerability scanning.
       *
       * @param request ModifyVulTargetRequest
       * @return ModifyVulTargetResponse
       */
      Models::ModifyVulTargetResponse modifyVulTarget(const Models::ModifyVulTargetRequest &request);

      /**
       * @summary Configures the vulnerability detection settings for a single server.
       *
       * @param request ModifyVulTargetConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVulTargetConfigResponse
       */
      Models::ModifyVulTargetConfigResponse modifyVulTargetConfigWithOptions(const Models::ModifyVulTargetConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the vulnerability detection settings for a single server.
       *
       * @param request ModifyVulTargetConfigRequest
       * @return ModifyVulTargetConfigResponse
       */
      Models::ModifyVulTargetConfigResponse modifyVulTargetConfig(const Models::ModifyVulTargetConfigRequest &request);

      /**
       * @summary Modifies the list of servers in the vulnerability whitelist.
       *
       * @param request ModifyVulWhitelistTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVulWhitelistTargetResponse
       */
      Models::ModifyVulWhitelistTargetResponse modifyVulWhitelistTargetWithOptions(const Models::ModifyVulWhitelistTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the list of servers in the vulnerability whitelist.
       *
       * @param request ModifyVulWhitelistTargetRequest
       * @return ModifyVulWhitelistTargetResponse
       */
      Models::ModifyVulWhitelistTargetResponse modifyVulWhitelistTarget(const Models::ModifyVulWhitelistTargetRequest &request);

      /**
       * @summary Adds a protected directory for a specified server.
       *
       * @param request ModifyWebLockCreateConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyWebLockCreateConfigResponse
       */
      Models::ModifyWebLockCreateConfigResponse modifyWebLockCreateConfigWithOptions(const Models::ModifyWebLockCreateConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a protected directory for a specified server.
       *
       * @param request ModifyWebLockCreateConfigRequest
       * @return ModifyWebLockCreateConfigResponse
       */
      Models::ModifyWebLockCreateConfigResponse modifyWebLockCreateConfig(const Models::ModifyWebLockCreateConfigRequest &request);

      /**
       * @summary Deletes the protected directory of a specified server.
       *
       * @description After you delete the protected directory of a server, the web tamper-proofing feature no longer protects files in the directory. Website information on your server may be maliciously tampered with. Proceed with caution.
       *
       * @param request ModifyWebLockDeleteConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyWebLockDeleteConfigResponse
       */
      Models::ModifyWebLockDeleteConfigResponse modifyWebLockDeleteConfigWithOptions(const Models::ModifyWebLockDeleteConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the protected directory of a specified server.
       *
       * @description After you delete the protected directory of a server, the web tamper-proofing feature no longer protects files in the directory. Website information on your server may be maliciously tampered with. Proceed with caution.
       *
       * @param request ModifyWebLockDeleteConfigRequest
       * @return ModifyWebLockDeleteConfigResponse
       */
      Models::ModifyWebLockDeleteConfigResponse modifyWebLockDeleteConfig(const Models::ModifyWebLockDeleteConfigRequest &request);

      /**
       * @summary Sets the status of tamper-proofing processes.
       *
       * @description Before you invoke this operation, make sure that the Security Center agent is installed on the target server and connected to Security Center, you have purchased web tamper-proofing authorization and attached it to the target server by invoking BindAuthToMachine, and web tamper-proofing is enabled. You can invoke DescribeWebLockBindList and DescribeWebLockProcessList to query bindings and blocked processes. If the prerequisites are not met, this operation returns error code -108.
       *
       * @param request ModifyWebLockProcessStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyWebLockProcessStatusResponse
       */
      Models::ModifyWebLockProcessStatusResponse modifyWebLockProcessStatusWithOptions(const Models::ModifyWebLockProcessStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the status of tamper-proofing processes.
       *
       * @description Before you invoke this operation, make sure that the Security Center agent is installed on the target server and connected to Security Center, you have purchased web tamper-proofing authorization and attached it to the target server by invoking BindAuthToMachine, and web tamper-proofing is enabled. You can invoke DescribeWebLockBindList and DescribeWebLockProcessList to query bindings and blocked processes. If the prerequisites are not met, this operation returns error code -108.
       *
       * @param request ModifyWebLockProcessStatusRequest
       * @return ModifyWebLockProcessStatusResponse
       */
      Models::ModifyWebLockProcessStatusResponse modifyWebLockProcessStatus(const Models::ModifyWebLockProcessStatusRequest &request);

      /**
       * @summary Refreshes the web tamper-proofing protection status of a server.
       *
       * @description Refreshes the web tamper-proofing service status when an exception occurs during the enabling or disabling of web tamper-proofing.
       *
       * @param request ModifyWebLockRefreshRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyWebLockRefreshResponse
       */
      Models::ModifyWebLockRefreshResponse modifyWebLockRefreshWithOptions(const Models::ModifyWebLockRefreshRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refreshes the web tamper-proofing protection status of a server.
       *
       * @description Refreshes the web tamper-proofing service status when an exception occurs during the enabling or disabling of web tamper-proofing.
       *
       * @param request ModifyWebLockRefreshRequest
       * @return ModifyWebLockRefreshResponse
       */
      Models::ModifyWebLockRefreshResponse modifyWebLockRefresh(const Models::ModifyWebLockRefreshRequest &request);

      /**
       * @summary Creates web tamper-proofing for a specified server and enables the protection.
       *
       * @description Before you invoke this operation, you must purchase and allocate web tamper-proofing value-added service authorizations for the specified server. You can perform a Field-specific search on the WhiteCount field to obtain the number of active authorizations by using the response of [DescribeWebLockStatus](~~DescribeWebLockStatus~~), and allocate authorizations by using the console or invoking [BindAuthToMachine](~~BindAuthToMachine~~).
       * The number of purchased authorizations must be greater than 0. Otherwise, a fault (error code -300: need buy) is returned. The number of servers for which protection is enabled must be less than the number of purchased authorizations. Otherwise, a fault (error code -2002: WebLock auth is up to limit.) is returned.
       *
       * @param request ModifyWebLockStartRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyWebLockStartResponse
       */
      Models::ModifyWebLockStartResponse modifyWebLockStartWithOptions(const Models::ModifyWebLockStartRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates web tamper-proofing for a specified server and enables the protection.
       *
       * @description Before you invoke this operation, you must purchase and allocate web tamper-proofing value-added service authorizations for the specified server. You can perform a Field-specific search on the WhiteCount field to obtain the number of active authorizations by using the response of [DescribeWebLockStatus](~~DescribeWebLockStatus~~), and allocate authorizations by using the console or invoking [BindAuthToMachine](~~BindAuthToMachine~~).
       * The number of purchased authorizations must be greater than 0. Otherwise, a fault (error code -300: need buy) is returned. The number of servers for which protection is enabled must be less than the number of purchased authorizations. Otherwise, a fault (error code -2002: WebLock auth is up to limit.) is returned.
       *
       * @param request ModifyWebLockStartRequest
       * @return ModifyWebLockStartResponse
       */
      Models::ModifyWebLockStartResponse modifyWebLockStart(const Models::ModifyWebLockStartRequest &request);

      /**
       * @summary Enables or disables web tamper-proofing for a server.
       *
       * @param request ModifyWebLockStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyWebLockStatusResponse
       */
      Models::ModifyWebLockStatusResponse modifyWebLockStatusWithOptions(const Models::ModifyWebLockStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables web tamper-proofing for a server.
       *
       * @param request ModifyWebLockStatusRequest
       * @return ModifyWebLockStatusResponse
       */
      Models::ModifyWebLockStatusResponse modifyWebLockStatus(const Models::ModifyWebLockStatusRequest &request);

      /**
       * @summary Dissociates the web tamper-proofing protected directory from a specified server.
       *
       * @param request ModifyWebLockUnbindRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyWebLockUnbindResponse
       */
      Models::ModifyWebLockUnbindResponse modifyWebLockUnbindWithOptions(const Models::ModifyWebLockUnbindRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates the web tamper-proofing protected directory from a specified server.
       *
       * @param request ModifyWebLockUnbindRequest
       * @return ModifyWebLockUnbindResponse
       */
      Models::ModifyWebLockUnbindResponse modifyWebLockUnbind(const Models::ModifyWebLockUnbindRequest &request);

      /**
       * @summary Modifies the protection policy for a specified server.
       *
       * @param request ModifyWebLockUpdateConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyWebLockUpdateConfigResponse
       */
      Models::ModifyWebLockUpdateConfigResponse modifyWebLockUpdateConfigWithOptions(const Models::ModifyWebLockUpdateConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the protection policy for a specified server.
       *
       * @param request ModifyWebLockUpdateConfigRequest
       * @return ModifyWebLockUpdateConfigResponse
       */
      Models::ModifyWebLockUpdateConfigResponse modifyWebLockUpdateConfig(const Models::ModifyWebLockUpdateConfigRequest &request);

      /**
       * @summary Modifies a custom web directory.
       *
       * @param request ModifyWebPathRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyWebPathResponse
       */
      Models::ModifyWebPathResponse modifyWebPathWithOptions(const Models::ModifyWebPathRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a custom web directory.
       *
       * @param request ModifyWebPathRequest
       * @return ModifyWebPathResponse
       */
      Models::ModifyWebPathResponse modifyWebPath(const Models::ModifyWebPathRequest &request);

      /**
       * @summary Enables one-click configuration of anti-ransomware server backup policies for the managed anti-ransomware service. You can call this operation only after you purchase the managed anti-ransomware service.
       *
       * @param request OpenBackupAutoConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenBackupAutoConfigResponse
       */
      Models::OpenBackupAutoConfigResponse openBackupAutoConfigWithOptions(const Models::OpenBackupAutoConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables one-click configuration of anti-ransomware server backup policies for the managed anti-ransomware service. You can call this operation only after you purchase the managed anti-ransomware service.
       *
       * @param request OpenBackupAutoConfigRequest
       * @return OpenBackupAutoConfigResponse
       */
      Models::OpenBackupAutoConfigResponse openBackupAutoConfig(const Models::OpenBackupAutoConfigRequest &request);

      /**
       * @summary 开启按量购买
       *
       * @param request OpenPartialBuyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenPartialBuyResponse
       */
      Models::OpenPartialBuyResponse openPartialBuyWithOptions(const Models::OpenPartialBuyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 开启按量购买
       *
       * @param request OpenPartialBuyRequest
       * @return OpenPartialBuyResponse
       */
      Models::OpenPartialBuyResponse openPartialBuy(const Models::OpenPartialBuyRequest &request);

      /**
       * @summary Modifies the sensitive file scan switch.
       *
       * @param request OpenSensitiveFileScanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenSensitiveFileScanResponse
       */
      Models::OpenSensitiveFileScanResponse openSensitiveFileScanWithOptions(const Models::OpenSensitiveFileScanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the sensitive file scan switch.
       *
       * @param request OpenSensitiveFileScanRequest
       * @return OpenSensitiveFileScanResponse
       */
      Models::OpenSensitiveFileScanResponse openSensitiveFileScan(const Models::OpenSensitiveFileScanRequest &request);

      /**
       * @summary Activates the pay-as-you-go free trial plan for Security Center. The automatic deactivation behavior after the trial expires is controlled by the AutoCloseSwitch parameter.
       *
       * @param request OpenTrialPackageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenTrialPackageResponse
       */
      Models::OpenTrialPackageResponse openTrialPackageWithOptions(const Models::OpenTrialPackageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates the pay-as-you-go free trial plan for Security Center. The automatic deactivation behavior after the trial expires is controlled by the AutoCloseSwitch parameter.
       *
       * @param request OpenTrialPackageRequest
       * @return OpenTrialPackageResponse
       */
      Models::OpenTrialPackageResponse openTrialPackage(const Models::OpenTrialPackageRequest &request);

      /**
       * @summary Installs the Security Center agent on a server.
       *
       * @param request OperateAgentClientInstallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateAgentClientInstallResponse
       */
      Models::OperateAgentClientInstallResponse operateAgentClientInstallWithOptions(const Models::OperateAgentClientInstallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the Security Center agent on a server.
       *
       * @param request OperateAgentClientInstallRequest
       * @return OperateAgentClientInstallResponse
       */
      Models::OperateAgentClientInstallResponse operateAgentClientInstall(const Models::OperateAgentClientInstallRequest &request);

      /**
       * @summary Adds or deletes applications for container tamper-proofing.
       *
       * @description Before calling this operation, ensure that the Security Center subscription of the current account includes the new version of container protection. You can verify this by checking the IsNewContainerVersion field returned by DescribeVersionConfig. If this module is not activated, this operation returns -103.
       *
       * @param request OperateApplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateApplicationResponse
       */
      Models::OperateApplicationResponse operateApplicationWithOptions(const Models::OperateApplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds or deletes applications for container tamper-proofing.
       *
       * @description Before calling this operation, ensure that the Security Center subscription of the current account includes the new version of container protection. You can verify this by checking the IsNewContainerVersion field returned by DescribeVersionConfig. If this module is not activated, this operation returns -103.
       *
       * @param request OperateApplicationRequest
       * @return OperateApplicationResponse
       */
      Models::OperateApplicationResponse operateApplication(const Models::OperateApplicationRequest &request);

      /**
       * @summary Operates a bucket scan task.
       *
       * @description Before you call this operation to manage a bucket scan task, the following prerequisites must be met:
       * 1. The OSS bucket has been discovered by the Security Center service. You can query the bucket by calling the ListOssBucket operation.
       * 2. An active scan task exists for the bucket. The scan task is created by calling the CreateOssBucketScanTask operation.
       * The complete dependent API call chain is: PutBucket → RefreshOssBucketScanInfo → CreateOssBucketScanTask → OperateBucketScanTask. In addition, implicit prerequisites such as service activation in the console may exist.
       *
       * @param request OperateBucketScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateBucketScanTaskResponse
       */
      Models::OperateBucketScanTaskResponse operateBucketScanTaskWithOptions(const Models::OperateBucketScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Operates a bucket scan task.
       *
       * @description Before you call this operation to manage a bucket scan task, the following prerequisites must be met:
       * 1. The OSS bucket has been discovered by the Security Center service. You can query the bucket by calling the ListOssBucket operation.
       * 2. An active scan task exists for the bucket. The scan task is created by calling the CreateOssBucketScanTask operation.
       * The complete dependent API call chain is: PutBucket → RefreshOssBucketScanInfo → CreateOssBucketScanTask → OperateBucketScanTask. In addition, implicit prerequisites such as service activation in the console may exist.
       *
       * @param request OperateBucketScanTaskRequest
       * @return OperateBucketScanTaskResponse
       */
      Models::OperateBucketScanTaskResponse operateBucketScanTask(const Models::OperateBucketScanTaskRequest &request);

      /**
       * @summary Sets a global switch based on the type.
       *
       * @param request OperateCommonOverallConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateCommonOverallConfigResponse
       */
      Models::OperateCommonOverallConfigResponse operateCommonOverallConfigWithOptions(const Models::OperateCommonOverallConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets a global switch based on the type.
       *
       * @param request OperateCommonOverallConfigRequest
       * @return OperateCommonOverallConfigResponse
       */
      Models::OperateCommonOverallConfigResponse operateCommonOverallConfig(const Models::OperateCommonOverallConfigRequest &request);

      /**
       * @summary Configures the general switches for feature modules based on the type, such as image scanning, endpoint engine detection, container network visualization, and container escape prevention.
       *
       * @param request OperateCommonTargetConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateCommonTargetConfigResponse
       */
      Models::OperateCommonTargetConfigResponse operateCommonTargetConfigWithOptions(const Models::OperateCommonTargetConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the general switches for feature modules based on the type, such as image scanning, endpoint engine detection, container network visualization, and container escape prevention.
       *
       * @param request OperateCommonTargetConfigRequest
       * @return OperateCommonTargetConfigResponse
       */
      Models::OperateCommonTargetConfigResponse operateCommonTargetConfig(const Models::OperateCommonTargetConfigRequest &request);

      /**
       * @summary Manages the whitelist for image baseline check items.
       *
       * @param request OperateImageBaselineWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateImageBaselineWhitelistResponse
       */
      Models::OperateImageBaselineWhitelistResponse operateImageBaselineWhitelistWithOptions(const Models::OperateImageBaselineWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manages the whitelist for image baseline check items.
       *
       * @param request OperateImageBaselineWhitelistRequest
       * @return OperateImageBaselineWhitelistResponse
       */
      Models::OperateImageBaselineWhitelistResponse operateImageBaselineWhitelist(const Models::OperateImageBaselineWhitelistRequest &request);

      /**
       * @summary Operates on image vulnerabilities. Supported operations include fixing, verifying, ignoring, and unignoring.
       *
       * @param request OperateImageVulRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateImageVulResponse
       */
      Models::OperateImageVulResponse operateImageVulWithOptions(const Models::OperateImageVulRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Operates on image vulnerabilities. Supported operations include fixing, verifying, ignoring, and unignoring.
       *
       * @param request OperateImageVulRequest
       * @return OperateImageVulResponse
       */
      Models::OperateImageVulResponse operateImageVul(const Models::OperateImageVulRequest &request);

      /**
       * @summary Configures the global settings for anomaly events.
       *
       * @param request OperateSuspiciousOverallConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateSuspiciousOverallConfigResponse
       */
      Models::OperateSuspiciousOverallConfigResponse operateSuspiciousOverallConfigWithOptions(const Models::OperateSuspiciousOverallConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the global settings for anomaly events.
       *
       * @param request OperateSuspiciousOverallConfigRequest
       * @return OperateSuspiciousOverallConfigResponse
       */
      Models::OperateSuspiciousOverallConfigResponse operateSuspiciousOverallConfig(const Models::OperateSuspiciousOverallConfigRequest &request);

      /**
       * @summary Manages the protection scope of proactive defense.
       *
       * @param request OperateSuspiciousTargetConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateSuspiciousTargetConfigResponse
       */
      Models::OperateSuspiciousTargetConfigResponse operateSuspiciousTargetConfigWithOptions(const Models::OperateSuspiciousTargetConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manages the protection scope of proactive defense.
       *
       * @param request OperateSuspiciousTargetConfigRequest
       * @return OperateSuspiciousTargetConfigResponse
       */
      Models::OperateSuspiciousTargetConfigResponse operateSuspiciousTargetConfig(const Models::OperateSuspiciousTargetConfigRequest &request);

      /**
       * @summary Modifies the status of a container file defense rule.
       *
       * @description Enables or disables a container file defense (container web tamper-proofing) rule. Container file defense is a paid feature. After you purchase the Container Ultimate Edition (SAS_CONTAINER_EDITION), the system creates defense rules. This operation only enables or disables existing rules. The RuleId parameter must be the ID of an existing rule. If this parameter is not provided, the ILLEGAL_PARAM error is returned. Valid values for the Status parameter: on (enabled) and off (disabled). Before you call this operation, you can call the DescribeVersionConfig operation and check the Version field to confirm that you have purchased the Container Ultimate Edition. A value of 7 indicates the Container Ultimate Edition (SAS_CONTAINER_EDITION). If you have not purchased the Container Ultimate Edition, activate it first. Otherwise, the backend purchase verification fails. Before you call this operation, you can check the IsNewContainerVersion field returned by the DescribeVersionConfig operation to confirm that the container file defense module is activated. If the module is not activated, this operation returns the error code -103.
       *
       * @param request OperateSwitchStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateSwitchStatusResponse
       */
      Models::OperateSwitchStatusResponse operateSwitchStatusWithOptions(const Models::OperateSwitchStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of a container file defense rule.
       *
       * @description Enables or disables a container file defense (container web tamper-proofing) rule. Container file defense is a paid feature. After you purchase the Container Ultimate Edition (SAS_CONTAINER_EDITION), the system creates defense rules. This operation only enables or disables existing rules. The RuleId parameter must be the ID of an existing rule. If this parameter is not provided, the ILLEGAL_PARAM error is returned. Valid values for the Status parameter: on (enabled) and off (disabled). Before you call this operation, you can call the DescribeVersionConfig operation and check the Version field to confirm that you have purchased the Container Ultimate Edition. A value of 7 indicates the Container Ultimate Edition (SAS_CONTAINER_EDITION). If you have not purchased the Container Ultimate Edition, activate it first. Otherwise, the backend purchase verification fails. Before you call this operation, you can check the IsNewContainerVersion field returned by the DescribeVersionConfig operation to confirm that the container file defense module is activated. If the module is not activated, this operation returns the error code -103.
       *
       * @param request OperateSwitchStatusRequest
       * @return OperateSwitchStatusResponse
       */
      Models::OperateSwitchStatusResponse operateSwitchStatus(const Models::OperateSwitchStatusRequest &request);

      /**
       * @summary Modifies the server settings for intelligent behavior analytics.
       *
       * @param request OperateUnknownThreatDetectMachineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateUnknownThreatDetectMachineResponse
       */
      Models::OperateUnknownThreatDetectMachineResponse operateUnknownThreatDetectMachineWithOptions(const Models::OperateUnknownThreatDetectMachineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the server settings for intelligent behavior analytics.
       *
       * @param request OperateUnknownThreatDetectMachineRequest
       * @return OperateUnknownThreatDetectMachineResponse
       */
      Models::OperateUnknownThreatDetectMachineResponse operateUnknownThreatDetectMachine(const Models::OperateUnknownThreatDetectMachineRequest &request);

      /**
       * @summary Processes virus defense alerts in batches. Supported operations include deep scan, adding to a whitelist, ignoring, and manual processing.
       *
       * @param request OperateVirusEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateVirusEventsResponse
       */
      Models::OperateVirusEventsResponse operateVirusEventsWithOptions(const Models::OperateVirusEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Processes virus defense alerts in batches. Supported operations include deep scan, adding to a whitelist, ignoring, and manual processing.
       *
       * @param request OperateVirusEventsRequest
       * @return OperateVirusEventsResponse
       */
      Models::OperateVirusEventsResponse operateVirusEvents(const Models::OperateVirusEventsRequest &request);

      /**
       * @summary Fixes Linux software vulnerabilities.
       *
       * @param request OperateVulsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateVulsResponse
       */
      Models::OperateVulsResponse operateVulsWithOptions(const Models::OperateVulsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Fixes Linux software vulnerabilities.
       *
       * @param request OperateVulsRequest
       * @return OperateVulsResponse
       */
      Models::OperateVulsResponse operateVuls(const Models::OperateVulsRequest &request);

      /**
       * @summary Handles web tamper-proofing alert events.
       *
       * @param request OperateWebLockFileEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateWebLockFileEventsResponse
       */
      Models::OperateWebLockFileEventsResponse operateWebLockFileEventsWithOptions(const Models::OperateWebLockFileEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Handles web tamper-proofing alert events.
       *
       * @param request OperateWebLockFileEventsRequest
       * @return OperateWebLockFileEventsResponse
       */
      Models::OperateWebLockFileEventsResponse operateWebLockFileEvents(const Models::OperateWebLockFileEventsRequest &request);

      /**
       * @summary Settings the specified anomaly alerting events to unignored.
       *
       * @param request OperationCancelIgnoreSuspEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperationCancelIgnoreSuspEventResponse
       */
      Models::OperationCancelIgnoreSuspEventResponse operationCancelIgnoreSuspEventWithOptions(const Models::OperationCancelIgnoreSuspEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Settings the specified anomaly alerting events to unignored.
       *
       * @param request OperationCancelIgnoreSuspEventRequest
       * @return OperationCancelIgnoreSuspEventResponse
       */
      Models::OperationCancelIgnoreSuspEventResponse operationCancelIgnoreSuspEvent(const Models::OperationCancelIgnoreSuspEventRequest &request);

      /**
       * @summary Modifies the statistical charts of a security report.
       *
       * @param request OperationCustomizeReportChartRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperationCustomizeReportChartResponse
       */
      Models::OperationCustomizeReportChartResponse operationCustomizeReportChartWithOptions(const Models::OperationCustomizeReportChartRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the statistical charts of a security report.
       *
       * @param request OperationCustomizeReportChartRequest
       * @return OperationCustomizeReportChartResponse
       */
      Models::OperationCustomizeReportChartResponse operationCustomizeReportChart(const Models::OperationCustomizeReportChartRequest &request);

      /**
       * @summary Handles alert events in batches.
       *
       * @param request OperationSuspEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperationSuspEventsResponse
       */
      Models::OperationSuspEventsResponse operationSuspEventsWithOptions(const Models::OperationSuspEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Handles alert events in batches.
       *
       * @param request OperationSuspEventsRequest
       * @return OperationSuspEventsResponse
       */
      Models::OperationSuspEventsResponse operationSuspEvents(const Models::OperationSuspEventsRequest &request);

      /**
       * @summary Queries the list of image repositories.
       *
       * @param request PageImageRegistryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PageImageRegistryResponse
       */
      Models::PageImageRegistryResponse pageImageRegistryWithOptions(const Models::PageImageRegistryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of image repositories.
       *
       * @param request PageImageRegistryRequest
       * @return PageImageRegistryResponse
       */
      Models::PageImageRegistryResponse pageImageRegistry(const Models::PageImageRegistryRequest &request);

      /**
       * @summary Enables or pauses the agent.
       *
       * @param request PauseClientRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PauseClientResponse
       */
      Models::PauseClientResponse pauseClientWithOptions(const Models::PauseClientRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or pauses the agent.
       *
       * @param request PauseClientRequest
       * @return PauseClientResponse
       */
      Models::PauseClientResponse pauseClient(const Models::PauseClientRequest &request);

      /**
       * @summary Executes a policy task in the task center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API call. Other editions are not supported.
       *
       * @param request ProcessSoarStrategyTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ProcessSoarStrategyTaskResponse
       */
      Models::ProcessSoarStrategyTaskResponse processSoarStrategyTaskWithOptions(const Models::ProcessSoarStrategyTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a policy task in the task center.
       *
       * @description Only the Enterprise and Ultimate editions of Security Center support this API call. Other editions are not supported.
       *
       * @param request ProcessSoarStrategyTaskRequest
       * @return ProcessSoarStrategyTaskResponse
       */
      Models::ProcessSoarStrategyTaskResponse processSoarStrategyTask(const Models::ProcessSoarStrategyTaskRequest &request);

      /**
       * @summary Creates an image scan task that is not limited by a single main task.
       *
       * @description Before you call this operation, call the [PublicPreCheckImageScanTask](~~PublicPreCheckImageScanTask~~) operation to query the number of images to be scanned (ScanImageCount) and the number of consumed authorizations to ensure that you have sufficient authorizations. If the returned ScanImageCount is 0, call the [PublicSyncAndCreateImageScanTask](~~PublicSyncAndCreateImageScanTask~~) operation to synchronize the target images to Security Center before you create a scan task. This prevents the task from being empty or interrupted due to insufficient authorizations.
       *
       * @param request PublicCreateImageScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublicCreateImageScanTaskResponse
       */
      Models::PublicCreateImageScanTaskResponse publicCreateImageScanTaskWithOptions(const Models::PublicCreateImageScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an image scan task that is not limited by a single main task.
       *
       * @description Before you call this operation, call the [PublicPreCheckImageScanTask](~~PublicPreCheckImageScanTask~~) operation to query the number of images to be scanned (ScanImageCount) and the number of consumed authorizations to ensure that you have sufficient authorizations. If the returned ScanImageCount is 0, call the [PublicSyncAndCreateImageScanTask](~~PublicSyncAndCreateImageScanTask~~) operation to synchronize the target images to Security Center before you create a scan task. This prevents the task from being empty or interrupted due to insufficient authorizations.
       *
       * @param request PublicCreateImageScanTaskRequest
       * @return PublicCreateImageScanTaskResponse
       */
      Models::PublicCreateImageScanTaskResponse publicCreateImageScanTask(const Models::PublicCreateImageScanTaskRequest &request);

      /**
       * @summary Queries the number of images covered by container image security scans and the authorization quota to be consumed.
       *
       * @description This operation helps you pre-check the authorization quota to be consumed by an image security scan. This ensures that you know the required authorization quota before you create an image image scan task. If the authorization quota is insufficient, you must purchase a sufficient quota to prevent the image image scan task from being interrupted due to insufficient quota.
       * When you call this operation, if you do not specify optional request parameters, the system queries the number of images covered by scanning all container images and the authorization quota to be consumed. If you specify optional request parameters, the system filters container images based on the specified parameters and queries the number of images covered by security scans and the authorization quota to be consumed.
       *
       * @param request PublicPreCheckImageScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublicPreCheckImageScanTaskResponse
       */
      Models::PublicPreCheckImageScanTaskResponse publicPreCheckImageScanTaskWithOptions(const Models::PublicPreCheckImageScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of images covered by container image security scans and the authorization quota to be consumed.
       *
       * @description This operation helps you pre-check the authorization quota to be consumed by an image security scan. This ensures that you know the required authorization quota before you create an image image scan task. If the authorization quota is insufficient, you must purchase a sufficient quota to prevent the image image scan task from being interrupted due to insufficient quota.
       * When you call this operation, if you do not specify optional request parameters, the system queries the number of images covered by scanning all container images and the authorization quota to be consumed. If you specify optional request parameters, the system filters container images based on the specified parameters and queries the number of images covered by security scans and the authorization quota to be consumed.
       *
       * @param request PublicPreCheckImageScanTaskRequest
       * @return PublicPreCheckImageScanTaskResponse
       */
      Models::PublicPreCheckImageScanTaskResponse publicPreCheckImageScanTask(const Models::PublicPreCheckImageScanTaskRequest &request);

      /**
       * @summary Imports an image to the asset center and creates a scan task for the image.
       *
       * @param request PublicSyncAndCreateImageScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublicSyncAndCreateImageScanTaskResponse
       */
      Models::PublicSyncAndCreateImageScanTaskResponse publicSyncAndCreateImageScanTaskWithOptions(const Models::PublicSyncAndCreateImageScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports an image to the asset center and creates a scan task for the image.
       *
       * @param request PublicSyncAndCreateImageScanTaskRequest
       * @return PublicSyncAndCreateImageScanTaskResponse
       */
      Models::PublicSyncAndCreateImageScanTaskResponse publicSyncAndCreateImageScanTask(const Models::PublicSyncAndCreateImageScanTaskRequest &request);

      /**
       * @summary Queries the number of security alert events that occurred in each attack stage.
       *
       * @param request QueryAttackCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAttackCountResponse
       */
      Models::QueryAttackCountResponse queryAttackCountWithOptions(const Models::QueryAttackCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of security alert events that occurred in each attack stage.
       *
       * @param request QueryAttackCountRequest
       * @return QueryAttackCountResponse
       */
      Models::QueryAttackCountResponse queryAttackCount(const Models::QueryAttackCountRequest &request);

      /**
       * @summary Queries the progress of a database scan task.
       *
       * @param request QueryDiscoverDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDiscoverDatabaseResponse
       */
      Models::QueryDiscoverDatabaseResponse queryDiscoverDatabaseWithOptions(const Models::QueryDiscoverDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of a database scan task.
       *
       * @param request QueryDiscoverDatabaseRequest
       * @return QueryDiscoverDatabaseResponse
       */
      Models::QueryDiscoverDatabaseResponse queryDiscoverDatabase(const Models::QueryDiscoverDatabaseRequest &request);

      /**
       * @summary Queries the ID of an asset group based on the group name.
       *
       * @description This operation queries the ID of an asset group based on the group name. When you call other operations such as [GetSuspiciousStatistics](~~GetSuspiciousStatistics~~) and [DeleteGroup](~~DeleteGroup~~) that require the asset group ID as an input parameter, you can call this operation to obtain the asset group ID.
       * ### Rate limits
       * The rate limit for a single user is 10 queries per second (QPS). If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request QueryGroupIdByGroupNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryGroupIdByGroupNameResponse
       */
      Models::QueryGroupIdByGroupNameResponse queryGroupIdByGroupNameWithOptions(const Models::QueryGroupIdByGroupNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the ID of an asset group based on the group name.
       *
       * @description This operation queries the ID of an asset group based on the group name. When you call other operations such as [GetSuspiciousStatistics](~~GetSuspiciousStatistics~~) and [DeleteGroup](~~DeleteGroup~~) that require the asset group ID as an input parameter, you can call this operation to obtain the asset group ID.
       * ### Rate limits
       * The rate limit for a single user is 10 queries per second (QPS). If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request QueryGroupIdByGroupNameRequest
       * @return QueryGroupIdByGroupNameResponse
       */
      Models::QueryGroupIdByGroupNameResponse queryGroupIdByGroupName(const Models::QueryGroupIdByGroupNameRequest &request);

      /**
       * @summary Queries the list of whitelist rules.
       *
       * @param request QueryGroupedSecurityEventMarkMissListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryGroupedSecurityEventMarkMissListResponse
       */
      Models::QueryGroupedSecurityEventMarkMissListResponse queryGroupedSecurityEventMarkMissListWithOptions(const Models::QueryGroupedSecurityEventMarkMissListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of whitelist rules.
       *
       * @param request QueryGroupedSecurityEventMarkMissListRequest
       * @return QueryGroupedSecurityEventMarkMissListResponse
       */
      Models::QueryGroupedSecurityEventMarkMissListResponse queryGroupedSecurityEventMarkMissList(const Models::QueryGroupedSecurityEventMarkMissListRequest &request);

      /**
       * @summary Security Center provides rewards such as value-added service authorization quotas and log analysis storage capacity for users who complete tasks. Call this operation to query the completion status and reward information of configured tasks.
       *
       * @param request QueryGuidTaskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryGuidTaskListResponse
       */
      Models::QueryGuidTaskListResponse queryGuidTaskListWithOptions(const Models::QueryGuidTaskListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Security Center provides rewards such as value-added service authorization quotas and log analysis storage capacity for users who complete tasks. Call this operation to query the completion status and reward information of configured tasks.
       *
       * @param request QueryGuidTaskListRequest
       * @return QueryGuidTaskListResponse
       */
      Models::QueryGuidTaskListResponse queryGuidTaskList(const Models::QueryGuidTaskListRequest &request);

      /**
       * @summary Queries the image retention period for a Jenkins image repository.
       *
       * @param request QueryJenkinsImageRegistryPersistenceDayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryJenkinsImageRegistryPersistenceDayResponse
       */
      Models::QueryJenkinsImageRegistryPersistenceDayResponse queryJenkinsImageRegistryPersistenceDayWithOptions(const Models::QueryJenkinsImageRegistryPersistenceDayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the image retention period for a Jenkins image repository.
       *
       * @param request QueryJenkinsImageRegistryPersistenceDayRequest
       * @return QueryJenkinsImageRegistryPersistenceDayResponse
       */
      Models::QueryJenkinsImageRegistryPersistenceDayResponse queryJenkinsImageRegistryPersistenceDay(const Models::QueryJenkinsImageRegistryPersistenceDayRequest &request);

      /**
       * @summary Queries the result of the database precheck task.
       *
       * @param request QueryPreCheckDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPreCheckDatabaseResponse
       */
      Models::QueryPreCheckDatabaseResponse queryPreCheckDatabaseWithOptions(const Models::QueryPreCheckDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the result of the database precheck task.
       *
       * @param request QueryPreCheckDatabaseRequest
       * @return QueryPreCheckDatabaseResponse
       */
      Models::QueryPreCheckDatabaseResponse queryPreCheckDatabase(const Models::QueryPreCheckDatabaseRequest &request);

      /**
       * @summary Restarts an instance. Currently, only Windows instances are supported.
       *
       * @param request RebootMachineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RebootMachineResponse
       */
      Models::RebootMachineResponse rebootMachineWithOptions(const Models::RebootMachineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts an instance. Currently, only Windows instances are supported.
       *
       * @param request RebootMachineRequest
       * @return RebootMachineResponse
       */
      Models::RebootMachineResponse rebootMachine(const Models::RebootMachineRequest &request);

      /**
       * @summary Claims the trial reward for enabling the cloud honeypot or malicious file detection SDK feature after completing a task.
       *
       * @param request ReceiveFunctionTrialRewardByAliUidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReceiveFunctionTrialRewardByAliUidResponse
       */
      Models::ReceiveFunctionTrialRewardByAliUidResponse receiveFunctionTrialRewardByAliUidWithOptions(const Models::ReceiveFunctionTrialRewardByAliUidRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Claims the trial reward for enabling the cloud honeypot or malicious file detection SDK feature after completing a task.
       *
       * @param request ReceiveFunctionTrialRewardByAliUidRequest
       * @return ReceiveFunctionTrialRewardByAliUidResponse
       */
      Models::ReceiveFunctionTrialRewardByAliUidResponse receiveFunctionTrialRewardByAliUid(const Models::ReceiveFunctionTrialRewardByAliUidRequest &request);

      /**
       * @summary Synchronizes asset data.
       *
       * @param request RefreshAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshAssetsResponse
       */
      Models::RefreshAssetsResponse refreshAssetsWithOptions(const Models::RefreshAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes asset data.
       *
       * @param request RefreshAssetsRequest
       * @return RefreshAssetsResponse
       */
      Models::RefreshAssetsResponse refreshAssets(const Models::RefreshAssetsRequest &request);

      /**
       * @summary Refreshes the container asset data in the asset center.
       *
       * @param request RefreshContainerAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshContainerAssetsResponse
       */
      Models::RefreshContainerAssetsResponse refreshContainerAssetsWithOptions(const Models::RefreshContainerAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refreshes the container asset data in the asset center.
       *
       * @param request RefreshContainerAssetsRequest
       * @return RefreshContainerAssetsResponse
       */
      Models::RefreshContainerAssetsResponse refreshContainerAssets(const Models::RefreshContainerAssetsRequest &request);

      /**
       * @summary Refreshes the list of buckets.
       *
       * @param request RefreshOssBucketScanInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshOssBucketScanInfoResponse
       */
      Models::RefreshOssBucketScanInfoResponse refreshOssBucketScanInfoWithOptions(const Models::RefreshOssBucketScanInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refreshes the list of buckets.
       *
       * @param request RefreshOssBucketScanInfoRequest
       * @return RefreshOssBucketScanInfoResponse
       */
      Models::RefreshOssBucketScanInfoResponse refreshOssBucketScanInfo(const Models::RefreshOssBucketScanInfoRequest &request);

      /**
       * @summary Refreshes the image token.
       *
       * @param request RefreshRegistryTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshRegistryTokenResponse
       */
      Models::RefreshRegistryTokenResponse refreshRegistryTokenWithOptions(const Models::RefreshRegistryTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refreshes the image token.
       *
       * @param request RefreshRegistryTokenRequest
       * @return RefreshRegistryTokenResponse
       */
      Models::RefreshRegistryTokenResponse refreshRegistryToken(const Models::RefreshRegistryTokenRequest &request);

      /**
       * @summary 释放云安全中心实例
       *
       * @param request ReleaseSasInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReleaseSasInstanceResponse
       */
      Models::ReleaseSasInstanceResponse releaseSasInstanceWithOptions(const Models::ReleaseSasInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 释放云安全中心实例
       *
       * @param request ReleaseSasInstanceRequest
       * @return ReleaseSasInstanceResponse
       */
      Models::ReleaseSasInstanceResponse releaseSasInstance(const Models::ReleaseSasInstanceRequest &request);

      /**
       * @summary Removes the instance-level allowlist status.
       *
       * @param request RemoveCheckInstanceResultWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveCheckInstanceResultWhiteListResponse
       */
      Models::RemoveCheckInstanceResultWhiteListResponse removeCheckInstanceResultWhiteListWithOptions(const Models::RemoveCheckInstanceResultWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes the instance-level allowlist status.
       *
       * @param request RemoveCheckInstanceResultWhiteListRequest
       * @return RemoveCheckInstanceResultWhiteListResponse
       */
      Models::RemoveCheckInstanceResultWhiteListResponse removeCheckInstanceResultWhiteList(const Models::RemoveCheckInstanceResultWhiteListRequest &request);

      /**
       * @summary Removes a check item from the whitelist for cloud platform configuration checks.
       *
       * @param request RemoveCheckResultWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveCheckResultWhiteListResponse
       */
      Models::RemoveCheckResultWhiteListResponse removeCheckResultWhiteListWithOptions(const Models::RemoveCheckResultWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a check item from the whitelist for cloud platform configuration checks.
       *
       * @param request RemoveCheckResultWhiteListRequest
       * @return RemoveCheckResultWhiteListResponse
       */
      Models::RemoveCheckResultWhiteListResponse removeCheckResultWhiteList(const Models::RemoveCheckResultWhiteListRequest &request);

      /**
       * @summary Resets a honeypot.
       *
       * @param request ResetHoneypotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetHoneypotResponse
       */
      Models::ResetHoneypotResponse resetHoneypotWithOptions(const Models::ResetHoneypotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets a honeypot.
       *
       * @param request ResetHoneypotRequest
       * @return ResetHoneypotResponse
       */
      Models::ResetHoneypotResponse resetHoneypot(const Models::ResetHoneypotRequest &request);

      /**
       * @summary Resets and upgrades the log analysis feature. This operation is supported only in the pay-as-you-go billing mode for logs.
       *
       * @description Before you call this operation, make sure that the pay-as-you-go billing mode for logs is enabled for your account. You can call the [DescribeLogShipperStatus](~~DescribeLogShipperStatus~~) operation (set the From parameter to sas) and check the LogShipperStatus.PostPaidSupportStatus field in the response. A value of yes indicates that the mode is enabled. If the value is no, you must enable the pay-as-you-go billing mode for logs in the Security Center console before you call this operation.
       *
       * @param request ResetLogShipperRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetLogShipperResponse
       */
      Models::ResetLogShipperResponse resetLogShipperWithOptions(const Models::ResetLogShipperRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets and upgrades the log analysis feature. This operation is supported only in the pay-as-you-go billing mode for logs.
       *
       * @description Before you call this operation, make sure that the pay-as-you-go billing mode for logs is enabled for your account. You can call the [DescribeLogShipperStatus](~~DescribeLogShipperStatus~~) operation (set the From parameter to sas) and check the LogShipperStatus.PostPaidSupportStatus field in the response. A value of yes indicates that the mode is enabled. If the value is no, you must enable the pay-as-you-go billing mode for logs in the Security Center console before you call this operation.
       *
       * @param request ResetLogShipperRequest
       * @return ResetLogShipperResponse
       */
      Models::ResetLogShipperResponse resetLogShipper(const Models::ResetLogShipperRequest &request);

      /**
       * @summary Retries an agentless detection task.
       *
       * @param request RetryAgentlessTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetryAgentlessTaskResponse
       */
      Models::RetryAgentlessTaskResponse retryAgentlessTaskWithOptions(const Models::RetryAgentlessTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retries an agentless detection task.
       *
       * @param request RetryAgentlessTaskRequest
       * @return RetryAgentlessTaskResponse
       */
      Models::RetryAgentlessTaskResponse retryAgentlessTask(const Models::RetryAgentlessTaskRequest &request);

      /**
       * @summary Retries the installation of a honeypot probe.
       *
       * @param request RetryInstallProbeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetryInstallProbeResponse
       */
      Models::RetryInstallProbeResponse retryInstallProbeWithOptions(const Models::RetryInstallProbeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retries the installation of a honeypot probe.
       *
       * @param request RetryInstallProbeRequest
       * @return RetryInstallProbeResponse
       */
      Models::RetryInstallProbeResponse retryInstallProbe(const Models::RetryInstallProbeRequest &request);

      /**
       * @summary Restores a quarantined file from the quarantine.
       *
       * @param request RollbackSuspEventQuaraFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RollbackSuspEventQuaraFileResponse
       */
      Models::RollbackSuspEventQuaraFileResponse rollbackSuspEventQuaraFileWithOptions(const Models::RollbackSuspEventQuaraFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restores a quarantined file from the quarantine.
       *
       * @param request RollbackSuspEventQuaraFileRequest
       * @return RollbackSuspEventQuaraFileResponse
       */
      Models::RollbackSuspEventQuaraFileResponse rollbackSuspEventQuaraFile(const Models::RollbackSuspEventQuaraFileRequest &request);

      /**
       * @summary Retrieves the installation verification code for the Agent client installation command.
       *
       * @param request SasInstallCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SasInstallCodeResponse
       */
      Models::SasInstallCodeResponse sasInstallCodeWithOptions(const Models::SasInstallCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the installation verification code for the Agent client installation command.
       *
       * @param request SasInstallCodeRequest
       * @return SasInstallCodeResponse
       */
      Models::SasInstallCodeResponse sasInstallCode(const Models::SasInstallCodeRequest &request);

      /**
       * @summary Saves the configuration of a custom security report.
       *
       * @param request SaveCustomizeReportConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveCustomizeReportConfigResponse
       */
      Models::SaveCustomizeReportConfigResponse saveCustomizeReportConfigWithOptions(const Models::SaveCustomizeReportConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves the configuration of a custom security report.
       *
       * @param request SaveCustomizeReportConfigRequest
       * @return SaveCustomizeReportConfigResponse
       */
      Models::SaveCustomizeReportConfigResponse saveCustomizeReportConfig(const Models::SaveCustomizeReportConfigRequest &request);

      /**
       * @summary Saves an image baseline policy.
       *
       * @param request SaveImageBaselineStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveImageBaselineStrategyResponse
       */
      Models::SaveImageBaselineStrategyResponse saveImageBaselineStrategyWithOptions(const Models::SaveImageBaselineStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves an image baseline policy.
       *
       * @param request SaveImageBaselineStrategyRequest
       * @return SaveImageBaselineStrategyResponse
       */
      Models::SaveImageBaselineStrategyResponse saveImageBaselineStrategy(const Models::SaveImageBaselineStrategyRequest &request);

      /**
       * @summary Saves user security alert settings.
       *
       * @param request SaveSuspEventUserSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSuspEventUserSettingResponse
       */
      Models::SaveSuspEventUserSettingResponse saveSuspEventUserSettingWithOptions(const Models::SaveSuspEventUserSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves user security alert settings.
       *
       * @param request SaveSuspEventUserSettingRequest
       * @return SaveSuspEventUserSettingResponse
       */
      Models::SaveSuspEventUserSettingResponse saveSuspEventUserSetting(const Models::SaveSuspEventUserSettingRequest &request);

      /**
       * @summary Creates an application whitelist policy.
       *
       * @description The application whitelist is a public preview feature and is no longer open for new applications. Users who have already applied for or are currently using this feature can call this operation normally.
       *
       * @param request SaveWhiteListStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveWhiteListStrategyResponse
       */
      Models::SaveWhiteListStrategyResponse saveWhiteListStrategyWithOptions(const Models::SaveWhiteListStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an application whitelist policy.
       *
       * @description The application whitelist is a public preview feature and is no longer open for new applications. Users who have already applied for or are currently using this feature can call this operation normally.
       *
       * @param request SaveWhiteListStrategyRequest
       * @return SaveWhiteListStrategyResponse
       */
      Models::SaveWhiteListStrategyResponse saveWhiteListStrategy(const Models::SaveWhiteListStrategyRequest &request);

      /**
       * @summary Modifies the servers configured in an application whitelist policy.
       *
       * @param request SaveWhiteListStrategyAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveWhiteListStrategyAssetsResponse
       */
      Models::SaveWhiteListStrategyAssetsResponse saveWhiteListStrategyAssetsWithOptions(const Models::SaveWhiteListStrategyAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the servers configured in an application whitelist policy.
       *
       * @param request SaveWhiteListStrategyAssetsRequest
       * @return SaveWhiteListStrategyAssetsResponse
       */
      Models::SaveWhiteListStrategyAssetsResponse saveWhiteListStrategyAssets(const Models::SaveWhiteListStrategyAssetsRequest &request);

      /**
       * @summary Sends a security daily report to a specified email address. Only security reports whose report period is set to a custom time range are supported.
       *
       * @param request SendCustomizeReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendCustomizeReportResponse
       */
      Models::SendCustomizeReportResponse sendCustomizeReportWithOptions(const Models::SendCustomizeReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a security daily report to a specified email address. Only security reports whose report period is set to a custom time range are supported.
       *
       * @param request SendCustomizeReportRequest
       * @return SendCustomizeReportResponse
       */
      Models::SendCustomizeReportResponse sendCustomizeReport(const Models::SendCustomizeReportRequest &request);

      /**
       * @summary Modifies the risk scan configuration for image build instructions.
       *
       * @param request SetBuildRiskDefineRuleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetBuildRiskDefineRuleConfigResponse
       */
      Models::SetBuildRiskDefineRuleConfigResponse setBuildRiskDefineRuleConfigWithOptions(const Models::SetBuildRiskDefineRuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the risk scan configuration for image build instructions.
       *
       * @param request SetBuildRiskDefineRuleConfigRequest
       * @return SetBuildRiskDefineRuleConfigResponse
       */
      Models::SetBuildRiskDefineRuleConfigResponse setBuildRiskDefineRuleConfig(const Models::SetBuildRiskDefineRuleConfigRequest &request);

      /**
       * @summary Sets the protection status of the container firewall.
       *
       * @param request SetClusterInterceptionConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetClusterInterceptionConfigResponse
       */
      Models::SetClusterInterceptionConfigResponse setClusterInterceptionConfigWithOptions(const Models::SetClusterInterceptionConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the protection status of the container firewall.
       *
       * @param request SetClusterInterceptionConfigRequest
       * @return SetClusterInterceptionConfigResponse
       */
      Models::SetClusterInterceptionConfigResponse setClusterInterceptionConfig(const Models::SetClusterInterceptionConfigRequest &request);

      /**
       * @summary Sets the risk status of image builds.
       *
       * @param request SetImageBuildRiskStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetImageBuildRiskStatusResponse
       */
      Models::SetImageBuildRiskStatusResponse setImageBuildRiskStatusWithOptions(const Models::SetImageBuildRiskStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the risk status of image builds.
       *
       * @param request SetImageBuildRiskStatusRequest
       * @return SetImageBuildRiskStatusResponse
       */
      Models::SetImageBuildRiskStatusResponse setImageBuildRiskStatus(const Models::SetImageBuildRiskStatusRequest &request);

      /**
       * @summary Sets the status of sensitive files in images.
       *
       * @param tmpReq SetImageSensitiveFileStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetImageSensitiveFileStatusResponse
       */
      Models::SetImageSensitiveFileStatusResponse setImageSensitiveFileStatusWithOptions(const Models::SetImageSensitiveFileStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the status of sensitive files in images.
       *
       * @param request SetImageSensitiveFileStatusRequest
       * @return SetImageSensitiveFileStatusResponse
       */
      Models::SetImageSensitiveFileStatusResponse setImageSensitiveFileStatus(const Models::SetImageSensitiveFileStatusRequest &request);

      /**
       * @summary Sets the number of days for repository scanning.
       *
       * @param request SetRegistryScanDayNumRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetRegistryScanDayNumResponse
       */
      Models::SetRegistryScanDayNumResponse setRegistryScanDayNumWithOptions(const Models::SetRegistryScanDayNumRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the number of days for repository scanning.
       *
       * @param request SetRegistryScanDayNumRequest
       * @return SetRegistryScanDayNumResponse
       */
      Models::SetRegistryScanDayNumResponse setRegistryScanDayNum(const Models::SetRegistryScanDayNumRequest &request);

      /**
       * @summary Configures custom sensitive file check items.
       *
       * @param request SetSensitiveDefineRuleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetSensitiveDefineRuleConfigResponse
       */
      Models::SetSensitiveDefineRuleConfigResponse setSensitiveDefineRuleConfigWithOptions(const Models::SetSensitiveDefineRuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures custom sensitive file check items.
       *
       * @param request SetSensitiveDefineRuleConfigRequest
       * @return SetSensitiveDefineRuleConfigResponse
       */
      Models::SetSensitiveDefineRuleConfigResponse setSensitiveDefineRuleConfig(const Models::SetSensitiveDefineRuleConfigRequest &request);

      /**
       * @summary Sets the list of regions for asset refresh synchronization.
       *
       * @param request SetSyncRefreshRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetSyncRefreshRegionResponse
       */
      Models::SetSyncRefreshRegionResponse setSyncRefreshRegionWithOptions(const Models::SetSyncRefreshRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the list of regions for asset refresh synchronization.
       *
       * @param request SetSyncRefreshRegionRequest
       * @return SetSyncRefreshRegionResponse
       */
      Models::SetSyncRefreshRegionResponse setSyncRefreshRegion(const Models::SetSyncRefreshRegionRequest &request);

      /**
       * @deprecated OpenAPI StartBaselineSecurityCheck is deprecated, please use Sas::2018-12-03::SubmitCheck instead.
       *
       * @summary Checks cloud service configurations. You can check all items or a specific item and verify whether an item is checked.
       *
       * @description This API operation is deprecated. Use SubmitCheck instead.
       *
       * @param request StartBaselineSecurityCheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartBaselineSecurityCheckResponse
       */
      Models::StartBaselineSecurityCheckResponse startBaselineSecurityCheckWithOptions(const Models::StartBaselineSecurityCheckRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI StartBaselineSecurityCheck is deprecated, please use Sas::2018-12-03::SubmitCheck instead.
       *
       * @summary Checks cloud service configurations. You can check all items or a specific item and verify whether an item is checked.
       *
       * @description This API operation is deprecated. Use SubmitCheck instead.
       *
       * @param request StartBaselineSecurityCheckRequest
       * @return StartBaselineSecurityCheckResponse
       */
      Models::StartBaselineSecurityCheckResponse startBaselineSecurityCheck(const Models::StartBaselineSecurityCheckRequest &request);

      /**
       * @summary Starts a database scan task.
       *
       * @param request StartDiscoverDatabaseTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartDiscoverDatabaseTaskResponse
       */
      Models::StartDiscoverDatabaseTaskResponse startDiscoverDatabaseTaskWithOptions(const Models::StartDiscoverDatabaseTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a database scan task.
       *
       * @param request StartDiscoverDatabaseTaskRequest
       * @return StartDiscoverDatabaseTaskResponse
       */
      Models::StartDiscoverDatabaseTaskResponse startDiscoverDatabaseTask(const Models::StartDiscoverDatabaseTaskRequest &request);

      /**
       * @summary Starts a honeypot.
       *
       * @param request StartHoneypotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartHoneypotResponse
       */
      Models::StartHoneypotResponse startHoneypotWithOptions(const Models::StartHoneypotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a honeypot.
       *
       * @param request StartHoneypotRequest
       * @return StartHoneypotResponse
       */
      Models::StartHoneypotResponse startHoneypot(const Models::StartHoneypotRequest &request);

      /**
       * @summary Starts an IDC probe scan task.
       *
       * @description Before calling this operation, you must create an IDC probe configuration by calling AddIdcProbe. You can call DescribeIdcProbeList to query existing probe configurations.
       *
       * @param request StartIdcProbeScanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartIdcProbeScanResponse
       */
      Models::StartIdcProbeScanResponse startIdcProbeScanWithOptions(const Models::StartIdcProbeScanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts an IDC probe scan task.
       *
       * @description Before calling this operation, you must create an IDC probe configuration by calling AddIdcProbe. You can call DescribeIdcProbeList to query existing probe configurations.
       *
       * @param request StartIdcProbeScanRequest
       * @return StartIdcProbeScanResponse
       */
      Models::StartIdcProbeScanResponse startIdcProbeScan(const Models::StartIdcProbeScanRequest &request);

      /**
       * @summary Starts a database dry run.
       *
       * @param request StartPreCheckDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartPreCheckDatabaseResponse
       */
      Models::StartPreCheckDatabaseResponse startPreCheckDatabaseWithOptions(const Models::StartPreCheckDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a database dry run.
       *
       * @param request StartPreCheckDatabaseRequest
       * @return StartPreCheckDatabaseResponse
       */
      Models::StartPreCheckDatabaseResponse startPreCheckDatabase(const Models::StartPreCheckDatabaseRequest &request);

      /**
       * @summary Executes a virus scan task on one or more servers.
       *
       * @param request StartVirusScanTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartVirusScanTaskResponse
       */
      Models::StartVirusScanTaskResponse startVirusScanTaskWithOptions(const Models::StartVirusScanTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a virus scan task on one or more servers.
       *
       * @param request StartVirusScanTaskRequest
       * @return StartVirusScanTaskResponse
       */
      Models::StartVirusScanTaskResponse startVirusScanTask(const Models::StartVirusScanTaskRequest &request);

      /**
       * @summary Stops a honeypot.
       *
       * @description Before calling this operation, ensure that you have sufficient honeypot probe quotas. First, call CreateHoneypotNode to create a management node, and then call CreateHoneypot to create a honeypot. Wait until the honeypot enters the running state before calling this operation.
       *
       * @param request StopHoneypotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopHoneypotResponse
       */
      Models::StopHoneypotResponse stopHoneypotWithOptions(const Models::StopHoneypotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a honeypot.
       *
       * @description Before calling this operation, ensure that you have sufficient honeypot probe quotas. First, call CreateHoneypotNode to create a management node, and then call CreateHoneypot to create a honeypot. Wait until the honeypot enters the running state before calling this operation.
       *
       * @param request StopHoneypotRequest
       * @return StopHoneypotResponse
       */
      Models::StopHoneypotResponse stopHoneypot(const Models::StopHoneypotRequest &request);

      /**
       * @summary Submits a cloud service configuration check.
       *
       * @description Commits a cloud service configuration check task. When ScanRange is set to POLICY, you can specify ConfigId to trigger a scan based on a specific check policy: If this parameter is not specified or is set to default, the scan is triggered based on the system default policy. If the system default policy does not exist in the account, NoDefaultStrategy is returned and no policy records are added. If another value is specified, the scan is triggered based on the check items of the specified policy. If the policy does not exist or does not belong to the current account, IllegalParam (paramName=configId) is returned. If the hit policy does not have scheduled scanning enabled (EnableAutoCheck=false), requests from timed scheduling (SCHEDULE) return StrategyAutoCheckDisabled, while requests manually triggered from the console (CONSOLE) are processed normally. When ScanRange is set to FULL or FREE, the behavior is independent of ConfigId and remains unchanged. Note: The scan results in the current phase do not include the policy dimension. The check results and task lists are not categorized by policy. ThrottlingTimeSecond indicates that throttling is triggered, and you must retry after the specified number of seconds.
       *
       * @param request SubmitCheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitCheckResponse
       */
      Models::SubmitCheckResponse submitCheckWithOptions(const Models::SubmitCheckRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a cloud service configuration check.
       *
       * @description Commits a cloud service configuration check task. When ScanRange is set to POLICY, you can specify ConfigId to trigger a scan based on a specific check policy: If this parameter is not specified or is set to default, the scan is triggered based on the system default policy. If the system default policy does not exist in the account, NoDefaultStrategy is returned and no policy records are added. If another value is specified, the scan is triggered based on the check items of the specified policy. If the policy does not exist or does not belong to the current account, IllegalParam (paramName=configId) is returned. If the hit policy does not have scheduled scanning enabled (EnableAutoCheck=false), requests from timed scheduling (SCHEDULE) return StrategyAutoCheckDisabled, while requests manually triggered from the console (CONSOLE) are processed normally. When ScanRange is set to FULL or FREE, the behavior is independent of ConfigId and remains unchanged. Note: The scan results in the current phase do not include the policy dimension. The check results and task lists are not categorized by policy. ThrottlingTimeSecond indicates that throttling is triggered, and you must retry after the specified number of seconds.
       *
       * @param request SubmitCheckRequest
       * @return SubmitCheckResponse
       */
      Models::SubmitCheckResponse submitCheck(const Models::SubmitCheckRequest &request);

      /**
       * @summary Submits a Cloud Security Posture Management (CSPM) AI intelligent report generation task. Currently, only the HISTORY_DATA (historical check data) mode is supported. After validating the cloud vendors, time range, and check item scope, the system creates a report task. The server asynchronously performs AI aggregation, PDF rendering, and uploading, and then returns the report ID and the initial status (PROCESSING). After the report is generated, you can call the ExportCspmAiReport operation to export and download it.
       *
       * @description ## Request description
       * - The Mode parameter specifies the report generation mode. Valid values: HISTORY_DATA and SCAN_AND_REPORT.
       * - If Mode is set to HISTORY_DATA, you must specify the Vendors and TimeRangeType parameters. If TimeRangeType is set to CUSTOM, you must also specify the StartTime and EndTime parameters.
       * - If you select the SCAN_AND_REPORT mode, you must specify the scope of assets to scan by using the AssetScope and AssetIds parameters.
       * - checkScope is a JSON string that defines the types and specific ID lists of check items.
       * - You can use IdempotentKey to ensure the idempotence of the request.
       * - After the task is submitted, the system returns the unique identifier ReportId and the current status Status of the report task.
       *
       * @param request SubmitCspmAiReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitCspmAiReportResponse
       */
      Models::SubmitCspmAiReportResponse submitCspmAiReportWithOptions(const Models::SubmitCspmAiReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a Cloud Security Posture Management (CSPM) AI intelligent report generation task. Currently, only the HISTORY_DATA (historical check data) mode is supported. After validating the cloud vendors, time range, and check item scope, the system creates a report task. The server asynchronously performs AI aggregation, PDF rendering, and uploading, and then returns the report ID and the initial status (PROCESSING). After the report is generated, you can call the ExportCspmAiReport operation to export and download it.
       *
       * @description ## Request description
       * - The Mode parameter specifies the report generation mode. Valid values: HISTORY_DATA and SCAN_AND_REPORT.
       * - If Mode is set to HISTORY_DATA, you must specify the Vendors and TimeRangeType parameters. If TimeRangeType is set to CUSTOM, you must also specify the StartTime and EndTime parameters.
       * - If you select the SCAN_AND_REPORT mode, you must specify the scope of assets to scan by using the AssetScope and AssetIds parameters.
       * - checkScope is a JSON string that defines the types and specific ID lists of check items.
       * - You can use IdempotentKey to ensure the idempotence of the request.
       * - After the task is submitted, the system returns the unique identifier ReportId and the current status Status of the report task.
       *
       * @param request SubmitCspmAiReportRequest
       * @return SubmitCspmAiReportResponse
       */
      Models::SubmitCspmAiReportResponse submitCspmAiReport(const Models::SubmitCspmAiReportRequest &request);

      /**
       * @summary Submits a feedback ticket.
       *
       * @param request SubmitFeedbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitFeedbackResponse
       */
      Models::SubmitFeedbackResponse submitFeedbackWithOptions(const Models::SubmitFeedbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a feedback ticket.
       *
       * @param request SubmitFeedbackRequest
       * @return SubmitFeedbackResponse
       */
      Models::SubmitFeedbackResponse submitFeedback(const Models::SubmitFeedbackRequest &request);

      /**
       * @summary Submits a repair task for risky check items in cloud service configuration checks, or rolls back an executed repair task.
       *
       * @param request SubmitOperationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitOperationTaskResponse
       */
      Models::SubmitOperationTaskResponse submitOperationTaskWithOptions(const Models::SubmitOperationTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a repair task for risky check items in cloud service configuration checks, or rolls back an executed repair task.
       *
       * @param request SubmitOperationTaskRequest
       * @return SubmitOperationTaskResponse
       */
      Models::SubmitOperationTaskResponse submitOperationTask(const Models::SubmitOperationTaskRequest &request);

      /**
       * @summary Submits a free one-click detection task. The detection scope includes free vulnerability detection categories and free Cloud Security Posture Management (CSPM) check items.
       *
       * @param request SubmitTenantCheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitTenantCheckResponse
       */
      Models::SubmitTenantCheckResponse submitTenantCheckWithOptions(const Models::SubmitTenantCheckRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a free one-click detection task. The detection scope includes free vulnerability detection categories and free Cloud Security Posture Management (CSPM) check items.
       *
       * @param request SubmitTenantCheckRequest
       * @return SubmitTenantCheckResponse
       */
      Models::SubmitTenantCheckResponse submitTenantCheck(const Models::SubmitTenantCheckRequest &request);

      /**
       * @summary Triggers an ISO 27001 compliance check task in Security Center.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return TriggerCheckResponse
       */
      Models::TriggerCheckResponse triggerCheckWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers an ISO 27001 compliance check task in Security Center.
       *
       * @return TriggerCheckResponse
       */
      Models::TriggerCheckResponse triggerCheck();

      /**
       * @summary Dissociates the client from the current proxy cluster.
       *
       * @param request UnBindHybridProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnBindHybridProxyResponse
       */
      Models::UnBindHybridProxyResponse unBindHybridProxyWithOptions(const Models::UnBindHybridProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates the client from the current proxy cluster.
       *
       * @param request UnBindHybridProxyRequest
       * @return UnBindHybridProxyResponse
       */
      Models::UnBindHybridProxyResponse unBindHybridProxy(const Models::UnBindHybridProxyRequest &request);

      /**
       * @summary Cancels the marking of member accounts, removes the focus on the accounts, and stops prioritizing the display of the accounts in the drop-down list above the left-side navigation pane in the Security Center console.
       *
       * @description You must call this operation by using the management account of a resource directory or the delegated administrator account of Security Center. The accounts specified in AccountIds must exist in the resource directory. You can call the ListAccountsInResourceDirectory operation to query the accounts. Before using this operation for the first time, you must call the EnableServiceAccessResourceDirectory operation to enable the multi-account management feature.
       *
       * @param request UnMarkMonitorAccountsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnMarkMonitorAccountsResponse
       */
      Models::UnMarkMonitorAccountsResponse unMarkMonitorAccountsWithOptions(const Models::UnMarkMonitorAccountsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels the marking of member accounts, removes the focus on the accounts, and stops prioritizing the display of the accounts in the drop-down list above the left-side navigation pane in the Security Center console.
       *
       * @description You must call this operation by using the management account of a resource directory or the delegated administrator account of Security Center. The accounts specified in AccountIds must exist in the resource directory. You can call the ListAccountsInResourceDirectory operation to query the accounts. Before using this operation for the first time, you must call the EnableServiceAccessResourceDirectory operation to enable the multi-account management feature.
       *
       * @param request UnMarkMonitorAccountsRequest
       * @return UnMarkMonitorAccountsResponse
       */
      Models::UnMarkMonitorAccountsResponse unMarkMonitorAccounts(const Models::UnMarkMonitorAccountsRequest &request);

      /**
       * @summary Unbinds a non-Alibaba Cloud server from Security Center.
       *
       * @description If you no longer need Security Center to protect your non-Alibaba Cloud servers, you can call the UnbindAegis operation to unbind the servers. After a non-Alibaba Cloud server is unbound, it no longer consumes your Security Center quotas (number of protected servers or CPU cores). The released quotas can be used to protect other servers.
       * > You only need to unbind non-Alibaba Cloud servers. You do not need to unbind Alibaba Cloud ECS instances. If you uninstall the agent from an Alibaba Cloud ECS instance, the instance remains in the asset list in the offline state and is not removed from the list.  
       * **Before you begin**
       * - Protection is paused for the agent on the non-Alibaba Cloud server that you want to unbind, and the client status is Disabled. You can call the [PauseClient](~~PauseClient~~) operation to pause protection for the agent.
       * - Client self-protection is disabled for the non-Alibaba Cloud server that you want to unbind. For more information about how to disable client self-protection, see [Client self-protection](https://help.aliyun.com/document_detail/460802.html).
       *
       * @param request UnbindAegisRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindAegisResponse
       */
      Models::UnbindAegisResponse unbindAegisWithOptions(const Models::UnbindAegisRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unbinds a non-Alibaba Cloud server from Security Center.
       *
       * @description If you no longer need Security Center to protect your non-Alibaba Cloud servers, you can call the UnbindAegis operation to unbind the servers. After a non-Alibaba Cloud server is unbound, it no longer consumes your Security Center quotas (number of protected servers or CPU cores). The released quotas can be used to protect other servers.
       * > You only need to unbind non-Alibaba Cloud servers. You do not need to unbind Alibaba Cloud ECS instances. If you uninstall the agent from an Alibaba Cloud ECS instance, the instance remains in the asset list in the offline state and is not removed from the list.  
       * **Before you begin**
       * - Protection is paused for the agent on the non-Alibaba Cloud server that you want to unbind, and the client status is Disabled. You can call the [PauseClient](~~PauseClient~~) operation to pause protection for the agent.
       * - Client self-protection is disabled for the non-Alibaba Cloud server that you want to unbind. For more information about how to disable client self-protection, see [Client self-protection](https://help.aliyun.com/document_detail/460802.html).
       *
       * @param request UnbindAegisRequest
       * @return UnbindAegisResponse
       */
      Models::UnbindAegisResponse unbindAegis(const Models::UnbindAegisRequest &request);

      /**
       * @summary Uninstalls Server Guard.
       *
       * @param request UninstallAegisRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallAegisResponse
       */
      Models::UninstallAegisResponse uninstallAegisWithOptions(const Models::UninstallAegisRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls Server Guard.
       *
       * @param request UninstallAegisRequest
       * @return UninstallAegisResponse
       */
      Models::UninstallAegisResponse uninstallAegis(const Models::UninstallAegisRequest &request);

      /**
       * @summary Uninstalls the anti-ransomware client.
       *
       * @param request UninstallBackupClientRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallBackupClientResponse
       */
      Models::UninstallBackupClientResponse uninstallBackupClientWithOptions(const Models::UninstallBackupClientRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls the anti-ransomware client.
       *
       * @param request UninstallBackupClientRequest
       * @return UninstallBackupClientResponse
       */
      Models::UninstallBackupClientResponse uninstallBackupClient(const Models::UninstallBackupClientRequest &request);

      /**
       * @summary Uninstalls the database backup client.
       *
       * @param request UninstallUniBackupAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallUniBackupAgentResponse
       */
      Models::UninstallUniBackupAgentResponse uninstallUniBackupAgentWithOptions(const Models::UninstallUniBackupAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls the database backup client.
       *
       * @param request UninstallUniBackupAgentRequest
       * @return UninstallUniBackupAgentResponse
       */
      Models::UninstallUniBackupAgentResponse uninstallUniBackupAgent(const Models::UninstallUniBackupAgentRequest &request);

      /**
       * @summary Creates or deletes account labels of a specified series for an Alibaba Cloud account. This operation supports batch input of label values and applies to user tagging scenarios such as the public preview of attack surface management (CAASM).
       *
       * @param request UpdateAccountLabelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAccountLabelResponse
       */
      Models::UpdateAccountLabelResponse updateAccountLabelWithOptions(const Models::UpdateAccountLabelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or deletes account labels of a specified series for an Alibaba Cloud account. This operation supports batch input of label values and applies to user tagging scenarios such as the public preview of attack surface management (CAASM).
       *
       * @param request UpdateAccountLabelRequest
       * @return UpdateAccountLabelResponse
       */
      Models::UpdateAccountLabelResponse updateAccountLabel(const Models::UpdateAccountLabelRequest &request);

      /**
       * @summary Modifies the processing status of a honeypot alert event.
       *
       * @param request UpdateAlarmEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlarmEventResponse
       */
      Models::UpdateAlarmEventResponse updateAlarmEventWithOptions(const Models::UpdateAlarmEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the processing status of a honeypot alert event.
       *
       * @param request UpdateAlarmEventRequest
       * @return UpdateAlarmEventResponse
       */
      Models::UpdateAlarmEventResponse updateAlarmEvent(const Models::UpdateAlarmEventRequest &request);

      /**
       * @summary Updates the sensitive asset configuration for attack paths.
       *
       * @param request UpdateAttackPathSensitiveAssetConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAttackPathSensitiveAssetConfigResponse
       */
      Models::UpdateAttackPathSensitiveAssetConfigResponse updateAttackPathSensitiveAssetConfigWithOptions(const Models::UpdateAttackPathSensitiveAssetConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the sensitive asset configuration for attack paths.
       *
       * @param request UpdateAttackPathSensitiveAssetConfigRequest
       * @return UpdateAttackPathSensitiveAssetConfigResponse
       */
      Models::UpdateAttackPathSensitiveAssetConfigResponse updateAttackPathSensitiveAssetConfig(const Models::UpdateAttackPathSensitiveAssetConfigRequest &request);

      /**
       * @summary Updates the attack path whitelist.
       *
       * @param request UpdateAttackPathWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAttackPathWhitelistResponse
       */
      Models::UpdateAttackPathWhitelistResponse updateAttackPathWhitelistWithOptions(const Models::UpdateAttackPathWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attack path whitelist.
       *
       * @param request UpdateAttackPathWhitelistRequest
       * @return UpdateAttackPathWhitelistResponse
       */
      Models::UpdateAttackPathWhitelistResponse updateAttackPathWhitelist(const Models::UpdateAttackPathWhitelistRequest &request);

      /**
       * @summary Enables or disables the specified automatic vulnerability fix configuration. Both periodic tasks (cron) and one-time tasks (once) are supported, and the status is synchronized to the corresponding scheduled tasks.
       *
       * @param request UpdateAutoFixConfigStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAutoFixConfigStatusResponse
       */
      Models::UpdateAutoFixConfigStatusResponse updateAutoFixConfigStatusWithOptions(const Models::UpdateAutoFixConfigStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the specified automatic vulnerability fix configuration. Both periodic tasks (cron) and one-time tasks (once) are supported, and the status is synchronized to the corresponding scheduled tasks.
       *
       * @param request UpdateAutoFixConfigStatusRequest
       * @return UpdateAutoFixConfigStatusResponse
       */
      Models::UpdateAutoFixConfigStatusResponse updateAutoFixConfigStatus(const Models::UpdateAutoFixConfigStatusRequest &request);

      /**
       * @summary Updates a baseline whitelist record.
       *
       * @param request UpdateBaselineCheckWhiteRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBaselineCheckWhiteRecordResponse
       */
      Models::UpdateBaselineCheckWhiteRecordResponse updateBaselineCheckWhiteRecordWithOptions(const Models::UpdateBaselineCheckWhiteRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a baseline whitelist record.
       *
       * @param request UpdateBaselineCheckWhiteRecordRequest
       * @return UpdateBaselineCheckWhiteRecordResponse
       */
      Models::UpdateBaselineCheckWhiteRecordResponse updateBaselineCheckWhiteRecord(const Models::UpdateBaselineCheckWhiteRecordRequest &request);

      /**
       * @summary Updates the ownership status of domain name, IP address, and certificate assets in batches in Attack Surface Management (Asset Discovery). For domain names, this operation also maintains ownership information such as the business system, owner department, and exclusion reason, and can synchronously process associated IP assets.
       *
       * @param request UpdateCaasmAssetStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCaasmAssetStatusResponse
       */
      Models::UpdateCaasmAssetStatusResponse updateCaasmAssetStatusWithOptions(const Models::UpdateCaasmAssetStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the ownership status of domain name, IP address, and certificate assets in batches in Attack Surface Management (Asset Discovery). For domain names, this operation also maintains ownership information such as the business system, owner department, and exclusion reason, and can synchronously process associated IP assets.
       *
       * @param request UpdateCaasmAssetStatusRequest
       * @return UpdateCaasmAssetStatusResponse
       */
      Models::UpdateCaasmAssetStatusResponse updateCaasmAssetStatus(const Models::UpdateCaasmAssetStatusRequest &request);

      /**
       * @summary Updates a custom check item in the custom check item feature of Cloud Security Posture Management (CSPM).
       *
       * @param tmpReq UpdateCheckItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCheckItemResponse
       */
      Models::UpdateCheckItemResponse updateCheckItemWithOptions(const Models::UpdateCheckItemRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a custom check item in the custom check item feature of Cloud Security Posture Management (CSPM).
       *
       * @param request UpdateCheckItemRequest
       * @return UpdateCheckItemResponse
       */
      Models::UpdateCheckItemResponse updateCheckItem(const Models::UpdateCheckItemRequest &request);

      /**
       * @summary Modifies the standard, requirement, or section in the classification settings of a custom check item in Cloud Security Posture Management (CSPM).
       *
       * @param request UpdateCheckPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCheckPolicyResponse
       */
      Models::UpdateCheckPolicyResponse updateCheckPolicyWithOptions(const Models::UpdateCheckPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the standard, requirement, or section in the classification settings of a custom check item in Cloud Security Posture Management (CSPM).
       *
       * @param request UpdateCheckPolicyRequest
       * @return UpdateCheckPolicyResponse
       */
      Models::UpdateCheckPolicyResponse updateCheckPolicy(const Models::UpdateCheckPolicyRequest &request);

      /**
       * @summary Updates the check scope configuration.
       *
       * @param request UpdateCheckScopeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCheckScopeConfigResponse
       */
      Models::UpdateCheckScopeConfigResponse updateCheckScopeConfigWithOptions(const Models::UpdateCheckScopeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the check scope configuration.
       *
       * @param request UpdateCheckScopeConfigRequest
       * @return UpdateCheckScopeConfigResponse
       */
      Models::UpdateCheckScopeConfigResponse updateCheckScopeConfig(const Models::UpdateCheckScopeConfigRequest &request);

      /**
       * @summary Modifies the alert settings for servers.
       *
       * @param request UpdateClientAlertModeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateClientAlertModeResponse
       */
      Models::UpdateClientAlertModeResponse updateClientAlertModeWithOptions(const Models::UpdateClientAlertModeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the alert settings for servers.
       *
       * @param request UpdateClientAlertModeRequest
       * @return UpdateClientAlertModeResponse
       */
      Models::UpdateClientAlertModeResponse updateClientAlertMode(const Models::UpdateClientAlertModeRequest &request);

      /**
       * @summary Modifies the configuration of a general switch.
       *
       * @param request UpdateCommonSwitchConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCommonSwitchConfigResponse
       */
      Models::UpdateCommonSwitchConfigResponse updateCommonSwitchConfigWithOptions(const Models::UpdateCommonSwitchConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a general switch.
       *
       * @param request UpdateCommonSwitchConfigRequest
       * @return UpdateCommonSwitchConfigResponse
       */
      Models::UpdateCommonSwitchConfigResponse updateCommonSwitchConfig(const Models::UpdateCommonSwitchConfigRequest &request);

      /**
       * @summary Modifies the status of a security report.
       *
       * @param request UpdateCustomizeReportStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCustomizeReportStatusResponse
       */
      Models::UpdateCustomizeReportStatusResponse updateCustomizeReportStatusWithOptions(const Models::UpdateCustomizeReportStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of a security report.
       *
       * @param request UpdateCustomizeReportStatusRequest
       * @return UpdateCustomizeReportStatusResponse
       */
      Models::UpdateCustomizeReportStatusResponse updateCustomizeReportStatus(const Models::UpdateCustomizeReportStatusRequest &request);

      /**
       * @summary Updates the status of a file tamper-proofing event.
       *
       * @param request UpdateFileProtectClientEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFileProtectClientEventResponse
       */
      Models::UpdateFileProtectClientEventResponse updateFileProtectClientEventWithOptions(const Models::UpdateFileProtectClientEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of a file tamper-proofing event.
       *
       * @param request UpdateFileProtectClientEventRequest
       * @return UpdateFileProtectClientEventResponse
       */
      Models::UpdateFileProtectClientEventResponse updateFileProtectClientEvent(const Models::UpdateFileProtectClientEventRequest &request);

      /**
       * @summary Updates file protection rules.
       *
       * @param request UpdateFileProtectClientRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFileProtectClientRuleResponse
       */
      Models::UpdateFileProtectClientRuleResponse updateFileProtectClientRuleWithOptions(const Models::UpdateFileProtectClientRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates file protection rules.
       *
       * @param request UpdateFileProtectClientRuleRequest
       * @return UpdateFileProtectClientRuleResponse
       */
      Models::UpdateFileProtectClientRuleResponse updateFileProtectClientRule(const Models::UpdateFileProtectClientRuleRequest &request);

      /**
       * @summary Updates the status of a file protection rule.
       *
       * @param request UpdateFileProtectClientRuleStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFileProtectClientRuleStatusResponse
       */
      Models::UpdateFileProtectClientRuleStatusResponse updateFileProtectClientRuleStatusWithOptions(const Models::UpdateFileProtectClientRuleStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of a file protection rule.
       *
       * @param request UpdateFileProtectClientRuleStatusRequest
       * @return UpdateFileProtectClientRuleStatusResponse
       */
      Models::UpdateFileProtectClientRuleStatusResponse updateFileProtectClientRuleStatus(const Models::UpdateFileProtectClientRuleStatusRequest &request);

      /**
       * @summary Modifies the status of core file monitoring events reported by the client.
       *
       * @param request UpdateFileProtectEventStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFileProtectEventStatusResponse
       */
      Models::UpdateFileProtectEventStatusResponse updateFileProtectEventStatusWithOptions(const Models::UpdateFileProtectEventStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of core file monitoring events reported by the client.
       *
       * @param request UpdateFileProtectEventStatusRequest
       * @return UpdateFileProtectEventStatusResponse
       */
      Models::UpdateFileProtectEventStatusResponse updateFileProtectEventStatus(const Models::UpdateFileProtectEventStatusRequest &request);

      /**
       * @summary Updates the remarks for core file monitoring events reported by the client.
       *
       * @param request UpdateFileProtectRemarkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFileProtectRemarkResponse
       */
      Models::UpdateFileProtectRemarkResponse updateFileProtectRemarkWithOptions(const Models::UpdateFileProtectRemarkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the remarks for core file monitoring events reported by the client.
       *
       * @param request UpdateFileProtectRemarkRequest
       * @return UpdateFileProtectRemarkResponse
       */
      Models::UpdateFileProtectRemarkResponse updateFileProtectRemark(const Models::UpdateFileProtectRemarkRequest &request);

      /**
       * @summary Modifies the content of a core file monitoring rule based on its ID.
       *
       * @param request UpdateFileProtectRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFileProtectRuleResponse
       */
      Models::UpdateFileProtectRuleResponse updateFileProtectRuleWithOptions(const Models::UpdateFileProtectRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the content of a core file monitoring rule based on its ID.
       *
       * @param request UpdateFileProtectRuleRequest
       * @return UpdateFileProtectRuleResponse
       */
      Models::UpdateFileProtectRuleResponse updateFileProtectRule(const Models::UpdateFileProtectRuleRequest &request);

      /**
       * @summary Modifies the QPS limit for client file uploads.
       *
       * @param request UpdateFileUploadLimitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFileUploadLimitResponse
       */
      Models::UpdateFileUploadLimitResponse updateFileUploadLimitWithOptions(const Models::UpdateFileUploadLimitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the QPS limit for client file uploads.
       *
       * @param request UpdateFileUploadLimitRequest
       * @return UpdateFileUploadLimitResponse
       */
      Models::UpdateFileUploadLimitResponse updateFileUploadLimit(const Models::UpdateFileUploadLimitRequest &request);

      /**
       * @summary Modifies the configuration of a specified honeypot.
       *
       * @param request UpdateHoneypotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHoneypotResponse
       */
      Models::UpdateHoneypotResponse updateHoneypotWithOptions(const Models::UpdateHoneypotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a specified honeypot.
       *
       * @param request UpdateHoneypotRequest
       * @return UpdateHoneypotResponse
       */
      Models::UpdateHoneypotResponse updateHoneypot(const Models::UpdateHoneypotRequest &request);

      /**
       * @summary Updates the specified honeypot management node.
       *
       * @param request UpdateHoneypotNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHoneypotNodeResponse
       */
      Models::UpdateHoneypotNodeResponse updateHoneypotNodeWithOptions(const Models::UpdateHoneypotNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the specified honeypot management node.
       *
       * @param request UpdateHoneypotNodeRequest
       * @return UpdateHoneypotNodeResponse
       */
      Models::UpdateHoneypotNodeResponse updateHoneypotNode(const Models::UpdateHoneypotNodeRequest &request);

      /**
       * @summary Modifies the configuration of a specified honeypot template.
       *
       * @param request UpdateHoneypotPresetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHoneypotPresetResponse
       */
      Models::UpdateHoneypotPresetResponse updateHoneypotPresetWithOptions(const Models::UpdateHoneypotPresetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a specified honeypot template.
       *
       * @param request UpdateHoneypotPresetRequest
       * @return UpdateHoneypotPresetResponse
       */
      Models::UpdateHoneypotPresetResponse updateHoneypotPreset(const Models::UpdateHoneypotPresetRequest &request);

      /**
       * @summary Updates the attributes of a specified probe.
       *
       * @description The target probe must be initialized. If you call this operation during initialization, the HoneypotProbeNotExist error is returned. Call ListHoneypotProbe to query the probe status and update the probe after initialization is complete.
       *
       * @param request UpdateHoneypotProbeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHoneypotProbeResponse
       */
      Models::UpdateHoneypotProbeResponse updateHoneypotProbeWithOptions(const Models::UpdateHoneypotProbeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of a specified probe.
       *
       * @description The target probe must be initialized. If you call this operation during initialization, the HoneypotProbeNotExist error is returned. Call ListHoneypotProbe to query the probe status and update the probe after initialization is complete.
       *
       * @param request UpdateHoneypotProbeRequest
       * @return UpdateHoneypotProbeResponse
       */
      Models::UpdateHoneypotProbeResponse updateHoneypotProbe(const Models::UpdateHoneypotProbeRequest &request);

      /**
       * @summary Modifies a probe service.
       *
       * @param request UpdateHoneypotProbeBindRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHoneypotProbeBindResponse
       */
      Models::UpdateHoneypotProbeBindResponse updateHoneypotProbeBindWithOptions(const Models::UpdateHoneypotProbeBindRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a probe service.
       *
       * @param request UpdateHoneypotProbeBindRequest
       * @return UpdateHoneypotProbeBindResponse
       */
      Models::UpdateHoneypotProbeBindResponse updateHoneypotProbeBind(const Models::UpdateHoneypotProbeBindRequest &request);

      /**
       * @summary Upgrades the hybrid cloud proxy client.
       *
       * @param request UpdateHybridProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHybridProxyResponse
       */
      Models::UpdateHybridProxyResponse updateHybridProxyWithOptions(const Models::UpdateHybridProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the hybrid cloud proxy client.
       *
       * @param request UpdateHybridProxyRequest
       * @return UpdateHybridProxyResponse
       */
      Models::UpdateHybridProxyResponse updateHybridProxy(const Models::UpdateHybridProxyRequest &request);

      /**
       * @summary Updates an alert handling rule.
       *
       * @param request UpdateImageEventOperationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateImageEventOperationResponse
       */
      Models::UpdateImageEventOperationResponse updateImageEventOperationWithOptions(const Models::UpdateImageEventOperationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an alert handling rule.
       *
       * @param request UpdateImageEventOperationRequest
       * @return UpdateImageEventOperationResponse
       */
      Models::UpdateImageEventOperationResponse updateImageEventOperation(const Models::UpdateImageEventOperationRequest &request);

      /**
       * @summary Updates the image vulnerability whitelist.
       *
       * @param request UpdateImageVulWhitelistTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateImageVulWhitelistTargetResponse
       */
      Models::UpdateImageVulWhitelistTargetResponse updateImageVulWhitelistTargetWithOptions(const Models::UpdateImageVulWhitelistTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the image vulnerability whitelist.
       *
       * @param request UpdateImageVulWhitelistTargetRequest
       * @return UpdateImageVulWhitelistTargetResponse
       */
      Models::UpdateImageVulWhitelistTargetResponse updateImageVulWhitelistTarget(const Models::UpdateImageVulWhitelistTargetRequest &request);

      /**
       * @summary Modifies the image name in a Jenkins image repository.
       *
       * @param request UpdateJenkinsImageRegistryNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateJenkinsImageRegistryNameResponse
       */
      Models::UpdateJenkinsImageRegistryNameResponse updateJenkinsImageRegistryNameWithOptions(const Models::UpdateJenkinsImageRegistryNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the image name in a Jenkins image repository.
       *
       * @param request UpdateJenkinsImageRegistryNameRequest
       * @return UpdateJenkinsImageRegistryNameResponse
       */
      Models::UpdateJenkinsImageRegistryNameResponse updateJenkinsImageRegistryName(const Models::UpdateJenkinsImageRegistryNameRequest &request);

      /**
       * @summary Modifies the image retention period of a Jenkins image repository.
       *
       * @param request UpdateJenkinsImageRegistryPersistenceDayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateJenkinsImageRegistryPersistenceDayResponse
       */
      Models::UpdateJenkinsImageRegistryPersistenceDayResponse updateJenkinsImageRegistryPersistenceDayWithOptions(const Models::UpdateJenkinsImageRegistryPersistenceDayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the image retention period of a Jenkins image repository.
       *
       * @param request UpdateJenkinsImageRegistryPersistenceDayRequest
       * @return UpdateJenkinsImageRegistryPersistenceDayResponse
       */
      Models::UpdateJenkinsImageRegistryPersistenceDayResponse updateJenkinsImageRegistryPersistenceDay(const Models::UpdateJenkinsImageRegistryPersistenceDayRequest &request);

      /**
       * @summary Modifies the whitelist rule for sensitive file alerts in agentless detection.
       *
       * @param request UpdateMaliciousFileWhitelistConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMaliciousFileWhitelistConfigResponse
       */
      Models::UpdateMaliciousFileWhitelistConfigResponse updateMaliciousFileWhitelistConfigWithOptions(const Models::UpdateMaliciousFileWhitelistConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the whitelist rule for sensitive file alerts in agentless detection.
       *
       * @param request UpdateMaliciousFileWhitelistConfigRequest
       * @return UpdateMaliciousFileWhitelistConfigResponse
       */
      Models::UpdateMaliciousFileWhitelistConfigResponse updateMaliciousFileWhitelistConfig(const Models::UpdateMaliciousFileWhitelistConfigRequest &request);

      /**
       * @summary Modifies the allocation of authorizations in multi-account authorization management.
       *
       * @param request UpdateMultiUserInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMultiUserInstancesResponse
       */
      Models::UpdateMultiUserInstancesResponse updateMultiUserInstancesWithOptions(const Models::UpdateMultiUserInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the allocation of authorizations in multi-account authorization management.
       *
       * @param request UpdateMultiUserInstancesRequest
       * @return UpdateMultiUserInstancesResponse
       */
      Models::UpdateMultiUserInstancesResponse updateMultiUserInstances(const Models::UpdateMultiUserInstancesRequest &request);

      /**
       * @summary Updates the blocking policy for risky images.
       *
       * @param tmpReq UpdateOpaStrategyNewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOpaStrategyNewResponse
       */
      Models::UpdateOpaStrategyNewResponse updateOpaStrategyNewWithOptions(const Models::UpdateOpaStrategyNewRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the blocking policy for risky images.
       *
       * @param request UpdateOpaStrategyNewRequest
       * @return UpdateOpaStrategyNewResponse
       */
      Models::UpdateOpaStrategyNewResponse updateOpaStrategyNew(const Models::UpdateOpaStrategyNewRequest &request);

      /**
       * @summary Updates the OSS file scan policy configuration for the malicious file detection feature.
       *
       * @param request UpdateOssScanConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOssScanConfigResponse
       */
      Models::UpdateOssScanConfigResponse updateOssScanConfigWithOptions(const Models::UpdateOssScanConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the OSS file scan policy configuration for the malicious file detection feature.
       *
       * @param request UpdateOssScanConfigRequest
       * @return UpdateOssScanConfigResponse
       */
      Models::UpdateOssScanConfigResponse updateOssScanConfig(const Models::UpdateOssScanConfigRequest &request);

      /**
       * @summary Changes the protection edition bound to a server after you enable pay-as-you-go Host and Container Security.
       *
       * @description Before you call this operation, you must call the ModifyPostPayModuleSwitch operation to set POST_HOST in the pay-as-you-go module switch (PostPayModuleSwitch) to 1. If the account has purchased a subscription edition that includes Host Security and the pay-as-you-go configuration conflicts with the subscription configuration, the pay-as-you-go edition is unavailable and the operation returns ResultCode=7.
       *
       * @param request UpdatePostPaidBindRelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePostPaidBindRelResponse
       */
      Models::UpdatePostPaidBindRelResponse updatePostPaidBindRelWithOptions(const Models::UpdatePostPaidBindRelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the protection edition bound to a server after you enable pay-as-you-go Host and Container Security.
       *
       * @description Before you call this operation, you must call the ModifyPostPayModuleSwitch operation to set POST_HOST in the pay-as-you-go module switch (PostPayModuleSwitch) to 1. If the account has purchased a subscription edition that includes Host Security and the pay-as-you-go configuration conflicts with the subscription configuration, the pay-as-you-go edition is unavailable and the operation returns ResultCode=7.
       *
       * @param request UpdatePostPaidBindRelRequest
       * @return UpdatePostPaidBindRelResponse
       */
      Models::UpdatePostPaidBindRelResponse updatePostPaidBindRel(const Models::UpdatePostPaidBindRelRequest &request);

      /**
       * @summary Enables or disables automatic upgrades.
       *
       * @param request UpdatePublishAutoUpgradeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePublishAutoUpgradeResponse
       */
      Models::UpdatePublishAutoUpgradeResponse updatePublishAutoUpgradeWithOptions(const Models::UpdatePublishAutoUpgradeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables automatic upgrades.
       *
       * @param request UpdatePublishAutoUpgradeRequest
       * @return UpdatePublishAutoUpgradeResponse
       */
      Models::UpdatePublishAutoUpgradeResponse updatePublishAutoUpgrade(const Models::UpdatePublishAutoUpgradeRequest &request);

      /**
       * @summary Updates a release batch.
       *
       * @param request UpdatePublishBatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePublishBatchResponse
       */
      Models::UpdatePublishBatchResponse updatePublishBatchWithOptions(const Models::UpdatePublishBatchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a release batch.
       *
       * @param request UpdatePublishBatchRequest
       * @return UpdatePublishBatchResponse
       */
      Models::UpdatePublishBatchResponse updatePublishBatch(const Models::UpdatePublishBatchRequest &request);

      /**
       * @summary Modifies the client upgrade time configuration. To use this feature, contact technical support.
       *
       * @param request UpdatePublishCronRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePublishCronResponse
       */
      Models::UpdatePublishCronResponse updatePublishCronWithOptions(const Models::UpdatePublishCronRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the client upgrade time configuration. To use this feature, contact technical support.
       *
       * @param request UpdatePublishCronRequest
       * @return UpdatePublishCronResponse
       */
      Models::UpdatePublishCronResponse updatePublishCron(const Models::UpdatePublishCronRequest &request);

      /**
       * @summary Modifies the canary release switch for client upgrades. To use this feature, contact technical support.
       *
       * @param request UpdatePublishGraySwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePublishGraySwitchResponse
       */
      Models::UpdatePublishGraySwitchResponse updatePublishGraySwitchWithOptions(const Models::UpdatePublishGraySwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the canary release switch for client upgrades. To use this feature, contact technical support.
       *
       * @param request UpdatePublishGraySwitchRequest
       * @return UpdatePublishGraySwitchResponse
       */
      Models::UpdatePublishGraySwitchResponse updatePublishGraySwitch(const Models::UpdatePublishGraySwitchRequest &request);

      /**
       * @summary Updates the key for the specified type.
       *
       * @param request UpdateSelectionKeyByTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSelectionKeyByTypeResponse
       */
      Models::UpdateSelectionKeyByTypeResponse updateSelectionKeyByTypeWithOptions(const Models::UpdateSelectionKeyByTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the key for the specified type.
       *
       * @param request UpdateSelectionKeyByTypeRequest
       * @return UpdateSelectionKeyByTypeResponse
       */
      Models::UpdateSelectionKeyByTypeResponse updateSelectionKeyByType(const Models::UpdateSelectionKeyByTypeRequest &request);

      /**
       * @summary Modifies the strict mode configuration to specify whether to enable alerts in strict mode. This API operation performs a full update.
       *
       * @param request UpdateStrictEventNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateStrictEventNameResponse
       */
      Models::UpdateStrictEventNameResponse updateStrictEventNameWithOptions(const Models::UpdateStrictEventNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the strict mode configuration to specify whether to enable alerts in strict mode. This API operation performs a full update.
       *
       * @param request UpdateStrictEventNameRequest
       * @return UpdateStrictEventNameResponse
       */
      Models::UpdateStrictEventNameResponse updateStrictEventName(const Models::UpdateStrictEventNameRequest &request);

      /**
       * @summary Updates the machines included in a batch.
       *
       * @description Before you call this operation, you must call AddPublishBatch to create a publish batch and obtain the BatchId. Both this operation and AddPublishBatch require the account to have the BigCustomer qualification. You can verify this qualification by checking the Data.BigCustomer field returned by GetCurrentVersionPublish.
       *
       * @param request UpdateTargetListByBatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTargetListByBatchResponse
       */
      Models::UpdateTargetListByBatchResponse updateTargetListByBatchWithOptions(const Models::UpdateTargetListByBatchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the machines included in a batch.
       *
       * @description Before you call this operation, you must call AddPublishBatch to create a publish batch and obtain the BatchId. Both this operation and AddPublishBatch require the account to have the BigCustomer qualification. You can verify this qualification by checking the Data.BigCustomer field returned by GetCurrentVersionPublish.
       *
       * @param request UpdateTargetListByBatchRequest
       * @return UpdateTargetListByBatchResponse
       */
      Models::UpdateTargetListByBatchResponse updateTargetListByBatch(const Models::UpdateTargetListByBatchRequest &request);

      /**
       * @summary Updates the process details for intelligent behavior analytics.
       *
       * @description Before calling this operation, call ListUnknownThreatDetectMachine to obtain the server UUID. Then, call AddUnknownThreatDetectProcess to create a process and obtain the process ID to use as ProcessId.
       *
       * @param request UpdateUnknownThreatDetectProcessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUnknownThreatDetectProcessResponse
       */
      Models::UpdateUnknownThreatDetectProcessResponse updateUnknownThreatDetectProcessWithOptions(const Models::UpdateUnknownThreatDetectProcessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the process details for intelligent behavior analytics.
       *
       * @description Before calling this operation, call ListUnknownThreatDetectMachine to obtain the server UUID. Then, call AddUnknownThreatDetectProcess to create a process and obtain the process ID to use as ProcessId.
       *
       * @param request UpdateUnknownThreatDetectProcessRequest
       * @return UpdateUnknownThreatDetectProcessResponse
       */
      Models::UpdateUnknownThreatDetectProcessResponse updateUnknownThreatDetectProcess(const Models::UpdateUnknownThreatDetectProcessRequest &request);

      /**
       * @summary Updates the intelligent behavior analytics policy.
       *
       * @param request UpdateUnknownThreatDetectStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUnknownThreatDetectStrategyResponse
       */
      Models::UpdateUnknownThreatDetectStrategyResponse updateUnknownThreatDetectStrategyWithOptions(const Models::UpdateUnknownThreatDetectStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the intelligent behavior analytics policy.
       *
       * @param request UpdateUnknownThreatDetectStrategyRequest
       * @return UpdateUnknownThreatDetectStrategyResponse
       */
      Models::UpdateUnknownThreatDetectStrategyResponse updateUnknownThreatDetectStrategy(const Models::UpdateUnknownThreatDetectStrategyRequest &request);

      /**
       * @summary Updates the configuration of a specified SasClaw instance for the current user. You can modify the ApiKey, Model, WhiteIp, and Description parameters. Unspecified parameters retain their original values. The ClawId parameter is required. The instance must belong to the current account and be in the RUNNING state. Updated API keys are encrypted and stored. Changes to the API key or model are pushed to running instances to take effect. Changes to the whitelist IP addresses are synchronized to update the security group whitelist rules of the instance. Returns the instance ID.
       *
       * @param request UpdateUserClawRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserClawResponse
       */
      Models::UpdateUserClawResponse updateUserClawWithOptions(const Models::UpdateUserClawRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a specified SasClaw instance for the current user. You can modify the ApiKey, Model, WhiteIp, and Description parameters. Unspecified parameters retain their original values. The ClawId parameter is required. The instance must belong to the current account and be in the RUNNING state. Updated API keys are encrypted and stored. Changes to the API key or model are pushed to running instances to take effect. Changes to the whitelist IP addresses are synchronized to update the security group whitelist rules of the instance. Returns the instance ID.
       *
       * @param request UpdateUserClawRequest
       * @return UpdateUserClawResponse
       */
      Models::UpdateUserClawResponse updateUserClaw(const Models::UpdateUserClawRequest &request);

      /**
       * @summary Updates the IP address whitelist of an image repository.
       *
       * @param request UpdateWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWhiteListResponse
       */
      Models::UpdateWhiteListResponse updateWhiteListWithOptions(const Models::UpdateWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the IP address whitelist of an image repository.
       *
       * @param request UpdateWhiteListRequest
       * @return UpdateWhiteListResponse
       */
      Models::UpdateWhiteListResponse updateWhiteList(const Models::UpdateWhiteListRequest &request);

      /**
       * @summary Modifies the status of an application whitelist policy.
       *
       * @description The application whitelist is a public preview feature and is no longer open for new applications. Users who have already applied for or are currently using this feature can call this operation as usual.
       *
       * @param request UpdateWhiteListStrategyStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWhiteListStrategyStatusResponse
       */
      Models::UpdateWhiteListStrategyStatusResponse updateWhiteListStrategyStatusWithOptions(const Models::UpdateWhiteListStrategyStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of an application whitelist policy.
       *
       * @description The application whitelist is a public preview feature and is no longer open for new applications. Users who have already applied for or are currently using this feature can call this operation as usual.
       *
       * @param request UpdateWhiteListStrategyStatusRequest
       * @return UpdateWhiteListStrategyStatusResponse
       */
      Models::UpdateWhiteListStrategyStatusResponse updateWhiteListStrategyStatus(const Models::UpdateWhiteListStrategyStatusRequest &request);

      /**
       * @summary Upgrades the version of an anti-ransomware backup policy.
       *
       * @description This operation upgrades a v1.0.0 backup policy to v2.0.0. Before you call this operation, make sure that the ECS instance is running, Cloud Assistant is installed, the Security Center agent is online, and a v1.0.0 policy exists. You can call the [CreateBackupPolicy](~~CreateBackupPolicy~~) operation and set PolicyVersion to 1.0.0 to create a policy, and then call the DescribeBackupPolicies operation to obtain the policy ID.
       * Before you call this operation, you can check or complete the following prerequisites:
       * | Prerequisite | Associated API |
       * | --- | --- |
       * | The ECS instance is running | [Ecs/StartInstance](https://api.aliyun.com/document/Ecs/2014-05-26/StartInstance) |
       * | Cloud Assistant is installed on the ECS instance | [Ecs/InstallCloudAssistant](https://api.aliyun.com/document/Ecs/2014-05-26/InstallCloudAssistant) |
       * | The Security Center agent is installed | [OperateAgentClientInstall](~~OperateAgentClientInstall~~) |
       * | Check the agent installation status | [DescribeAgentInstallStatus](~~DescribeAgentInstallStatus~~) |
       *
       * @param request UpgradeBackupPolicyVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeBackupPolicyVersionResponse
       */
      Models::UpgradeBackupPolicyVersionResponse upgradeBackupPolicyVersionWithOptions(const Models::UpgradeBackupPolicyVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the version of an anti-ransomware backup policy.
       *
       * @description This operation upgrades a v1.0.0 backup policy to v2.0.0. Before you call this operation, make sure that the ECS instance is running, Cloud Assistant is installed, the Security Center agent is online, and a v1.0.0 policy exists. You can call the [CreateBackupPolicy](~~CreateBackupPolicy~~) operation and set PolicyVersion to 1.0.0 to create a policy, and then call the DescribeBackupPolicies operation to obtain the policy ID.
       * Before you call this operation, you can check or complete the following prerequisites:
       * | Prerequisite | Associated API |
       * | --- | --- |
       * | The ECS instance is running | [Ecs/StartInstance](https://api.aliyun.com/document/Ecs/2014-05-26/StartInstance) |
       * | Cloud Assistant is installed on the ECS instance | [Ecs/InstallCloudAssistant](https://api.aliyun.com/document/Ecs/2014-05-26/InstallCloudAssistant) |
       * | The Security Center agent is installed | [OperateAgentClientInstall](~~OperateAgentClientInstall~~) |
       * | Check the agent installation status | [DescribeAgentInstallStatus](~~DescribeAgentInstallStatus~~) |
       *
       * @param request UpgradeBackupPolicyVersionRequest
       * @return UpgradeBackupPolicyVersionResponse
       */
      Models::UpgradeBackupPolicyVersionResponse upgradeBackupPolicyVersion(const Models::UpgradeBackupPolicyVersionRequest &request);

      /**
       * @summary Upgrades the version of a specified honeypot management node.
       *
       * @description Before you call this operation to upgrade the version of a honeypot management node, the following prerequisites must be met:
       * 1. A honeypot management node exists. If no node is available, call the CreateHoneypotNode operation to create one first.
       * 2. The probe quota is greater than zero (TotalProbeCount > 0). The probe quota is allocated by purchasing a Security Center honeypot subscription.
       * 3. You can call the ListHoneypotNode operation to obtain the NodeId of the management node to be upgraded.
       *
       * @param request UpgradeHoneypotNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeHoneypotNodeResponse
       */
      Models::UpgradeHoneypotNodeResponse upgradeHoneypotNodeWithOptions(const Models::UpgradeHoneypotNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the version of a specified honeypot management node.
       *
       * @description Before you call this operation to upgrade the version of a honeypot management node, the following prerequisites must be met:
       * 1. A honeypot management node exists. If no node is available, call the CreateHoneypotNode operation to create one first.
       * 2. The probe quota is greater than zero (TotalProbeCount > 0). The probe quota is allocated by purchasing a Security Center honeypot subscription.
       * 3. You can call the ListHoneypotNode operation to obtain the NodeId of the management node to be upgraded.
       *
       * @param request UpgradeHoneypotNodeRequest
       * @return UpgradeHoneypotNodeResponse
       */
      Models::UpgradeHoneypotNodeResponse upgradeHoneypotNode(const Models::UpgradeHoneypotNodeRequest &request);

      /**
       * @summary Upgrades the client of an asset manually.
       *
       * @param request UpgradeVersionByUuidsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeVersionByUuidsResponse
       */
      Models::UpgradeVersionByUuidsResponse upgradeVersionByUuidsWithOptions(const Models::UpgradeVersionByUuidsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the client of an asset manually.
       *
       * @param request UpgradeVersionByUuidsRequest
       * @return UpgradeVersionByUuidsResponse
       */
      Models::UpgradeVersionByUuidsResponse upgradeVersionByUuids(const Models::UpgradeVersionByUuidsRequest &request);

      /**
       * @summary Upload a honeypot file and create and confirm the record.
       *
       * @description Before you call this operation, complete the following steps:
       * 1. Call [CreateHoneypotNode](~~CreateHoneypotNode~~) to create a management and control node, or call [ListHoneypotNode](~~ListHoneypotNode~~) to query existing nodes and obtain a valid NodeId.
       * 2. Call [GetHoneyPotUploadPolicyInfo](~~GetHoneyPotUploadPolicyInfo~~) to obtain the OSS upload credentials, upload policy, and Data.Key.
       * 3. Use the returned STS credentials to upload the file to the specified bucket by using the OSS PostObject protocol.
       * 4. After the file is uploaded, call this operation to register the upload result.
       *
       * @param request UploadedHoneyPotFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadedHoneyPotFileResponse
       */
      Models::UploadedHoneyPotFileResponse uploadedHoneyPotFileWithOptions(const Models::UploadedHoneyPotFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upload a honeypot file and create and confirm the record.
       *
       * @description Before you call this operation, complete the following steps:
       * 1. Call [CreateHoneypotNode](~~CreateHoneypotNode~~) to create a management and control node, or call [ListHoneypotNode](~~ListHoneypotNode~~) to query existing nodes and obtain a valid NodeId.
       * 2. Call [GetHoneyPotUploadPolicyInfo](~~GetHoneyPotUploadPolicyInfo~~) to obtain the OSS upload credentials, upload policy, and Data.Key.
       * 3. Use the returned STS credentials to upload the file to the specified bucket by using the OSS PostObject protocol.
       * 4. After the file is uploaded, call this operation to register the upload result.
       *
       * @param request UploadedHoneyPotFileRequest
       * @return UploadedHoneyPotFileResponse
       */
      Models::UploadedHoneyPotFileResponse uploadedHoneyPotFile(const Models::UploadedHoneyPotFileRequest &request);

      /**
       * @summary Verifies existing baseline risks. If the verification succeeds, the status of the risk item is updated to Passed.
       *
       * @param request ValidateHcWarningsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ValidateHcWarningsResponse
       */
      Models::ValidateHcWarningsResponse validateHcWarningsWithOptions(const Models::ValidateHcWarningsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies existing baseline risks. If the verification succeeds, the status of the risk item is updated to Passed.
       *
       * @param request ValidateHcWarningsRequest
       * @return ValidateHcWarningsResponse
       */
      Models::ValidateHcWarningsResponse validateHcWarnings(const Models::ValidateHcWarningsRequest &request);

      /**
       * @summary Validates whether the configuration information entered by the user meets the requirements of the corresponding parameter configurations.
       *
       * @param tmpReq VerifyCheckCustomConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyCheckCustomConfigResponse
       */
      Models::VerifyCheckCustomConfigResponse verifyCheckCustomConfigWithOptions(const Models::VerifyCheckCustomConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates whether the configuration information entered by the user meets the requirements of the corresponding parameter configurations.
       *
       * @param request VerifyCheckCustomConfigRequest
       * @return VerifyCheckCustomConfigResponse
       */
      Models::VerifyCheckCustomConfigResponse verifyCheckCustomConfig(const Models::VerifyCheckCustomConfigRequest &request);

      /**
       * @summary Validates the instance dimension under a check item.
       *
       * @param request VerifyCheckInstanceResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyCheckInstanceResultResponse
       */
      Models::VerifyCheckInstanceResultResponse verifyCheckInstanceResultWithOptions(const Models::VerifyCheckInstanceResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates the instance dimension under a check item.
       *
       * @param request VerifyCheckInstanceResultRequest
       * @return VerifyCheckInstanceResultResponse
       */
      Models::VerifyCheckInstanceResultResponse verifyCheckInstanceResult(const Models::VerifyCheckInstanceResultRequest &request);

      /**
       * @summary Validates check items by dimension.
       *
       * @param request VerifyCheckResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyCheckResultResponse
       */
      Models::VerifyCheckResultResponse verifyCheckResultWithOptions(const Models::VerifyCheckResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates check items by dimension.
       *
       * @param request VerifyCheckResultRequest
       * @return VerifyCheckResultResponse
       */
      Models::VerifyCheckResultResponse verifyCheckResult(const Models::VerifyCheckResultRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PAIDASHBOARD_HPP_
#define ALIBABACLOUD_MODELS_PAIDASHBOARD_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/PaiDashboardImportMountSummary.hpp>
#include <alibabacloud/models/PaiDashboardImportMount.hpp>
#include <alibabacloud/models/PaiDashboardPodResources.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class PaiDashboard : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PaiDashboard& obj) { 
      DARABONBA_PTR_TO_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
      DARABONBA_PTR_TO_JSON(EnablePublicIngest, enablePublicIngest_);
      DARABONBA_PTR_TO_JSON(FailureReason, failureReason_);
      DARABONBA_PTR_TO_JSON(ImportAllowlist, importAllowlist_);
      DARABONBA_PTR_TO_JSON(ImportFailureReason, importFailureReason_);
      DARABONBA_PTR_TO_JSON(ImportMountSummary, importMountSummary_);
      DARABONBA_PTR_TO_JSON(ImportMounts, importMounts_);
      DARABONBA_PTR_TO_JSON(ImportStatus, importStatus_);
      DARABONBA_PTR_TO_JSON(NasDataSourceId, nasDataSourceId_);
      DARABONBA_PTR_TO_JSON(NasPath, nasPath_);
      DARABONBA_PTR_TO_JSON(PodResources, podResources_);
      DARABONBA_PTR_TO_JSON(Priority, priority_);
      DARABONBA_PTR_TO_JSON(PrivateIp, privateIp_);
      DARABONBA_PTR_TO_JSON(PublicEipId, publicEipId_);
      DARABONBA_PTR_TO_JSON(PublicGatewayId, publicGatewayId_);
      DARABONBA_PTR_TO_JSON(PublicGatewayType, publicGatewayType_);
      DARABONBA_PTR_TO_JSON(PublicIngestEndpoint, publicIngestEndpoint_);
      DARABONBA_PTR_TO_JSON(PublicIngestPort, publicIngestPort_);
      DARABONBA_PTR_TO_JSON(PublicIngestReason, publicIngestReason_);
      DARABONBA_PTR_TO_JSON(PublicIngestStatus, publicIngestStatus_);
      DARABONBA_PTR_TO_JSON(PublicIngestUrl, publicIngestUrl_);
      DARABONBA_PTR_TO_JSON(PublicPort, publicPort_);
      DARABONBA_PTR_TO_JSON(QuotaId, quotaId_);
      DARABONBA_PTR_TO_JSON(Revision, revision_);
      DARABONBA_PTR_TO_JSON(SdkPort, sdkPort_);
      DARABONBA_PTR_TO_JSON(SdkServiceName, sdkServiceName_);
      DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(VpcDomainIngestUrl, vpcDomainIngestUrl_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
      DARABONBA_PTR_TO_JSON(VpcIngestUrl, vpcIngestUrl_);
      DARABONBA_PTR_TO_JSON(WebPort, webPort_);
      DARABONBA_PTR_TO_JSON(WebUrl, webUrl_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, PaiDashboard& obj) { 
      DARABONBA_PTR_FROM_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
      DARABONBA_PTR_FROM_JSON(EnablePublicIngest, enablePublicIngest_);
      DARABONBA_PTR_FROM_JSON(FailureReason, failureReason_);
      DARABONBA_PTR_FROM_JSON(ImportAllowlist, importAllowlist_);
      DARABONBA_PTR_FROM_JSON(ImportFailureReason, importFailureReason_);
      DARABONBA_PTR_FROM_JSON(ImportMountSummary, importMountSummary_);
      DARABONBA_PTR_FROM_JSON(ImportMounts, importMounts_);
      DARABONBA_PTR_FROM_JSON(ImportStatus, importStatus_);
      DARABONBA_PTR_FROM_JSON(NasDataSourceId, nasDataSourceId_);
      DARABONBA_PTR_FROM_JSON(NasPath, nasPath_);
      DARABONBA_PTR_FROM_JSON(PodResources, podResources_);
      DARABONBA_PTR_FROM_JSON(Priority, priority_);
      DARABONBA_PTR_FROM_JSON(PrivateIp, privateIp_);
      DARABONBA_PTR_FROM_JSON(PublicEipId, publicEipId_);
      DARABONBA_PTR_FROM_JSON(PublicGatewayId, publicGatewayId_);
      DARABONBA_PTR_FROM_JSON(PublicGatewayType, publicGatewayType_);
      DARABONBA_PTR_FROM_JSON(PublicIngestEndpoint, publicIngestEndpoint_);
      DARABONBA_PTR_FROM_JSON(PublicIngestPort, publicIngestPort_);
      DARABONBA_PTR_FROM_JSON(PublicIngestReason, publicIngestReason_);
      DARABONBA_PTR_FROM_JSON(PublicIngestStatus, publicIngestStatus_);
      DARABONBA_PTR_FROM_JSON(PublicIngestUrl, publicIngestUrl_);
      DARABONBA_PTR_FROM_JSON(PublicPort, publicPort_);
      DARABONBA_PTR_FROM_JSON(QuotaId, quotaId_);
      DARABONBA_PTR_FROM_JSON(Revision, revision_);
      DARABONBA_PTR_FROM_JSON(SdkPort, sdkPort_);
      DARABONBA_PTR_FROM_JSON(SdkServiceName, sdkServiceName_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(VpcDomainIngestUrl, vpcDomainIngestUrl_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
      DARABONBA_PTR_FROM_JSON(VpcIngestUrl, vpcIngestUrl_);
      DARABONBA_PTR_FROM_JSON(WebPort, webPort_);
      DARABONBA_PTR_FROM_JSON(WebUrl, webUrl_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    PaiDashboard() = default ;
    PaiDashboard(const PaiDashboard &) = default ;
    PaiDashboard(PaiDashboard &&) = default ;
    PaiDashboard(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PaiDashboard() = default ;
    PaiDashboard& operator=(const PaiDashboard &) = default ;
    PaiDashboard& operator=(PaiDashboard &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dashboardId_ == nullptr
        && this->displayName_ == nullptr && this->enablePublicIngest_ == nullptr && this->failureReason_ == nullptr && this->importAllowlist_ == nullptr && this->importFailureReason_ == nullptr
        && this->importMountSummary_ == nullptr && this->importMounts_ == nullptr && this->importStatus_ == nullptr && this->nasDataSourceId_ == nullptr && this->nasPath_ == nullptr
        && this->podResources_ == nullptr && this->priority_ == nullptr && this->privateIp_ == nullptr && this->publicEipId_ == nullptr && this->publicGatewayId_ == nullptr
        && this->publicGatewayType_ == nullptr && this->publicIngestEndpoint_ == nullptr && this->publicIngestPort_ == nullptr && this->publicIngestReason_ == nullptr && this->publicIngestStatus_ == nullptr
        && this->publicIngestUrl_ == nullptr && this->publicPort_ == nullptr && this->quotaId_ == nullptr && this->revision_ == nullptr && this->sdkPort_ == nullptr
        && this->sdkServiceName_ == nullptr && this->securityGroupId_ == nullptr && this->status_ == nullptr && this->vSwitchId_ == nullptr && this->vpcDomainIngestUrl_ == nullptr
        && this->vpcId_ == nullptr && this->vpcIngestUrl_ == nullptr && this->webPort_ == nullptr && this->webUrl_ == nullptr && this->workspaceId_ == nullptr; };
    // dashboardId Field Functions 
    bool hasDashboardId() const { return this->dashboardId_ != nullptr;};
    void deleteDashboardId() { this->dashboardId_ = nullptr;};
    inline string getDashboardId() const { DARABONBA_PTR_GET_DEFAULT(dashboardId_, "") };
    inline PaiDashboard& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline PaiDashboard& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // enablePublicIngest Field Functions 
    bool hasEnablePublicIngest() const { return this->enablePublicIngest_ != nullptr;};
    void deleteEnablePublicIngest() { this->enablePublicIngest_ = nullptr;};
    inline bool getEnablePublicIngest() const { DARABONBA_PTR_GET_DEFAULT(enablePublicIngest_, false) };
    inline PaiDashboard& setEnablePublicIngest(bool enablePublicIngest) { DARABONBA_PTR_SET_VALUE(enablePublicIngest_, enablePublicIngest) };


    // failureReason Field Functions 
    bool hasFailureReason() const { return this->failureReason_ != nullptr;};
    void deleteFailureReason() { this->failureReason_ = nullptr;};
    inline string getFailureReason() const { DARABONBA_PTR_GET_DEFAULT(failureReason_, "") };
    inline PaiDashboard& setFailureReason(string failureReason) { DARABONBA_PTR_SET_VALUE(failureReason_, failureReason) };


    // importAllowlist Field Functions 
    bool hasImportAllowlist() const { return this->importAllowlist_ != nullptr;};
    void deleteImportAllowlist() { this->importAllowlist_ = nullptr;};
    inline const vector<string> & getImportAllowlist() const { DARABONBA_PTR_GET_CONST(importAllowlist_, vector<string>) };
    inline vector<string> getImportAllowlist() { DARABONBA_PTR_GET(importAllowlist_, vector<string>) };
    inline PaiDashboard& setImportAllowlist(const vector<string> & importAllowlist) { DARABONBA_PTR_SET_VALUE(importAllowlist_, importAllowlist) };
    inline PaiDashboard& setImportAllowlist(vector<string> && importAllowlist) { DARABONBA_PTR_SET_RVALUE(importAllowlist_, importAllowlist) };


    // importFailureReason Field Functions 
    bool hasImportFailureReason() const { return this->importFailureReason_ != nullptr;};
    void deleteImportFailureReason() { this->importFailureReason_ = nullptr;};
    inline string getImportFailureReason() const { DARABONBA_PTR_GET_DEFAULT(importFailureReason_, "") };
    inline PaiDashboard& setImportFailureReason(string importFailureReason) { DARABONBA_PTR_SET_VALUE(importFailureReason_, importFailureReason) };


    // importMountSummary Field Functions 
    bool hasImportMountSummary() const { return this->importMountSummary_ != nullptr;};
    void deleteImportMountSummary() { this->importMountSummary_ = nullptr;};
    inline const PaiDashboardImportMountSummary & getImportMountSummary() const { DARABONBA_PTR_GET_CONST(importMountSummary_, PaiDashboardImportMountSummary) };
    inline PaiDashboardImportMountSummary getImportMountSummary() { DARABONBA_PTR_GET(importMountSummary_, PaiDashboardImportMountSummary) };
    inline PaiDashboard& setImportMountSummary(const PaiDashboardImportMountSummary & importMountSummary) { DARABONBA_PTR_SET_VALUE(importMountSummary_, importMountSummary) };
    inline PaiDashboard& setImportMountSummary(PaiDashboardImportMountSummary && importMountSummary) { DARABONBA_PTR_SET_RVALUE(importMountSummary_, importMountSummary) };


    // importMounts Field Functions 
    bool hasImportMounts() const { return this->importMounts_ != nullptr;};
    void deleteImportMounts() { this->importMounts_ = nullptr;};
    inline const vector<PaiDashboardImportMount> & getImportMounts() const { DARABONBA_PTR_GET_CONST(importMounts_, vector<PaiDashboardImportMount>) };
    inline vector<PaiDashboardImportMount> getImportMounts() { DARABONBA_PTR_GET(importMounts_, vector<PaiDashboardImportMount>) };
    inline PaiDashboard& setImportMounts(const vector<PaiDashboardImportMount> & importMounts) { DARABONBA_PTR_SET_VALUE(importMounts_, importMounts) };
    inline PaiDashboard& setImportMounts(vector<PaiDashboardImportMount> && importMounts) { DARABONBA_PTR_SET_RVALUE(importMounts_, importMounts) };


    // importStatus Field Functions 
    bool hasImportStatus() const { return this->importStatus_ != nullptr;};
    void deleteImportStatus() { this->importStatus_ = nullptr;};
    inline string getImportStatus() const { DARABONBA_PTR_GET_DEFAULT(importStatus_, "") };
    inline PaiDashboard& setImportStatus(string importStatus) { DARABONBA_PTR_SET_VALUE(importStatus_, importStatus) };


    // nasDataSourceId Field Functions 
    bool hasNasDataSourceId() const { return this->nasDataSourceId_ != nullptr;};
    void deleteNasDataSourceId() { this->nasDataSourceId_ = nullptr;};
    inline string getNasDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(nasDataSourceId_, "") };
    inline PaiDashboard& setNasDataSourceId(string nasDataSourceId) { DARABONBA_PTR_SET_VALUE(nasDataSourceId_, nasDataSourceId) };


    // nasPath Field Functions 
    bool hasNasPath() const { return this->nasPath_ != nullptr;};
    void deleteNasPath() { this->nasPath_ = nullptr;};
    inline string getNasPath() const { DARABONBA_PTR_GET_DEFAULT(nasPath_, "") };
    inline PaiDashboard& setNasPath(string nasPath) { DARABONBA_PTR_SET_VALUE(nasPath_, nasPath) };


    // podResources Field Functions 
    bool hasPodResources() const { return this->podResources_ != nullptr;};
    void deletePodResources() { this->podResources_ = nullptr;};
    inline const PaiDashboardPodResources & getPodResources() const { DARABONBA_PTR_GET_CONST(podResources_, PaiDashboardPodResources) };
    inline PaiDashboardPodResources getPodResources() { DARABONBA_PTR_GET(podResources_, PaiDashboardPodResources) };
    inline PaiDashboard& setPodResources(const PaiDashboardPodResources & podResources) { DARABONBA_PTR_SET_VALUE(podResources_, podResources) };
    inline PaiDashboard& setPodResources(PaiDashboardPodResources && podResources) { DARABONBA_PTR_SET_RVALUE(podResources_, podResources) };


    // priority Field Functions 
    bool hasPriority() const { return this->priority_ != nullptr;};
    void deletePriority() { this->priority_ = nullptr;};
    inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
    inline PaiDashboard& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


    // privateIp Field Functions 
    bool hasPrivateIp() const { return this->privateIp_ != nullptr;};
    void deletePrivateIp() { this->privateIp_ = nullptr;};
    inline string getPrivateIp() const { DARABONBA_PTR_GET_DEFAULT(privateIp_, "") };
    inline PaiDashboard& setPrivateIp(string privateIp) { DARABONBA_PTR_SET_VALUE(privateIp_, privateIp) };


    // publicEipId Field Functions 
    bool hasPublicEipId() const { return this->publicEipId_ != nullptr;};
    void deletePublicEipId() { this->publicEipId_ = nullptr;};
    inline string getPublicEipId() const { DARABONBA_PTR_GET_DEFAULT(publicEipId_, "") };
    inline PaiDashboard& setPublicEipId(string publicEipId) { DARABONBA_PTR_SET_VALUE(publicEipId_, publicEipId) };


    // publicGatewayId Field Functions 
    bool hasPublicGatewayId() const { return this->publicGatewayId_ != nullptr;};
    void deletePublicGatewayId() { this->publicGatewayId_ = nullptr;};
    inline string getPublicGatewayId() const { DARABONBA_PTR_GET_DEFAULT(publicGatewayId_, "") };
    inline PaiDashboard& setPublicGatewayId(string publicGatewayId) { DARABONBA_PTR_SET_VALUE(publicGatewayId_, publicGatewayId) };


    // publicGatewayType Field Functions 
    bool hasPublicGatewayType() const { return this->publicGatewayType_ != nullptr;};
    void deletePublicGatewayType() { this->publicGatewayType_ = nullptr;};
    inline string getPublicGatewayType() const { DARABONBA_PTR_GET_DEFAULT(publicGatewayType_, "") };
    inline PaiDashboard& setPublicGatewayType(string publicGatewayType) { DARABONBA_PTR_SET_VALUE(publicGatewayType_, publicGatewayType) };


    // publicIngestEndpoint Field Functions 
    bool hasPublicIngestEndpoint() const { return this->publicIngestEndpoint_ != nullptr;};
    void deletePublicIngestEndpoint() { this->publicIngestEndpoint_ = nullptr;};
    inline string getPublicIngestEndpoint() const { DARABONBA_PTR_GET_DEFAULT(publicIngestEndpoint_, "") };
    inline PaiDashboard& setPublicIngestEndpoint(string publicIngestEndpoint) { DARABONBA_PTR_SET_VALUE(publicIngestEndpoint_, publicIngestEndpoint) };


    // publicIngestPort Field Functions 
    bool hasPublicIngestPort() const { return this->publicIngestPort_ != nullptr;};
    void deletePublicIngestPort() { this->publicIngestPort_ = nullptr;};
    inline int32_t getPublicIngestPort() const { DARABONBA_PTR_GET_DEFAULT(publicIngestPort_, 0) };
    inline PaiDashboard& setPublicIngestPort(int32_t publicIngestPort) { DARABONBA_PTR_SET_VALUE(publicIngestPort_, publicIngestPort) };


    // publicIngestReason Field Functions 
    bool hasPublicIngestReason() const { return this->publicIngestReason_ != nullptr;};
    void deletePublicIngestReason() { this->publicIngestReason_ = nullptr;};
    inline string getPublicIngestReason() const { DARABONBA_PTR_GET_DEFAULT(publicIngestReason_, "") };
    inline PaiDashboard& setPublicIngestReason(string publicIngestReason) { DARABONBA_PTR_SET_VALUE(publicIngestReason_, publicIngestReason) };


    // publicIngestStatus Field Functions 
    bool hasPublicIngestStatus() const { return this->publicIngestStatus_ != nullptr;};
    void deletePublicIngestStatus() { this->publicIngestStatus_ = nullptr;};
    inline string getPublicIngestStatus() const { DARABONBA_PTR_GET_DEFAULT(publicIngestStatus_, "") };
    inline PaiDashboard& setPublicIngestStatus(string publicIngestStatus) { DARABONBA_PTR_SET_VALUE(publicIngestStatus_, publicIngestStatus) };


    // publicIngestUrl Field Functions 
    bool hasPublicIngestUrl() const { return this->publicIngestUrl_ != nullptr;};
    void deletePublicIngestUrl() { this->publicIngestUrl_ = nullptr;};
    inline string getPublicIngestUrl() const { DARABONBA_PTR_GET_DEFAULT(publicIngestUrl_, "") };
    inline PaiDashboard& setPublicIngestUrl(string publicIngestUrl) { DARABONBA_PTR_SET_VALUE(publicIngestUrl_, publicIngestUrl) };


    // publicPort Field Functions 
    bool hasPublicPort() const { return this->publicPort_ != nullptr;};
    void deletePublicPort() { this->publicPort_ = nullptr;};
    inline int32_t getPublicPort() const { DARABONBA_PTR_GET_DEFAULT(publicPort_, 0) };
    inline PaiDashboard& setPublicPort(int32_t publicPort) { DARABONBA_PTR_SET_VALUE(publicPort_, publicPort) };


    // quotaId Field Functions 
    bool hasQuotaId() const { return this->quotaId_ != nullptr;};
    void deleteQuotaId() { this->quotaId_ = nullptr;};
    inline string getQuotaId() const { DARABONBA_PTR_GET_DEFAULT(quotaId_, "") };
    inline PaiDashboard& setQuotaId(string quotaId) { DARABONBA_PTR_SET_VALUE(quotaId_, quotaId) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
    inline PaiDashboard& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    // sdkPort Field Functions 
    bool hasSdkPort() const { return this->sdkPort_ != nullptr;};
    void deleteSdkPort() { this->sdkPort_ = nullptr;};
    inline int32_t getSdkPort() const { DARABONBA_PTR_GET_DEFAULT(sdkPort_, 0) };
    inline PaiDashboard& setSdkPort(int32_t sdkPort) { DARABONBA_PTR_SET_VALUE(sdkPort_, sdkPort) };


    // sdkServiceName Field Functions 
    bool hasSdkServiceName() const { return this->sdkServiceName_ != nullptr;};
    void deleteSdkServiceName() { this->sdkServiceName_ = nullptr;};
    inline string getSdkServiceName() const { DARABONBA_PTR_GET_DEFAULT(sdkServiceName_, "") };
    inline PaiDashboard& setSdkServiceName(string sdkServiceName) { DARABONBA_PTR_SET_VALUE(sdkServiceName_, sdkServiceName) };


    // securityGroupId Field Functions 
    bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
    void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
    inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
    inline PaiDashboard& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline PaiDashboard& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline PaiDashboard& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // vpcDomainIngestUrl Field Functions 
    bool hasVpcDomainIngestUrl() const { return this->vpcDomainIngestUrl_ != nullptr;};
    void deleteVpcDomainIngestUrl() { this->vpcDomainIngestUrl_ = nullptr;};
    inline string getVpcDomainIngestUrl() const { DARABONBA_PTR_GET_DEFAULT(vpcDomainIngestUrl_, "") };
    inline PaiDashboard& setVpcDomainIngestUrl(string vpcDomainIngestUrl) { DARABONBA_PTR_SET_VALUE(vpcDomainIngestUrl_, vpcDomainIngestUrl) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline PaiDashboard& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


    // vpcIngestUrl Field Functions 
    bool hasVpcIngestUrl() const { return this->vpcIngestUrl_ != nullptr;};
    void deleteVpcIngestUrl() { this->vpcIngestUrl_ = nullptr;};
    inline string getVpcIngestUrl() const { DARABONBA_PTR_GET_DEFAULT(vpcIngestUrl_, "") };
    inline PaiDashboard& setVpcIngestUrl(string vpcIngestUrl) { DARABONBA_PTR_SET_VALUE(vpcIngestUrl_, vpcIngestUrl) };


    // webPort Field Functions 
    bool hasWebPort() const { return this->webPort_ != nullptr;};
    void deleteWebPort() { this->webPort_ = nullptr;};
    inline int32_t getWebPort() const { DARABONBA_PTR_GET_DEFAULT(webPort_, 0) };
    inline PaiDashboard& setWebPort(int32_t webPort) { DARABONBA_PTR_SET_VALUE(webPort_, webPort) };


    // webUrl Field Functions 
    bool hasWebUrl() const { return this->webUrl_ != nullptr;};
    void deleteWebUrl() { this->webUrl_ = nullptr;};
    inline string getWebUrl() const { DARABONBA_PTR_GET_DEFAULT(webUrl_, "") };
    inline PaiDashboard& setWebUrl(string webUrl) { DARABONBA_PTR_SET_VALUE(webUrl_, webUrl) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline PaiDashboard& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The ID of the managed Dashboard instance.
    shared_ptr<string> dashboardId_ {};
    // The user-specified name of the instance.
    shared_ptr<string> displayName_ {};
    // Specifies whether to request to enable public network write access. This does not mean that the public network ingress is ready.
    shared_ptr<bool> enablePublicIngest_ {};
    // The reason for the failure of the instance operation or resource preparation. This parameter is returned only when a failure occurs.
    shared_ptr<string> failureReason_ {};
    // The server-side import path whitelist. Only the GetPaiDashboard operation returns the whitelist details. An empty array disables path import.
    shared_ptr<vector<string>> importAllowlist_ {};
    // The reason why the import configuration is not completed or has been rolled back.
    shared_ptr<string> importFailureReason_ {};
    // The summary of import mounts, including the count, dataset type, and publish status.
    shared_ptr<PaiDashboardImportMountSummary> importMountSummary_ {};
    // The read-only mounts and container paths. Only the GetPaiDashboard operation returns the mount details.
    shared_ptr<vector<PaiDashboardImportMount>> importMounts_ {};
    // The status of the import configuration. A value of Published indicates that the configuration has been published to the workload.
    shared_ptr<string> importStatus_ {};
    // The ID of the Network Attached Storage (NAS) data source used for persistence within the workspace.
    shared_ptr<string> nasDataSourceId_ {};
    // The absolute subdirectory in NAS dedicated to the instance.
    shared_ptr<string> nasPath_ {};
    // The resource configuration for a single pod.
    shared_ptr<PaiDashboardPodResources> podResources_ {};
    // The priority of the quota queue for the Dashboard. Valid values: 1 to 9. If not specified, the default value is 9.
    shared_ptr<int32_t> priority_ {};
    // The private IP address of the network interface for the current instance in the user VPC. This IP address may change when the pod is rebuilt.
    shared_ptr<string> privateIp_ {};
    // The ID of the elastic IP address (EIP) in NAT mode.
    shared_ptr<string> publicEipId_ {};
    // The ID of the configured NAT gateway or public Network Load Balancer (NLB).
    shared_ptr<string> publicGatewayId_ {};
    // The public network access method, which can be NAT or NLB. Default value: NLB.
    shared_ptr<string> publicGatewayType_ {};
    // The verified public network forwarding endpoint, which can be a NAT public IP address or an NLB domain name. This parameter is used for troubleshooting.
    shared_ptr<string> publicIngestEndpoint_ {};
    // The effective public network access port, including the result of automatic allocation.
    shared_ptr<int32_t> publicIngestPort_ {};
    // The supplementary description of the public network write status, which can be used to troubleshoot the cause of the unready state.
    shared_ptr<string> publicIngestReason_ {};
    // The public network write status. Valid values: Disabled, Pending, Invalid, and Ready.
    shared_ptr<string> publicIngestStatus_ {};
    // The full HTTPS URL for public network access. This parameter is returned only when the public network listener, certificate, source restriction, and routing are all ready.
    shared_ptr<string> publicIngestUrl_ {};
    // The public port requested in the configuration. A value of 0 indicates automatic allocation.
    shared_ptr<int32_t> publicPort_ {};
    // The ID of the quota used by the instance.
    shared_ptr<string> quotaId_ {};
    // The configuration version of the instance. Obtain the latest value from the details before writing.
    shared_ptr<int64_t> revision_ {};
    // The listening port of the Dashboard SDK container. Default value: 8197.
    shared_ptr<int32_t> sdkPort_ {};
    // The SDK service name. Default value: Dashboard SDK.
    shared_ptr<string> sdkServiceName_ {};
    // The ID of the security group used by the instance.
    shared_ptr<string> securityGroupId_ {};
    // The current lifecycle status of the instance.
    shared_ptr<string> status_ {};
    // The ID of the vSwitch used by the instance.
    shared_ptr<string> vSwitchId_ {};
    // The private DNS write URL for the Dashboard SDK. This parameter is returned when the instance is running and the private DNS is ready, allowing SDKs in the user VPC to write data.
    shared_ptr<string> vpcDomainIngestUrl_ {};
    // The ID of the virtual private cloud (VPC) to which the instance belongs.
    shared_ptr<string> vpcId_ {};
    // The full HTTPS URL for VPC SDK write operations.
    shared_ptr<string> vpcIngestUrl_ {};
    // The backend port of the Platform for AI (PAI) web proxy, which is not exposed to the training client.
    shared_ptr<int32_t> webPort_ {};
    // The web URL that requires Platform for AI (PAI) logon and workspace authorization.
    shared_ptr<string> webUrl_ {};
    // The ID of the workspace to which the instance belongs.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif

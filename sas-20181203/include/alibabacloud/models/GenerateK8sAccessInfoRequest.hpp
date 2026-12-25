// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATEK8SACCESSINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GENERATEK8SACCESSINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GenerateK8sAccessInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateK8sAccessInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AliyunYundunGatewayApiName, aliyunYundunGatewayApiName_);
      DARABONBA_PTR_TO_JSON(AliyunYundunGatewayPopName, aliyunYundunGatewayPopName_);
      DARABONBA_PTR_TO_JSON(AliyunYundunGatewayProjectName, aliyunYundunGatewayProjectName_);
      DARABONBA_PTR_TO_JSON(AuditLogStore, auditLogStore_);
      DARABONBA_PTR_TO_JSON(AuditProject, auditProject_);
      DARABONBA_PTR_TO_JSON(AuditRegionId, auditRegionId_);
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_TO_JSON(CpuArch, cpuArch_);
      DARABONBA_PTR_TO_JSON(DeploymentProfileCodes, deploymentProfileCodes_);
      DARABONBA_PTR_TO_JSON(ExpireDate, expireDate_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(InstallPolicyVersion, installPolicyVersion_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Vendor, vendor_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateK8sAccessInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AliyunYundunGatewayApiName, aliyunYundunGatewayApiName_);
      DARABONBA_PTR_FROM_JSON(AliyunYundunGatewayPopName, aliyunYundunGatewayPopName_);
      DARABONBA_PTR_FROM_JSON(AliyunYundunGatewayProjectName, aliyunYundunGatewayProjectName_);
      DARABONBA_PTR_FROM_JSON(AuditLogStore, auditLogStore_);
      DARABONBA_PTR_FROM_JSON(AuditProject, auditProject_);
      DARABONBA_PTR_FROM_JSON(AuditRegionId, auditRegionId_);
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_FROM_JSON(CpuArch, cpuArch_);
      DARABONBA_PTR_FROM_JSON(DeploymentProfileCodes, deploymentProfileCodes_);
      DARABONBA_PTR_FROM_JSON(ExpireDate, expireDate_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(InstallPolicyVersion, installPolicyVersion_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
    };
    GenerateK8sAccessInfoRequest() = default ;
    GenerateK8sAccessInfoRequest(const GenerateK8sAccessInfoRequest &) = default ;
    GenerateK8sAccessInfoRequest(GenerateK8sAccessInfoRequest &&) = default ;
    GenerateK8sAccessInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateK8sAccessInfoRequest() = default ;
    GenerateK8sAccessInfoRequest& operator=(const GenerateK8sAccessInfoRequest &) = default ;
    GenerateK8sAccessInfoRequest& operator=(GenerateK8sAccessInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aliyunYundunGatewayApiName_ == nullptr
        && this->aliyunYundunGatewayPopName_ == nullptr && this->aliyunYundunGatewayProjectName_ == nullptr && this->auditLogStore_ == nullptr && this->auditProject_ == nullptr && this->auditRegionId_ == nullptr
        && this->clusterId_ == nullptr && this->clusterName_ == nullptr && this->cpuArch_ == nullptr && this->deploymentProfileCodes_ == nullptr && this->expireDate_ == nullptr
        && this->groupId_ == nullptr && this->installPolicyVersion_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->vendor_ == nullptr; };
    // aliyunYundunGatewayApiName Field Functions 
    bool hasAliyunYundunGatewayApiName() const { return this->aliyunYundunGatewayApiName_ != nullptr;};
    void deleteAliyunYundunGatewayApiName() { this->aliyunYundunGatewayApiName_ = nullptr;};
    inline string getAliyunYundunGatewayApiName() const { DARABONBA_PTR_GET_DEFAULT(aliyunYundunGatewayApiName_, "") };
    inline GenerateK8sAccessInfoRequest& setAliyunYundunGatewayApiName(string aliyunYundunGatewayApiName) { DARABONBA_PTR_SET_VALUE(aliyunYundunGatewayApiName_, aliyunYundunGatewayApiName) };


    // aliyunYundunGatewayPopName Field Functions 
    bool hasAliyunYundunGatewayPopName() const { return this->aliyunYundunGatewayPopName_ != nullptr;};
    void deleteAliyunYundunGatewayPopName() { this->aliyunYundunGatewayPopName_ = nullptr;};
    inline string getAliyunYundunGatewayPopName() const { DARABONBA_PTR_GET_DEFAULT(aliyunYundunGatewayPopName_, "") };
    inline GenerateK8sAccessInfoRequest& setAliyunYundunGatewayPopName(string aliyunYundunGatewayPopName) { DARABONBA_PTR_SET_VALUE(aliyunYundunGatewayPopName_, aliyunYundunGatewayPopName) };


    // aliyunYundunGatewayProjectName Field Functions 
    bool hasAliyunYundunGatewayProjectName() const { return this->aliyunYundunGatewayProjectName_ != nullptr;};
    void deleteAliyunYundunGatewayProjectName() { this->aliyunYundunGatewayProjectName_ = nullptr;};
    inline string getAliyunYundunGatewayProjectName() const { DARABONBA_PTR_GET_DEFAULT(aliyunYundunGatewayProjectName_, "") };
    inline GenerateK8sAccessInfoRequest& setAliyunYundunGatewayProjectName(string aliyunYundunGatewayProjectName) { DARABONBA_PTR_SET_VALUE(aliyunYundunGatewayProjectName_, aliyunYundunGatewayProjectName) };


    // auditLogStore Field Functions 
    bool hasAuditLogStore() const { return this->auditLogStore_ != nullptr;};
    void deleteAuditLogStore() { this->auditLogStore_ = nullptr;};
    inline string getAuditLogStore() const { DARABONBA_PTR_GET_DEFAULT(auditLogStore_, "") };
    inline GenerateK8sAccessInfoRequest& setAuditLogStore(string auditLogStore) { DARABONBA_PTR_SET_VALUE(auditLogStore_, auditLogStore) };


    // auditProject Field Functions 
    bool hasAuditProject() const { return this->auditProject_ != nullptr;};
    void deleteAuditProject() { this->auditProject_ = nullptr;};
    inline string getAuditProject() const { DARABONBA_PTR_GET_DEFAULT(auditProject_, "") };
    inline GenerateK8sAccessInfoRequest& setAuditProject(string auditProject) { DARABONBA_PTR_SET_VALUE(auditProject_, auditProject) };


    // auditRegionId Field Functions 
    bool hasAuditRegionId() const { return this->auditRegionId_ != nullptr;};
    void deleteAuditRegionId() { this->auditRegionId_ = nullptr;};
    inline string getAuditRegionId() const { DARABONBA_PTR_GET_DEFAULT(auditRegionId_, "") };
    inline GenerateK8sAccessInfoRequest& setAuditRegionId(string auditRegionId) { DARABONBA_PTR_SET_VALUE(auditRegionId_, auditRegionId) };


    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline GenerateK8sAccessInfoRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // clusterName Field Functions 
    bool hasClusterName() const { return this->clusterName_ != nullptr;};
    void deleteClusterName() { this->clusterName_ = nullptr;};
    inline string getClusterName() const { DARABONBA_PTR_GET_DEFAULT(clusterName_, "") };
    inline GenerateK8sAccessInfoRequest& setClusterName(string clusterName) { DARABONBA_PTR_SET_VALUE(clusterName_, clusterName) };


    // cpuArch Field Functions 
    bool hasCpuArch() const { return this->cpuArch_ != nullptr;};
    void deleteCpuArch() { this->cpuArch_ = nullptr;};
    inline string getCpuArch() const { DARABONBA_PTR_GET_DEFAULT(cpuArch_, "") };
    inline GenerateK8sAccessInfoRequest& setCpuArch(string cpuArch) { DARABONBA_PTR_SET_VALUE(cpuArch_, cpuArch) };


    // deploymentProfileCodes Field Functions 
    bool hasDeploymentProfileCodes() const { return this->deploymentProfileCodes_ != nullptr;};
    void deleteDeploymentProfileCodes() { this->deploymentProfileCodes_ = nullptr;};
    inline const vector<string> & getDeploymentProfileCodes() const { DARABONBA_PTR_GET_CONST(deploymentProfileCodes_, vector<string>) };
    inline vector<string> getDeploymentProfileCodes() { DARABONBA_PTR_GET(deploymentProfileCodes_, vector<string>) };
    inline GenerateK8sAccessInfoRequest& setDeploymentProfileCodes(const vector<string> & deploymentProfileCodes) { DARABONBA_PTR_SET_VALUE(deploymentProfileCodes_, deploymentProfileCodes) };
    inline GenerateK8sAccessInfoRequest& setDeploymentProfileCodes(vector<string> && deploymentProfileCodes) { DARABONBA_PTR_SET_RVALUE(deploymentProfileCodes_, deploymentProfileCodes) };


    // expireDate Field Functions 
    bool hasExpireDate() const { return this->expireDate_ != nullptr;};
    void deleteExpireDate() { this->expireDate_ = nullptr;};
    inline int64_t getExpireDate() const { DARABONBA_PTR_GET_DEFAULT(expireDate_, 0L) };
    inline GenerateK8sAccessInfoRequest& setExpireDate(int64_t expireDate) { DARABONBA_PTR_SET_VALUE(expireDate_, expireDate) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline int64_t getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, 0L) };
    inline GenerateK8sAccessInfoRequest& setGroupId(int64_t groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // installPolicyVersion Field Functions 
    bool hasInstallPolicyVersion() const { return this->installPolicyVersion_ != nullptr;};
    void deleteInstallPolicyVersion() { this->installPolicyVersion_ = nullptr;};
    inline string getInstallPolicyVersion() const { DARABONBA_PTR_GET_DEFAULT(installPolicyVersion_, "") };
    inline GenerateK8sAccessInfoRequest& setInstallPolicyVersion(string installPolicyVersion) { DARABONBA_PTR_SET_VALUE(installPolicyVersion_, installPolicyVersion) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GenerateK8sAccessInfoRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // vendor Field Functions 
    bool hasVendor() const { return this->vendor_ != nullptr;};
    void deleteVendor() { this->vendor_ = nullptr;};
    inline string getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, "") };
    inline GenerateK8sAccessInfoRequest& setVendor(string vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


  protected:
    // **[Deprecated]** This parameter is deprecated and can be ignored.
    shared_ptr<string> aliyunYundunGatewayApiName_ {};
    // **[Deprecated]** This parameter is deprecated and can be ignored.
    shared_ptr<string> aliyunYundunGatewayPopName_ {};
    // **[Deprecated]** This parameter is deprecated and can be ignored.
    shared_ptr<string> aliyunYundunGatewayProjectName_ {};
    // The Simple Log Service Logstore for audit logs.
    shared_ptr<string> auditLogStore_ {};
    // The Simple Log Service project for audit logs.
    shared_ptr<string> auditProject_ {};
    // The region ID for audit logs.
    shared_ptr<string> auditRegionId_ {};
    // The ID of the multi-cloud cluster generated by the server. This parameter is optional. If specified, the cluster must belong to the current trusted tenant and remain valid.
    shared_ptr<string> clusterId_ {};
    // The name of the Kubernetes cluster.
    shared_ptr<string> clusterName_ {};
    // The CPU architecture, which can be ARM or x86 architecture.
    shared_ptr<string> cpuArch_ {};
    // The expected deployment profiles. The server re-verifies the authorization, directory, and actual capabilities.
    shared_ptr<vector<string>> deploymentProfileCodes_ {};
    // The expiration time for container onboarding. The value is a UNIX timestamp in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> expireDate_ {};
    // The ID of the host group.
    shared_ptr<int64_t> groupId_ {};
    // The new multi-cloud policy cloud-k8s-install-v2. If this parameter is omitted, the historical behavior is used.
    shared_ptr<string> installPolicyVersion_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to query the value of this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The cloud provider of the asset. Valid values:
    // - **Tencent**
    // - **HUAWEICLOUD**
    // - **Azure**
    // - **AWS** 
    // - **Other cloud assets**
    shared_ptr<string> vendor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

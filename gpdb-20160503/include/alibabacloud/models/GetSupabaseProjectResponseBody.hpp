// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSUPABASEPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSUPABASEPROJECTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Gpdb20160503
{
namespace Models
{
  class GetSupabaseProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSupabaseProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AppliedIdleTimeHours, appliedIdleTimeHours_);
      DARABONBA_PTR_TO_JSON(AutoScale, autoScale_);
      DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
      DARABONBA_PTR_TO_JSON(DBSecurityIpList, DBSecurityIpList_);
      DARABONBA_PTR_TO_JSON(DashboardPassword, dashboardPassword_);
      DARABONBA_PTR_TO_JSON(DashboardUserName, dashboardUserName_);
      DARABONBA_PTR_TO_JSON(DiskPerformanceLevel, diskPerformanceLevel_);
      DARABONBA_PTR_TO_JSON(ElasticMaxCu, elasticMaxCu_);
      DARABONBA_PTR_TO_JSON(ElasticMinCu, elasticMinCu_);
      DARABONBA_PTR_TO_JSON(EnableDynamicElastic, enableDynamicElastic_);
      DARABONBA_PTR_TO_JSON(EnableHA, enableHA_);
      DARABONBA_PTR_TO_JSON(EnableMultiTenant, enableMultiTenant_);
      DARABONBA_PTR_TO_JSON(Engine, engine_);
      DARABONBA_PTR_TO_JSON(EngineVersion, engineVersion_);
      DARABONBA_PTR_TO_JSON(Eni, eni_);
      DARABONBA_PTR_TO_JSON(InstanceVersion, instanceVersion_);
      DARABONBA_PTR_TO_JSON(Lightweight, lightweight_);
      DARABONBA_PTR_TO_JSON(PayType, payType_);
      DARABONBA_PTR_TO_JSON(PrivateConnectUrl, privateConnectUrl_);
      DARABONBA_PTR_TO_JSON(ProjectDescription, projectDescription_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
      DARABONBA_PTR_TO_JSON(ProjectSpec, projectSpec_);
      DARABONBA_PTR_TO_JSON(PublicConnectUrl, publicConnectUrl_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SecurityIpList, securityIpList_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(StorageSize, storageSize_);
      DARABONBA_PTR_TO_JSON(StorageType, storageType_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSupabaseProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AppliedIdleTimeHours, appliedIdleTimeHours_);
      DARABONBA_PTR_FROM_JSON(AutoScale, autoScale_);
      DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
      DARABONBA_PTR_FROM_JSON(DBSecurityIpList, DBSecurityIpList_);
      DARABONBA_PTR_FROM_JSON(DashboardPassword, dashboardPassword_);
      DARABONBA_PTR_FROM_JSON(DashboardUserName, dashboardUserName_);
      DARABONBA_PTR_FROM_JSON(DiskPerformanceLevel, diskPerformanceLevel_);
      DARABONBA_PTR_FROM_JSON(ElasticMaxCu, elasticMaxCu_);
      DARABONBA_PTR_FROM_JSON(ElasticMinCu, elasticMinCu_);
      DARABONBA_PTR_FROM_JSON(EnableDynamicElastic, enableDynamicElastic_);
      DARABONBA_PTR_FROM_JSON(EnableHA, enableHA_);
      DARABONBA_PTR_FROM_JSON(EnableMultiTenant, enableMultiTenant_);
      DARABONBA_PTR_FROM_JSON(Engine, engine_);
      DARABONBA_PTR_FROM_JSON(EngineVersion, engineVersion_);
      DARABONBA_PTR_FROM_JSON(Eni, eni_);
      DARABONBA_PTR_FROM_JSON(InstanceVersion, instanceVersion_);
      DARABONBA_PTR_FROM_JSON(Lightweight, lightweight_);
      DARABONBA_PTR_FROM_JSON(PayType, payType_);
      DARABONBA_PTR_FROM_JSON(PrivateConnectUrl, privateConnectUrl_);
      DARABONBA_PTR_FROM_JSON(ProjectDescription, projectDescription_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
      DARABONBA_PTR_FROM_JSON(ProjectSpec, projectSpec_);
      DARABONBA_PTR_FROM_JSON(PublicConnectUrl, publicConnectUrl_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SecurityIpList, securityIpList_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(StorageSize, storageSize_);
      DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    GetSupabaseProjectResponseBody() = default ;
    GetSupabaseProjectResponseBody(const GetSupabaseProjectResponseBody &) = default ;
    GetSupabaseProjectResponseBody(GetSupabaseProjectResponseBody &&) = default ;
    GetSupabaseProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSupabaseProjectResponseBody() = default ;
    GetSupabaseProjectResponseBody& operator=(const GetSupabaseProjectResponseBody &) = default ;
    GetSupabaseProjectResponseBody& operator=(GetSupabaseProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appliedIdleTimeHours_ == nullptr
        && this->autoScale_ == nullptr && this->createTime_ == nullptr && this->DBSecurityIpList_ == nullptr && this->dashboardPassword_ == nullptr && this->dashboardUserName_ == nullptr
        && this->diskPerformanceLevel_ == nullptr && this->elasticMaxCu_ == nullptr && this->elasticMinCu_ == nullptr && this->enableDynamicElastic_ == nullptr && this->enableHA_ == nullptr
        && this->enableMultiTenant_ == nullptr && this->engine_ == nullptr && this->engineVersion_ == nullptr && this->eni_ == nullptr && this->instanceVersion_ == nullptr
        && this->lightweight_ == nullptr && this->payType_ == nullptr && this->privateConnectUrl_ == nullptr && this->projectDescription_ == nullptr && this->projectId_ == nullptr
        && this->projectName_ == nullptr && this->projectSpec_ == nullptr && this->publicConnectUrl_ == nullptr && this->regionId_ == nullptr && this->requestId_ == nullptr
        && this->securityIpList_ == nullptr && this->status_ == nullptr && this->storageSize_ == nullptr && this->storageType_ == nullptr && this->vSwitchId_ == nullptr
        && this->vpcId_ == nullptr && this->zoneId_ == nullptr; };
    // appliedIdleTimeHours Field Functions 
    bool hasAppliedIdleTimeHours() const { return this->appliedIdleTimeHours_ != nullptr;};
    void deleteAppliedIdleTimeHours() { this->appliedIdleTimeHours_ = nullptr;};
    inline string getAppliedIdleTimeHours() const { DARABONBA_PTR_GET_DEFAULT(appliedIdleTimeHours_, "") };
    inline GetSupabaseProjectResponseBody& setAppliedIdleTimeHours(string appliedIdleTimeHours) { DARABONBA_PTR_SET_VALUE(appliedIdleTimeHours_, appliedIdleTimeHours) };


    // autoScale Field Functions 
    bool hasAutoScale() const { return this->autoScale_ != nullptr;};
    void deleteAutoScale() { this->autoScale_ = nullptr;};
    inline string getAutoScale() const { DARABONBA_PTR_GET_DEFAULT(autoScale_, "") };
    inline GetSupabaseProjectResponseBody& setAutoScale(string autoScale) { DARABONBA_PTR_SET_VALUE(autoScale_, autoScale) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline GetSupabaseProjectResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // DBSecurityIpList Field Functions 
    bool hasDBSecurityIpList() const { return this->DBSecurityIpList_ != nullptr;};
    void deleteDBSecurityIpList() { this->DBSecurityIpList_ = nullptr;};
    inline string getDBSecurityIpList() const { DARABONBA_PTR_GET_DEFAULT(DBSecurityIpList_, "") };
    inline GetSupabaseProjectResponseBody& setDBSecurityIpList(string DBSecurityIpList) { DARABONBA_PTR_SET_VALUE(DBSecurityIpList_, DBSecurityIpList) };


    // dashboardPassword Field Functions 
    bool hasDashboardPassword() const { return this->dashboardPassword_ != nullptr;};
    void deleteDashboardPassword() { this->dashboardPassword_ = nullptr;};
    inline string getDashboardPassword() const { DARABONBA_PTR_GET_DEFAULT(dashboardPassword_, "") };
    inline GetSupabaseProjectResponseBody& setDashboardPassword(string dashboardPassword) { DARABONBA_PTR_SET_VALUE(dashboardPassword_, dashboardPassword) };


    // dashboardUserName Field Functions 
    bool hasDashboardUserName() const { return this->dashboardUserName_ != nullptr;};
    void deleteDashboardUserName() { this->dashboardUserName_ = nullptr;};
    inline string getDashboardUserName() const { DARABONBA_PTR_GET_DEFAULT(dashboardUserName_, "") };
    inline GetSupabaseProjectResponseBody& setDashboardUserName(string dashboardUserName) { DARABONBA_PTR_SET_VALUE(dashboardUserName_, dashboardUserName) };


    // diskPerformanceLevel Field Functions 
    bool hasDiskPerformanceLevel() const { return this->diskPerformanceLevel_ != nullptr;};
    void deleteDiskPerformanceLevel() { this->diskPerformanceLevel_ = nullptr;};
    inline string getDiskPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(diskPerformanceLevel_, "") };
    inline GetSupabaseProjectResponseBody& setDiskPerformanceLevel(string diskPerformanceLevel) { DARABONBA_PTR_SET_VALUE(diskPerformanceLevel_, diskPerformanceLevel) };


    // elasticMaxCu Field Functions 
    bool hasElasticMaxCu() const { return this->elasticMaxCu_ != nullptr;};
    void deleteElasticMaxCu() { this->elasticMaxCu_ = nullptr;};
    inline double getElasticMaxCu() const { DARABONBA_PTR_GET_DEFAULT(elasticMaxCu_, 0.0) };
    inline GetSupabaseProjectResponseBody& setElasticMaxCu(double elasticMaxCu) { DARABONBA_PTR_SET_VALUE(elasticMaxCu_, elasticMaxCu) };


    // elasticMinCu Field Functions 
    bool hasElasticMinCu() const { return this->elasticMinCu_ != nullptr;};
    void deleteElasticMinCu() { this->elasticMinCu_ = nullptr;};
    inline double getElasticMinCu() const { DARABONBA_PTR_GET_DEFAULT(elasticMinCu_, 0.0) };
    inline GetSupabaseProjectResponseBody& setElasticMinCu(double elasticMinCu) { DARABONBA_PTR_SET_VALUE(elasticMinCu_, elasticMinCu) };


    // enableDynamicElastic Field Functions 
    bool hasEnableDynamicElastic() const { return this->enableDynamicElastic_ != nullptr;};
    void deleteEnableDynamicElastic() { this->enableDynamicElastic_ = nullptr;};
    inline bool getEnableDynamicElastic() const { DARABONBA_PTR_GET_DEFAULT(enableDynamicElastic_, false) };
    inline GetSupabaseProjectResponseBody& setEnableDynamicElastic(bool enableDynamicElastic) { DARABONBA_PTR_SET_VALUE(enableDynamicElastic_, enableDynamicElastic) };


    // enableHA Field Functions 
    bool hasEnableHA() const { return this->enableHA_ != nullptr;};
    void deleteEnableHA() { this->enableHA_ = nullptr;};
    inline bool getEnableHA() const { DARABONBA_PTR_GET_DEFAULT(enableHA_, false) };
    inline GetSupabaseProjectResponseBody& setEnableHA(bool enableHA) { DARABONBA_PTR_SET_VALUE(enableHA_, enableHA) };


    // enableMultiTenant Field Functions 
    bool hasEnableMultiTenant() const { return this->enableMultiTenant_ != nullptr;};
    void deleteEnableMultiTenant() { this->enableMultiTenant_ = nullptr;};
    inline bool getEnableMultiTenant() const { DARABONBA_PTR_GET_DEFAULT(enableMultiTenant_, false) };
    inline GetSupabaseProjectResponseBody& setEnableMultiTenant(bool enableMultiTenant) { DARABONBA_PTR_SET_VALUE(enableMultiTenant_, enableMultiTenant) };


    // engine Field Functions 
    bool hasEngine() const { return this->engine_ != nullptr;};
    void deleteEngine() { this->engine_ = nullptr;};
    inline string getEngine() const { DARABONBA_PTR_GET_DEFAULT(engine_, "") };
    inline GetSupabaseProjectResponseBody& setEngine(string engine) { DARABONBA_PTR_SET_VALUE(engine_, engine) };


    // engineVersion Field Functions 
    bool hasEngineVersion() const { return this->engineVersion_ != nullptr;};
    void deleteEngineVersion() { this->engineVersion_ = nullptr;};
    inline string getEngineVersion() const { DARABONBA_PTR_GET_DEFAULT(engineVersion_, "") };
    inline GetSupabaseProjectResponseBody& setEngineVersion(string engineVersion) { DARABONBA_PTR_SET_VALUE(engineVersion_, engineVersion) };


    // eni Field Functions 
    bool hasEni() const { return this->eni_ != nullptr;};
    void deleteEni() { this->eni_ = nullptr;};
    inline string getEni() const { DARABONBA_PTR_GET_DEFAULT(eni_, "") };
    inline GetSupabaseProjectResponseBody& setEni(string eni) { DARABONBA_PTR_SET_VALUE(eni_, eni) };


    // instanceVersion Field Functions 
    bool hasInstanceVersion() const { return this->instanceVersion_ != nullptr;};
    void deleteInstanceVersion() { this->instanceVersion_ = nullptr;};
    inline string getInstanceVersion() const { DARABONBA_PTR_GET_DEFAULT(instanceVersion_, "") };
    inline GetSupabaseProjectResponseBody& setInstanceVersion(string instanceVersion) { DARABONBA_PTR_SET_VALUE(instanceVersion_, instanceVersion) };


    // lightweight Field Functions 
    bool hasLightweight() const { return this->lightweight_ != nullptr;};
    void deleteLightweight() { this->lightweight_ = nullptr;};
    inline string getLightweight() const { DARABONBA_PTR_GET_DEFAULT(lightweight_, "") };
    inline GetSupabaseProjectResponseBody& setLightweight(string lightweight) { DARABONBA_PTR_SET_VALUE(lightweight_, lightweight) };


    // payType Field Functions 
    bool hasPayType() const { return this->payType_ != nullptr;};
    void deletePayType() { this->payType_ = nullptr;};
    inline string getPayType() const { DARABONBA_PTR_GET_DEFAULT(payType_, "") };
    inline GetSupabaseProjectResponseBody& setPayType(string payType) { DARABONBA_PTR_SET_VALUE(payType_, payType) };


    // privateConnectUrl Field Functions 
    bool hasPrivateConnectUrl() const { return this->privateConnectUrl_ != nullptr;};
    void deletePrivateConnectUrl() { this->privateConnectUrl_ = nullptr;};
    inline string getPrivateConnectUrl() const { DARABONBA_PTR_GET_DEFAULT(privateConnectUrl_, "") };
    inline GetSupabaseProjectResponseBody& setPrivateConnectUrl(string privateConnectUrl) { DARABONBA_PTR_SET_VALUE(privateConnectUrl_, privateConnectUrl) };


    // projectDescription Field Functions 
    bool hasProjectDescription() const { return this->projectDescription_ != nullptr;};
    void deleteProjectDescription() { this->projectDescription_ = nullptr;};
    inline string getProjectDescription() const { DARABONBA_PTR_GET_DEFAULT(projectDescription_, "") };
    inline GetSupabaseProjectResponseBody& setProjectDescription(string projectDescription) { DARABONBA_PTR_SET_VALUE(projectDescription_, projectDescription) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline string getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, "") };
    inline GetSupabaseProjectResponseBody& setProjectId(string projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline GetSupabaseProjectResponseBody& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // projectSpec Field Functions 
    bool hasProjectSpec() const { return this->projectSpec_ != nullptr;};
    void deleteProjectSpec() { this->projectSpec_ = nullptr;};
    inline string getProjectSpec() const { DARABONBA_PTR_GET_DEFAULT(projectSpec_, "") };
    inline GetSupabaseProjectResponseBody& setProjectSpec(string projectSpec) { DARABONBA_PTR_SET_VALUE(projectSpec_, projectSpec) };


    // publicConnectUrl Field Functions 
    bool hasPublicConnectUrl() const { return this->publicConnectUrl_ != nullptr;};
    void deletePublicConnectUrl() { this->publicConnectUrl_ = nullptr;};
    inline string getPublicConnectUrl() const { DARABONBA_PTR_GET_DEFAULT(publicConnectUrl_, "") };
    inline GetSupabaseProjectResponseBody& setPublicConnectUrl(string publicConnectUrl) { DARABONBA_PTR_SET_VALUE(publicConnectUrl_, publicConnectUrl) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetSupabaseProjectResponseBody& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSupabaseProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // securityIpList Field Functions 
    bool hasSecurityIpList() const { return this->securityIpList_ != nullptr;};
    void deleteSecurityIpList() { this->securityIpList_ = nullptr;};
    inline string getSecurityIpList() const { DARABONBA_PTR_GET_DEFAULT(securityIpList_, "") };
    inline GetSupabaseProjectResponseBody& setSecurityIpList(string securityIpList) { DARABONBA_PTR_SET_VALUE(securityIpList_, securityIpList) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetSupabaseProjectResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // storageSize Field Functions 
    bool hasStorageSize() const { return this->storageSize_ != nullptr;};
    void deleteStorageSize() { this->storageSize_ = nullptr;};
    inline int64_t getStorageSize() const { DARABONBA_PTR_GET_DEFAULT(storageSize_, 0L) };
    inline GetSupabaseProjectResponseBody& setStorageSize(int64_t storageSize) { DARABONBA_PTR_SET_VALUE(storageSize_, storageSize) };


    // storageType Field Functions 
    bool hasStorageType() const { return this->storageType_ != nullptr;};
    void deleteStorageType() { this->storageType_ = nullptr;};
    inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
    inline GetSupabaseProjectResponseBody& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline GetSupabaseProjectResponseBody& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline GetSupabaseProjectResponseBody& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline GetSupabaseProjectResponseBody& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // The automatic pause time.
    shared_ptr<string> appliedIdleTimeHours_ {};
    // Indicates whether the **auto-pause and resume** feature is enabled. Valid values:
    // - true: enabled. After this feature is enabled, Supabase automatically pauses and resumes the instance based on traffic.
    // - false: disabled. After this feature is disabled, the auto-pause and resume feature of Supabase is turned off.
    shared_ptr<string> autoScale_ {};
    // The time when the instance was created.
    shared_ptr<string> createTime_ {};
    // The database whitelist.
    shared_ptr<string> DBSecurityIpList_ {};
    // The password for the Supabase Dashboard. This parameter is not used.
    shared_ptr<string> dashboardPassword_ {};
    // The username for the Supabase Dashboard. This parameter is not used.
    shared_ptr<string> dashboardUserName_ {};
    // The performance level (PL) of the cloud disk. Valid values:
    // - PL0
    // - PL1
    shared_ptr<string> diskPerformanceLevel_ {};
    // The upper limit of the dynamic elastic capacity. Unit: CU.
    shared_ptr<double> elasticMaxCu_ {};
    // The lower limit of the dynamic elastic capacity. Unit: CU.
    shared_ptr<double> elasticMinCu_ {};
    // Indicates whether dynamic elastic scaling is enabled for the instance. A value of true indicates that dynamic elastic scaling is enabled, and a value of false indicates that dynamic elastic scaling is disabled.
    shared_ptr<bool> enableDynamicElastic_ {};
    // Indicates whether high availability is enabled for the instance. A value of true indicates that high availability is enabled, and a value of false indicates that high availability is disabled. This field is omitted when the status cannot be obtained.
    shared_ptr<bool> enableHA_ {};
    // Indicates whether the multi-tenant mode is enabled for the instance. A value of true indicates that the mode is enabled, and a value of false indicates that the mode is disabled.
    shared_ptr<bool> enableMultiTenant_ {};
    // The type of the database engine.
    shared_ptr<string> engine_ {};
    // The DPI engine version.
    shared_ptr<string> engineVersion_ {};
    // The ID of the elastic network interface controller (NIC).
    shared_ptr<string> eni_ {};
    // The current version of the instance.
    shared_ptr<string> instanceVersion_ {};
    // Indicates whether the project is a lightweight project.
    shared_ptr<string> lightweight_ {};
    // The billing method. Valid values:
    // - POSTPAY: pay-as-you-go.
    // - PREPAY: subscription.
    shared_ptr<string> payType_ {};
    // The internal network connection string for the Supabase Dashboard.
    shared_ptr<string> privateConnectUrl_ {};
    // The detailed description of the Supabase project.
    shared_ptr<string> projectDescription_ {};
    // The instance ID of the Supabase instance.
    shared_ptr<string> projectId_ {};
    // The name of the Supabase project.
    shared_ptr<string> projectName_ {};
    // The specifications of the Supabase instance.
    shared_ptr<string> projectSpec_ {};
    // The public network connection string for the Supabase Dashboard.
    shared_ptr<string> publicConnectUrl_ {};
    // The region ID.
    // > You can call the [DescribeRegions](https://help.aliyun.com/document_detail/86912.html) operation to query available region IDs.
    shared_ptr<string> regionId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The IP addresses in the IP whitelist, separated by commas.
    shared_ptr<string> securityIpList_ {};
    // The status of the Supabase instance.
    shared_ptr<string> status_ {};
    // The size of the storage space. Unit: GB.
    shared_ptr<int64_t> storageSize_ {};
    // The storage type. Valid values:
    // - **cloud_essd_pl0**
    // - **cloud_essd_pl1**
    // - **cloud_essd_pl2**
    // - **cloud_essd_pl3**
    shared_ptr<string> storageType_ {};
    // The vSwitch ID. This parameter is required if the VPC ID is specified.
    shared_ptr<string> vSwitchId_ {};
    // The VPC ID.
    // > - You can call the [DescribeRdsVpcs](https://help.aliyun.com/document_detail/208327.html) operation to query available VPC IDs.
    // > - This parameter is required.
    shared_ptr<string> vpcId_ {};
    // The zone ID.
    // > You can call the [DescribeRegions](https://help.aliyun.com/document_detail/86912.html) operation to query available zone IDs.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Gpdb20160503
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEBACKUPJOBSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEBACKUPJOBSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hbr20170908
{
namespace Models
{
  class CreateBackupJobShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateBackupJobShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BackupType, backupType_);
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(ContainerClusterId, containerClusterId_);
      DARABONBA_PTR_TO_JSON(ContainerResources, containerResources_);
      DARABONBA_PTR_TO_JSON(CrossAccountRoleName, crossAccountRoleName_);
      DARABONBA_PTR_TO_JSON(CrossAccountType, crossAccountType_);
      DARABONBA_PTR_TO_JSON(CrossAccountUserId, crossAccountUserId_);
      DARABONBA_PTR_TO_JSON(Detail, detailShrink_);
      DARABONBA_PTR_TO_JSON(Exclude, exclude_);
      DARABONBA_PTR_TO_JSON(Include, include_);
      DARABONBA_PTR_TO_JSON(InitiatedByAck, initiatedByAck_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(JobName, jobName_);
      DARABONBA_PTR_TO_JSON(Options, options_);
      DARABONBA_PTR_TO_JSON(Retention, retention_);
      DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(SpeedLimit, speedLimit_);
      DARABONBA_PTR_TO_JSON(VaultId, vaultId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateBackupJobShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BackupType, backupType_);
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(ContainerClusterId, containerClusterId_);
      DARABONBA_PTR_FROM_JSON(ContainerResources, containerResources_);
      DARABONBA_PTR_FROM_JSON(CrossAccountRoleName, crossAccountRoleName_);
      DARABONBA_PTR_FROM_JSON(CrossAccountType, crossAccountType_);
      DARABONBA_PTR_FROM_JSON(CrossAccountUserId, crossAccountUserId_);
      DARABONBA_PTR_FROM_JSON(Detail, detailShrink_);
      DARABONBA_PTR_FROM_JSON(Exclude, exclude_);
      DARABONBA_PTR_FROM_JSON(Include, include_);
      DARABONBA_PTR_FROM_JSON(InitiatedByAck, initiatedByAck_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(JobName, jobName_);
      DARABONBA_PTR_FROM_JSON(Options, options_);
      DARABONBA_PTR_FROM_JSON(Retention, retention_);
      DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(SpeedLimit, speedLimit_);
      DARABONBA_PTR_FROM_JSON(VaultId, vaultId_);
    };
    CreateBackupJobShrinkRequest() = default ;
    CreateBackupJobShrinkRequest(const CreateBackupJobShrinkRequest &) = default ;
    CreateBackupJobShrinkRequest(CreateBackupJobShrinkRequest &&) = default ;
    CreateBackupJobShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateBackupJobShrinkRequest() = default ;
    CreateBackupJobShrinkRequest& operator=(const CreateBackupJobShrinkRequest &) = default ;
    CreateBackupJobShrinkRequest& operator=(CreateBackupJobShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backupType_ == nullptr
        && this->clusterId_ == nullptr && this->containerClusterId_ == nullptr && this->containerResources_ == nullptr && this->crossAccountRoleName_ == nullptr && this->crossAccountType_ == nullptr
        && this->crossAccountUserId_ == nullptr && this->detailShrink_ == nullptr && this->exclude_ == nullptr && this->include_ == nullptr && this->initiatedByAck_ == nullptr
        && this->instanceId_ == nullptr && this->jobName_ == nullptr && this->options_ == nullptr && this->retention_ == nullptr && this->sourceType_ == nullptr
        && this->speedLimit_ == nullptr && this->vaultId_ == nullptr; };
    // backupType Field Functions 
    bool hasBackupType() const { return this->backupType_ != nullptr;};
    void deleteBackupType() { this->backupType_ = nullptr;};
    inline string getBackupType() const { DARABONBA_PTR_GET_DEFAULT(backupType_, "") };
    inline CreateBackupJobShrinkRequest& setBackupType(string backupType) { DARABONBA_PTR_SET_VALUE(backupType_, backupType) };


    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline CreateBackupJobShrinkRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // containerClusterId Field Functions 
    bool hasContainerClusterId() const { return this->containerClusterId_ != nullptr;};
    void deleteContainerClusterId() { this->containerClusterId_ = nullptr;};
    inline string getContainerClusterId() const { DARABONBA_PTR_GET_DEFAULT(containerClusterId_, "") };
    inline CreateBackupJobShrinkRequest& setContainerClusterId(string containerClusterId) { DARABONBA_PTR_SET_VALUE(containerClusterId_, containerClusterId) };


    // containerResources Field Functions 
    bool hasContainerResources() const { return this->containerResources_ != nullptr;};
    void deleteContainerResources() { this->containerResources_ = nullptr;};
    inline string getContainerResources() const { DARABONBA_PTR_GET_DEFAULT(containerResources_, "") };
    inline CreateBackupJobShrinkRequest& setContainerResources(string containerResources) { DARABONBA_PTR_SET_VALUE(containerResources_, containerResources) };


    // crossAccountRoleName Field Functions 
    bool hasCrossAccountRoleName() const { return this->crossAccountRoleName_ != nullptr;};
    void deleteCrossAccountRoleName() { this->crossAccountRoleName_ = nullptr;};
    inline string getCrossAccountRoleName() const { DARABONBA_PTR_GET_DEFAULT(crossAccountRoleName_, "") };
    inline CreateBackupJobShrinkRequest& setCrossAccountRoleName(string crossAccountRoleName) { DARABONBA_PTR_SET_VALUE(crossAccountRoleName_, crossAccountRoleName) };


    // crossAccountType Field Functions 
    bool hasCrossAccountType() const { return this->crossAccountType_ != nullptr;};
    void deleteCrossAccountType() { this->crossAccountType_ = nullptr;};
    inline string getCrossAccountType() const { DARABONBA_PTR_GET_DEFAULT(crossAccountType_, "") };
    inline CreateBackupJobShrinkRequest& setCrossAccountType(string crossAccountType) { DARABONBA_PTR_SET_VALUE(crossAccountType_, crossAccountType) };


    // crossAccountUserId Field Functions 
    bool hasCrossAccountUserId() const { return this->crossAccountUserId_ != nullptr;};
    void deleteCrossAccountUserId() { this->crossAccountUserId_ = nullptr;};
    inline int64_t getCrossAccountUserId() const { DARABONBA_PTR_GET_DEFAULT(crossAccountUserId_, 0L) };
    inline CreateBackupJobShrinkRequest& setCrossAccountUserId(int64_t crossAccountUserId) { DARABONBA_PTR_SET_VALUE(crossAccountUserId_, crossAccountUserId) };


    // detailShrink Field Functions 
    bool hasDetailShrink() const { return this->detailShrink_ != nullptr;};
    void deleteDetailShrink() { this->detailShrink_ = nullptr;};
    inline string getDetailShrink() const { DARABONBA_PTR_GET_DEFAULT(detailShrink_, "") };
    inline CreateBackupJobShrinkRequest& setDetailShrink(string detailShrink) { DARABONBA_PTR_SET_VALUE(detailShrink_, detailShrink) };


    // exclude Field Functions 
    bool hasExclude() const { return this->exclude_ != nullptr;};
    void deleteExclude() { this->exclude_ = nullptr;};
    inline string getExclude() const { DARABONBA_PTR_GET_DEFAULT(exclude_, "") };
    inline CreateBackupJobShrinkRequest& setExclude(string exclude) { DARABONBA_PTR_SET_VALUE(exclude_, exclude) };


    // include Field Functions 
    bool hasInclude() const { return this->include_ != nullptr;};
    void deleteInclude() { this->include_ = nullptr;};
    inline string getInclude() const { DARABONBA_PTR_GET_DEFAULT(include_, "") };
    inline CreateBackupJobShrinkRequest& setInclude(string include) { DARABONBA_PTR_SET_VALUE(include_, include) };


    // initiatedByAck Field Functions 
    bool hasInitiatedByAck() const { return this->initiatedByAck_ != nullptr;};
    void deleteInitiatedByAck() { this->initiatedByAck_ = nullptr;};
    inline bool getInitiatedByAck() const { DARABONBA_PTR_GET_DEFAULT(initiatedByAck_, false) };
    inline CreateBackupJobShrinkRequest& setInitiatedByAck(bool initiatedByAck) { DARABONBA_PTR_SET_VALUE(initiatedByAck_, initiatedByAck) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline CreateBackupJobShrinkRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // jobName Field Functions 
    bool hasJobName() const { return this->jobName_ != nullptr;};
    void deleteJobName() { this->jobName_ = nullptr;};
    inline string getJobName() const { DARABONBA_PTR_GET_DEFAULT(jobName_, "") };
    inline CreateBackupJobShrinkRequest& setJobName(string jobName) { DARABONBA_PTR_SET_VALUE(jobName_, jobName) };


    // options Field Functions 
    bool hasOptions() const { return this->options_ != nullptr;};
    void deleteOptions() { this->options_ = nullptr;};
    inline string getOptions() const { DARABONBA_PTR_GET_DEFAULT(options_, "") };
    inline CreateBackupJobShrinkRequest& setOptions(string options) { DARABONBA_PTR_SET_VALUE(options_, options) };


    // retention Field Functions 
    bool hasRetention() const { return this->retention_ != nullptr;};
    void deleteRetention() { this->retention_ = nullptr;};
    inline int64_t getRetention() const { DARABONBA_PTR_GET_DEFAULT(retention_, 0L) };
    inline CreateBackupJobShrinkRequest& setRetention(int64_t retention) { DARABONBA_PTR_SET_VALUE(retention_, retention) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline CreateBackupJobShrinkRequest& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // speedLimit Field Functions 
    bool hasSpeedLimit() const { return this->speedLimit_ != nullptr;};
    void deleteSpeedLimit() { this->speedLimit_ = nullptr;};
    inline string getSpeedLimit() const { DARABONBA_PTR_GET_DEFAULT(speedLimit_, "") };
    inline CreateBackupJobShrinkRequest& setSpeedLimit(string speedLimit) { DARABONBA_PTR_SET_VALUE(speedLimit_, speedLimit) };


    // vaultId Field Functions 
    bool hasVaultId() const { return this->vaultId_ != nullptr;};
    void deleteVaultId() { this->vaultId_ = nullptr;};
    inline string getVaultId() const { DARABONBA_PTR_GET_DEFAULT(vaultId_, "") };
    inline CreateBackupJobShrinkRequest& setVaultId(string vaultId) { DARABONBA_PTR_SET_VALUE(vaultId_, vaultId) };


  protected:
    // The backup type. This parameter is required when SourceType is set to UDM_ECS. Valid values:
    // * **COMPLETE**: full backup.
    shared_ptr<string> backupType_ {};
    // Not required.
    shared_ptr<string> clusterId_ {};
    // Not required.
    shared_ptr<string> containerClusterId_ {};
    // Not required.
    shared_ptr<string> containerResources_ {};
    // The name of the RAM role created in the original account for the cross-account backup managed by the current account.
    shared_ptr<string> crossAccountRoleName_ {};
    // The cross-account backup type. Valid values: 
    // - SELF_ACCOUNT: backup within the current account.
    // - CROSS_ACCOUNT: cross-account backup.
    shared_ptr<string> crossAccountType_ {};
    // The ID of the original account for the cross-account backup managed by the current account.
    shared_ptr<int64_t> crossAccountUserId_ {};
    // The details of the backup job. This parameter is required when **SourceType** is set to **UDM_ECS**.
    // The value is a JSON character string.
    // 
    // * doCopy: Specifies whether to enable cross-region replication.
    // * destinationRegionId: The destination region for cross-region replication.
    // * destinationRetention: The retention period of copy backup points for cross-region replication.
    // * diskIdList: The IDs of the cloud disks to be backed up. If this parameter is left empty, all cloud disks are backed up.
    // * snapshotGroup: Specifies whether to use a consistent snapshot group. This takes effect only when all cloud disks of the instance are ESSDs.
    // * appConsistent: Specifies whether to enable application consistency. This parameter must be used together with the preScriptPath and postScriptPath parameters.
    // * preScriptPath: The path of the pre-freeze script.
    // * postScriptPath: The path of the post-thaw script.
    // * enableWriters: This parameter is required only when **AppConsistent** is set to **true**. Specifies whether to configure the Settings for application-consistent snapshots. Default value: true.
    //   * true: creates an application-consistent snapshot.
    //   * false: creates a file system-consistent snapshot.
    // * enableFsFreeze: This parameter is required only when **AppConsistent** is set to **true**. Specifies whether to use the FsFreeze mechanism of Linux to ensure read consistency of the file system before an application-consistent snapshot is created. Default value: true.
    // * timeoutSeconds: This parameter is required only when **AppConsistent** is set to **true**. The I/O freeze timeout period. Default value: 30. Unit: seconds.
    shared_ptr<string> detailShrink_ {};
    // The paths to be excluded from the backup. All files in the specified paths are not backed up. This parameter does not take effect when **SourceType** is set to **UDM_ECS**. The value can be up to 255 characters in length.
    shared_ptr<string> exclude_ {};
    // The paths to be backed up. All files in the specified paths are backed up. This parameter does not take effect when **SourceType** is set to **UDM_ECS**. The value can be up to 255 characters in length.
    shared_ptr<string> include_ {};
    // Set this parameter to false or leave it empty.
    shared_ptr<bool> initiatedByAck_ {};
    // The ECS instance ID. This parameter is required when **SourceType** is set to **UDM_ECS**.
    shared_ptr<string> instanceId_ {};
    // The name of the backup job.
    shared_ptr<string> jobName_ {};
    // Not required.
    shared_ptr<string> options_ {};
    // The retention period of the backup. Unit: days. Valid values: 1 to 364635, which is approximately 999 years. A value of -1 indicates that the backup never expires. If you set this parameter to 0 or other invalid values, the request is rejected and a BadRequest error is returned.
    shared_ptr<int64_t> retention_ {};
    // The type of the data source. Valid values:
    //   - **UDM_ECS**: full backup of an ECS instance.
    // 
    // This parameter is required.
    shared_ptr<string> sourceType_ {};
    // The throttling for backup traffic. This parameter does not take effect when **SourceType** is set to **UDM_ECS**. The format is `{start}|{end}|{bandwidth}`. Separate multiple throttling configurations with vertical bars (|). The time periods of different configurations cannot overlap.
    // 
    // - **start**: The start hour.
    // - **end**: The end hour.
    // - **bandwidth**: The bandwidth limit. Unit: KB/s.
    shared_ptr<string> speedLimit_ {};
    // The ID of the backup vault.
    // This parameter is not required when SourceType is set to UDM_ECS.
    shared_ptr<string> vaultId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hbr20170908
#endif

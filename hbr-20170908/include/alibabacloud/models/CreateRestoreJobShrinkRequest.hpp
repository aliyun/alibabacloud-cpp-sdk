// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATERESTOREJOBSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATERESTOREJOBSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hbr20170908
{
namespace Models
{
  class CreateRestoreJobShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateRestoreJobShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CrossAccountRoleName, crossAccountRoleName_);
      DARABONBA_PTR_TO_JSON(CrossAccountType, crossAccountType_);
      DARABONBA_PTR_TO_JSON(CrossAccountUserId, crossAccountUserId_);
      DARABONBA_PTR_TO_JSON(Edition, edition_);
      DARABONBA_PTR_TO_JSON(Exclude, exclude_);
      DARABONBA_PTR_TO_JSON(FailbackDetail, failbackDetailShrink_);
      DARABONBA_PTR_TO_JSON(Include, include_);
      DARABONBA_PTR_TO_JSON(InitiatedByAck, initiatedByAck_);
      DARABONBA_PTR_TO_JSON(Options, options_);
      DARABONBA_PTR_TO_JSON(OtsDetail, otsDetailShrink_);
      DARABONBA_PTR_TO_JSON(RestoreType, restoreType_);
      DARABONBA_PTR_TO_JSON(SnapshotHash, snapshotHash_);
      DARABONBA_PTR_TO_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(TargetBucket, targetBucket_);
      DARABONBA_PTR_TO_JSON(TargetContainer, targetContainer_);
      DARABONBA_PTR_TO_JSON(TargetContainerClusterId, targetContainerClusterId_);
      DARABONBA_PTR_TO_JSON(TargetCreateTime, targetCreateTime_);
      DARABONBA_PTR_TO_JSON(TargetFileSystemId, targetFileSystemId_);
      DARABONBA_PTR_TO_JSON(TargetInstanceId, targetInstanceId_);
      DARABONBA_PTR_TO_JSON(TargetInstanceName, targetInstanceName_);
      DARABONBA_PTR_TO_JSON(TargetPath, targetPath_);
      DARABONBA_PTR_TO_JSON(TargetPrefix, targetPrefix_);
      DARABONBA_PTR_TO_JSON(TargetTableName, targetTableName_);
      DARABONBA_PTR_TO_JSON(TargetTime, targetTime_);
      DARABONBA_PTR_TO_JSON(UdmDetail, udmDetailShrink_);
      DARABONBA_PTR_TO_JSON(UdmRegionId, udmRegionId_);
      DARABONBA_PTR_TO_JSON(VaultId, vaultId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateRestoreJobShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CrossAccountRoleName, crossAccountRoleName_);
      DARABONBA_PTR_FROM_JSON(CrossAccountType, crossAccountType_);
      DARABONBA_PTR_FROM_JSON(CrossAccountUserId, crossAccountUserId_);
      DARABONBA_PTR_FROM_JSON(Edition, edition_);
      DARABONBA_PTR_FROM_JSON(Exclude, exclude_);
      DARABONBA_PTR_FROM_JSON(FailbackDetail, failbackDetailShrink_);
      DARABONBA_PTR_FROM_JSON(Include, include_);
      DARABONBA_PTR_FROM_JSON(InitiatedByAck, initiatedByAck_);
      DARABONBA_PTR_FROM_JSON(Options, options_);
      DARABONBA_PTR_FROM_JSON(OtsDetail, otsDetailShrink_);
      DARABONBA_PTR_FROM_JSON(RestoreType, restoreType_);
      DARABONBA_PTR_FROM_JSON(SnapshotHash, snapshotHash_);
      DARABONBA_PTR_FROM_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(TargetBucket, targetBucket_);
      DARABONBA_PTR_FROM_JSON(TargetContainer, targetContainer_);
      DARABONBA_PTR_FROM_JSON(TargetContainerClusterId, targetContainerClusterId_);
      DARABONBA_PTR_FROM_JSON(TargetCreateTime, targetCreateTime_);
      DARABONBA_PTR_FROM_JSON(TargetFileSystemId, targetFileSystemId_);
      DARABONBA_PTR_FROM_JSON(TargetInstanceId, targetInstanceId_);
      DARABONBA_PTR_FROM_JSON(TargetInstanceName, targetInstanceName_);
      DARABONBA_PTR_FROM_JSON(TargetPath, targetPath_);
      DARABONBA_PTR_FROM_JSON(TargetPrefix, targetPrefix_);
      DARABONBA_PTR_FROM_JSON(TargetTableName, targetTableName_);
      DARABONBA_PTR_FROM_JSON(TargetTime, targetTime_);
      DARABONBA_PTR_FROM_JSON(UdmDetail, udmDetailShrink_);
      DARABONBA_PTR_FROM_JSON(UdmRegionId, udmRegionId_);
      DARABONBA_PTR_FROM_JSON(VaultId, vaultId_);
    };
    CreateRestoreJobShrinkRequest() = default ;
    CreateRestoreJobShrinkRequest(const CreateRestoreJobShrinkRequest &) = default ;
    CreateRestoreJobShrinkRequest(CreateRestoreJobShrinkRequest &&) = default ;
    CreateRestoreJobShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateRestoreJobShrinkRequest() = default ;
    CreateRestoreJobShrinkRequest& operator=(const CreateRestoreJobShrinkRequest &) = default ;
    CreateRestoreJobShrinkRequest& operator=(CreateRestoreJobShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->crossAccountRoleName_ == nullptr
        && this->crossAccountType_ == nullptr && this->crossAccountUserId_ == nullptr && this->edition_ == nullptr && this->exclude_ == nullptr && this->failbackDetailShrink_ == nullptr
        && this->include_ == nullptr && this->initiatedByAck_ == nullptr && this->options_ == nullptr && this->otsDetailShrink_ == nullptr && this->restoreType_ == nullptr
        && this->snapshotHash_ == nullptr && this->snapshotId_ == nullptr && this->sourceType_ == nullptr && this->targetBucket_ == nullptr && this->targetContainer_ == nullptr
        && this->targetContainerClusterId_ == nullptr && this->targetCreateTime_ == nullptr && this->targetFileSystemId_ == nullptr && this->targetInstanceId_ == nullptr && this->targetInstanceName_ == nullptr
        && this->targetPath_ == nullptr && this->targetPrefix_ == nullptr && this->targetTableName_ == nullptr && this->targetTime_ == nullptr && this->udmDetailShrink_ == nullptr
        && this->udmRegionId_ == nullptr && this->vaultId_ == nullptr; };
    // crossAccountRoleName Field Functions 
    bool hasCrossAccountRoleName() const { return this->crossAccountRoleName_ != nullptr;};
    void deleteCrossAccountRoleName() { this->crossAccountRoleName_ = nullptr;};
    inline string getCrossAccountRoleName() const { DARABONBA_PTR_GET_DEFAULT(crossAccountRoleName_, "") };
    inline CreateRestoreJobShrinkRequest& setCrossAccountRoleName(string crossAccountRoleName) { DARABONBA_PTR_SET_VALUE(crossAccountRoleName_, crossAccountRoleName) };


    // crossAccountType Field Functions 
    bool hasCrossAccountType() const { return this->crossAccountType_ != nullptr;};
    void deleteCrossAccountType() { this->crossAccountType_ = nullptr;};
    inline string getCrossAccountType() const { DARABONBA_PTR_GET_DEFAULT(crossAccountType_, "") };
    inline CreateRestoreJobShrinkRequest& setCrossAccountType(string crossAccountType) { DARABONBA_PTR_SET_VALUE(crossAccountType_, crossAccountType) };


    // crossAccountUserId Field Functions 
    bool hasCrossAccountUserId() const { return this->crossAccountUserId_ != nullptr;};
    void deleteCrossAccountUserId() { this->crossAccountUserId_ = nullptr;};
    inline int64_t getCrossAccountUserId() const { DARABONBA_PTR_GET_DEFAULT(crossAccountUserId_, 0L) };
    inline CreateRestoreJobShrinkRequest& setCrossAccountUserId(int64_t crossAccountUserId) { DARABONBA_PTR_SET_VALUE(crossAccountUserId_, crossAccountUserId) };


    // edition Field Functions 
    bool hasEdition() const { return this->edition_ != nullptr;};
    void deleteEdition() { this->edition_ = nullptr;};
    inline string getEdition() const { DARABONBA_PTR_GET_DEFAULT(edition_, "") };
    inline CreateRestoreJobShrinkRequest& setEdition(string edition) { DARABONBA_PTR_SET_VALUE(edition_, edition) };


    // exclude Field Functions 
    bool hasExclude() const { return this->exclude_ != nullptr;};
    void deleteExclude() { this->exclude_ = nullptr;};
    inline string getExclude() const { DARABONBA_PTR_GET_DEFAULT(exclude_, "") };
    inline CreateRestoreJobShrinkRequest& setExclude(string exclude) { DARABONBA_PTR_SET_VALUE(exclude_, exclude) };


    // failbackDetailShrink Field Functions 
    bool hasFailbackDetailShrink() const { return this->failbackDetailShrink_ != nullptr;};
    void deleteFailbackDetailShrink() { this->failbackDetailShrink_ = nullptr;};
    inline string getFailbackDetailShrink() const { DARABONBA_PTR_GET_DEFAULT(failbackDetailShrink_, "") };
    inline CreateRestoreJobShrinkRequest& setFailbackDetailShrink(string failbackDetailShrink) { DARABONBA_PTR_SET_VALUE(failbackDetailShrink_, failbackDetailShrink) };


    // include Field Functions 
    bool hasInclude() const { return this->include_ != nullptr;};
    void deleteInclude() { this->include_ = nullptr;};
    inline string getInclude() const { DARABONBA_PTR_GET_DEFAULT(include_, "") };
    inline CreateRestoreJobShrinkRequest& setInclude(string include) { DARABONBA_PTR_SET_VALUE(include_, include) };


    // initiatedByAck Field Functions 
    bool hasInitiatedByAck() const { return this->initiatedByAck_ != nullptr;};
    void deleteInitiatedByAck() { this->initiatedByAck_ = nullptr;};
    inline bool getInitiatedByAck() const { DARABONBA_PTR_GET_DEFAULT(initiatedByAck_, false) };
    inline CreateRestoreJobShrinkRequest& setInitiatedByAck(bool initiatedByAck) { DARABONBA_PTR_SET_VALUE(initiatedByAck_, initiatedByAck) };


    // options Field Functions 
    bool hasOptions() const { return this->options_ != nullptr;};
    void deleteOptions() { this->options_ = nullptr;};
    inline string getOptions() const { DARABONBA_PTR_GET_DEFAULT(options_, "") };
    inline CreateRestoreJobShrinkRequest& setOptions(string options) { DARABONBA_PTR_SET_VALUE(options_, options) };


    // otsDetailShrink Field Functions 
    bool hasOtsDetailShrink() const { return this->otsDetailShrink_ != nullptr;};
    void deleteOtsDetailShrink() { this->otsDetailShrink_ = nullptr;};
    inline string getOtsDetailShrink() const { DARABONBA_PTR_GET_DEFAULT(otsDetailShrink_, "") };
    inline CreateRestoreJobShrinkRequest& setOtsDetailShrink(string otsDetailShrink) { DARABONBA_PTR_SET_VALUE(otsDetailShrink_, otsDetailShrink) };


    // restoreType Field Functions 
    bool hasRestoreType() const { return this->restoreType_ != nullptr;};
    void deleteRestoreType() { this->restoreType_ = nullptr;};
    inline string getRestoreType() const { DARABONBA_PTR_GET_DEFAULT(restoreType_, "") };
    inline CreateRestoreJobShrinkRequest& setRestoreType(string restoreType) { DARABONBA_PTR_SET_VALUE(restoreType_, restoreType) };


    // snapshotHash Field Functions 
    bool hasSnapshotHash() const { return this->snapshotHash_ != nullptr;};
    void deleteSnapshotHash() { this->snapshotHash_ = nullptr;};
    inline string getSnapshotHash() const { DARABONBA_PTR_GET_DEFAULT(snapshotHash_, "") };
    inline CreateRestoreJobShrinkRequest& setSnapshotHash(string snapshotHash) { DARABONBA_PTR_SET_VALUE(snapshotHash_, snapshotHash) };


    // snapshotId Field Functions 
    bool hasSnapshotId() const { return this->snapshotId_ != nullptr;};
    void deleteSnapshotId() { this->snapshotId_ = nullptr;};
    inline string getSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(snapshotId_, "") };
    inline CreateRestoreJobShrinkRequest& setSnapshotId(string snapshotId) { DARABONBA_PTR_SET_VALUE(snapshotId_, snapshotId) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline CreateRestoreJobShrinkRequest& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // targetBucket Field Functions 
    bool hasTargetBucket() const { return this->targetBucket_ != nullptr;};
    void deleteTargetBucket() { this->targetBucket_ = nullptr;};
    inline string getTargetBucket() const { DARABONBA_PTR_GET_DEFAULT(targetBucket_, "") };
    inline CreateRestoreJobShrinkRequest& setTargetBucket(string targetBucket) { DARABONBA_PTR_SET_VALUE(targetBucket_, targetBucket) };


    // targetContainer Field Functions 
    bool hasTargetContainer() const { return this->targetContainer_ != nullptr;};
    void deleteTargetContainer() { this->targetContainer_ = nullptr;};
    inline string getTargetContainer() const { DARABONBA_PTR_GET_DEFAULT(targetContainer_, "") };
    inline CreateRestoreJobShrinkRequest& setTargetContainer(string targetContainer) { DARABONBA_PTR_SET_VALUE(targetContainer_, targetContainer) };


    // targetContainerClusterId Field Functions 
    bool hasTargetContainerClusterId() const { return this->targetContainerClusterId_ != nullptr;};
    void deleteTargetContainerClusterId() { this->targetContainerClusterId_ = nullptr;};
    inline string getTargetContainerClusterId() const { DARABONBA_PTR_GET_DEFAULT(targetContainerClusterId_, "") };
    inline CreateRestoreJobShrinkRequest& setTargetContainerClusterId(string targetContainerClusterId) { DARABONBA_PTR_SET_VALUE(targetContainerClusterId_, targetContainerClusterId) };


    // targetCreateTime Field Functions 
    bool hasTargetCreateTime() const { return this->targetCreateTime_ != nullptr;};
    void deleteTargetCreateTime() { this->targetCreateTime_ = nullptr;};
    inline int64_t getTargetCreateTime() const { DARABONBA_PTR_GET_DEFAULT(targetCreateTime_, 0L) };
    inline CreateRestoreJobShrinkRequest& setTargetCreateTime(int64_t targetCreateTime) { DARABONBA_PTR_SET_VALUE(targetCreateTime_, targetCreateTime) };


    // targetFileSystemId Field Functions 
    bool hasTargetFileSystemId() const { return this->targetFileSystemId_ != nullptr;};
    void deleteTargetFileSystemId() { this->targetFileSystemId_ = nullptr;};
    inline string getTargetFileSystemId() const { DARABONBA_PTR_GET_DEFAULT(targetFileSystemId_, "") };
    inline CreateRestoreJobShrinkRequest& setTargetFileSystemId(string targetFileSystemId) { DARABONBA_PTR_SET_VALUE(targetFileSystemId_, targetFileSystemId) };


    // targetInstanceId Field Functions 
    bool hasTargetInstanceId() const { return this->targetInstanceId_ != nullptr;};
    void deleteTargetInstanceId() { this->targetInstanceId_ = nullptr;};
    inline string getTargetInstanceId() const { DARABONBA_PTR_GET_DEFAULT(targetInstanceId_, "") };
    inline CreateRestoreJobShrinkRequest& setTargetInstanceId(string targetInstanceId) { DARABONBA_PTR_SET_VALUE(targetInstanceId_, targetInstanceId) };


    // targetInstanceName Field Functions 
    bool hasTargetInstanceName() const { return this->targetInstanceName_ != nullptr;};
    void deleteTargetInstanceName() { this->targetInstanceName_ = nullptr;};
    inline string getTargetInstanceName() const { DARABONBA_PTR_GET_DEFAULT(targetInstanceName_, "") };
    inline CreateRestoreJobShrinkRequest& setTargetInstanceName(string targetInstanceName) { DARABONBA_PTR_SET_VALUE(targetInstanceName_, targetInstanceName) };


    // targetPath Field Functions 
    bool hasTargetPath() const { return this->targetPath_ != nullptr;};
    void deleteTargetPath() { this->targetPath_ = nullptr;};
    inline string getTargetPath() const { DARABONBA_PTR_GET_DEFAULT(targetPath_, "") };
    inline CreateRestoreJobShrinkRequest& setTargetPath(string targetPath) { DARABONBA_PTR_SET_VALUE(targetPath_, targetPath) };


    // targetPrefix Field Functions 
    bool hasTargetPrefix() const { return this->targetPrefix_ != nullptr;};
    void deleteTargetPrefix() { this->targetPrefix_ = nullptr;};
    inline string getTargetPrefix() const { DARABONBA_PTR_GET_DEFAULT(targetPrefix_, "") };
    inline CreateRestoreJobShrinkRequest& setTargetPrefix(string targetPrefix) { DARABONBA_PTR_SET_VALUE(targetPrefix_, targetPrefix) };


    // targetTableName Field Functions 
    bool hasTargetTableName() const { return this->targetTableName_ != nullptr;};
    void deleteTargetTableName() { this->targetTableName_ = nullptr;};
    inline string getTargetTableName() const { DARABONBA_PTR_GET_DEFAULT(targetTableName_, "") };
    inline CreateRestoreJobShrinkRequest& setTargetTableName(string targetTableName) { DARABONBA_PTR_SET_VALUE(targetTableName_, targetTableName) };


    // targetTime Field Functions 
    bool hasTargetTime() const { return this->targetTime_ != nullptr;};
    void deleteTargetTime() { this->targetTime_ = nullptr;};
    inline int64_t getTargetTime() const { DARABONBA_PTR_GET_DEFAULT(targetTime_, 0L) };
    inline CreateRestoreJobShrinkRequest& setTargetTime(int64_t targetTime) { DARABONBA_PTR_SET_VALUE(targetTime_, targetTime) };


    // udmDetailShrink Field Functions 
    bool hasUdmDetailShrink() const { return this->udmDetailShrink_ != nullptr;};
    void deleteUdmDetailShrink() { this->udmDetailShrink_ = nullptr;};
    inline string getUdmDetailShrink() const { DARABONBA_PTR_GET_DEFAULT(udmDetailShrink_, "") };
    inline CreateRestoreJobShrinkRequest& setUdmDetailShrink(string udmDetailShrink) { DARABONBA_PTR_SET_VALUE(udmDetailShrink_, udmDetailShrink) };


    // udmRegionId Field Functions 
    bool hasUdmRegionId() const { return this->udmRegionId_ != nullptr;};
    void deleteUdmRegionId() { this->udmRegionId_ = nullptr;};
    inline string getUdmRegionId() const { DARABONBA_PTR_GET_DEFAULT(udmRegionId_, "") };
    inline CreateRestoreJobShrinkRequest& setUdmRegionId(string udmRegionId) { DARABONBA_PTR_SET_VALUE(udmRegionId_, udmRegionId) };


    // vaultId Field Functions 
    bool hasVaultId() const { return this->vaultId_ != nullptr;};
    void deleteVaultId() { this->vaultId_ = nullptr;};
    inline string getVaultId() const { DARABONBA_PTR_GET_DEFAULT(vaultId_, "") };
    inline CreateRestoreJobShrinkRequest& setVaultId(string vaultId) { DARABONBA_PTR_SET_VALUE(vaultId_, vaultId) };


  protected:
    // The name of the RAM role created in the original account for the cross-account backup managed by the current account.
    shared_ptr<string> crossAccountRoleName_ {};
    // The cross-account backup type. Valid values: 
    // - SELF_ACCOUNT: current account backup
    // - CROSS_ACCOUNT: cross-account backup
    shared_ptr<string> crossAccountType_ {};
    // The ID of the original account for the cross-account backup managed by the current account.
    shared_ptr<int64_t> crossAccountUserId_ {};
    // The edition of Cloud Backup. Valid values:
    // - **STANDARD**: Standard Edition. This is the default value.
    // - **BASIC**: Basic Edition. Only ECS File Backup Essential Edition is supported.
    shared_ptr<string> edition_ {};
    // The paths to exclude from the restoration. All files in the specified paths are not restored. The value can be up to 255 characters in length.
    shared_ptr<string> exclude_ {};
    // The details of the restoration to the on-premises environment.
    shared_ptr<string> failbackDetailShrink_ {};
    // The paths to restore. All files in the specified paths are restored. The value can be up to 255 characters in length.
    shared_ptr<string> include_ {};
    // Specifies whether the service invocation is invoked by Container Service. Default value: false.
    shared_ptr<bool> initiatedByAck_ {};
    // The parameters of the restore job.
    shared_ptr<string> options_ {};
    // The details of the Tablestore instance.
    shared_ptr<string> otsDetailShrink_ {};
    // The data source type of the restore destination. Valid values:
    //   - **ECS_FILE**: Restores data to ECS files.
    //   - **OSS**: Restores data to Alibaba Cloud OSS.
    //   - **NAS**: Restores data to Alibaba Cloud NAS.
    //   - **COMMON_FILE_SYSTEM**: Restores data to CPFS.
    //   - **OTS_TABLE**: Restores data to Alibaba Cloud Tablestore.
    //   - **UDM_ECS_ROLLBACK**: Restores data to an entire Alibaba Cloud ECS instance.
    //   - **CPFS**: Restores data to CPFS (agentless).
    // 
    // This parameter is required.
    shared_ptr<string> restoreType_ {};
    // The hash value of the backup snapshot.
    shared_ptr<string> snapshotHash_ {};
    // The ID of the backup snapshot.
    shared_ptr<string> snapshotId_ {};
    // The data source type. Valid values:
    //   - **ECS_FILE**: Restores ECS files.
    //   - **OSS**: Restores data from Alibaba Cloud OSS.
    //   - **NAS**: Restores data from Alibaba Cloud NAS.
    //   - **COMMON_FILE_SYSTEM**: Restores data from CPFS with agent-based backup.
    //   - **OTS_TABLE**: Restores data from Alibaba Cloud Tablestore.
    //   - **UDM_ECS**: Restores data from an entire Alibaba Cloud ECS instance.
    //   - **CPFS**: Restores data from CPFS with agentless backup.
    // 
    // This parameter is required.
    shared_ptr<string> sourceType_ {};
    // The name of the OSS bucket at the restore destination. This parameter is valid only when **RestoreType** is set to **OSS**.
    shared_ptr<string> targetBucket_ {};
    // The details of the destination container for the restoration.
    shared_ptr<string> targetContainer_ {};
    // The ID of the destination container cluster for the restoration.
    shared_ptr<string> targetContainerClusterId_ {};
    // The creation time of the file system at the restore destination. This parameter is valid only when **RestoreType** is set to **NAS**. The value is a UNIX timestamp in seconds.
    shared_ptr<int64_t> targetCreateTime_ {};
    // The ID of the file system at the restore destination. This parameter is valid only when **RestoreType** is set to **NAS** or **CPFS**.
    shared_ptr<string> targetFileSystemId_ {};
    // The instance ID of the ECS instance at the recover destination. This parameter is valid only when **RestoreType** is set to **ECS_FILE**.
    shared_ptr<string> targetInstanceId_ {};
    // The name of the destination Tablestore instance for the restoration.
    shared_ptr<string> targetInstanceName_ {};
    // The file path at the restore destination. This parameter is valid only when **RestoreType** is set to **ECS_FILE**.
    shared_ptr<string> targetPath_ {};
    // The object prefix at the restore destination. This parameter is valid only when **RestoreType** is set to **OSS**.
    shared_ptr<string> targetPrefix_ {};
    // The name of the destination Tablestore table for the restoration.
    shared_ptr<string> targetTableName_ {};
    // The point in time to which Tablestore data is restored. The value is a UNIX timestamp in seconds.
    shared_ptr<int64_t> targetTime_ {};
    // The details of the full-copy backup. This parameter is valid only when SourceType is set to UDM_ECS. The value is a JSON string. The details to be passed vary based on the value of RestoreType:
    // - **UDM_ECS_DISK**: ECS cloud disk cloning.
    //   - **targetInstanceId**: string. Required. Instance ID of the destination ECS instance to which the cloned cloud disk is to be mounted.
    //   - **diskCategory**: string. Required. The type of the destination cloud disk.
    //   - **diskPerformanceLevel**: string. The performance level of the cloud disk. This parameter is valid when diskCategory is set to essd. Valid values: PL0, PL1, PL2, and PL3. Default value: PL1.
    // - **UDM_ECS_DISK_ROLLBACK**: ECS cloud disk restoration.
    //   - **sourceInstanceId**: string. Required. Instance ID of the source ECS instance.
    //   - **foreceRestore**: bool. Default value: false. Specifies whether to force the restoration. If foreceRestore is set to true and the backed-up cloud disk has been unmounted from the original ECS instance or mounted to a new ECS instance, the restore job still restores the cloud disk. Proceed with caution.
    //   - **bootAfterRestore**: bool. Default value: false. Specifies whether to start the ECS instance after the restoration.
    // - **UDM_ECS**: Entire ECS instance cloning.
    //   - **bootAfterRestore**: bool. Default value: false. Specifies whether to start the ECS instance after the restoration.
    //   - **diskCategory**: string. Required. The type of the destination cloud disk.
    //   - **diskPerformanceLevel**: string. The performance level of the cloud disk. This parameter is valid when diskCategory is set to essd. Valid values: PL0, PL1, PL2, and PL3. Default value: PL1.
    //   - **instanceType**: string. Required. The instance type of the destination ECS instance.
    //   - **restoredNetwork**: string. Required. The vSwitch ID of the destination ECS instance.
    //   - **securityGroup**: string. Required. The security group ID of the destination ECS instance.
    //   - **restoredName**: string. Required. The name of the destination ECS instance.
    //   - **restoredHostName**: string. Required. The hostname of the destination ECS instance.
    //   - **allocatePublicIp**: bool. Default value: false. Specifies whether to assign a public IP address to the destination ECS instance.
    //   - **privateIpAddress**: string. The internal IP address of the destination ECS instance. If this parameter is not specified, an IP address is randomly assigned by using DHCP.
    // - **UDM_ECS_ROLLBACK**: Entire ECS instance restoration.
    //   - **sourceInstanceId**: string. Required. Instance ID of the source ECS instance.
    //   - **forceRestore**: bool. Default value: false. Specifies whether to force the restoration. If forceRestore is set to true and the backed-up cloud disk has been unmounted from the original ECS instance or mounted to a new ECS instance, the restore job still restores the cloud disk. Proceed with caution.
    //   - **bootAfterRestore**: bool. Default value: false. Specifies whether to start the ECS instance after the restoration.
    shared_ptr<string> udmDetailShrink_ {};
    // The destination region for the restoration. This parameter is valid only when **SourceType** is set to **UDM_ECS**.
    shared_ptr<string> udmRegionId_ {};
    // The ID of the backup vault to which the backup snapshot belongs.
    shared_ptr<string> vaultId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hbr20170908
#endif

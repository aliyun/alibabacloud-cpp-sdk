// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEHANABACKUPSASYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEHANABACKUPSASYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hbr20170908
{
namespace Models
{
  class DescribeHanaBackupsAsyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeHanaBackupsAsyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(DatabaseName, databaseName_);
      DARABONBA_PTR_TO_JSON(IncludeDifferential, includeDifferential_);
      DARABONBA_PTR_TO_JSON(IncludeIncremental, includeIncremental_);
      DARABONBA_PTR_TO_JSON(IncludeLog, includeLog_);
      DARABONBA_PTR_TO_JSON(LogPosition, logPosition_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RecoveryPointInTime, recoveryPointInTime_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(SourceClusterId, sourceClusterId_);
      DARABONBA_PTR_TO_JSON(SystemCopy, systemCopy_);
      DARABONBA_PTR_TO_JSON(UseBackint, useBackint_);
      DARABONBA_PTR_TO_JSON(VaultId, vaultId_);
      DARABONBA_PTR_TO_JSON(VolumeId, volumeId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeHanaBackupsAsyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(DatabaseName, databaseName_);
      DARABONBA_PTR_FROM_JSON(IncludeDifferential, includeDifferential_);
      DARABONBA_PTR_FROM_JSON(IncludeIncremental, includeIncremental_);
      DARABONBA_PTR_FROM_JSON(IncludeLog, includeLog_);
      DARABONBA_PTR_FROM_JSON(LogPosition, logPosition_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RecoveryPointInTime, recoveryPointInTime_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(SourceClusterId, sourceClusterId_);
      DARABONBA_PTR_FROM_JSON(SystemCopy, systemCopy_);
      DARABONBA_PTR_FROM_JSON(UseBackint, useBackint_);
      DARABONBA_PTR_FROM_JSON(VaultId, vaultId_);
      DARABONBA_PTR_FROM_JSON(VolumeId, volumeId_);
    };
    DescribeHanaBackupsAsyncRequest() = default ;
    DescribeHanaBackupsAsyncRequest(const DescribeHanaBackupsAsyncRequest &) = default ;
    DescribeHanaBackupsAsyncRequest(DescribeHanaBackupsAsyncRequest &&) = default ;
    DescribeHanaBackupsAsyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeHanaBackupsAsyncRequest() = default ;
    DescribeHanaBackupsAsyncRequest& operator=(const DescribeHanaBackupsAsyncRequest &) = default ;
    DescribeHanaBackupsAsyncRequest& operator=(DescribeHanaBackupsAsyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->databaseName_ == nullptr && this->includeDifferential_ == nullptr && this->includeIncremental_ == nullptr && this->includeLog_ == nullptr && this->logPosition_ == nullptr
        && this->mode_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->recoveryPointInTime_ == nullptr && this->resourceGroupId_ == nullptr
        && this->source_ == nullptr && this->sourceClusterId_ == nullptr && this->systemCopy_ == nullptr && this->useBackint_ == nullptr && this->vaultId_ == nullptr
        && this->volumeId_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline DescribeHanaBackupsAsyncRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // databaseName Field Functions 
    bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
    void deleteDatabaseName() { this->databaseName_ = nullptr;};
    inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
    inline DescribeHanaBackupsAsyncRequest& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


    // includeDifferential Field Functions 
    bool hasIncludeDifferential() const { return this->includeDifferential_ != nullptr;};
    void deleteIncludeDifferential() { this->includeDifferential_ = nullptr;};
    inline bool getIncludeDifferential() const { DARABONBA_PTR_GET_DEFAULT(includeDifferential_, false) };
    inline DescribeHanaBackupsAsyncRequest& setIncludeDifferential(bool includeDifferential) { DARABONBA_PTR_SET_VALUE(includeDifferential_, includeDifferential) };


    // includeIncremental Field Functions 
    bool hasIncludeIncremental() const { return this->includeIncremental_ != nullptr;};
    void deleteIncludeIncremental() { this->includeIncremental_ = nullptr;};
    inline bool getIncludeIncremental() const { DARABONBA_PTR_GET_DEFAULT(includeIncremental_, false) };
    inline DescribeHanaBackupsAsyncRequest& setIncludeIncremental(bool includeIncremental) { DARABONBA_PTR_SET_VALUE(includeIncremental_, includeIncremental) };


    // includeLog Field Functions 
    bool hasIncludeLog() const { return this->includeLog_ != nullptr;};
    void deleteIncludeLog() { this->includeLog_ = nullptr;};
    inline bool getIncludeLog() const { DARABONBA_PTR_GET_DEFAULT(includeLog_, false) };
    inline DescribeHanaBackupsAsyncRequest& setIncludeLog(bool includeLog) { DARABONBA_PTR_SET_VALUE(includeLog_, includeLog) };


    // logPosition Field Functions 
    bool hasLogPosition() const { return this->logPosition_ != nullptr;};
    void deleteLogPosition() { this->logPosition_ = nullptr;};
    inline int64_t getLogPosition() const { DARABONBA_PTR_GET_DEFAULT(logPosition_, 0L) };
    inline DescribeHanaBackupsAsyncRequest& setLogPosition(int64_t logPosition) { DARABONBA_PTR_SET_VALUE(logPosition_, logPosition) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline DescribeHanaBackupsAsyncRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeHanaBackupsAsyncRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeHanaBackupsAsyncRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // recoveryPointInTime Field Functions 
    bool hasRecoveryPointInTime() const { return this->recoveryPointInTime_ != nullptr;};
    void deleteRecoveryPointInTime() { this->recoveryPointInTime_ = nullptr;};
    inline int64_t getRecoveryPointInTime() const { DARABONBA_PTR_GET_DEFAULT(recoveryPointInTime_, 0L) };
    inline DescribeHanaBackupsAsyncRequest& setRecoveryPointInTime(int64_t recoveryPointInTime) { DARABONBA_PTR_SET_VALUE(recoveryPointInTime_, recoveryPointInTime) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline DescribeHanaBackupsAsyncRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline DescribeHanaBackupsAsyncRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // sourceClusterId Field Functions 
    bool hasSourceClusterId() const { return this->sourceClusterId_ != nullptr;};
    void deleteSourceClusterId() { this->sourceClusterId_ = nullptr;};
    inline string getSourceClusterId() const { DARABONBA_PTR_GET_DEFAULT(sourceClusterId_, "") };
    inline DescribeHanaBackupsAsyncRequest& setSourceClusterId(string sourceClusterId) { DARABONBA_PTR_SET_VALUE(sourceClusterId_, sourceClusterId) };


    // systemCopy Field Functions 
    bool hasSystemCopy() const { return this->systemCopy_ != nullptr;};
    void deleteSystemCopy() { this->systemCopy_ = nullptr;};
    inline bool getSystemCopy() const { DARABONBA_PTR_GET_DEFAULT(systemCopy_, false) };
    inline DescribeHanaBackupsAsyncRequest& setSystemCopy(bool systemCopy) { DARABONBA_PTR_SET_VALUE(systemCopy_, systemCopy) };


    // useBackint Field Functions 
    bool hasUseBackint() const { return this->useBackint_ != nullptr;};
    void deleteUseBackint() { this->useBackint_ = nullptr;};
    inline bool getUseBackint() const { DARABONBA_PTR_GET_DEFAULT(useBackint_, false) };
    inline DescribeHanaBackupsAsyncRequest& setUseBackint(bool useBackint) { DARABONBA_PTR_SET_VALUE(useBackint_, useBackint) };


    // vaultId Field Functions 
    bool hasVaultId() const { return this->vaultId_ != nullptr;};
    void deleteVaultId() { this->vaultId_ = nullptr;};
    inline string getVaultId() const { DARABONBA_PTR_GET_DEFAULT(vaultId_, "") };
    inline DescribeHanaBackupsAsyncRequest& setVaultId(string vaultId) { DARABONBA_PTR_SET_VALUE(vaultId_, vaultId) };


    // volumeId Field Functions 
    bool hasVolumeId() const { return this->volumeId_ != nullptr;};
    void deleteVolumeId() { this->volumeId_ = nullptr;};
    inline int32_t getVolumeId() const { DARABONBA_PTR_GET_DEFAULT(volumeId_, 0) };
    inline DescribeHanaBackupsAsyncRequest& setVolumeId(int32_t volumeId) { DARABONBA_PTR_SET_VALUE(volumeId_, volumeId) };


  protected:
    // The SAP HANA instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> clusterId_ {};
    // The name of the database.
    shared_ptr<string> databaseName_ {};
    // Specifies whether to include differential backups. Valid values:
    // - true: Includes differential backups.
    // - false: Does not include differential backups.
    shared_ptr<bool> includeDifferential_ {};
    // Specifies whether to include incremental backups. Valid values:
    // - true: Includes incremental backups.
    // - false: Does not include incremental backups.
    shared_ptr<bool> includeIncremental_ {};
    // Specifies whether to include log backups. Valid values:
    // - true: Includes log backups.
    // - false: Does not include log backups.
    shared_ptr<bool> includeLog_ {};
    // The log position. This parameter is valid only when the Mode parameter is set to **RECOVERY_TO_LOG_POSITION**.
    shared_ptr<int64_t> logPosition_ {};
    // The recovery mode. Valid values:
    // - **RECOVERY_TO_MOST_RECENT**: Most recent time. Restores the database to the most recent available state from backups.
    // - **RECOVERY_TO_POINT_IN_TIME**: Point in time. Restores the database to a specific point in time.
    // - **RECOVERY_TO_SPECIFIC_BACKUP**: Specific backup. Restores the database to a specified database backup.
    // - **RECOVERY_TO_LOG_POSITION**: Log position. Restores the database to a specified log position.
    shared_ptr<string> mode_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries to return on each page. Minimum value: 1. Maximum value: 99. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The point in time to which you want to restore the database. This parameter is valid only when the Mode parameter is set to **RECOVERY_TO_POINT_IN_TIME**. The system restores the database to the state closest to this point in time.
    shared_ptr<int64_t> recoveryPointInTime_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // The name of the source system. This parameter specifies the name of the source database to restore. Format: `Source database name@SID`.
    shared_ptr<string> source_ {};
    // The source SAP HANA instance ID.
    shared_ptr<string> sourceClusterId_ {};
    // Specifies whether to perform cross-instance recovery. Valid values:
    // - true: Performs cross-instance recovery.
    // - false: Does not perform cross-instance recovery.
    shared_ptr<bool> systemCopy_ {};
    // Specifies whether to use Backint. Valid values:
    // - true: Uses Backint.
    // - false: Does not use Backint.
    shared_ptr<bool> useBackint_ {};
    // The ID of the backup vault.
    shared_ptr<string> vaultId_ {};
    // The ID of the volume to restore. This parameter is valid only when the Mode parameter is set to **RECOVERY_TO_LOG_POSITION**.
    shared_ptr<int32_t> volumeId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hbr20170908
#endif

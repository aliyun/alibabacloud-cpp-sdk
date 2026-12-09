// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEHANARETENTIONSETTINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEHANARETENTIONSETTINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hbr20170908
{
namespace Models
{
  class UpdateHanaRetentionSettingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateHanaRetentionSettingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(DatabaseName, databaseName_);
      DARABONBA_PTR_TO_JSON(Disabled, disabled_);
      DARABONBA_PTR_TO_JSON(RetentionDays, retentionDays_);
      DARABONBA_PTR_TO_JSON(Schedule, schedule_);
      DARABONBA_PTR_TO_JSON(VaultId, vaultId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateHanaRetentionSettingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(DatabaseName, databaseName_);
      DARABONBA_PTR_FROM_JSON(Disabled, disabled_);
      DARABONBA_PTR_FROM_JSON(RetentionDays, retentionDays_);
      DARABONBA_PTR_FROM_JSON(Schedule, schedule_);
      DARABONBA_PTR_FROM_JSON(VaultId, vaultId_);
    };
    UpdateHanaRetentionSettingRequest() = default ;
    UpdateHanaRetentionSettingRequest(const UpdateHanaRetentionSettingRequest &) = default ;
    UpdateHanaRetentionSettingRequest(UpdateHanaRetentionSettingRequest &&) = default ;
    UpdateHanaRetentionSettingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateHanaRetentionSettingRequest() = default ;
    UpdateHanaRetentionSettingRequest& operator=(const UpdateHanaRetentionSettingRequest &) = default ;
    UpdateHanaRetentionSettingRequest& operator=(UpdateHanaRetentionSettingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->databaseName_ == nullptr && this->disabled_ == nullptr && this->retentionDays_ == nullptr && this->schedule_ == nullptr && this->vaultId_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline UpdateHanaRetentionSettingRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // databaseName Field Functions 
    bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
    void deleteDatabaseName() { this->databaseName_ = nullptr;};
    inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
    inline UpdateHanaRetentionSettingRequest& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


    // disabled Field Functions 
    bool hasDisabled() const { return this->disabled_ != nullptr;};
    void deleteDisabled() { this->disabled_ = nullptr;};
    inline bool getDisabled() const { DARABONBA_PTR_GET_DEFAULT(disabled_, false) };
    inline UpdateHanaRetentionSettingRequest& setDisabled(bool disabled) { DARABONBA_PTR_SET_VALUE(disabled_, disabled) };


    // retentionDays Field Functions 
    bool hasRetentionDays() const { return this->retentionDays_ != nullptr;};
    void deleteRetentionDays() { this->retentionDays_ = nullptr;};
    inline int64_t getRetentionDays() const { DARABONBA_PTR_GET_DEFAULT(retentionDays_, 0L) };
    inline UpdateHanaRetentionSettingRequest& setRetentionDays(int64_t retentionDays) { DARABONBA_PTR_SET_VALUE(retentionDays_, retentionDays) };


    // schedule Field Functions 
    bool hasSchedule() const { return this->schedule_ != nullptr;};
    void deleteSchedule() { this->schedule_ = nullptr;};
    inline string getSchedule() const { DARABONBA_PTR_GET_DEFAULT(schedule_, "") };
    inline UpdateHanaRetentionSettingRequest& setSchedule(string schedule) { DARABONBA_PTR_SET_VALUE(schedule_, schedule) };


    // vaultId Field Functions 
    bool hasVaultId() const { return this->vaultId_ != nullptr;};
    void deleteVaultId() { this->vaultId_ = nullptr;};
    inline string getVaultId() const { DARABONBA_PTR_GET_DEFAULT(vaultId_, "") };
    inline UpdateHanaRetentionSettingRequest& setVaultId(string vaultId) { DARABONBA_PTR_SET_VALUE(vaultId_, vaultId) };


  protected:
    // The SAP HANA instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> clusterId_ {};
    // The name of the database.
    // 
    // This parameter is required.
    shared_ptr<string> databaseName_ {};
    // Specifies whether backups are permanently retained.
    // 
    // - true: Backups are permanently retained.
    // - false: Backups are not permanently retained and are retained for the number of days specified by RetentionDays.
    // 
    // This parameter is required.
    shared_ptr<bool> disabled_ {};
    // The number of days for which backups are retained. If Disabled is set to false, backups are retained for the number of days specified by this parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> retentionDays_ {};
    // The policy for updating the retention period. Valid format: `I|{startTime}|{interval}`. This indicates that the retention period is updated at an interval of {interval} starting from {startTime}.
    // 
    // - startTime: the start time of the backup, which is a UNIX timestamp in seconds.
    // - interval: the ISO 8601 time interval. For example, PT1H indicates an interval of one hour, and P1D indicates an interval of one day.
    // 
    // This parameter is required.
    shared_ptr<string> schedule_ {};
    // The ID of the backup vault.
    // 
    // This parameter is required.
    shared_ptr<string> vaultId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hbr20170908
#endif

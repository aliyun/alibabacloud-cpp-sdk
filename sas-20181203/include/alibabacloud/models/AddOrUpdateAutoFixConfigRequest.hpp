// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDORUPDATEAUTOFIXCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDORUPDATEAUTOFIXCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class AddOrUpdateAutoFixConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddOrUpdateAutoFixConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AllUuid, allUuid_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ConfigId, configId_);
      DARABONBA_PTR_TO_JSON(Enable, enable_);
      DARABONBA_PTR_TO_JSON(Necessity, necessity_);
      DARABONBA_PTR_TO_JSON(NeedSnapshot, needSnapshot_);
      DARABONBA_PTR_TO_JSON(PeriodUnit, periodUnit_);
      DARABONBA_PTR_TO_JSON(Rules, rules_);
      DARABONBA_PTR_TO_JSON(SnapshotName, snapshotName_);
      DARABONBA_PTR_TO_JSON(SnapshotTime, snapshotTime_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TargetEndTime, targetEndTime_);
      DARABONBA_PTR_TO_JSON(TargetStartTime, targetStartTime_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, AddOrUpdateAutoFixConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AllUuid, allUuid_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
      DARABONBA_PTR_FROM_JSON(Enable, enable_);
      DARABONBA_PTR_FROM_JSON(Necessity, necessity_);
      DARABONBA_PTR_FROM_JSON(NeedSnapshot, needSnapshot_);
      DARABONBA_PTR_FROM_JSON(PeriodUnit, periodUnit_);
      DARABONBA_PTR_FROM_JSON(Rules, rules_);
      DARABONBA_PTR_FROM_JSON(SnapshotName, snapshotName_);
      DARABONBA_PTR_FROM_JSON(SnapshotTime, snapshotTime_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TargetEndTime, targetEndTime_);
      DARABONBA_PTR_FROM_JSON(TargetStartTime, targetStartTime_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    AddOrUpdateAutoFixConfigRequest() = default ;
    AddOrUpdateAutoFixConfigRequest(const AddOrUpdateAutoFixConfigRequest &) = default ;
    AddOrUpdateAutoFixConfigRequest(AddOrUpdateAutoFixConfigRequest &&) = default ;
    AddOrUpdateAutoFixConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddOrUpdateAutoFixConfigRequest() = default ;
    AddOrUpdateAutoFixConfigRequest& operator=(const AddOrUpdateAutoFixConfigRequest &) = default ;
    AddOrUpdateAutoFixConfigRequest& operator=(AddOrUpdateAutoFixConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allUuid_ == nullptr
        && this->clientToken_ == nullptr && this->configId_ == nullptr && this->enable_ == nullptr && this->necessity_ == nullptr && this->needSnapshot_ == nullptr
        && this->periodUnit_ == nullptr && this->rules_ == nullptr && this->snapshotName_ == nullptr && this->snapshotTime_ == nullptr && this->startTime_ == nullptr
        && this->targetEndTime_ == nullptr && this->targetStartTime_ == nullptr && this->type_ == nullptr; };
    // allUuid Field Functions 
    bool hasAllUuid() const { return this->allUuid_ != nullptr;};
    void deleteAllUuid() { this->allUuid_ = nullptr;};
    inline int32_t getAllUuid() const { DARABONBA_PTR_GET_DEFAULT(allUuid_, 0) };
    inline AddOrUpdateAutoFixConfigRequest& setAllUuid(int32_t allUuid) { DARABONBA_PTR_SET_VALUE(allUuid_, allUuid) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline AddOrUpdateAutoFixConfigRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // configId Field Functions 
    bool hasConfigId() const { return this->configId_ != nullptr;};
    void deleteConfigId() { this->configId_ = nullptr;};
    inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
    inline AddOrUpdateAutoFixConfigRequest& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


    // enable Field Functions 
    bool hasEnable() const { return this->enable_ != nullptr;};
    void deleteEnable() { this->enable_ = nullptr;};
    inline int32_t getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, 0) };
    inline AddOrUpdateAutoFixConfigRequest& setEnable(int32_t enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


    // necessity Field Functions 
    bool hasNecessity() const { return this->necessity_ != nullptr;};
    void deleteNecessity() { this->necessity_ = nullptr;};
    inline string getNecessity() const { DARABONBA_PTR_GET_DEFAULT(necessity_, "") };
    inline AddOrUpdateAutoFixConfigRequest& setNecessity(string necessity) { DARABONBA_PTR_SET_VALUE(necessity_, necessity) };


    // needSnapshot Field Functions 
    bool hasNeedSnapshot() const { return this->needSnapshot_ != nullptr;};
    void deleteNeedSnapshot() { this->needSnapshot_ = nullptr;};
    inline int32_t getNeedSnapshot() const { DARABONBA_PTR_GET_DEFAULT(needSnapshot_, 0) };
    inline AddOrUpdateAutoFixConfigRequest& setNeedSnapshot(int32_t needSnapshot) { DARABONBA_PTR_SET_VALUE(needSnapshot_, needSnapshot) };


    // periodUnit Field Functions 
    bool hasPeriodUnit() const { return this->periodUnit_ != nullptr;};
    void deletePeriodUnit() { this->periodUnit_ = nullptr;};
    inline string getPeriodUnit() const { DARABONBA_PTR_GET_DEFAULT(periodUnit_, "") };
    inline AddOrUpdateAutoFixConfigRequest& setPeriodUnit(string periodUnit) { DARABONBA_PTR_SET_VALUE(periodUnit_, periodUnit) };


    // rules Field Functions 
    bool hasRules() const { return this->rules_ != nullptr;};
    void deleteRules() { this->rules_ = nullptr;};
    inline string getRules() const { DARABONBA_PTR_GET_DEFAULT(rules_, "") };
    inline AddOrUpdateAutoFixConfigRequest& setRules(string rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };


    // snapshotName Field Functions 
    bool hasSnapshotName() const { return this->snapshotName_ != nullptr;};
    void deleteSnapshotName() { this->snapshotName_ = nullptr;};
    inline string getSnapshotName() const { DARABONBA_PTR_GET_DEFAULT(snapshotName_, "") };
    inline AddOrUpdateAutoFixConfigRequest& setSnapshotName(string snapshotName) { DARABONBA_PTR_SET_VALUE(snapshotName_, snapshotName) };


    // snapshotTime Field Functions 
    bool hasSnapshotTime() const { return this->snapshotTime_ != nullptr;};
    void deleteSnapshotTime() { this->snapshotTime_ = nullptr;};
    inline int32_t getSnapshotTime() const { DARABONBA_PTR_GET_DEFAULT(snapshotTime_, 0) };
    inline AddOrUpdateAutoFixConfigRequest& setSnapshotTime(int32_t snapshotTime) { DARABONBA_PTR_SET_VALUE(snapshotTime_, snapshotTime) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline AddOrUpdateAutoFixConfigRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // targetEndTime Field Functions 
    bool hasTargetEndTime() const { return this->targetEndTime_ != nullptr;};
    void deleteTargetEndTime() { this->targetEndTime_ = nullptr;};
    inline int32_t getTargetEndTime() const { DARABONBA_PTR_GET_DEFAULT(targetEndTime_, 0) };
    inline AddOrUpdateAutoFixConfigRequest& setTargetEndTime(int32_t targetEndTime) { DARABONBA_PTR_SET_VALUE(targetEndTime_, targetEndTime) };


    // targetStartTime Field Functions 
    bool hasTargetStartTime() const { return this->targetStartTime_ != nullptr;};
    void deleteTargetStartTime() { this->targetStartTime_ = nullptr;};
    inline int32_t getTargetStartTime() const { DARABONBA_PTR_GET_DEFAULT(targetStartTime_, 0) };
    inline AddOrUpdateAutoFixConfigRequest& setTargetStartTime(int32_t targetStartTime) { DARABONBA_PTR_SET_VALUE(targetStartTime_, targetStartTime) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline AddOrUpdateAutoFixConfigRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // Specifies whether the configuration applies to all assets. Valid values:
    // - **0**: No. The configuration applies only to the assets specified by Uuids.
    // - **1**: Yes.
    // 
    // This parameter is required.
    shared_ptr<int32_t> allUuid_ {};
    // The idempotency parameter.
    shared_ptr<string> clientToken_ {};
    // The ID of the automatic fix configuration.
    shared_ptr<string> configId_ {};
    // Specifies whether the automatic fix configuration is enabled. Valid values:
    // - **0**: Disabled.
    // - **1**: Enabled.
    // 
    // This parameter is required.
    shared_ptr<int32_t> enable_ {};
    // The priority levels of the vulnerabilities to be fixed. Separate multiple levels with commas (,). Valid values:
    // - **asap**: High priority.
    // - **later**: Medium priority.
    // - **nntf**: Low priority.
    shared_ptr<string> necessity_ {};
    // Specifies whether to create a snapshot before the fix. Valid values:
    // - **0**: Do not create a snapshot.
    // - **1**: Create a snapshot.
    // 
    // This parameter is required.
    shared_ptr<int32_t> needSnapshot_ {};
    // The unit of the fix cycle. Valid values:
    // - **day**: Day.
    // - **week**: Week. Default value: day.
    shared_ptr<string> periodUnit_ {};
    // The list of vulnerability rules for automatic fixes. The value is a JSON string. Array elements include type (vulnerability type) and name (vulnerability name).
    shared_ptr<string> rules_ {};
    // The name of the snapshot to be created when the fix operation is executed.
    shared_ptr<string> snapshotName_ {};
    // The retention period of the snapshot created before the fix. Unit: days.
    shared_ptr<int32_t> snapshotTime_ {};
    // The start time of the automatic fix task. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> startTime_ {};
    // The end hour of the daily execution window for the fix task. Valid values: 0 to 24. Default value: 24. Unit: hours.
    shared_ptr<int32_t> targetEndTime_ {};
    // The start hour of the daily execution window for the fix task. Valid values: 0 to 24. Default value: 0.
    shared_ptr<int32_t> targetStartTime_ {};
    // The type of the automatic fix task. Valid values:
    // - **cron**: Periodic task.
    // - **once**: One-time task.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

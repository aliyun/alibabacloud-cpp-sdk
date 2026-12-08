// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GYM_HPP_
#define ALIBABACLOUD_MODELS_GYM_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/GymAsset.hpp>
#include <alibabacloud/models/GymAction.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class Gym : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const Gym& obj) { 
      DARABONBA_PTR_TO_JSON(actions, actions_);
      DARABONBA_PTR_TO_JSON(assets, assets_);
      DARABONBA_ANY_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(createTime, createTime_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(desiredState, desiredState_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(gymId, gymId_);
      DARABONBA_PTR_TO_JSON(healthCode, healthCode_);
      DARABONBA_PTR_TO_JSON(lastSeenAt, lastSeenAt_);
      DARABONBA_PTR_TO_JSON(maxConcurrency, maxConcurrency_);
      DARABONBA_PTR_TO_JSON(occupancy, occupancy_);
      DARABONBA_PTR_TO_JSON(occupiedBy, occupiedBy_);
      DARABONBA_ANY_TO_JSON(runtimeInfo, runtimeInfo_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(type, type_);
      DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, Gym& obj) { 
      DARABONBA_PTR_FROM_JSON(actions, actions_);
      DARABONBA_PTR_FROM_JSON(assets, assets_);
      DARABONBA_ANY_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(createTime, createTime_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(desiredState, desiredState_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(gymId, gymId_);
      DARABONBA_PTR_FROM_JSON(healthCode, healthCode_);
      DARABONBA_PTR_FROM_JSON(lastSeenAt, lastSeenAt_);
      DARABONBA_PTR_FROM_JSON(maxConcurrency, maxConcurrency_);
      DARABONBA_PTR_FROM_JSON(occupancy, occupancy_);
      DARABONBA_PTR_FROM_JSON(occupiedBy, occupiedBy_);
      DARABONBA_ANY_FROM_JSON(runtimeInfo, runtimeInfo_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(type, type_);
      DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
    };
    Gym() = default ;
    Gym(const Gym &) = default ;
    Gym(Gym &&) = default ;
    Gym(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~Gym() = default ;
    Gym& operator=(const Gym &) = default ;
    Gym& operator=(Gym &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Assets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Assets& obj) { 
        DARABONBA_PTR_TO_JSON(prompts, prompts_);
        DARABONBA_PTR_TO_JSON(skills, skills_);
        DARABONBA_PTR_TO_JSON(truncated, truncated_);
      };
      friend void from_json(const Darabonba::Json& j, Assets& obj) { 
        DARABONBA_PTR_FROM_JSON(prompts, prompts_);
        DARABONBA_PTR_FROM_JSON(skills, skills_);
        DARABONBA_PTR_FROM_JSON(truncated, truncated_);
      };
      Assets() = default ;
      Assets(const Assets &) = default ;
      Assets(Assets &&) = default ;
      Assets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Assets() = default ;
      Assets& operator=(const Assets &) = default ;
      Assets& operator=(Assets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->prompts_ == nullptr
        && this->skills_ == nullptr && this->truncated_ == nullptr; };
      // prompts Field Functions 
      bool hasPrompts() const { return this->prompts_ != nullptr;};
      void deletePrompts() { this->prompts_ = nullptr;};
      inline const vector<GymAsset> & getPrompts() const { DARABONBA_PTR_GET_CONST(prompts_, vector<GymAsset>) };
      inline vector<GymAsset> getPrompts() { DARABONBA_PTR_GET(prompts_, vector<GymAsset>) };
      inline Assets& setPrompts(const vector<GymAsset> & prompts) { DARABONBA_PTR_SET_VALUE(prompts_, prompts) };
      inline Assets& setPrompts(vector<GymAsset> && prompts) { DARABONBA_PTR_SET_RVALUE(prompts_, prompts) };


      // skills Field Functions 
      bool hasSkills() const { return this->skills_ != nullptr;};
      void deleteSkills() { this->skills_ = nullptr;};
      inline const vector<GymAsset> & getSkills() const { DARABONBA_PTR_GET_CONST(skills_, vector<GymAsset>) };
      inline vector<GymAsset> getSkills() { DARABONBA_PTR_GET(skills_, vector<GymAsset>) };
      inline Assets& setSkills(const vector<GymAsset> & skills) { DARABONBA_PTR_SET_VALUE(skills_, skills) };
      inline Assets& setSkills(vector<GymAsset> && skills) { DARABONBA_PTR_SET_RVALUE(skills_, skills) };


      // truncated Field Functions 
      bool hasTruncated() const { return this->truncated_ != nullptr;};
      void deleteTruncated() { this->truncated_ = nullptr;};
      inline bool getTruncated() const { DARABONBA_PTR_GET_DEFAULT(truncated_, false) };
      inline Assets& setTruncated(bool truncated) { DARABONBA_PTR_SET_VALUE(truncated_, truncated) };


    protected:
      // The prompt snapshot entries.
      shared_ptr<vector<GymAsset>> prompts_ {};
      // The skill snapshot entries.
      shared_ptr<vector<GymAsset>> skills_ {};
      // Specifies whether the snapshot or returned asset content is truncated.
      shared_ptr<bool> truncated_ {};
    };

    virtual bool empty() const override { return this->actions_ == nullptr
        && this->assets_ == nullptr && this->config_ == nullptr && this->createTime_ == nullptr && this->description_ == nullptr && this->desiredState_ == nullptr
        && this->displayName_ == nullptr && this->gymId_ == nullptr && this->healthCode_ == nullptr && this->lastSeenAt_ == nullptr && this->maxConcurrency_ == nullptr
        && this->occupancy_ == nullptr && this->occupiedBy_ == nullptr && this->runtimeInfo_ == nullptr && this->status_ == nullptr && this->type_ == nullptr
        && this->updateTime_ == nullptr; };
    // actions Field Functions 
    bool hasActions() const { return this->actions_ != nullptr;};
    void deleteActions() { this->actions_ = nullptr;};
    inline const vector<GymAction> & getActions() const { DARABONBA_PTR_GET_CONST(actions_, vector<GymAction>) };
    inline vector<GymAction> getActions() { DARABONBA_PTR_GET(actions_, vector<GymAction>) };
    inline Gym& setActions(const vector<GymAction> & actions) { DARABONBA_PTR_SET_VALUE(actions_, actions) };
    inline Gym& setActions(vector<GymAction> && actions) { DARABONBA_PTR_SET_RVALUE(actions_, actions) };


    // assets Field Functions 
    bool hasAssets() const { return this->assets_ != nullptr;};
    void deleteAssets() { this->assets_ = nullptr;};
    inline const Gym::Assets & getAssets() const { DARABONBA_PTR_GET_CONST(assets_, Gym::Assets) };
    inline Gym::Assets getAssets() { DARABONBA_PTR_GET(assets_, Gym::Assets) };
    inline Gym& setAssets(const Gym::Assets & assets) { DARABONBA_PTR_SET_VALUE(assets_, assets) };
    inline Gym& setAssets(Gym::Assets && assets) { DARABONBA_PTR_SET_RVALUE(assets_, assets) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline     const Darabonba::Json & getConfig() const { DARABONBA_GET(config_) };
    Darabonba::Json & getConfig() { DARABONBA_GET(config_) };
    inline Gym& setConfig(const Darabonba::Json & config) { DARABONBA_SET_VALUE(config_, config) };
    inline Gym& setConfig(Darabonba::Json && config) { DARABONBA_SET_RVALUE(config_, config) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline Gym& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline Gym& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // desiredState Field Functions 
    bool hasDesiredState() const { return this->desiredState_ != nullptr;};
    void deleteDesiredState() { this->desiredState_ = nullptr;};
    inline string getDesiredState() const { DARABONBA_PTR_GET_DEFAULT(desiredState_, "") };
    inline Gym& setDesiredState(string desiredState) { DARABONBA_PTR_SET_VALUE(desiredState_, desiredState) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline Gym& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // gymId Field Functions 
    bool hasGymId() const { return this->gymId_ != nullptr;};
    void deleteGymId() { this->gymId_ = nullptr;};
    inline string getGymId() const { DARABONBA_PTR_GET_DEFAULT(gymId_, "") };
    inline Gym& setGymId(string gymId) { DARABONBA_PTR_SET_VALUE(gymId_, gymId) };


    // healthCode Field Functions 
    bool hasHealthCode() const { return this->healthCode_ != nullptr;};
    void deleteHealthCode() { this->healthCode_ = nullptr;};
    inline string getHealthCode() const { DARABONBA_PTR_GET_DEFAULT(healthCode_, "") };
    inline Gym& setHealthCode(string healthCode) { DARABONBA_PTR_SET_VALUE(healthCode_, healthCode) };


    // lastSeenAt Field Functions 
    bool hasLastSeenAt() const { return this->lastSeenAt_ != nullptr;};
    void deleteLastSeenAt() { this->lastSeenAt_ = nullptr;};
    inline string getLastSeenAt() const { DARABONBA_PTR_GET_DEFAULT(lastSeenAt_, "") };
    inline Gym& setLastSeenAt(string lastSeenAt) { DARABONBA_PTR_SET_VALUE(lastSeenAt_, lastSeenAt) };


    // maxConcurrency Field Functions 
    bool hasMaxConcurrency() const { return this->maxConcurrency_ != nullptr;};
    void deleteMaxConcurrency() { this->maxConcurrency_ = nullptr;};
    inline int64_t getMaxConcurrency() const { DARABONBA_PTR_GET_DEFAULT(maxConcurrency_, 0L) };
    inline Gym& setMaxConcurrency(int64_t maxConcurrency) { DARABONBA_PTR_SET_VALUE(maxConcurrency_, maxConcurrency) };


    // occupancy Field Functions 
    bool hasOccupancy() const { return this->occupancy_ != nullptr;};
    void deleteOccupancy() { this->occupancy_ = nullptr;};
    inline string getOccupancy() const { DARABONBA_PTR_GET_DEFAULT(occupancy_, "") };
    inline Gym& setOccupancy(string occupancy) { DARABONBA_PTR_SET_VALUE(occupancy_, occupancy) };


    // occupiedBy Field Functions 
    bool hasOccupiedBy() const { return this->occupiedBy_ != nullptr;};
    void deleteOccupiedBy() { this->occupiedBy_ = nullptr;};
    inline string getOccupiedBy() const { DARABONBA_PTR_GET_DEFAULT(occupiedBy_, "") };
    inline Gym& setOccupiedBy(string occupiedBy) { DARABONBA_PTR_SET_VALUE(occupiedBy_, occupiedBy) };


    // runtimeInfo Field Functions 
    bool hasRuntimeInfo() const { return this->runtimeInfo_ != nullptr;};
    void deleteRuntimeInfo() { this->runtimeInfo_ = nullptr;};
    inline     const Darabonba::Json & getRuntimeInfo() const { DARABONBA_GET(runtimeInfo_) };
    Darabonba::Json & getRuntimeInfo() { DARABONBA_GET(runtimeInfo_) };
    inline Gym& setRuntimeInfo(const Darabonba::Json & runtimeInfo) { DARABONBA_SET_VALUE(runtimeInfo_, runtimeInfo) };
    inline Gym& setRuntimeInfo(Darabonba::Json && runtimeInfo) { DARABONBA_SET_RVALUE(runtimeInfo_, runtimeInfo) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline Gym& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline Gym& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline Gym& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    // The list of recent gym action records in descending order of update time. This corresponds to InvokeGymAction. ListGyms omits the params and result fields of each action.
    shared_ptr<vector<GymAction>> actions_ {};
    // The gym assets. This field is returned only when includeAssets is set to true in GetGym. The prompt and skill bodies share a 1.5 MiB budget.
    shared_ptr<Gym::Assets> assets_ {};
    // The type-specific extended configuration, merged by explicit subfields.
    Darabonba::Json config_ {};
    // The time when the resource was created in ISO 8601 format. The original value is retained upon the first binding.
    shared_ptr<string> createTime_ {};
    // The description of the gym, which can be up to 512 characters in length.
    shared_ptr<string> description_ {};
    // The desired O&M state. Valid values: active, draining, and disabled.
    shared_ptr<string> desiredState_ {};
    // The display name of the gym, which must be 1 to 128 characters in length.
    shared_ptr<string> displayName_ {};
    // The gym ID, which is an immutable canonical lowercase UUIDv4 after creation.
    shared_ptr<string> gymId_ {};
    // The health diagnostic code. This value is an empty string when the gym is healthy and ready.
    shared_ptr<string> healthCode_ {};
    // The time of the last heartbeat in ISO 8601 format. This field is omitted if the gym has not been registered for the first time.
    shared_ptr<string> lastSeenAt_ {};
    // The maximum number of parallel items per run reported by the client gym.yaml file. This parameter is read-only. The value is 0 if the gym is not registered.
    shared_ptr<int64_t> maxConcurrency_ {};
    // The occupancy status. Valid values: idle, busy, and needs_restore.
    shared_ptr<string> occupancy_ {};
    // The identifier of the entity that currently occupies the gym, such as a run ID. This value is an empty string when the gym is idle.
    shared_ptr<string> occupiedBy_ {};
    // The read-only runtime and observation information interpreted by the gym type, such as the client version, resource metrics, and in-flight execution progress reported by local_gym. Unreported fields are omitted.
    Darabonba::Json runtimeInfo_ {};
    // The running status. Valid values: pending, online, degraded, and offline. If the gym is online but fails self-checks, the status converges to degraded.
    shared_ptr<string> status_ {};
    // The type of the gym. This parameter is immutable after creation. The current valid value is local_gym.
    shared_ptr<string> type_ {};
    // The time when the resource was last updated in ISO 8601 format.
    shared_ptr<string> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

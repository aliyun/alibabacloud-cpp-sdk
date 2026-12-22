// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTBRIDGERUNTIME_HPP_
#define ALIBABACLOUD_MODELS_AGENTBRIDGERUNTIME_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AgentBridgeRuntime : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentBridgeRuntime& obj) { 
      DARABONBA_PTR_TO_JSON(Cu, cu_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Progress, progress_);
      DARABONBA_PTR_TO_JSON(Stage, stage_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TargetCu, targetCu_);
    };
    friend void from_json(const Darabonba::Json& j, AgentBridgeRuntime& obj) { 
      DARABONBA_PTR_FROM_JSON(Cu, cu_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Progress, progress_);
      DARABONBA_PTR_FROM_JSON(Stage, stage_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TargetCu, targetCu_);
    };
    AgentBridgeRuntime() = default ;
    AgentBridgeRuntime(const AgentBridgeRuntime &) = default ;
    AgentBridgeRuntime(AgentBridgeRuntime &&) = default ;
    AgentBridgeRuntime(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentBridgeRuntime() = default ;
    AgentBridgeRuntime& operator=(const AgentBridgeRuntime &) = default ;
    AgentBridgeRuntime& operator=(AgentBridgeRuntime &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cu_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->name_ == nullptr && this->progress_ == nullptr && this->stage_ == nullptr
        && this->status_ == nullptr && this->targetCu_ == nullptr; };
    // cu Field Functions 
    bool hasCu() const { return this->cu_ != nullptr;};
    void deleteCu() { this->cu_ = nullptr;};
    inline int32_t getCu() const { DARABONBA_PTR_GET_DEFAULT(cu_, 0) };
    inline AgentBridgeRuntime& setCu(int32_t cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline AgentBridgeRuntime& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline AgentBridgeRuntime& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AgentBridgeRuntime& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // progress Field Functions 
    bool hasProgress() const { return this->progress_ != nullptr;};
    void deleteProgress() { this->progress_ = nullptr;};
    inline int32_t getProgress() const { DARABONBA_PTR_GET_DEFAULT(progress_, 0) };
    inline AgentBridgeRuntime& setProgress(int32_t progress) { DARABONBA_PTR_SET_VALUE(progress_, progress) };


    // stage Field Functions 
    bool hasStage() const { return this->stage_ != nullptr;};
    void deleteStage() { this->stage_ = nullptr;};
    inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
    inline AgentBridgeRuntime& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline AgentBridgeRuntime& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // targetCu Field Functions 
    bool hasTargetCu() const { return this->targetCu_ != nullptr;};
    void deleteTargetCu() { this->targetCu_ = nullptr;};
    inline int32_t getTargetCu() const { DARABONBA_PTR_GET_DEFAULT(targetCu_, 0) };
    inline AgentBridgeRuntime& setTargetCu(int32_t targetCu) { DARABONBA_PTR_SET_VALUE(targetCu_, targetCu) };


  protected:
    // The number of CUs that last took effect successfully for the AgentBridge runtime.
    shared_ptr<int32_t> cu_ {};
    // The stable error code returned when a creation or specification change operation fails.
    shared_ptr<string> errorCode_ {};
    // The desensitized error message returned when a creation or specification change operation fails.
    shared_ptr<string> errorMessage_ {};
    // The name of the AgentBridge runtime. The initial name is typically default.
    shared_ptr<string> name_ {};
    // The progress of the current creation or specification change operation. Valid values: 0 to 100.
    shared_ptr<int32_t> progress_ {};
    // The current stage of the creation or specification change operation.
    shared_ptr<string> stage_ {};
    // The current status of the AgentBridge runtime. RUNNING indicates that the runtime is ready and can serve queries. Valid values: CREATING, RUNNING, UPDATING, RECOVERING, CLOSED, CREATE_FAILED, and UPDATE_FAILED.
    shared_ptr<string> status_ {};
    // The target number of CUs during a creation, specification change, or corresponding failure state. This parameter is not returned when the runtime is running stably.
    shared_ptr<int32_t> targetCu_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

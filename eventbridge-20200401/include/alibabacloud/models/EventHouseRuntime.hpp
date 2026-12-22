// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EVENTHOUSERUNTIME_HPP_
#define ALIBABACLOUD_MODELS_EVENTHOUSERUNTIME_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class EventHouseRuntime : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EventHouseRuntime& obj) { 
      DARABONBA_PTR_TO_JSON(Cu, cu_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Progress, progress_);
      DARABONBA_PTR_TO_JSON(Stage, stage_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TargetCu, targetCu_);
    };
    friend void from_json(const Darabonba::Json& j, EventHouseRuntime& obj) { 
      DARABONBA_PTR_FROM_JSON(Cu, cu_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Progress, progress_);
      DARABONBA_PTR_FROM_JSON(Stage, stage_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TargetCu, targetCu_);
    };
    EventHouseRuntime() = default ;
    EventHouseRuntime(const EventHouseRuntime &) = default ;
    EventHouseRuntime(EventHouseRuntime &&) = default ;
    EventHouseRuntime(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EventHouseRuntime() = default ;
    EventHouseRuntime& operator=(const EventHouseRuntime &) = default ;
    EventHouseRuntime& operator=(EventHouseRuntime &&) = default ;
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
    inline EventHouseRuntime& setCu(int32_t cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline EventHouseRuntime& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline EventHouseRuntime& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline EventHouseRuntime& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // progress Field Functions 
    bool hasProgress() const { return this->progress_ != nullptr;};
    void deleteProgress() { this->progress_ = nullptr;};
    inline int32_t getProgress() const { DARABONBA_PTR_GET_DEFAULT(progress_, 0) };
    inline EventHouseRuntime& setProgress(int32_t progress) { DARABONBA_PTR_SET_VALUE(progress_, progress) };


    // stage Field Functions 
    bool hasStage() const { return this->stage_ != nullptr;};
    void deleteStage() { this->stage_ = nullptr;};
    inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
    inline EventHouseRuntime& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline EventHouseRuntime& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // targetCu Field Functions 
    bool hasTargetCu() const { return this->targetCu_ != nullptr;};
    void deleteTargetCu() { this->targetCu_ = nullptr;};
    inline int32_t getTargetCu() const { DARABONBA_PTR_GET_DEFAULT(targetCu_, 0) };
    inline EventHouseRuntime& setTargetCu(int32_t targetCu) { DARABONBA_PTR_SET_VALUE(targetCu_, targetCu) };


  protected:
    // The number of CUs last successfully applied to the EventHouse runtime.
    shared_ptr<int32_t> cu_ {};
    // The standard error code returned when a creation or specification change fails.
    shared_ptr<string> errorCode_ {};
    // The masked error message returned when a creation or specification change fails.
    shared_ptr<string> errorMessage_ {};
    // The name of the EventHouse runtime. The initial value is typically default.
    shared_ptr<string> name_ {};
    // The progress of the current creation or specification change operation. Valid values: 0 to 100.
    shared_ptr<int32_t> progress_ {};
    // The current stage of the creation or specification change operation.
    shared_ptr<string> stage_ {};
    // The current status of the EventHouse runtime. RUNNING indicates that the runtime is ready and can process queries. Valid values: CREATING, RUNNING, UPDATING, RECOVERING, CLOSED, CREATE_FAILED, and UPDATE_FAILED.
    shared_ptr<string> status_ {};
    // The target number of CUs during a creation, specification change, or corresponding failure state. This parameter is not returned when the runtime is stable.
    shared_ptr<int32_t> targetCu_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

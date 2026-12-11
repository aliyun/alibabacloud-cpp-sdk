// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INVOKEGYMACTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_INVOKEGYMACTIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/Gym.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class InvokeGymActionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InvokeGymActionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(action, action_);
      DARABONBA_PTR_TO_JSON(gym, gym_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(triggerId, triggerId_);
    };
    friend void from_json(const Darabonba::Json& j, InvokeGymActionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(action, action_);
      DARABONBA_PTR_FROM_JSON(gym, gym_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(triggerId, triggerId_);
    };
    InvokeGymActionResponseBody() = default ;
    InvokeGymActionResponseBody(const InvokeGymActionResponseBody &) = default ;
    InvokeGymActionResponseBody(InvokeGymActionResponseBody &&) = default ;
    InvokeGymActionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InvokeGymActionResponseBody() = default ;
    InvokeGymActionResponseBody& operator=(const InvokeGymActionResponseBody &) = default ;
    InvokeGymActionResponseBody& operator=(InvokeGymActionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->action_ == nullptr
        && this->gym_ == nullptr && this->requestId_ == nullptr && this->triggerId_ == nullptr; };
    // action Field Functions 
    bool hasAction() const { return this->action_ != nullptr;};
    void deleteAction() { this->action_ = nullptr;};
    inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
    inline InvokeGymActionResponseBody& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


    // gym Field Functions 
    bool hasGym() const { return this->gym_ != nullptr;};
    void deleteGym() { this->gym_ = nullptr;};
    inline const Gym & getGym() const { DARABONBA_PTR_GET_CONST(gym_, Gym) };
    inline Gym getGym() { DARABONBA_PTR_GET(gym_, Gym) };
    inline InvokeGymActionResponseBody& setGym(const Gym & gym) { DARABONBA_PTR_SET_VALUE(gym_, gym) };
    inline InvokeGymActionResponseBody& setGym(Gym && gym) { DARABONBA_PTR_SET_RVALUE(gym_, gym) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline InvokeGymActionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // triggerId Field Functions 
    bool hasTriggerId() const { return this->triggerId_ != nullptr;};
    void deleteTriggerId() { this->triggerId_ = nullptr;};
    inline string getTriggerId() const { DARABONBA_PTR_GET_DEFAULT(triggerId_, "") };
    inline InvokeGymActionResponseBody& setTriggerId(string triggerId) { DARABONBA_PTR_SET_VALUE(triggerId_, triggerId) };


  protected:
    // The name of the accepted gym action.
    shared_ptr<string> action_ {};
    // The snapshot of the gym resource after the action is accepted. The assets are omitted.
    shared_ptr<Gym> gym_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The trigger ID of the current action. You can use this ID to query the execution result in the gym.actions list of the GetGym response.
    shared_ptr<string> triggerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

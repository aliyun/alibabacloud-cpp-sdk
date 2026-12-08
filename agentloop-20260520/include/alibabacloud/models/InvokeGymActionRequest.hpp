// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INVOKEGYMACTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INVOKEGYMACTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class InvokeGymActionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InvokeGymActionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(action, action_);
      DARABONBA_ANY_TO_JSON(params, params_);
      DARABONBA_PTR_TO_JSON(triggerId, triggerId_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, InvokeGymActionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(action, action_);
      DARABONBA_ANY_FROM_JSON(params, params_);
      DARABONBA_PTR_FROM_JSON(triggerId, triggerId_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    InvokeGymActionRequest() = default ;
    InvokeGymActionRequest(const InvokeGymActionRequest &) = default ;
    InvokeGymActionRequest(InvokeGymActionRequest &&) = default ;
    InvokeGymActionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InvokeGymActionRequest() = default ;
    InvokeGymActionRequest& operator=(const InvokeGymActionRequest &) = default ;
    InvokeGymActionRequest& operator=(InvokeGymActionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->action_ == nullptr
        && this->params_ == nullptr && this->triggerId_ == nullptr && this->clientToken_ == nullptr; };
    // action Field Functions 
    bool hasAction() const { return this->action_ != nullptr;};
    void deleteAction() { this->action_ = nullptr;};
    inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
    inline InvokeGymActionRequest& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline     const Darabonba::Json & getParams() const { DARABONBA_GET(params_) };
    Darabonba::Json & getParams() { DARABONBA_GET(params_) };
    inline InvokeGymActionRequest& setParams(const Darabonba::Json & params) { DARABONBA_SET_VALUE(params_, params) };
    inline InvokeGymActionRequest& setParams(Darabonba::Json && params) { DARABONBA_SET_RVALUE(params_, params) };


    // triggerId Field Functions 
    bool hasTriggerId() const { return this->triggerId_ != nullptr;};
    void deleteTriggerId() { this->triggerId_ = nullptr;};
    inline string getTriggerId() const { DARABONBA_PTR_GET_DEFAULT(triggerId_, "") };
    inline InvokeGymActionRequest& setTriggerId(string triggerId) { DARABONBA_PTR_SET_VALUE(triggerId_, triggerId) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline InvokeGymActionRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The name of the gym action. Currently, only smoke is supported, which asynchronously triggers a cloud smoke test.
    // 
    // This parameter is required.
    shared_ptr<string> action_ {};
    // The extended parameters for the action. When the action is set to smoke, the following parameters are supported: sampleInput (a JSON object or string) and force (a Boolean value, default value: false).
    Darabonba::Json params_ {};
    // The optional trigger ID for the action. The ID must be 1 to 64 characters in length and is deduplicated within 24 hours. If you omit this parameter, the server generates the ID.
    shared_ptr<string> triggerId_ {};
    // The optional client token for idempotency. The token can contain up to 64 ASCII characters.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

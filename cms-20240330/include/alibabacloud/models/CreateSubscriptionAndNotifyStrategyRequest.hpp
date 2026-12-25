// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESUBSCRIPTIONANDNOTIFYSTRATEGYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESUBSCRIPTIONANDNOTIFYSTRATEGYREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/SubscriptionAndNotifyStrategyForModify.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateSubscriptionAndNotifyStrategyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSubscriptionAndNotifyStrategyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSubscriptionAndNotifyStrategyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    CreateSubscriptionAndNotifyStrategyRequest() = default ;
    CreateSubscriptionAndNotifyStrategyRequest(const CreateSubscriptionAndNotifyStrategyRequest &) = default ;
    CreateSubscriptionAndNotifyStrategyRequest(CreateSubscriptionAndNotifyStrategyRequest &&) = default ;
    CreateSubscriptionAndNotifyStrategyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSubscriptionAndNotifyStrategyRequest() = default ;
    CreateSubscriptionAndNotifyStrategyRequest& operator=(const CreateSubscriptionAndNotifyStrategyRequest &) = default ;
    CreateSubscriptionAndNotifyStrategyRequest& operator=(CreateSubscriptionAndNotifyStrategyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->workspace_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const SubscriptionAndNotifyStrategyForModify & getBody() const { DARABONBA_PTR_GET_CONST(body_, SubscriptionAndNotifyStrategyForModify) };
    inline SubscriptionAndNotifyStrategyForModify getBody() { DARABONBA_PTR_GET(body_, SubscriptionAndNotifyStrategyForModify) };
    inline CreateSubscriptionAndNotifyStrategyRequest& setBody(const SubscriptionAndNotifyStrategyForModify & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CreateSubscriptionAndNotifyStrategyRequest& setBody(SubscriptionAndNotifyStrategyForModify && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline CreateSubscriptionAndNotifyStrategyRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The JSON configuration for creating the subscription and notification policy. `notifyStrategy` is used to configure the notification policy, and `subscription` is used to configure the associated primary subscription.
    shared_ptr<SubscriptionAndNotifyStrategyForModify> body_ {};
    // The identifier of the workspace where the subscription and notification policy is to be created. Only letters, digits, underscores (`_`), and hyphens (`-`) are supported. The maximum length is 64 characters.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESUBSCRIPTIONANDNOTIFYSTRATEGYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESUBSCRIPTIONANDNOTIFYSTRATEGYREQUEST_HPP_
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
  class UpdateSubscriptionAndNotifyStrategyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSubscriptionAndNotifyStrategyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSubscriptionAndNotifyStrategyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    UpdateSubscriptionAndNotifyStrategyRequest() = default ;
    UpdateSubscriptionAndNotifyStrategyRequest(const UpdateSubscriptionAndNotifyStrategyRequest &) = default ;
    UpdateSubscriptionAndNotifyStrategyRequest(UpdateSubscriptionAndNotifyStrategyRequest &&) = default ;
    UpdateSubscriptionAndNotifyStrategyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSubscriptionAndNotifyStrategyRequest() = default ;
    UpdateSubscriptionAndNotifyStrategyRequest& operator=(const UpdateSubscriptionAndNotifyStrategyRequest &) = default ;
    UpdateSubscriptionAndNotifyStrategyRequest& operator=(UpdateSubscriptionAndNotifyStrategyRequest &&) = default ;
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
    inline UpdateSubscriptionAndNotifyStrategyRequest& setBody(const SubscriptionAndNotifyStrategyForModify & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UpdateSubscriptionAndNotifyStrategyRequest& setBody(SubscriptionAndNotifyStrategyForModify && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline UpdateSubscriptionAndNotifyStrategyRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The update content of the subscription and notification policy. The uuid field specifies the target policy, and the version field is used to verify the policy version. You can specify the basic information, subscription configuration, or notification configuration to be modified.
    shared_ptr<SubscriptionAndNotifyStrategyForModify> body_ {};
    // The identifier of the workspace to which the subscription and notification policy to be updated belongs.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

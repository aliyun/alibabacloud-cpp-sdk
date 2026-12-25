// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESUBSCRIPTIONANDNOTIFYSTRATEGYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATESUBSCRIPTIONANDNOTIFYSTRATEGYRESPONSEBODY_HPP_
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
  class CreateSubscriptionAndNotifyStrategyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSubscriptionAndNotifyStrategyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(subscriptionAndNotifyStrategy, subscriptionAndNotifyStrategy_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSubscriptionAndNotifyStrategyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(subscriptionAndNotifyStrategy, subscriptionAndNotifyStrategy_);
    };
    CreateSubscriptionAndNotifyStrategyResponseBody() = default ;
    CreateSubscriptionAndNotifyStrategyResponseBody(const CreateSubscriptionAndNotifyStrategyResponseBody &) = default ;
    CreateSubscriptionAndNotifyStrategyResponseBody(CreateSubscriptionAndNotifyStrategyResponseBody &&) = default ;
    CreateSubscriptionAndNotifyStrategyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSubscriptionAndNotifyStrategyResponseBody() = default ;
    CreateSubscriptionAndNotifyStrategyResponseBody& operator=(const CreateSubscriptionAndNotifyStrategyResponseBody &) = default ;
    CreateSubscriptionAndNotifyStrategyResponseBody& operator=(CreateSubscriptionAndNotifyStrategyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->subscriptionAndNotifyStrategy_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateSubscriptionAndNotifyStrategyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // subscriptionAndNotifyStrategy Field Functions 
    bool hasSubscriptionAndNotifyStrategy() const { return this->subscriptionAndNotifyStrategy_ != nullptr;};
    void deleteSubscriptionAndNotifyStrategy() { this->subscriptionAndNotifyStrategy_ = nullptr;};
    inline const SubscriptionAndNotifyStrategyForModify & getSubscriptionAndNotifyStrategy() const { DARABONBA_PTR_GET_CONST(subscriptionAndNotifyStrategy_, SubscriptionAndNotifyStrategyForModify) };
    inline SubscriptionAndNotifyStrategyForModify getSubscriptionAndNotifyStrategy() { DARABONBA_PTR_GET(subscriptionAndNotifyStrategy_, SubscriptionAndNotifyStrategyForModify) };
    inline CreateSubscriptionAndNotifyStrategyResponseBody& setSubscriptionAndNotifyStrategy(const SubscriptionAndNotifyStrategyForModify & subscriptionAndNotifyStrategy) { DARABONBA_PTR_SET_VALUE(subscriptionAndNotifyStrategy_, subscriptionAndNotifyStrategy) };
    inline CreateSubscriptionAndNotifyStrategyResponseBody& setSubscriptionAndNotifyStrategy(SubscriptionAndNotifyStrategyForModify && subscriptionAndNotifyStrategy) { DARABONBA_PTR_SET_RVALUE(subscriptionAndNotifyStrategy_, subscriptionAndNotifyStrategy) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The created subscription and notification policy.
    shared_ptr<SubscriptionAndNotifyStrategyForModify> subscriptionAndNotifyStrategy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

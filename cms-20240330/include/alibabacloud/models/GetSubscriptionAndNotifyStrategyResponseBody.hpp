// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSUBSCRIPTIONANDNOTIFYSTRATEGYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSUBSCRIPTIONANDNOTIFYSTRATEGYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/SubscriptionAndNotifyStrategyForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetSubscriptionAndNotifyStrategyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSubscriptionAndNotifyStrategyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(subscriptionAndNotifyStrategy, subscriptionAndNotifyStrategy_);
    };
    friend void from_json(const Darabonba::Json& j, GetSubscriptionAndNotifyStrategyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(subscriptionAndNotifyStrategy, subscriptionAndNotifyStrategy_);
    };
    GetSubscriptionAndNotifyStrategyResponseBody() = default ;
    GetSubscriptionAndNotifyStrategyResponseBody(const GetSubscriptionAndNotifyStrategyResponseBody &) = default ;
    GetSubscriptionAndNotifyStrategyResponseBody(GetSubscriptionAndNotifyStrategyResponseBody &&) = default ;
    GetSubscriptionAndNotifyStrategyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSubscriptionAndNotifyStrategyResponseBody() = default ;
    GetSubscriptionAndNotifyStrategyResponseBody& operator=(const GetSubscriptionAndNotifyStrategyResponseBody &) = default ;
    GetSubscriptionAndNotifyStrategyResponseBody& operator=(GetSubscriptionAndNotifyStrategyResponseBody &&) = default ;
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
    inline GetSubscriptionAndNotifyStrategyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // subscriptionAndNotifyStrategy Field Functions 
    bool hasSubscriptionAndNotifyStrategy() const { return this->subscriptionAndNotifyStrategy_ != nullptr;};
    void deleteSubscriptionAndNotifyStrategy() { this->subscriptionAndNotifyStrategy_ = nullptr;};
    inline const SubscriptionAndNotifyStrategyForView & getSubscriptionAndNotifyStrategy() const { DARABONBA_PTR_GET_CONST(subscriptionAndNotifyStrategy_, SubscriptionAndNotifyStrategyForView) };
    inline SubscriptionAndNotifyStrategyForView getSubscriptionAndNotifyStrategy() { DARABONBA_PTR_GET(subscriptionAndNotifyStrategy_, SubscriptionAndNotifyStrategyForView) };
    inline GetSubscriptionAndNotifyStrategyResponseBody& setSubscriptionAndNotifyStrategy(const SubscriptionAndNotifyStrategyForView & subscriptionAndNotifyStrategy) { DARABONBA_PTR_SET_VALUE(subscriptionAndNotifyStrategy_, subscriptionAndNotifyStrategy) };
    inline GetSubscriptionAndNotifyStrategyResponseBody& setSubscriptionAndNotifyStrategy(SubscriptionAndNotifyStrategyForView && subscriptionAndNotifyStrategy) { DARABONBA_PTR_SET_RVALUE(subscriptionAndNotifyStrategy_, subscriptionAndNotifyStrategy) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The details of the subscription and notification policy, including the basic information of the policy and the associated subscription and notification configurations.
    shared_ptr<SubscriptionAndNotifyStrategyForView> subscriptionAndNotifyStrategy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

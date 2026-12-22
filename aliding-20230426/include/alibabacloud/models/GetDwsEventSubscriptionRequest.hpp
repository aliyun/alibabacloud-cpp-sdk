// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDWSEVENTSUBSCRIPTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETDWSEVENTSUBSCRIPTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aliding20230426
{
namespace Models
{
  class GetDwsEventSubscriptionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDwsEventSubscriptionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(subscriptionId, subscriptionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetDwsEventSubscriptionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(subscriptionId, subscriptionId_);
    };
    GetDwsEventSubscriptionRequest() = default ;
    GetDwsEventSubscriptionRequest(const GetDwsEventSubscriptionRequest &) = default ;
    GetDwsEventSubscriptionRequest(GetDwsEventSubscriptionRequest &&) = default ;
    GetDwsEventSubscriptionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDwsEventSubscriptionRequest() = default ;
    GetDwsEventSubscriptionRequest& operator=(const GetDwsEventSubscriptionRequest &) = default ;
    GetDwsEventSubscriptionRequest& operator=(GetDwsEventSubscriptionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->subscriptionId_ == nullptr; };
    // subscriptionId Field Functions 
    bool hasSubscriptionId() const { return this->subscriptionId_ != nullptr;};
    void deleteSubscriptionId() { this->subscriptionId_ = nullptr;};
    inline string getSubscriptionId() const { DARABONBA_PTR_GET_DEFAULT(subscriptionId_, "") };
    inline GetDwsEventSubscriptionRequest& setSubscriptionId(string subscriptionId) { DARABONBA_PTR_SET_VALUE(subscriptionId_, subscriptionId) };


  protected:
    // This parameter is required.
    shared_ptr<string> subscriptionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif

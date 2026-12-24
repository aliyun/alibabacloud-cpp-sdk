// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DISABLESUBSCRIPTIONANDNOTIFYSTRATEGYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DISABLESUBSCRIPTIONANDNOTIFYSTRATEGYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DisableSubscriptionAndNotifyStrategyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DisableSubscriptionAndNotifyStrategyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
      DARABONBA_PTR_TO_JSON(uuid, uuid_);
    };
    friend void from_json(const Darabonba::Json& j, DisableSubscriptionAndNotifyStrategyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
      DARABONBA_PTR_FROM_JSON(uuid, uuid_);
    };
    DisableSubscriptionAndNotifyStrategyResponseBody() = default ;
    DisableSubscriptionAndNotifyStrategyResponseBody(const DisableSubscriptionAndNotifyStrategyResponseBody &) = default ;
    DisableSubscriptionAndNotifyStrategyResponseBody(DisableSubscriptionAndNotifyStrategyResponseBody &&) = default ;
    DisableSubscriptionAndNotifyStrategyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DisableSubscriptionAndNotifyStrategyResponseBody() = default ;
    DisableSubscriptionAndNotifyStrategyResponseBody& operator=(const DisableSubscriptionAndNotifyStrategyResponseBody &) = default ;
    DisableSubscriptionAndNotifyStrategyResponseBody& operator=(DisableSubscriptionAndNotifyStrategyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->success_ == nullptr && this->uuid_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DisableSubscriptionAndNotifyStrategyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DisableSubscriptionAndNotifyStrategyResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline DisableSubscriptionAndNotifyStrategyResponseBody& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the disable operation is successful. A value of true indicates success, and a value of false indicates failure.
    shared_ptr<bool> success_ {};
    // The ID of the disabled subscription and notification policy, which is the same as the uuid in the request path.
    shared_ptr<string> uuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETALERTEVENTINTEGRATIONPOLICYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETALERTEVENTINTEGRATIONPOLICYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AlertEventIntegrationPolicyForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetAlertEventIntegrationPolicyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAlertEventIntegrationPolicyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(alertEventIntegrationPolicy, alertEventIntegrationPolicy_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAlertEventIntegrationPolicyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(alertEventIntegrationPolicy, alertEventIntegrationPolicy_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetAlertEventIntegrationPolicyResponseBody() = default ;
    GetAlertEventIntegrationPolicyResponseBody(const GetAlertEventIntegrationPolicyResponseBody &) = default ;
    GetAlertEventIntegrationPolicyResponseBody(GetAlertEventIntegrationPolicyResponseBody &&) = default ;
    GetAlertEventIntegrationPolicyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAlertEventIntegrationPolicyResponseBody() = default ;
    GetAlertEventIntegrationPolicyResponseBody& operator=(const GetAlertEventIntegrationPolicyResponseBody &) = default ;
    GetAlertEventIntegrationPolicyResponseBody& operator=(GetAlertEventIntegrationPolicyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertEventIntegrationPolicy_ == nullptr
        && this->requestId_ == nullptr; };
    // alertEventIntegrationPolicy Field Functions 
    bool hasAlertEventIntegrationPolicy() const { return this->alertEventIntegrationPolicy_ != nullptr;};
    void deleteAlertEventIntegrationPolicy() { this->alertEventIntegrationPolicy_ = nullptr;};
    inline const AlertEventIntegrationPolicyForView & getAlertEventIntegrationPolicy() const { DARABONBA_PTR_GET_CONST(alertEventIntegrationPolicy_, AlertEventIntegrationPolicyForView) };
    inline AlertEventIntegrationPolicyForView getAlertEventIntegrationPolicy() { DARABONBA_PTR_GET(alertEventIntegrationPolicy_, AlertEventIntegrationPolicyForView) };
    inline GetAlertEventIntegrationPolicyResponseBody& setAlertEventIntegrationPolicy(const AlertEventIntegrationPolicyForView & alertEventIntegrationPolicy) { DARABONBA_PTR_SET_VALUE(alertEventIntegrationPolicy_, alertEventIntegrationPolicy) };
    inline GetAlertEventIntegrationPolicyResponseBody& setAlertEventIntegrationPolicy(AlertEventIntegrationPolicyForView && alertEventIntegrationPolicy) { DARABONBA_PTR_SET_RVALUE(alertEventIntegrationPolicy_, alertEventIntegrationPolicy) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAlertEventIntegrationPolicyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The integration object.
    shared_ptr<AlertEventIntegrationPolicyForView> alertEventIntegrationPolicy_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

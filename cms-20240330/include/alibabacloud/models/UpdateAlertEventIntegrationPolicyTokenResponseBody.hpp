// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEALERTEVENTINTEGRATIONPOLICYTOKENRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEALERTEVENTINTEGRATIONPOLICYTOKENRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UpdateAlertEventIntegrationPolicyTokenResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAlertEventIntegrationPolicyTokenResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(alertEventIntegrationPolicyId, alertEventIntegrationPolicyId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAlertEventIntegrationPolicyTokenResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(alertEventIntegrationPolicyId, alertEventIntegrationPolicyId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    UpdateAlertEventIntegrationPolicyTokenResponseBody() = default ;
    UpdateAlertEventIntegrationPolicyTokenResponseBody(const UpdateAlertEventIntegrationPolicyTokenResponseBody &) = default ;
    UpdateAlertEventIntegrationPolicyTokenResponseBody(UpdateAlertEventIntegrationPolicyTokenResponseBody &&) = default ;
    UpdateAlertEventIntegrationPolicyTokenResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAlertEventIntegrationPolicyTokenResponseBody() = default ;
    UpdateAlertEventIntegrationPolicyTokenResponseBody& operator=(const UpdateAlertEventIntegrationPolicyTokenResponseBody &) = default ;
    UpdateAlertEventIntegrationPolicyTokenResponseBody& operator=(UpdateAlertEventIntegrationPolicyTokenResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertEventIntegrationPolicyId_ == nullptr
        && this->requestId_ == nullptr; };
    // alertEventIntegrationPolicyId Field Functions 
    bool hasAlertEventIntegrationPolicyId() const { return this->alertEventIntegrationPolicyId_ != nullptr;};
    void deleteAlertEventIntegrationPolicyId() { this->alertEventIntegrationPolicyId_ = nullptr;};
    inline string getAlertEventIntegrationPolicyId() const { DARABONBA_PTR_GET_DEFAULT(alertEventIntegrationPolicyId_, "") };
    inline UpdateAlertEventIntegrationPolicyTokenResponseBody& setAlertEventIntegrationPolicyId(string alertEventIntegrationPolicyId) { DARABONBA_PTR_SET_VALUE(alertEventIntegrationPolicyId_, alertEventIntegrationPolicyId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateAlertEventIntegrationPolicyTokenResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The integration ID.
    shared_ptr<string> alertEventIntegrationPolicyId_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

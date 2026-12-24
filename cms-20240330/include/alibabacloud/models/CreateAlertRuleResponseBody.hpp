// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEALERTRULERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEALERTRULERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateAlertRuleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAlertRuleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleId, alertRuleId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAlertRuleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleId, alertRuleId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    CreateAlertRuleResponseBody() = default ;
    CreateAlertRuleResponseBody(const CreateAlertRuleResponseBody &) = default ;
    CreateAlertRuleResponseBody(CreateAlertRuleResponseBody &&) = default ;
    CreateAlertRuleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAlertRuleResponseBody() = default ;
    CreateAlertRuleResponseBody& operator=(const CreateAlertRuleResponseBody &) = default ;
    CreateAlertRuleResponseBody& operator=(CreateAlertRuleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRuleId_ == nullptr
        && this->requestId_ == nullptr; };
    // alertRuleId Field Functions 
    bool hasAlertRuleId() const { return this->alertRuleId_ != nullptr;};
    void deleteAlertRuleId() { this->alertRuleId_ = nullptr;};
    inline string getAlertRuleId() const { DARABONBA_PTR_GET_DEFAULT(alertRuleId_, "") };
    inline CreateAlertRuleResponseBody& setAlertRuleId(string alertRuleId) { DARABONBA_PTR_SET_VALUE(alertRuleId_, alertRuleId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateAlertRuleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The unique ID of the newly created alert rule.
    shared_ptr<string> alertRuleId_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

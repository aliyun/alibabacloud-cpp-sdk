// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEALERTRULETEMPLATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEALERTRULETEMPLATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AlertRuleTemplate.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UpdateAlertRuleTemplateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAlertRuleTemplateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAlertRuleTemplateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    UpdateAlertRuleTemplateResponseBody() = default ;
    UpdateAlertRuleTemplateResponseBody(const UpdateAlertRuleTemplateResponseBody &) = default ;
    UpdateAlertRuleTemplateResponseBody(UpdateAlertRuleTemplateResponseBody &&) = default ;
    UpdateAlertRuleTemplateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAlertRuleTemplateResponseBody() = default ;
    UpdateAlertRuleTemplateResponseBody& operator=(const UpdateAlertRuleTemplateResponseBody &) = default ;
    UpdateAlertRuleTemplateResponseBody& operator=(UpdateAlertRuleTemplateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const AlertRuleTemplate & getData() const { DARABONBA_PTR_GET_CONST(data_, AlertRuleTemplate) };
    inline AlertRuleTemplate getData() { DARABONBA_PTR_GET(data_, AlertRuleTemplate) };
    inline UpdateAlertRuleTemplateResponseBody& setData(const AlertRuleTemplate & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UpdateAlertRuleTemplateResponseBody& setData(AlertRuleTemplate && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateAlertRuleTemplateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The updated alert rule template.
    shared_ptr<AlertRuleTemplate> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

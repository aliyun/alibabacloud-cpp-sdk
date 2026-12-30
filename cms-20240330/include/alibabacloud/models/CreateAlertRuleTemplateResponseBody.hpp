// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEALERTRULETEMPLATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEALERTRULETEMPLATERESPONSEBODY_HPP_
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
  class CreateAlertRuleTemplateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAlertRuleTemplateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAlertRuleTemplateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    CreateAlertRuleTemplateResponseBody() = default ;
    CreateAlertRuleTemplateResponseBody(const CreateAlertRuleTemplateResponseBody &) = default ;
    CreateAlertRuleTemplateResponseBody(CreateAlertRuleTemplateResponseBody &&) = default ;
    CreateAlertRuleTemplateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAlertRuleTemplateResponseBody() = default ;
    CreateAlertRuleTemplateResponseBody& operator=(const CreateAlertRuleTemplateResponseBody &) = default ;
    CreateAlertRuleTemplateResponseBody& operator=(CreateAlertRuleTemplateResponseBody &&) = default ;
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
    inline CreateAlertRuleTemplateResponseBody& setData(const AlertRuleTemplate & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateAlertRuleTemplateResponseBody& setData(AlertRuleTemplate && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateAlertRuleTemplateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The alert rule template information returned upon successful creation.
    shared_ptr<AlertRuleTemplate> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

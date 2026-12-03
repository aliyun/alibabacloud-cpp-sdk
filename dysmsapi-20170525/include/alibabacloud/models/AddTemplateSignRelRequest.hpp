// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDTEMPLATESIGNRELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDTEMPLATESIGNRELREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class AddTemplateSignRelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddTemplateSignRelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SignNames, signNames_);
      DARABONBA_PTR_TO_JSON(TemplateCode, templateCode_);
    };
    friend void from_json(const Darabonba::Json& j, AddTemplateSignRelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SignNames, signNames_);
      DARABONBA_PTR_FROM_JSON(TemplateCode, templateCode_);
    };
    AddTemplateSignRelRequest() = default ;
    AddTemplateSignRelRequest(const AddTemplateSignRelRequest &) = default ;
    AddTemplateSignRelRequest(AddTemplateSignRelRequest &&) = default ;
    AddTemplateSignRelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddTemplateSignRelRequest() = default ;
    AddTemplateSignRelRequest& operator=(const AddTemplateSignRelRequest &) = default ;
    AddTemplateSignRelRequest& operator=(AddTemplateSignRelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->signNames_ == nullptr
        && this->templateCode_ == nullptr; };
    // signNames Field Functions 
    bool hasSignNames() const { return this->signNames_ != nullptr;};
    void deleteSignNames() { this->signNames_ = nullptr;};
    inline string getSignNames() const { DARABONBA_PTR_GET_DEFAULT(signNames_, "") };
    inline AddTemplateSignRelRequest& setSignNames(string signNames) { DARABONBA_PTR_SET_VALUE(signNames_, signNames) };


    // templateCode Field Functions 
    bool hasTemplateCode() const { return this->templateCode_ != nullptr;};
    void deleteTemplateCode() { this->templateCode_ = nullptr;};
    inline string getTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(templateCode_, "") };
    inline AddTemplateSignRelRequest& setTemplateCode(string templateCode) { DARABONBA_PTR_SET_VALUE(templateCode_, templateCode) };


  protected:
    // The signature names. Separate multiple signature names with commas (,).
    shared_ptr<string> signNames_ {};
    // The template code.
    shared_ptr<string> templateCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif

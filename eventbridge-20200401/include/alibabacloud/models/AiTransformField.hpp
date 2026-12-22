// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AITRANSFORMFIELD_HPP_
#define ALIBABACLOUD_MODELS_AITRANSFORMFIELD_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AiTransformField : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiTransformField& obj) { 
      DARABONBA_PTR_TO_JSON(Form, form_);
      DARABONBA_PTR_TO_JSON(Value, value_);
    };
    friend void from_json(const Darabonba::Json& j, AiTransformField& obj) { 
      DARABONBA_PTR_FROM_JSON(Form, form_);
      DARABONBA_PTR_FROM_JSON(Value, value_);
    };
    AiTransformField() = default ;
    AiTransformField(const AiTransformField &) = default ;
    AiTransformField(AiTransformField &&) = default ;
    AiTransformField(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiTransformField() = default ;
    AiTransformField& operator=(const AiTransformField &) = default ;
    AiTransformField& operator=(AiTransformField &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->form_ == nullptr
        && this->value_ == nullptr; };
    // form Field Functions 
    bool hasForm() const { return this->form_ != nullptr;};
    void deleteForm() { this->form_ = nullptr;};
    inline string getForm() const { DARABONBA_PTR_GET_DEFAULT(form_, "") };
    inline AiTransformField& setForm(string form) { DARABONBA_PTR_SET_VALUE(form_, form) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
    inline AiTransformField& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // The value form. Currently uses JSONPATH.
    shared_ptr<string> form_ {};
    // The JSONPath expression.
    shared_ptr<string> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SINKHTTPSPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_SINKHTTPSPARAMETERS_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SinkHttpsParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SinkHttpsParameters& obj) { 
      DARABONBA_PTR_TO_JSON(Body, body_);
      DARABONBA_PTR_TO_JSON(Method, method_);
      DARABONBA_PTR_TO_JSON(NetworkType, networkType_);
      DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_TO_JSON(TlsCaCertId, tlsCaCertId_);
      DARABONBA_PTR_TO_JSON(TlsClientCertId, tlsClientCertId_);
      DARABONBA_PTR_TO_JSON(TlsEnabled, tlsEnabled_);
      DARABONBA_PTR_TO_JSON(TlsProtocols, tlsProtocols_);
      DARABONBA_PTR_TO_JSON(TlsRoleName, tlsRoleName_);
      DARABONBA_PTR_TO_JSON(TlsVerifyHostname, tlsVerifyHostname_);
      DARABONBA_PTR_TO_JSON(Token, token_);
      DARABONBA_PTR_TO_JSON(URL, URL_);
      DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, SinkHttpsParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(Body, body_);
      DARABONBA_PTR_FROM_JSON(Method, method_);
      DARABONBA_PTR_FROM_JSON(NetworkType, networkType_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_FROM_JSON(TlsCaCertId, tlsCaCertId_);
      DARABONBA_PTR_FROM_JSON(TlsClientCertId, tlsClientCertId_);
      DARABONBA_PTR_FROM_JSON(TlsEnabled, tlsEnabled_);
      DARABONBA_PTR_FROM_JSON(TlsProtocols, tlsProtocols_);
      DARABONBA_PTR_FROM_JSON(TlsRoleName, tlsRoleName_);
      DARABONBA_PTR_FROM_JSON(TlsVerifyHostname, tlsVerifyHostname_);
      DARABONBA_PTR_FROM_JSON(Token, token_);
      DARABONBA_PTR_FROM_JSON(URL, URL_);
      DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    SinkHttpsParameters() = default ;
    SinkHttpsParameters(const SinkHttpsParameters &) = default ;
    SinkHttpsParameters(SinkHttpsParameters &&) = default ;
    SinkHttpsParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SinkHttpsParameters() = default ;
    SinkHttpsParameters& operator=(const SinkHttpsParameters &) = default ;
    SinkHttpsParameters& operator=(SinkHttpsParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class URL : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const URL& obj) { 
        DARABONBA_PTR_TO_JSON(Form, form_);
        DARABONBA_PTR_TO_JSON(Template, template_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, URL& obj) { 
        DARABONBA_PTR_FROM_JSON(Form, form_);
        DARABONBA_PTR_FROM_JSON(Template, template_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      URL() = default ;
      URL(const URL &) = default ;
      URL(URL &&) = default ;
      URL(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~URL() = default ;
      URL& operator=(const URL &) = default ;
      URL& operator=(URL &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->form_ == nullptr
        && this->template_ == nullptr && this->value_ == nullptr; };
      // form Field Functions 
      bool hasForm() const { return this->form_ != nullptr;};
      void deleteForm() { this->form_ = nullptr;};
      inline string getForm() const { DARABONBA_PTR_GET_DEFAULT(form_, "") };
      inline URL& setForm(string form) { DARABONBA_PTR_SET_VALUE(form_, form) };


      // template Field Functions 
      bool hasTemplate() const { return this->template_ != nullptr;};
      void deleteTemplate() { this->template_ = nullptr;};
      inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
      inline URL& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline URL& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // Form
      shared_ptr<string> form_ {};
      // Template
      shared_ptr<string> template_ {};
      // Value
      shared_ptr<string> value_ {};
    };

    class TlsVerifyHostname : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TlsVerifyHostname& obj) { 
        DARABONBA_PTR_TO_JSON(Form, form_);
        DARABONBA_PTR_TO_JSON(Template, template_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, TlsVerifyHostname& obj) { 
        DARABONBA_PTR_FROM_JSON(Form, form_);
        DARABONBA_PTR_FROM_JSON(Template, template_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      TlsVerifyHostname() = default ;
      TlsVerifyHostname(const TlsVerifyHostname &) = default ;
      TlsVerifyHostname(TlsVerifyHostname &&) = default ;
      TlsVerifyHostname(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TlsVerifyHostname() = default ;
      TlsVerifyHostname& operator=(const TlsVerifyHostname &) = default ;
      TlsVerifyHostname& operator=(TlsVerifyHostname &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->form_ == nullptr
        && this->template_ == nullptr && this->value_ == nullptr; };
      // form Field Functions 
      bool hasForm() const { return this->form_ != nullptr;};
      void deleteForm() { this->form_ = nullptr;};
      inline string getForm() const { DARABONBA_PTR_GET_DEFAULT(form_, "") };
      inline TlsVerifyHostname& setForm(string form) { DARABONBA_PTR_SET_VALUE(form_, form) };


      // template Field Functions 
      bool hasTemplate() const { return this->template_ != nullptr;};
      void deleteTemplate() { this->template_ = nullptr;};
      inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
      inline TlsVerifyHostname& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline TlsVerifyHostname& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The method used to generate the parameter value. Valid values:
      // - CONSTANT: Constant.
      // - JSONPATH: Extracted from the event content.
      // - TEMPLATE: Template.
      // Default value: CONSTANT.
      shared_ptr<string> form_ {};
      // The template content. This parameter is required when Form is set to TEMPLATE.
      shared_ptr<string> template_ {};
      // The parameter value. Specify whether to verify the hostname in the server certificate. Valid values: true and false.
      shared_ptr<string> value_ {};
    };

    class TlsRoleName : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TlsRoleName& obj) { 
        DARABONBA_PTR_TO_JSON(Form, form_);
        DARABONBA_PTR_TO_JSON(Template, template_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, TlsRoleName& obj) { 
        DARABONBA_PTR_FROM_JSON(Form, form_);
        DARABONBA_PTR_FROM_JSON(Template, template_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      TlsRoleName() = default ;
      TlsRoleName(const TlsRoleName &) = default ;
      TlsRoleName(TlsRoleName &&) = default ;
      TlsRoleName(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TlsRoleName() = default ;
      TlsRoleName& operator=(const TlsRoleName &) = default ;
      TlsRoleName& operator=(TlsRoleName &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->form_ == nullptr
        && this->template_ == nullptr && this->value_ == nullptr; };
      // form Field Functions 
      bool hasForm() const { return this->form_ != nullptr;};
      void deleteForm() { this->form_ = nullptr;};
      inline string getForm() const { DARABONBA_PTR_GET_DEFAULT(form_, "") };
      inline TlsRoleName& setForm(string form) { DARABONBA_PTR_SET_VALUE(form_, form) };


      // template Field Functions 
      bool hasTemplate() const { return this->template_ != nullptr;};
      void deleteTemplate() { this->template_ = nullptr;};
      inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
      inline TlsRoleName& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline TlsRoleName& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The method used to generate the parameter value. Valid values:
      // - CONSTANT: Constant.
      // - JSONPATH: Extracted from the event content.
      // - TEMPLATE: Template.
      // Default value: CONSTANT.
      shared_ptr<string> form_ {};
      // The template content. This parameter is required when Form is set to TEMPLATE.
      shared_ptr<string> template_ {};
      // The parameter value. Specify the name of the RAM role.
      shared_ptr<string> value_ {};
    };

    class TlsProtocols : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TlsProtocols& obj) { 
        DARABONBA_PTR_TO_JSON(Form, form_);
        DARABONBA_PTR_TO_JSON(Template, template_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, TlsProtocols& obj) { 
        DARABONBA_PTR_FROM_JSON(Form, form_);
        DARABONBA_PTR_FROM_JSON(Template, template_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      TlsProtocols() = default ;
      TlsProtocols(const TlsProtocols &) = default ;
      TlsProtocols(TlsProtocols &&) = default ;
      TlsProtocols(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TlsProtocols() = default ;
      TlsProtocols& operator=(const TlsProtocols &) = default ;
      TlsProtocols& operator=(TlsProtocols &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->form_ == nullptr
        && this->template_ == nullptr && this->value_ == nullptr; };
      // form Field Functions 
      bool hasForm() const { return this->form_ != nullptr;};
      void deleteForm() { this->form_ = nullptr;};
      inline string getForm() const { DARABONBA_PTR_GET_DEFAULT(form_, "") };
      inline TlsProtocols& setForm(string form) { DARABONBA_PTR_SET_VALUE(form_, form) };


      // template Field Functions 
      bool hasTemplate() const { return this->template_ != nullptr;};
      void deleteTemplate() { this->template_ = nullptr;};
      inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
      inline TlsProtocols& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline TlsProtocols& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The method used to generate the parameter value. Valid values:
      // - CONSTANT: Constant.
      // - JSONPATH: Extracted from the event content.
      // - TEMPLATE: Template.
      // Default value: CONSTANT.
      shared_ptr<string> form_ {};
      // The template content. This parameter is required when Form is set to TEMPLATE.
      shared_ptr<string> template_ {};
      // The parameter value. Specify the allowed TLS protocol versions. Separate multiple versions with commas (,).
      shared_ptr<string> value_ {};
    };

    class TlsEnabled : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TlsEnabled& obj) { 
        DARABONBA_PTR_TO_JSON(Form, form_);
        DARABONBA_PTR_TO_JSON(Template, template_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, TlsEnabled& obj) { 
        DARABONBA_PTR_FROM_JSON(Form, form_);
        DARABONBA_PTR_FROM_JSON(Template, template_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      TlsEnabled() = default ;
      TlsEnabled(const TlsEnabled &) = default ;
      TlsEnabled(TlsEnabled &&) = default ;
      TlsEnabled(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TlsEnabled() = default ;
      TlsEnabled& operator=(const TlsEnabled &) = default ;
      TlsEnabled& operator=(TlsEnabled &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->form_ == nullptr
        && this->template_ == nullptr && this->value_ == nullptr; };
      // form Field Functions 
      bool hasForm() const { return this->form_ != nullptr;};
      void deleteForm() { this->form_ = nullptr;};
      inline string getForm() const { DARABONBA_PTR_GET_DEFAULT(form_, "") };
      inline TlsEnabled& setForm(string form) { DARABONBA_PTR_SET_VALUE(form_, form) };


      // template Field Functions 
      bool hasTemplate() const { return this->template_ != nullptr;};
      void deleteTemplate() { this->template_ = nullptr;};
      inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
      inline TlsEnabled& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline TlsEnabled& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The method used to generate the parameter value. Valid values:
      // - CONSTANT: Constant.
      // - JSONPATH: Extracted from the event content.
      // - TEMPLATE: Template.
      // Default value: CONSTANT.
      shared_ptr<string> form_ {};
      // The template content. This parameter is required when Form is set to TEMPLATE.
      shared_ptr<string> template_ {};
      // The parameter value. Specify whether to enable TLS. Valid values: true and false.
      shared_ptr<string> value_ {};
    };

    class TlsClientCertId : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TlsClientCertId& obj) { 
        DARABONBA_PTR_TO_JSON(Form, form_);
        DARABONBA_PTR_TO_JSON(Template, template_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, TlsClientCertId& obj) { 
        DARABONBA_PTR_FROM_JSON(Form, form_);
        DARABONBA_PTR_FROM_JSON(Template, template_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      TlsClientCertId() = default ;
      TlsClientCertId(const TlsClientCertId &) = default ;
      TlsClientCertId(TlsClientCertId &&) = default ;
      TlsClientCertId(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TlsClientCertId() = default ;
      TlsClientCertId& operator=(const TlsClientCertId &) = default ;
      TlsClientCertId& operator=(TlsClientCertId &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->form_ == nullptr
        && this->template_ == nullptr && this->value_ == nullptr; };
      // form Field Functions 
      bool hasForm() const { return this->form_ != nullptr;};
      void deleteForm() { this->form_ = nullptr;};
      inline string getForm() const { DARABONBA_PTR_GET_DEFAULT(form_, "") };
      inline TlsClientCertId& setForm(string form) { DARABONBA_PTR_SET_VALUE(form_, form) };


      // template Field Functions 
      bool hasTemplate() const { return this->template_ != nullptr;};
      void deleteTemplate() { this->template_ = nullptr;};
      inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
      inline TlsClientCertId& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline TlsClientCertId& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The method used to generate the parameter value. Valid values:
      // - CONSTANT: Constant.
      // - JSONPATH: Extracted from the event content.
      // - TEMPLATE: Template.
      // Default value: CONSTANT.
      shared_ptr<string> form_ {};
      // The template content. This parameter is required when Form is set to TEMPLATE.
      shared_ptr<string> template_ {};
      // The parameter value. Specify the ID of the client certificate in CAS.
      shared_ptr<string> value_ {};
    };

    class TlsCaCertId : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TlsCaCertId& obj) { 
        DARABONBA_PTR_TO_JSON(Form, form_);
        DARABONBA_PTR_TO_JSON(Template, template_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, TlsCaCertId& obj) { 
        DARABONBA_PTR_FROM_JSON(Form, form_);
        DARABONBA_PTR_FROM_JSON(Template, template_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      TlsCaCertId() = default ;
      TlsCaCertId(const TlsCaCertId &) = default ;
      TlsCaCertId(TlsCaCertId &&) = default ;
      TlsCaCertId(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TlsCaCertId() = default ;
      TlsCaCertId& operator=(const TlsCaCertId &) = default ;
      TlsCaCertId& operator=(TlsCaCertId &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->form_ == nullptr
        && this->template_ == nullptr && this->value_ == nullptr; };
      // form Field Functions 
      bool hasForm() const { return this->form_ != nullptr;};
      void deleteForm() { this->form_ = nullptr;};
      inline string getForm() const { DARABONBA_PTR_GET_DEFAULT(form_, "") };
      inline TlsCaCertId& setForm(string form) { DARABONBA_PTR_SET_VALUE(form_, form) };


      // template Field Functions 
      bool hasTemplate() const { return this->template_ != nullptr;};
      void deleteTemplate() { this->template_ = nullptr;};
      inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
      inline TlsCaCertId& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline TlsCaCertId& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The method used to generate the parameter value. Valid values:
      // - CONSTANT: Constant.
      // - JSONPATH: Extracted from the event content.
      // - TEMPLATE: Template.
      // Default value: CONSTANT.
      shared_ptr<string> form_ {};
      // The template content. This parameter is required when Form is set to TEMPLATE.
      shared_ptr<string> template_ {};
      // The parameter value. Specify the ID of the CA certificate in CAS.
      shared_ptr<string> value_ {};
    };

    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(Form, form_);
        DARABONBA_PTR_TO_JSON(Template, template_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(Form, form_);
        DARABONBA_PTR_FROM_JSON(Template, template_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->form_ == nullptr
        && this->template_ == nullptr && this->value_ == nullptr; };
      // form Field Functions 
      bool hasForm() const { return this->form_ != nullptr;};
      void deleteForm() { this->form_ = nullptr;};
      inline string getForm() const { DARABONBA_PTR_GET_DEFAULT(form_, "") };
      inline Body& setForm(string form) { DARABONBA_PTR_SET_VALUE(form_, form) };


      // template Field Functions 
      bool hasTemplate() const { return this->template_ != nullptr;};
      void deleteTemplate() { this->template_ = nullptr;};
      inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
      inline Body& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Body& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // Form
      shared_ptr<string> form_ {};
      // Template
      shared_ptr<string> template_ {};
      // Value
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->method_ == nullptr && this->networkType_ == nullptr && this->securityGroupId_ == nullptr && this->tlsCaCertId_ == nullptr && this->tlsClientCertId_ == nullptr
        && this->tlsEnabled_ == nullptr && this->tlsProtocols_ == nullptr && this->tlsRoleName_ == nullptr && this->tlsVerifyHostname_ == nullptr && this->token_ == nullptr
        && this->URL_ == nullptr && this->vSwitchIds_ == nullptr && this->vpcId_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const SinkHttpsParameters::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, SinkHttpsParameters::Body) };
    inline SinkHttpsParameters::Body getBody() { DARABONBA_PTR_GET(body_, SinkHttpsParameters::Body) };
    inline SinkHttpsParameters& setBody(const SinkHttpsParameters::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline SinkHttpsParameters& setBody(SinkHttpsParameters::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // method Field Functions 
    bool hasMethod() const { return this->method_ != nullptr;};
    void deleteMethod() { this->method_ = nullptr;};
    inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
    inline SinkHttpsParameters& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


    // networkType Field Functions 
    bool hasNetworkType() const { return this->networkType_ != nullptr;};
    void deleteNetworkType() { this->networkType_ = nullptr;};
    inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
    inline SinkHttpsParameters& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


    // securityGroupId Field Functions 
    bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
    void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
    inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
    inline SinkHttpsParameters& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


    // tlsCaCertId Field Functions 
    bool hasTlsCaCertId() const { return this->tlsCaCertId_ != nullptr;};
    void deleteTlsCaCertId() { this->tlsCaCertId_ = nullptr;};
    inline const SinkHttpsParameters::TlsCaCertId & getTlsCaCertId() const { DARABONBA_PTR_GET_CONST(tlsCaCertId_, SinkHttpsParameters::TlsCaCertId) };
    inline SinkHttpsParameters::TlsCaCertId getTlsCaCertId() { DARABONBA_PTR_GET(tlsCaCertId_, SinkHttpsParameters::TlsCaCertId) };
    inline SinkHttpsParameters& setTlsCaCertId(const SinkHttpsParameters::TlsCaCertId & tlsCaCertId) { DARABONBA_PTR_SET_VALUE(tlsCaCertId_, tlsCaCertId) };
    inline SinkHttpsParameters& setTlsCaCertId(SinkHttpsParameters::TlsCaCertId && tlsCaCertId) { DARABONBA_PTR_SET_RVALUE(tlsCaCertId_, tlsCaCertId) };


    // tlsClientCertId Field Functions 
    bool hasTlsClientCertId() const { return this->tlsClientCertId_ != nullptr;};
    void deleteTlsClientCertId() { this->tlsClientCertId_ = nullptr;};
    inline const SinkHttpsParameters::TlsClientCertId & getTlsClientCertId() const { DARABONBA_PTR_GET_CONST(tlsClientCertId_, SinkHttpsParameters::TlsClientCertId) };
    inline SinkHttpsParameters::TlsClientCertId getTlsClientCertId() { DARABONBA_PTR_GET(tlsClientCertId_, SinkHttpsParameters::TlsClientCertId) };
    inline SinkHttpsParameters& setTlsClientCertId(const SinkHttpsParameters::TlsClientCertId & tlsClientCertId) { DARABONBA_PTR_SET_VALUE(tlsClientCertId_, tlsClientCertId) };
    inline SinkHttpsParameters& setTlsClientCertId(SinkHttpsParameters::TlsClientCertId && tlsClientCertId) { DARABONBA_PTR_SET_RVALUE(tlsClientCertId_, tlsClientCertId) };


    // tlsEnabled Field Functions 
    bool hasTlsEnabled() const { return this->tlsEnabled_ != nullptr;};
    void deleteTlsEnabled() { this->tlsEnabled_ = nullptr;};
    inline const SinkHttpsParameters::TlsEnabled & getTlsEnabled() const { DARABONBA_PTR_GET_CONST(tlsEnabled_, SinkHttpsParameters::TlsEnabled) };
    inline SinkHttpsParameters::TlsEnabled getTlsEnabled() { DARABONBA_PTR_GET(tlsEnabled_, SinkHttpsParameters::TlsEnabled) };
    inline SinkHttpsParameters& setTlsEnabled(const SinkHttpsParameters::TlsEnabled & tlsEnabled) { DARABONBA_PTR_SET_VALUE(tlsEnabled_, tlsEnabled) };
    inline SinkHttpsParameters& setTlsEnabled(SinkHttpsParameters::TlsEnabled && tlsEnabled) { DARABONBA_PTR_SET_RVALUE(tlsEnabled_, tlsEnabled) };


    // tlsProtocols Field Functions 
    bool hasTlsProtocols() const { return this->tlsProtocols_ != nullptr;};
    void deleteTlsProtocols() { this->tlsProtocols_ = nullptr;};
    inline const SinkHttpsParameters::TlsProtocols & getTlsProtocols() const { DARABONBA_PTR_GET_CONST(tlsProtocols_, SinkHttpsParameters::TlsProtocols) };
    inline SinkHttpsParameters::TlsProtocols getTlsProtocols() { DARABONBA_PTR_GET(tlsProtocols_, SinkHttpsParameters::TlsProtocols) };
    inline SinkHttpsParameters& setTlsProtocols(const SinkHttpsParameters::TlsProtocols & tlsProtocols) { DARABONBA_PTR_SET_VALUE(tlsProtocols_, tlsProtocols) };
    inline SinkHttpsParameters& setTlsProtocols(SinkHttpsParameters::TlsProtocols && tlsProtocols) { DARABONBA_PTR_SET_RVALUE(tlsProtocols_, tlsProtocols) };


    // tlsRoleName Field Functions 
    bool hasTlsRoleName() const { return this->tlsRoleName_ != nullptr;};
    void deleteTlsRoleName() { this->tlsRoleName_ = nullptr;};
    inline const SinkHttpsParameters::TlsRoleName & getTlsRoleName() const { DARABONBA_PTR_GET_CONST(tlsRoleName_, SinkHttpsParameters::TlsRoleName) };
    inline SinkHttpsParameters::TlsRoleName getTlsRoleName() { DARABONBA_PTR_GET(tlsRoleName_, SinkHttpsParameters::TlsRoleName) };
    inline SinkHttpsParameters& setTlsRoleName(const SinkHttpsParameters::TlsRoleName & tlsRoleName) { DARABONBA_PTR_SET_VALUE(tlsRoleName_, tlsRoleName) };
    inline SinkHttpsParameters& setTlsRoleName(SinkHttpsParameters::TlsRoleName && tlsRoleName) { DARABONBA_PTR_SET_RVALUE(tlsRoleName_, tlsRoleName) };


    // tlsVerifyHostname Field Functions 
    bool hasTlsVerifyHostname() const { return this->tlsVerifyHostname_ != nullptr;};
    void deleteTlsVerifyHostname() { this->tlsVerifyHostname_ = nullptr;};
    inline const SinkHttpsParameters::TlsVerifyHostname & getTlsVerifyHostname() const { DARABONBA_PTR_GET_CONST(tlsVerifyHostname_, SinkHttpsParameters::TlsVerifyHostname) };
    inline SinkHttpsParameters::TlsVerifyHostname getTlsVerifyHostname() { DARABONBA_PTR_GET(tlsVerifyHostname_, SinkHttpsParameters::TlsVerifyHostname) };
    inline SinkHttpsParameters& setTlsVerifyHostname(const SinkHttpsParameters::TlsVerifyHostname & tlsVerifyHostname) { DARABONBA_PTR_SET_VALUE(tlsVerifyHostname_, tlsVerifyHostname) };
    inline SinkHttpsParameters& setTlsVerifyHostname(SinkHttpsParameters::TlsVerifyHostname && tlsVerifyHostname) { DARABONBA_PTR_SET_RVALUE(tlsVerifyHostname_, tlsVerifyHostname) };


    // token Field Functions 
    bool hasToken() const { return this->token_ != nullptr;};
    void deleteToken() { this->token_ = nullptr;};
    inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
    inline SinkHttpsParameters& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


    // URL Field Functions 
    bool hasURL() const { return this->URL_ != nullptr;};
    void deleteURL() { this->URL_ = nullptr;};
    inline const SinkHttpsParameters::URL & getURL() const { DARABONBA_PTR_GET_CONST(URL_, SinkHttpsParameters::URL) };
    inline SinkHttpsParameters::URL getURL() { DARABONBA_PTR_GET(URL_, SinkHttpsParameters::URL) };
    inline SinkHttpsParameters& setURL(const SinkHttpsParameters::URL & uRL) { DARABONBA_PTR_SET_VALUE(URL_, uRL) };
    inline SinkHttpsParameters& setURL(SinkHttpsParameters::URL && uRL) { DARABONBA_PTR_SET_RVALUE(URL_, uRL) };


    // vSwitchIds Field Functions 
    bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
    void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
    inline string getVSwitchIds() const { DARABONBA_PTR_GET_DEFAULT(vSwitchIds_, "") };
    inline SinkHttpsParameters& setVSwitchIds(string vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline SinkHttpsParameters& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // HTTP Body
    shared_ptr<SinkHttpsParameters::Body> body_ {};
    // The HTTP method.
    shared_ptr<string> method_ {};
    // The network type. Valid values: PrivateNetwork and PublicNetwork.
    shared_ptr<string> networkType_ {};
    // The security group.
    shared_ptr<string> securityGroupId_ {};
    // The ID of the CA trust certificate. This parameter is required when TLS is enabled. The ID refers to the CA certificate uploaded in Certificate Management Service (CAS). It is used to verify the validity of the HTTPS server certificate and prevent man-in-the-middle attacks.
    shared_ptr<SinkHttpsParameters::TlsCaCertId> tlsCaCertId_ {};
    // The ID of the client certificate. This parameter is required for mutual TLS (mTLS) authentication. The ID refers to the client certificate uploaded in CAS. After this parameter is configured, mTLS authentication is enabled, and the HTTPS server verifies the identity of the client.
    shared_ptr<SinkHttpsParameters::TlsClientCertId> tlsClientCertId_ {};
    // Specifies whether to enable custom TLS configuration. Valid values:
    // - true: Enabled.
    // - false: Disabled.
    // If enabled, you can configure one-way or mutual TLS (mTLS) authentication by using TlsCaCertId and TlsClientCertId.
    shared_ptr<SinkHttpsParameters::TlsEnabled> tlsEnabled_ {};
    // The allowed TLS TLS versions. Separate multiple versions with commas (,). If this parameter is not specified, the default TLS versions of the server are used.
    shared_ptr<SinkHttpsParameters::TlsProtocols> tlsProtocols_ {};
    // The name of the RAM role. This role provides authorization for the event bus EventBridge to read the certificate content in CAS. You must create the role in the Resource Access Management (RAM) console and update the Settings to set the trusted service to the event bus.
    shared_ptr<SinkHttpsParameters::TlsRoleName> tlsRoleName_ {};
    // Specifies whether to verify the hostname in the server certificate. Valid values:
    // - true: Verified.
    // - false: Not verified.
    // Default value: true.
    shared_ptr<SinkHttpsParameters::TlsVerifyHostname> tlsVerifyHostname_ {};
    // HTTP Token
    shared_ptr<string> token_ {};
    // The HTTP/HTTPS URL.
    shared_ptr<SinkHttpsParameters::URL> URL_ {};
    // The vSwitch IDs.
    shared_ptr<string> vSwitchIds_ {};
    // vpc ID
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

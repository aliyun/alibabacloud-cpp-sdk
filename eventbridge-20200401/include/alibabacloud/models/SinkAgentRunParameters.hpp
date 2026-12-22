// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SINKAGENTRUNPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_SINKAGENTRUNPARAMETERS_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SinkAgentRunParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SinkAgentRunParameters& obj) { 
      DARABONBA_PTR_TO_JSON(AgentRuntimeName, agentRuntimeName_);
      DARABONBA_PTR_TO_JSON(Body, body_);
      DARABONBA_PTR_TO_JSON(EndpointName, endpointName_);
      DARABONBA_PTR_TO_JSON(RoleName, roleName_);
      DARABONBA_PTR_TO_JSON(Timeout, timeout_);
    };
    friend void from_json(const Darabonba::Json& j, SinkAgentRunParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentRuntimeName, agentRuntimeName_);
      DARABONBA_PTR_FROM_JSON(Body, body_);
      DARABONBA_PTR_FROM_JSON(EndpointName, endpointName_);
      DARABONBA_PTR_FROM_JSON(RoleName, roleName_);
      DARABONBA_PTR_FROM_JSON(Timeout, timeout_);
    };
    SinkAgentRunParameters() = default ;
    SinkAgentRunParameters(const SinkAgentRunParameters &) = default ;
    SinkAgentRunParameters(SinkAgentRunParameters &&) = default ;
    SinkAgentRunParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SinkAgentRunParameters() = default ;
    SinkAgentRunParameters& operator=(const SinkAgentRunParameters &) = default ;
    SinkAgentRunParameters& operator=(SinkAgentRunParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
      // The transformation format. Default value: CONSTANT. Valid values: ORIGINAL and TEMPLATE. Example value: `ORIGINAL`.
      shared_ptr<string> form_ {};
      // The template style. This parameter is required only when Form is set to TEMPLATE. It supports ${variable} placeholder replacement. Example value: `The value of ${key} is ${value}!`.
      shared_ptr<string> template_ {};
      // The parameter value. In ORIGINAL mode, the value is $. In TEMPLATE mode, the value is a JSON key-value map where the value is a JSONPath expression or a constant. Example value: `$`.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->agentRuntimeName_ == nullptr
        && this->body_ == nullptr && this->endpointName_ == nullptr && this->roleName_ == nullptr && this->timeout_ == nullptr; };
    // agentRuntimeName Field Functions 
    bool hasAgentRuntimeName() const { return this->agentRuntimeName_ != nullptr;};
    void deleteAgentRuntimeName() { this->agentRuntimeName_ = nullptr;};
    inline string getAgentRuntimeName() const { DARABONBA_PTR_GET_DEFAULT(agentRuntimeName_, "") };
    inline SinkAgentRunParameters& setAgentRuntimeName(string agentRuntimeName) { DARABONBA_PTR_SET_VALUE(agentRuntimeName_, agentRuntimeName) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const SinkAgentRunParameters::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, SinkAgentRunParameters::Body) };
    inline SinkAgentRunParameters::Body getBody() { DARABONBA_PTR_GET(body_, SinkAgentRunParameters::Body) };
    inline SinkAgentRunParameters& setBody(const SinkAgentRunParameters::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline SinkAgentRunParameters& setBody(SinkAgentRunParameters::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // endpointName Field Functions 
    bool hasEndpointName() const { return this->endpointName_ != nullptr;};
    void deleteEndpointName() { this->endpointName_ = nullptr;};
    inline string getEndpointName() const { DARABONBA_PTR_GET_DEFAULT(endpointName_, "") };
    inline SinkAgentRunParameters& setEndpointName(string endpointName) { DARABONBA_PTR_SET_VALUE(endpointName_, endpointName) };


    // roleName Field Functions 
    bool hasRoleName() const { return this->roleName_ != nullptr;};
    void deleteRoleName() { this->roleName_ = nullptr;};
    inline string getRoleName() const { DARABONBA_PTR_GET_DEFAULT(roleName_, "") };
    inline SinkAgentRunParameters& setRoleName(string roleName) { DARABONBA_PTR_SET_VALUE(roleName_, roleName) };


    // timeout Field Functions 
    bool hasTimeout() const { return this->timeout_ != nullptr;};
    void deleteTimeout() { this->timeout_ = nullptr;};
    inline string getTimeout() const { DARABONBA_PTR_GET_DEFAULT(timeout_, "") };
    inline SinkAgentRunParameters& setTimeout(string timeout) { DARABONBA_PTR_SET_VALUE(timeout_, timeout) };


  protected:
    // The name of the AgentRun agent runtime. Obtain it from the Alibaba Cloud AgentRun console.
    shared_ptr<string> agentRuntimeName_ {};
    // The triplet configuration for the Body parameter template. It defines the data transformation method and supports two modes: ORIGINAL (pass-through) and TEMPLATE (template replacement).
    shared_ptr<SinkAgentRunParameters::Body> body_ {};
    // The name of the AgentRun agent runtime endpoint, which is used to construct the call URL.
    shared_ptr<string> endpointName_ {};
    // The name of the AgentRun agent role.
    shared_ptr<string> roleName_ {};
    // The HTTP request timeout in milliseconds. Default value: 30000.
    shared_ptr<string> timeout_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTDATASEMANTICSEXAMPLE_HPP_
#define ALIBABACLOUD_MODELS_AGENTDATASEMANTICSEXAMPLE_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AgentDataSemanticsExampleParameter.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AgentDataSemanticsExample : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentDataSemanticsExample& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Parameters, parameters_);
      DARABONBA_PTR_TO_JSON(SQLExpression, SQLExpression_);
    };
    friend void from_json(const Darabonba::Json& j, AgentDataSemanticsExample& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
      DARABONBA_PTR_FROM_JSON(SQLExpression, SQLExpression_);
    };
    AgentDataSemanticsExample() = default ;
    AgentDataSemanticsExample(const AgentDataSemanticsExample &) = default ;
    AgentDataSemanticsExample(AgentDataSemanticsExample &&) = default ;
    AgentDataSemanticsExample(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentDataSemanticsExample() = default ;
    AgentDataSemanticsExample& operator=(const AgentDataSemanticsExample &) = default ;
    AgentDataSemanticsExample& operator=(AgentDataSemanticsExample &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr && this->parameters_ == nullptr && this->SQLExpression_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline AgentDataSemanticsExample& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AgentDataSemanticsExample& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline const vector<AgentDataSemanticsExampleParameter> & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, vector<AgentDataSemanticsExampleParameter>) };
    inline vector<AgentDataSemanticsExampleParameter> getParameters() { DARABONBA_PTR_GET(parameters_, vector<AgentDataSemanticsExampleParameter>) };
    inline AgentDataSemanticsExample& setParameters(const vector<AgentDataSemanticsExampleParameter> & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
    inline AgentDataSemanticsExample& setParameters(vector<AgentDataSemanticsExampleParameter> && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


    // SQLExpression Field Functions 
    bool hasSQLExpression() const { return this->SQLExpression_ != nullptr;};
    void deleteSQLExpression() { this->SQLExpression_ = nullptr;};
    inline string getSQLExpression() const { DARABONBA_PTR_GET_DEFAULT(SQLExpression_, "") };
    inline AgentDataSemanticsExample& setSQLExpression(string SQLExpression) { DARABONBA_PTR_SET_VALUE(SQLExpression_, SQLExpression) };


  protected:
    // The example usage description.
    shared_ptr<string> description_ {};
    // The example name.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The SQL example parameter list. A maximum of 20 items are supported.
    shared_ptr<vector<AgentDataSemanticsExampleParameter>> parameters_ {};
    // The standard SQL example.
    // 
    // This parameter is required.
    shared_ptr<string> SQLExpression_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

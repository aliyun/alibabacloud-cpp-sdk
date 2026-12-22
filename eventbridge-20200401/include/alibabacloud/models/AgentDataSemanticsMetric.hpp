// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTDATASEMANTICSMETRIC_HPP_
#define ALIBABACLOUD_MODELS_AGENTDATASEMANTICSMETRIC_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AgentDataSemanticsMetric : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentDataSemanticsMetric& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(SQLExpression, SQLExpression_);
      DARABONBA_PTR_TO_JSON(Synonyms, synonyms_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, AgentDataSemanticsMetric& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(SQLExpression, SQLExpression_);
      DARABONBA_PTR_FROM_JSON(Synonyms, synonyms_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    AgentDataSemanticsMetric() = default ;
    AgentDataSemanticsMetric(const AgentDataSemanticsMetric &) = default ;
    AgentDataSemanticsMetric(AgentDataSemanticsMetric &&) = default ;
    AgentDataSemanticsMetric(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentDataSemanticsMetric() = default ;
    AgentDataSemanticsMetric& operator=(const AgentDataSemanticsMetric &) = default ;
    AgentDataSemanticsMetric& operator=(AgentDataSemanticsMetric &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr && this->SQLExpression_ == nullptr && this->synonyms_ == nullptr && this->type_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline AgentDataSemanticsMetric& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AgentDataSemanticsMetric& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // SQLExpression Field Functions 
    bool hasSQLExpression() const { return this->SQLExpression_ != nullptr;};
    void deleteSQLExpression() { this->SQLExpression_ = nullptr;};
    inline string getSQLExpression() const { DARABONBA_PTR_GET_DEFAULT(SQLExpression_, "") };
    inline AgentDataSemanticsMetric& setSQLExpression(string SQLExpression) { DARABONBA_PTR_SET_VALUE(SQLExpression_, SQLExpression) };


    // synonyms Field Functions 
    bool hasSynonyms() const { return this->synonyms_ != nullptr;};
    void deleteSynonyms() { this->synonyms_ = nullptr;};
    inline const vector<string> & getSynonyms() const { DARABONBA_PTR_GET_CONST(synonyms_, vector<string>) };
    inline vector<string> getSynonyms() { DARABONBA_PTR_GET(synonyms_, vector<string>) };
    inline AgentDataSemanticsMetric& setSynonyms(const vector<string> & synonyms) { DARABONBA_PTR_SET_VALUE(synonyms_, synonyms) };
    inline AgentDataSemanticsMetric& setSynonyms(vector<string> && synonyms) { DARABONBA_PTR_SET_RVALUE(synonyms_, synonyms) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline AgentDataSemanticsMetric& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The usage description.
    shared_ptr<string> description_ {};
    // The name of the SQL expression.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The SQL expression.
    // 
    // This parameter is required.
    shared_ptr<string> SQLExpression_ {};
    // The list of synonyms. A maximum of 10 items are supported. Each item can contain up to 64 characters.
    shared_ptr<vector<string>> synonyms_ {};
    // The type of the SQL expression.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

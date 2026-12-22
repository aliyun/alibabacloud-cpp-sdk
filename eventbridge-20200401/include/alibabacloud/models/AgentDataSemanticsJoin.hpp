// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTDATASEMANTICSJOIN_HPP_
#define ALIBABACLOUD_MODELS_AGENTDATASEMANTICSJOIN_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AgentDataSemanticsJoinCondition.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AgentDataSemanticsJoin : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentDataSemanticsJoin& obj) { 
      DARABONBA_PTR_TO_JSON(Condition, condition_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(LeftTable, leftTable_);
      DARABONBA_PTR_TO_JSON(RelationshipType, relationshipType_);
      DARABONBA_PTR_TO_JSON(RightTable, rightTable_);
    };
    friend void from_json(const Darabonba::Json& j, AgentDataSemanticsJoin& obj) { 
      DARABONBA_PTR_FROM_JSON(Condition, condition_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(LeftTable, leftTable_);
      DARABONBA_PTR_FROM_JSON(RelationshipType, relationshipType_);
      DARABONBA_PTR_FROM_JSON(RightTable, rightTable_);
    };
    AgentDataSemanticsJoin() = default ;
    AgentDataSemanticsJoin(const AgentDataSemanticsJoin &) = default ;
    AgentDataSemanticsJoin(AgentDataSemanticsJoin &&) = default ;
    AgentDataSemanticsJoin(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentDataSemanticsJoin() = default ;
    AgentDataSemanticsJoin& operator=(const AgentDataSemanticsJoin &) = default ;
    AgentDataSemanticsJoin& operator=(AgentDataSemanticsJoin &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->condition_ == nullptr
        && this->description_ == nullptr && this->leftTable_ == nullptr && this->relationshipType_ == nullptr && this->rightTable_ == nullptr; };
    // condition Field Functions 
    bool hasCondition() const { return this->condition_ != nullptr;};
    void deleteCondition() { this->condition_ = nullptr;};
    inline const AgentDataSemanticsJoinCondition & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, AgentDataSemanticsJoinCondition) };
    inline AgentDataSemanticsJoinCondition getCondition() { DARABONBA_PTR_GET(condition_, AgentDataSemanticsJoinCondition) };
    inline AgentDataSemanticsJoin& setCondition(const AgentDataSemanticsJoinCondition & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
    inline AgentDataSemanticsJoin& setCondition(AgentDataSemanticsJoinCondition && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline AgentDataSemanticsJoin& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // leftTable Field Functions 
    bool hasLeftTable() const { return this->leftTable_ != nullptr;};
    void deleteLeftTable() { this->leftTable_ = nullptr;};
    inline string getLeftTable() const { DARABONBA_PTR_GET_DEFAULT(leftTable_, "") };
    inline AgentDataSemanticsJoin& setLeftTable(string leftTable) { DARABONBA_PTR_SET_VALUE(leftTable_, leftTable) };


    // relationshipType Field Functions 
    bool hasRelationshipType() const { return this->relationshipType_ != nullptr;};
    void deleteRelationshipType() { this->relationshipType_ = nullptr;};
    inline string getRelationshipType() const { DARABONBA_PTR_GET_DEFAULT(relationshipType_, "") };
    inline AgentDataSemanticsJoin& setRelationshipType(string relationshipType) { DARABONBA_PTR_SET_VALUE(relationshipType_, relationshipType) };


    // rightTable Field Functions 
    bool hasRightTable() const { return this->rightTable_ != nullptr;};
    void deleteRightTable() { this->rightTable_ = nullptr;};
    inline string getRightTable() const { DARABONBA_PTR_GET_DEFAULT(rightTable_, "") };
    inline AgentDataSemanticsJoin& setRightTable(string rightTable) { DARABONBA_PTR_SET_VALUE(rightTable_, rightTable) };


  protected:
    // The join condition.
    // 
    // This parameter is required.
    shared_ptr<AgentDataSemanticsJoinCondition> condition_ {};
    // The join usage description.
    shared_ptr<string> description_ {};
    // The full name of the left table.
    // 
    // This parameter is required.
    shared_ptr<string> leftTable_ {};
    // The table relationship type.
    shared_ptr<string> relationshipType_ {};
    // The full name of the right table.
    // 
    // This parameter is required.
    shared_ptr<string> rightTable_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

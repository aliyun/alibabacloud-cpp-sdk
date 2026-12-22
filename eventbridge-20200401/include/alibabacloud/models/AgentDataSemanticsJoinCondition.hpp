// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTDATASEMANTICSJOINCONDITION_HPP_
#define ALIBABACLOUD_MODELS_AGENTDATASEMANTICSJOINCONDITION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AgentDataSemanticsJoinCondition : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentDataSemanticsJoinCondition& obj) { 
      DARABONBA_PTR_TO_JSON(LeftColumn, leftColumn_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(RightColumn, rightColumn_);
      DARABONBA_PTR_TO_JSON(SQLExpression, SQLExpression_);
    };
    friend void from_json(const Darabonba::Json& j, AgentDataSemanticsJoinCondition& obj) { 
      DARABONBA_PTR_FROM_JSON(LeftColumn, leftColumn_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(RightColumn, rightColumn_);
      DARABONBA_PTR_FROM_JSON(SQLExpression, SQLExpression_);
    };
    AgentDataSemanticsJoinCondition() = default ;
    AgentDataSemanticsJoinCondition(const AgentDataSemanticsJoinCondition &) = default ;
    AgentDataSemanticsJoinCondition(AgentDataSemanticsJoinCondition &&) = default ;
    AgentDataSemanticsJoinCondition(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentDataSemanticsJoinCondition() = default ;
    AgentDataSemanticsJoinCondition& operator=(const AgentDataSemanticsJoinCondition &) = default ;
    AgentDataSemanticsJoinCondition& operator=(AgentDataSemanticsJoinCondition &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->leftColumn_ == nullptr
        && this->mode_ == nullptr && this->rightColumn_ == nullptr && this->SQLExpression_ == nullptr; };
    // leftColumn Field Functions 
    bool hasLeftColumn() const { return this->leftColumn_ != nullptr;};
    void deleteLeftColumn() { this->leftColumn_ = nullptr;};
    inline string getLeftColumn() const { DARABONBA_PTR_GET_DEFAULT(leftColumn_, "") };
    inline AgentDataSemanticsJoinCondition& setLeftColumn(string leftColumn) { DARABONBA_PTR_SET_VALUE(leftColumn_, leftColumn) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline AgentDataSemanticsJoinCondition& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // rightColumn Field Functions 
    bool hasRightColumn() const { return this->rightColumn_ != nullptr;};
    void deleteRightColumn() { this->rightColumn_ = nullptr;};
    inline string getRightColumn() const { DARABONBA_PTR_GET_DEFAULT(rightColumn_, "") };
    inline AgentDataSemanticsJoinCondition& setRightColumn(string rightColumn) { DARABONBA_PTR_SET_VALUE(rightColumn_, rightColumn) };


    // SQLExpression Field Functions 
    bool hasSQLExpression() const { return this->SQLExpression_ != nullptr;};
    void deleteSQLExpression() { this->SQLExpression_ = nullptr;};
    inline string getSQLExpression() const { DARABONBA_PTR_GET_DEFAULT(SQLExpression_, "") };
    inline AgentDataSemanticsJoinCondition& setSQLExpression(string SQLExpression) { DARABONBA_PTR_SET_VALUE(SQLExpression_, SQLExpression) };


  protected:
    // The left table field name in form mode.
    shared_ptr<string> leftColumn_ {};
    // The conditional expression method.
    // 
    // This parameter is required.
    shared_ptr<string> mode_ {};
    // The right table field name in form mode.
    shared_ptr<string> rightColumn_ {};
    // The join SQL expression in SQL mode.
    shared_ptr<string> SQLExpression_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

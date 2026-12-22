// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECOMPOSITEBIZCONDITIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECOMPOSITEBIZCONDITIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class UpdateCompositeBizConditionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateCompositeBizConditionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateCompositeBizConditionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    UpdateCompositeBizConditionRequest() = default ;
    UpdateCompositeBizConditionRequest(const UpdateCompositeBizConditionRequest &) = default ;
    UpdateCompositeBizConditionRequest(UpdateCompositeBizConditionRequest &&) = default ;
    UpdateCompositeBizConditionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateCompositeBizConditionRequest() = default ;
    UpdateCompositeBizConditionRequest& operator=(const UpdateCompositeBizConditionRequest &) = default ;
    UpdateCompositeBizConditionRequest& operator=(UpdateCompositeBizConditionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Command : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Command& obj) { 
        DARABONBA_PTR_TO_JSON(BizEntityId, bizEntityId_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
        DARABONBA_PTR_TO_JSON(Expression, expression_);
      };
      friend void from_json(const Darabonba::Json& j, Command& obj) { 
        DARABONBA_PTR_FROM_JSON(BizEntityId, bizEntityId_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(Expression, expression_);
      };
      Command() = default ;
      Command(const Command &) = default ;
      Command(Command &&) = default ;
      Command(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Command() = default ;
      Command& operator=(const Command &) = default ;
      Command& operator=(Command &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bizEntityId_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->expression_ == nullptr; };
      // bizEntityId Field Functions 
      bool hasBizEntityId() const { return this->bizEntityId_ != nullptr;};
      void deleteBizEntityId() { this->bizEntityId_ = nullptr;};
      inline int64_t getBizEntityId() const { DARABONBA_PTR_GET_DEFAULT(bizEntityId_, 0L) };
      inline Command& setBizEntityId(int64_t bizEntityId) { DARABONBA_PTR_SET_VALUE(bizEntityId_, bizEntityId) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Command& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Command& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // expression Field Functions 
      bool hasExpression() const { return this->expression_ != nullptr;};
      void deleteExpression() { this->expression_ = nullptr;};
      inline string getExpression() const { DARABONBA_PTR_GET_DEFAULT(expression_, "") };
      inline Command& setExpression(string expression) { DARABONBA_PTR_SET_VALUE(expression_, expression) };


    protected:
      // Required. The ID of the online business object or business activity in the current business unit. You must pass the original ID even if you only modify the description. You can switch entities only when the status is DRAFT. When switching, you must also pass a new Expression.
      // 
      // This parameter is required.
      shared_ptr<int64_t> bizEntityId_ {};
      // Optional. The business meaning. If omitted, the current description is retained.
      shared_ptr<string> description_ {};
      // Optional. The new Chinese name. If you only modify the Chinese name, you must still retain other required parameters.
      shared_ptr<string> displayName_ {};
      // Optional when modifying only basic information. Required when switching business entities. Specify at least two submitted, unique English names of conditions that belong to the same entity, separated by spaces. Use only AND or only OR, such as is_paid AND is_online. Each name must be 1 to 64 characters in length and can contain only letters, digits, and underscores. It is case-insensitive. Do not mix operators, use parentheses, use NOT, or reference the condition itself. All conditions must have exactly one set of common source tables and validity periods.
      shared_ptr<string> expression_ {};
    };

    virtual bool empty() const override { return this->bizConditionId_ == nullptr
        && this->command_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // bizConditionId Field Functions 
    bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
    void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
    inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
    inline UpdateCompositeBizConditionRequest& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline const UpdateCompositeBizConditionRequest::Command & getCommand() const { DARABONBA_PTR_GET_CONST(command_, UpdateCompositeBizConditionRequest::Command) };
    inline UpdateCompositeBizConditionRequest::Command getCommand() { DARABONBA_PTR_GET(command_, UpdateCompositeBizConditionRequest::Command) };
    inline UpdateCompositeBizConditionRequest& setCommand(const UpdateCompositeBizConditionRequest::Command & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
    inline UpdateCompositeBizConditionRequest& setCommand(UpdateCompositeBizConditionRequest::Command && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline UpdateCompositeBizConditionRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline UpdateCompositeBizConditionRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline UpdateCompositeBizConditionRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. The ID of the composite business condition. You can obtain this ID from CreateCompositeBizCondition.
    // 
    // This parameter is required.
    shared_ptr<int64_t> bizConditionId_ {};
    // Required. Pass this parameter as a JSON object. You must provide at least one change in addition to BizEntityId. Example: {"BizEntityId":202,"Expression":"is_paid AND is_online"}. Replace the ID, name, and expression in the example with actual values.
    // 
    // This parameter is required.
    shared_ptr<UpdateCompositeBizConditionRequest::Command> command_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In Basic mode, operations are performed in the production environment. In Standard mode, operations are performed in the development environment. You do not need to pass Env separately.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif

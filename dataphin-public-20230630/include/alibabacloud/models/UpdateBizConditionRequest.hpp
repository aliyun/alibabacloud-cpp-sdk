// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEBIZCONDITIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEBIZCONDITIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class UpdateBizConditionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateBizConditionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateBizConditionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    UpdateBizConditionRequest() = default ;
    UpdateBizConditionRequest(const UpdateBizConditionRequest &) = default ;
    UpdateBizConditionRequest(UpdateBizConditionRequest &&) = default ;
    UpdateBizConditionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateBizConditionRequest() = default ;
    UpdateBizConditionRequest& operator=(const UpdateBizConditionRequest &) = default ;
    UpdateBizConditionRequest& operator=(UpdateBizConditionRequest &&) = default ;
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
        DARABONBA_PTR_TO_JSON(Logics, logics_);
      };
      friend void from_json(const Darabonba::Json& j, Command& obj) { 
        DARABONBA_PTR_FROM_JSON(BizEntityId, bizEntityId_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(Logics, logics_);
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
      class Logics : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Logics& obj) { 
          DARABONBA_PTR_TO_JSON(Expression, expression_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
        };
        friend void from_json(const Darabonba::Json& j, Logics& obj) { 
          DARABONBA_PTR_FROM_JSON(Expression, expression_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
        };
        Logics() = default ;
        Logics(const Logics &) = default ;
        Logics(Logics &&) = default ;
        Logics(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Logics() = default ;
        Logics& operator=(const Logics &) = default ;
        Logics& operator=(Logics &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->expression_ == nullptr
        && this->modelId_ == nullptr; };
        // expression Field Functions 
        bool hasExpression() const { return this->expression_ != nullptr;};
        void deleteExpression() { this->expression_ = nullptr;};
        inline string getExpression() const { DARABONBA_PTR_GET_DEFAULT(expression_, "") };
        inline Logics& setExpression(string expression) { DARABONBA_PTR_SET_VALUE(expression_, expression) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline Logics& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      protected:
        // Required. The filter expression based on the source field of this item, such as pay_status = 1. Do not include WHERE or a complete SELECT statement.
        // 
        // This parameter is required.
        shared_ptr<string> expression_ {};
        // Required. For a business object, select its associated dimension table. For a business activity, select its associated fact table. Pass the ID of a submitted logical table that you have permissions to view. Configure one logic for each time period. Streaming tables are not supported.
        // 
        // This parameter is required.
        shared_ptr<int64_t> modelId_ {};
      };

      virtual bool empty() const override { return this->bizEntityId_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->logics_ == nullptr; };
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


      // logics Field Functions 
      bool hasLogics() const { return this->logics_ != nullptr;};
      void deleteLogics() { this->logics_ = nullptr;};
      inline const vector<Command::Logics> & getLogics() const { DARABONBA_PTR_GET_CONST(logics_, vector<Command::Logics>) };
      inline vector<Command::Logics> getLogics() { DARABONBA_PTR_GET(logics_, vector<Command::Logics>) };
      inline Command& setLogics(const vector<Command::Logics> & logics) { DARABONBA_PTR_SET_VALUE(logics_, logics) };
      inline Command& setLogics(vector<Command::Logics> && logics) { DARABONBA_PTR_SET_RVALUE(logics_, logics) };


    protected:
      // Required. The ID of the published business object or business activity in the current business unit. You must pass the original ID even if you only modify the description. You can switch entities only in the DRAFT state. When switching, you must pass the complete Logics.
      // 
      // This parameter is required.
      shared_ptr<int64_t> bizEntityId_ {};
      // Optional. The business meaning. If omitted, the current description is retained.
      shared_ptr<string> description_ {};
      // Optional. The new Chinese name. You must retain other required parameters even if you only modify the Chinese name.
      shared_ptr<string> displayName_ {};
      // Optional. If omitted, the current logic is retained. If provided, it must be non-empty and fully replace the logic for each time period. Configure each time period only once. Only full-time filter logic is supported. Segmented logic is not supported.
      shared_ptr<vector<Command::Logics>> logics_ {};
    };

    virtual bool empty() const override { return this->bizConditionId_ == nullptr
        && this->command_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // bizConditionId Field Functions 
    bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
    void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
    inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
    inline UpdateBizConditionRequest& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline const UpdateBizConditionRequest::Command & getCommand() const { DARABONBA_PTR_GET_CONST(command_, UpdateBizConditionRequest::Command) };
    inline UpdateBizConditionRequest::Command getCommand() { DARABONBA_PTR_GET(command_, UpdateBizConditionRequest::Command) };
    inline UpdateBizConditionRequest& setCommand(const UpdateBizConditionRequest::Command & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
    inline UpdateBizConditionRequest& setCommand(UpdateBizConditionRequest::Command && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline UpdateBizConditionRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline UpdateBizConditionRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline UpdateBizConditionRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. The ID of the basic business condition. You can obtain this ID from the CreateBizCondition operation.
    // 
    // This parameter is required.
    shared_ptr<int64_t> bizConditionId_ {};
    // Required. The command passed as a JSON object. You must provide at least one change in addition to BizEntityId. Example: {"BizEntityId":202,"Logics":[{"ModelId":301,"Expression":"pay_status = 1"}]}. Replace the IDs, names, and expressions in the example with actual values.
    // 
    // This parameter is required.
    shared_ptr<UpdateBizConditionRequest::Command> command_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the user who performs the operation.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In Basic mode, this operation applies to the production environment. In Standard mode, it applies to the development environment. You do not need to pass the Env parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif

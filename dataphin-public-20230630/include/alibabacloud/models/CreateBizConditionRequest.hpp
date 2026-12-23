// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEBIZCONDITIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEBIZCONDITIONREQUEST_HPP_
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
  class CreateBizConditionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateBizConditionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateBizConditionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    CreateBizConditionRequest() = default ;
    CreateBizConditionRequest(const CreateBizConditionRequest &) = default ;
    CreateBizConditionRequest(CreateBizConditionRequest &&) = default ;
    CreateBizConditionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateBizConditionRequest() = default ;
    CreateBizConditionRequest& operator=(const CreateBizConditionRequest &) = default ;
    CreateBizConditionRequest& operator=(CreateBizConditionRequest &&) = default ;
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
        DARABONBA_PTR_TO_JSON(Name, name_);
      };
      friend void from_json(const Darabonba::Json& j, Command& obj) { 
        DARABONBA_PTR_FROM_JSON(BizEntityId, bizEntityId_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(Logics, logics_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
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
        // Required. The filter expression based on the source fields of this item, such as pay_status = 1. Do not include WHERE or a complete SELECT statement.
        // 
        // This parameter is required.
        shared_ptr<string> expression_ {};
        // Required. For a business object, select its associated dimension table. For a business activity, select its associated fact table. Pass the ID of a submitted logical table that you have permissions to view. Configure one logic for each timeliness. Streaming tables are not supported.
        // 
        // This parameter is required.
        shared_ptr<int64_t> modelId_ {};
      };

      virtual bool empty() const override { return this->bizEntityId_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->logics_ == nullptr && this->name_ == nullptr; };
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


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Command& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // Required. The ID of the online business object or business activity in the current business unit. When a business object is selected, a dimension table is used. When a business activity is selected, a fact table is used.
      // 
      // This parameter is required.
      shared_ptr<int64_t> bizEntityId_ {};
      // Optional. The business description.
      shared_ptr<string> description_ {};
      // Required. The non-empty Chinese name. It is displayed in the product console and used for name-based searches.
      // 
      // This parameter is required.
      shared_ptr<string> displayName_ {};
      // Required. A non-empty array. Configure each timeliness only once. Only full-time filtering logic is supported. Segmented logic is not supported.
      // 
      // This parameter is required.
      shared_ptr<vector<Command::Logics>> logics_ {};
      // Required. The complete English name. Use a unique English name that complies with naming conventions. The English name is used for reference in subsequent expressions.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
    };

    virtual bool empty() const override { return this->command_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline const CreateBizConditionRequest::Command & getCommand() const { DARABONBA_PTR_GET_CONST(command_, CreateBizConditionRequest::Command) };
    inline CreateBizConditionRequest::Command getCommand() { DARABONBA_PTR_GET(command_, CreateBizConditionRequest::Command) };
    inline CreateBizConditionRequest& setCommand(const CreateBizConditionRequest::Command & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
    inline CreateBizConditionRequest& setCommand(CreateBizConditionRequest::Command && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline CreateBizConditionRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline CreateBizConditionRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateBizConditionRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. Pass the parameters as a JSON object. Example: {"Name":"is_paid","DisplayName":"Paid","BizEntityId":202,"Logics":[{"ModelId":301,"Expression":"pay_status = 1"}]}. Replace the IDs, names, and expressions in the example with actual values.
    // 
    // This parameter is required.
    shared_ptr<CreateBizConditionRequest::Command> command_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator user ID.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In Basic mode, operations are performed in the production environment. In Standard mode, operations are performed in the development environment. You do not need to specify the Env parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif

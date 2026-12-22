// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEFACTTABLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEFACTTABLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class CreateFactTableRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateFactTableRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateFactTableRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    CreateFactTableRequest() = default ;
    CreateFactTableRequest(const CreateFactTableRequest &) = default ;
    CreateFactTableRequest(CreateFactTableRequest &&) = default ;
    CreateFactTableRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateFactTableRequest() = default ;
    CreateFactTableRequest& operator=(const CreateFactTableRequest &) = default ;
    CreateFactTableRequest& operator=(CreateFactTableRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Command : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Command& obj) { 
        DARABONBA_PTR_TO_JSON(BizProcessId, bizProcessId_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
      };
      friend void from_json(const Darabonba::Json& j, Command& obj) { 
        DARABONBA_PTR_FROM_JSON(BizProcessId, bizProcessId_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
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
      virtual bool empty() const override { return this->bizProcessId_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->name_ == nullptr && this->periodType_ == nullptr; };
      // bizProcessId Field Functions 
      bool hasBizProcessId() const { return this->bizProcessId_ != nullptr;};
      void deleteBizProcessId() { this->bizProcessId_ = nullptr;};
      inline int64_t getBizProcessId() const { DARABONBA_PTR_GET_DEFAULT(bizProcessId_, 0L) };
      inline Command& setBizProcessId(int64_t bizProcessId) { DARABONBA_PTR_SET_VALUE(bizProcessId_, bizProcessId) };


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


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Command& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // periodType Field Functions 
      bool hasPeriodType() const { return this->periodType_ != nullptr;};
      void deletePeriodType() { this->periodType_ = nullptr;};
      inline string getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, "") };
      inline Command& setPeriodType(string periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


    protected:
      // Required. The ID of a single online event, snapshot, or process business activity in the current business unit. Combining multiple business activities to create a multi-transaction fact table is not supported.
      // 
      // This parameter is required.
      shared_ptr<int64_t> bizProcessId_ {};
      // Optional. The business meaning of the fact table.
      shared_ptr<string> description_ {};
      // Required. The non-empty Chinese name. This name is displayed in the product console and used for name-based searches.
      // 
      // This parameter is required.
      shared_ptr<string> displayName_ {};
      // Required. The full English name. Follow the table naming conventions of the target project and include the required prefixes to avoid name conflicts with existing tables.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // Required. The time granularity. For event and snapshot tables, valid values are DAY, HOUR, and MINUTE. For process tables, only DAY is supported. AnalyticDB for PostgreSQL, OushuDB, and GaussDB support only DAY. SelectDB and Doris do not support MINUTE.
      // 
      // This parameter is required.
      shared_ptr<string> periodType_ {};
    };

    virtual bool empty() const override { return this->command_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline const CreateFactTableRequest::Command & getCommand() const { DARABONBA_PTR_GET_CONST(command_, CreateFactTableRequest::Command) };
    inline CreateFactTableRequest::Command getCommand() { DARABONBA_PTR_GET(command_, CreateFactTableRequest::Command) };
    inline CreateFactTableRequest& setCommand(const CreateFactTableRequest::Command & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
    inline CreateFactTableRequest& setCommand(CreateFactTableRequest::Command && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline CreateFactTableRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline CreateFactTableRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateFactTableRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. Pass this parameter as a JSON object. Example: {"BizProcessId":202,"Name":"fct_payment","DisplayName":"Payment fact table","PeriodType":"DAY"}. Replace the IDs, names, and expressions in the example with actual values.
    // 
    // This parameter is required.
    shared_ptr<CreateFactTableRequest::Command> command_ {};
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

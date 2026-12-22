// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDIMTABLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDIMTABLEREQUEST_HPP_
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
  class CreateDimTableRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDimTableRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDimTableRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    CreateDimTableRequest() = default ;
    CreateDimTableRequest(const CreateDimTableRequest &) = default ;
    CreateDimTableRequest(CreateDimTableRequest &&) = default ;
    CreateDimTableRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDimTableRequest() = default ;
    CreateDimTableRequest& operator=(const CreateDimTableRequest &) = default ;
    CreateDimTableRequest& operator=(CreateDimTableRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Command : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Command& obj) { 
        DARABONBA_PTR_TO_JSON(BizObjectId, bizObjectId_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
        DARABONBA_PTR_TO_JSON(EnumValues, enumValues_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
      };
      friend void from_json(const Darabonba::Json& j, Command& obj) { 
        DARABONBA_PTR_FROM_JSON(BizObjectId, bizObjectId_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(EnumValues, enumValues_);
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
      class EnumValues : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const EnumValues& obj) { 
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, EnumValues& obj) { 
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        EnumValues() = default ;
        EnumValues(const EnumValues &) = default ;
        EnumValues(EnumValues &&) = default ;
        EnumValues(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~EnumValues() = default ;
        EnumValues& operator=(const EnumValues &) = default ;
        EnumValues& operator=(EnumValues &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->description_ == nullptr
        && this->value_ == nullptr; };
        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline EnumValues& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline EnumValues& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // Required. The non-empty business meaning of the current enumeration value, such as "Paid". Enter this separately from the description of the dimension itself.
        // 
        // This parameter is required.
        shared_ptr<string> description_ {};
        // Required. A non-empty and unique string for the enumeration value, such as "1". Retain the original Value when updating the description of an existing value.
        // 
        // This parameter is required.
        shared_ptr<string> value_ {};
      };

      virtual bool empty() const override { return this->bizObjectId_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->enumValues_ == nullptr && this->name_ == nullptr && this->periodType_ == nullptr; };
      // bizObjectId Field Functions 
      bool hasBizObjectId() const { return this->bizObjectId_ != nullptr;};
      void deleteBizObjectId() { this->bizObjectId_ = nullptr;};
      inline int64_t getBizObjectId() const { DARABONBA_PTR_GET_DEFAULT(bizObjectId_, 0L) };
      inline Command& setBizObjectId(int64_t bizObjectId) { DARABONBA_PTR_SET_VALUE(bizObjectId_, bizObjectId) };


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


      // enumValues Field Functions 
      bool hasEnumValues() const { return this->enumValues_ != nullptr;};
      void deleteEnumValues() { this->enumValues_ = nullptr;};
      inline const vector<Command::EnumValues> & getEnumValues() const { DARABONBA_PTR_GET_CONST(enumValues_, vector<Command::EnumValues>) };
      inline vector<Command::EnumValues> getEnumValues() { DARABONBA_PTR_GET(enumValues_, vector<Command::EnumValues>) };
      inline Command& setEnumValues(const vector<Command::EnumValues> & enumValues) { DARABONBA_PTR_SET_VALUE(enumValues_, enumValues) };
      inline Command& setEnumValues(vector<Command::EnumValues> && enumValues) { DARABONBA_PTR_SET_RVALUE(enumValues_, enumValues) };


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
      // Required. The ID of an online common, enumeration, or virtual business object in the current business unit. Do not pass a dimension table ID or a hierarchical business object.
      // 
      // This parameter is required.
      shared_ptr<int64_t> bizObjectId_ {};
      // Optional. The business meaning.
      shared_ptr<string> description_ {};
      // Required. A non-empty Chinese name used for display in the product interface and search by name.
      // 
      // This parameter is required.
      shared_ptr<string> displayName_ {};
      // Required and non-empty for enumeration dimensions. Omit this parameter for common and virtual dimensions. Do not pass a non-empty list. Each item contains Value and Description. Example: [{"Value":"1","Description":"Valid"}].
      shared_ptr<vector<Command::EnumValues>> enumValues_ {};
      // Required. The complete English name. Use the table naming conventions of the destination project, include the required prefixes, and avoid duplicating existing table names.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // Required for common dimensions. Valid values: DAY, HOUR, and MINUTE. The actual valid values depend on the project settings. Enumeration and virtual dimensions only use DAY. We recommend that you omit this parameter for enumeration and virtual dimensions. Default value: DAY.
      shared_ptr<string> periodType_ {};
    };

    virtual bool empty() const override { return this->command_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline const CreateDimTableRequest::Command & getCommand() const { DARABONBA_PTR_GET_CONST(command_, CreateDimTableRequest::Command) };
    inline CreateDimTableRequest::Command getCommand() { DARABONBA_PTR_GET(command_, CreateDimTableRequest::Command) };
    inline CreateDimTableRequest& setCommand(const CreateDimTableRequest::Command & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
    inline CreateDimTableRequest& setCommand(CreateDimTableRequest::Command && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline CreateDimTableRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline CreateDimTableRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateDimTableRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. Pass as a JSON object. Example: {"BizObjectId":101,"Name":"dim_customer","DisplayName":"Customer Dimension","PeriodType":"DAY"}. Replace the IDs, names, and expressions in the example with actual values.
    // 
    // This parameter is required.
    shared_ptr<CreateDimTableRequest::Command> command_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator ID.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the destination project. Basic mode operates on the production environment, and standard mode operates on the development environment. You do not need to specify Env.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif

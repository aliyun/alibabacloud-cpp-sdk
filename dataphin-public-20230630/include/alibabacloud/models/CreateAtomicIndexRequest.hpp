// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEATOMICINDEXREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEATOMICINDEXREQUEST_HPP_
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
  class CreateAtomicIndexRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAtomicIndexRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAtomicIndexRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    CreateAtomicIndexRequest() = default ;
    CreateAtomicIndexRequest(const CreateAtomicIndexRequest &) = default ;
    CreateAtomicIndexRequest(CreateAtomicIndexRequest &&) = default ;
    CreateAtomicIndexRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAtomicIndexRequest() = default ;
    CreateAtomicIndexRequest& operator=(const CreateAtomicIndexRequest &) = default ;
    CreateAtomicIndexRequest& operator=(CreateAtomicIndexRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Command : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Command& obj) { 
        DARABONBA_PTR_TO_JSON(BizEntityId, bizEntityId_);
        DARABONBA_PTR_TO_JSON(DataType, dataType_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
        DARABONBA_PTR_TO_JSON(Logics, logics_);
        DARABONBA_PTR_TO_JSON(MetricDefinition, metricDefinition_);
        DARABONBA_PTR_TO_JSON(Name, name_);
      };
      friend void from_json(const Darabonba::Json& j, Command& obj) { 
        DARABONBA_PTR_FROM_JSON(BizEntityId, bizEntityId_);
        DARABONBA_PTR_FROM_JSON(DataType, dataType_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(Logics, logics_);
        DARABONBA_PTR_FROM_JSON(MetricDefinition, metricDefinition_);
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
          DARABONBA_PTR_TO_JSON(IsAccSum, isAccSum_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(TimeColumnId, timeColumnId_);
          DARABONBA_PTR_TO_JSON(TimeFormat, timeFormat_);
        };
        friend void from_json(const Darabonba::Json& j, Logics& obj) { 
          DARABONBA_PTR_FROM_JSON(Expression, expression_);
          DARABONBA_PTR_FROM_JSON(IsAccSum, isAccSum_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(TimeColumnId, timeColumnId_);
          DARABONBA_PTR_FROM_JSON(TimeFormat, timeFormat_);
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
        && this->isAccSum_ == nullptr && this->modelId_ == nullptr && this->timeColumnId_ == nullptr && this->timeFormat_ == nullptr; };
        // expression Field Functions 
        bool hasExpression() const { return this->expression_ != nullptr;};
        void deleteExpression() { this->expression_ = nullptr;};
        inline string getExpression() const { DARABONBA_PTR_GET_DEFAULT(expression_, "") };
        inline Logics& setExpression(string expression) { DARABONBA_PTR_SET_VALUE(expression_, expression) };


        // isAccSum Field Functions 
        bool hasIsAccSum() const { return this->isAccSum_ != nullptr;};
        void deleteIsAccSum() { this->isAccSum_ = nullptr;};
        inline bool getIsAccSum() const { DARABONBA_PTR_GET_DEFAULT(isAccSum_, false) };
        inline Logics& setIsAccSum(bool isAccSum) { DARABONBA_PTR_SET_VALUE(isAccSum_, isAccSum) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline Logics& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // timeColumnId Field Functions 
        bool hasTimeColumnId() const { return this->timeColumnId_ != nullptr;};
        void deleteTimeColumnId() { this->timeColumnId_ = nullptr;};
        inline int64_t getTimeColumnId() const { DARABONBA_PTR_GET_DEFAULT(timeColumnId_, 0L) };
        inline Logics& setTimeColumnId(int64_t timeColumnId) { DARABONBA_PTR_SET_VALUE(timeColumnId_, timeColumnId) };


        // timeFormat Field Functions 
        bool hasTimeFormat() const { return this->timeFormat_ != nullptr;};
        void deleteTimeFormat() { this->timeFormat_ = nullptr;};
        inline string getTimeFormat() const { DARABONBA_PTR_GET_DEFAULT(timeFormat_, "") };
        inline Logics& setTimeFormat(string timeFormat) { DARABONBA_PTR_SET_VALUE(timeFormat_, timeFormat) };


      protected:
        // Required. The computing expression based on the source field of this item, such as SUM(amount). Do not pass a complete SELECT statement.
        // 
        // This parameter is required.
        shared_ptr<string> expression_ {};
        // Required for each computing logic. Pass a Boolean value of true or false to indicate whether the result can be accumulated. Do not omit this parameter instead of passing false.
        // 
        // This parameter is required.
        shared_ptr<bool> isAccSum_ {};
        // Required. Select the associated dimension table for a business object, and the associated fact table for a business activity. Pass the ID of a submitted logical table that you have view permissions for. Configure one logic for each time granularity. Streaming tables are not supported.
        // 
        // This parameter is required.
        shared_ptr<int64_t> modelId_ {};
        // Optional for event fact tables. Required for process fact tables. Pass the ID of the submitted event time field of the table. Required for dimension tables and snapshot fact tables. Pass the ID of the statistical period identifier field and specify TimeFormat.
        shared_ptr<int64_t> timeColumnId_ {};
        // Required for dimension tables and snapshot fact tables. Specify a time format that matches the data in TimeColumnId, such as yyyyMMdd. Optional for event and process fact tables.
        shared_ptr<string> timeFormat_ {};
      };

      virtual bool empty() const override { return this->bizEntityId_ == nullptr
        && this->dataType_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->logics_ == nullptr && this->metricDefinition_ == nullptr
        && this->name_ == nullptr; };
      // bizEntityId Field Functions 
      bool hasBizEntityId() const { return this->bizEntityId_ != nullptr;};
      void deleteBizEntityId() { this->bizEntityId_ = nullptr;};
      inline int64_t getBizEntityId() const { DARABONBA_PTR_GET_DEFAULT(bizEntityId_, 0L) };
      inline Command& setBizEntityId(int64_t bizEntityId) { DARABONBA_PTR_SET_VALUE(bizEntityId_, bizEntityId) };


      // dataType Field Functions 
      bool hasDataType() const { return this->dataType_ != nullptr;};
      void deleteDataType() { this->dataType_ = nullptr;};
      inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
      inline Command& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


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


      // metricDefinition Field Functions 
      bool hasMetricDefinition() const { return this->metricDefinition_ != nullptr;};
      void deleteMetricDefinition() { this->metricDefinition_ = nullptr;};
      inline string getMetricDefinition() const { DARABONBA_PTR_GET_DEFAULT(metricDefinition_, "") };
      inline Command& setMetricDefinition(string metricDefinition) { DARABONBA_PTR_SET_VALUE(metricDefinition_, metricDefinition) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Command& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // Required. The ID of the online business object or business activity in the current business unit. Dimension tables are used when a business object is selected, and fact tables are used when a business activity is selected.
      // 
      // This parameter is required.
      shared_ptr<int64_t> bizEntityId_ {};
      // Required. The data type of the metric result, such as BIGINT or DOUBLE. It must match the computing result and the project engine.
      // 
      // This parameter is required.
      shared_ptr<string> dataType_ {};
      // Optional. The business meaning of the metric.
      shared_ptr<string> description_ {};
      // Required. A non-empty Chinese name used for display in the product console and search by name.
      // 
      // This parameter is required.
      shared_ptr<string> displayName_ {};
      // Required. A non-empty array. Configure each time granularity only once. You must specify IsAccSum for each item, including false.
      // 
      // This parameter is required.
      shared_ptr<vector<Command::Logics>> logics_ {};
      // Optional. The business definition of the metric, such as "Calculated based on the actual paid amount of orders, excluding refunds". It is not used for execution.
      shared_ptr<string> metricDefinition_ {};
      // Required. The full English name. Use a unique English name that complies with naming conventions. Use the English name for subsequent expression references.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
    };

    virtual bool empty() const override { return this->command_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline const CreateAtomicIndexRequest::Command & getCommand() const { DARABONBA_PTR_GET_CONST(command_, CreateAtomicIndexRequest::Command) };
    inline CreateAtomicIndexRequest::Command getCommand() { DARABONBA_PTR_GET(command_, CreateAtomicIndexRequest::Command) };
    inline CreateAtomicIndexRequest& setCommand(const CreateAtomicIndexRequest::Command & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
    inline CreateAtomicIndexRequest& setCommand(CreateAtomicIndexRequest::Command && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline CreateAtomicIndexRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline CreateAtomicIndexRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateAtomicIndexRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. Pass as a JSON object. The following example uses an event fact table. Example: {"Name":"pay_amount","DisplayName":"Payment amount","BizEntityId":202,"DataType":"DOUBLE","Logics":[{"ModelId":301,"Expression":"SUM(amount)","IsAccSum":true}]}. Replace the IDs, names, and expressions in the example with actual values.
    // 
    // This parameter is required.
    shared_ptr<CreateAtomicIndexRequest::Command> command_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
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

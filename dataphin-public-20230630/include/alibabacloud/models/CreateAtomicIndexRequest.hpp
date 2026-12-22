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
        // 必填，传基于本项来源字段的计算表达式，如 SUM(amount)。不要传完整 SELECT 语句。
        // 
        // This parameter is required.
        shared_ptr<string> expression_ {};
        // 每条计算逻辑必填，传布尔值 true 或 false，表示结果能否累加。不可用省略代替 false。
        // 
        // This parameter is required.
        shared_ptr<bool> isAccSum_ {};
        // 必填，业务对象选择其已关联的维度表，业务活动选择其已关联的事实表。传有查看权限的已提交逻辑表 ID。每种时效配置一条逻辑，不支持流式表。
        // 
        // This parameter is required.
        shared_ptr<int64_t> modelId_ {};
        // 事件事实表可省略。流程事实表必填，传该表已提交的事件时间字段 ID。维度表和快照事实表必填，传统计周期标识字段 ID，并填写 TimeFormat。
        shared_ptr<int64_t> timeColumnId_ {};
        // 维度表和快照事实表必填，写与 TimeColumnId 中数据一致的时间格式，如 yyyyMMdd。事件、流程事实表可省略。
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
      // 必填，传当前业务板块中已上线的业务对象或业务活动 ID。选择业务对象时使用维度表，选择业务活动时使用事实表。
      // 
      // This parameter is required.
      shared_ptr<int64_t> bizEntityId_ {};
      // 必填，指标结果的数据类型，例如 BIGINT 或 DOUBLE。须与计算结果和项目引擎相符。
      // 
      // This parameter is required.
      shared_ptr<string> dataType_ {};
      // 选填，填写业务含义。
      shared_ptr<string> description_ {};
      // 必填，非空中文名，用于在产品界面展示和按名称检索。
      // 
      // This parameter is required.
      shared_ptr<string> displayName_ {};
      // 必填，传非空数组。每个时效只配置一次。每项都须指定 IsAccSum，包括 false。
      // 
      // This parameter is required.
      shared_ptr<vector<Command::Logics>> logics_ {};
      // 选填，指标的业务口径说明，如“按订单实付金额统计，扣除退款”。不用于执行计算。
      shared_ptr<string> metricDefinition_ {};
      // 必填，传完整英文名。请使用符合命名规范的唯一英文名，后续表达式引用时使用英文名。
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
    // 必填，以 JSON 对象传入。以下示例使用事件事实表。示例 {"Name":"pay_amount","DisplayName":"支付金额","BizEntityId":202,"DataType":"DOUBLE","Logics":[{"ModelId":301,"Expression":"SUM(amount)","IsAccSum":true}]}。示例中的 ID、名称和表达式请替换为实际值。
    // 
    // This parameter is required.
    shared_ptr<CreateAtomicIndexRequest::Command> command_ {};
    // 必填，操作所在的租户 ID。项目、业务板块及引用的模型必须属于该租户。后续查询和提交使用同一租户。
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // 选填，实际操作用户的 ID 字符串。操作后查询异步结果时，须保持操作用户一致。
    shared_ptr<string> opUserId_ {};
    // 必填，传目标项目的正整数 ID。基础模式操作生产环境，标准模式操作开发环境，无需另传 Env。
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif

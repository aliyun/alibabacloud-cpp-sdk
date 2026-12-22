// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEFACTTABLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEFACTTABLEREQUEST_HPP_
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
  class UpdateFactTableRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateFactTableRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(ModelId, modelId_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateFactTableRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    UpdateFactTableRequest() = default ;
    UpdateFactTableRequest(const UpdateFactTableRequest &) = default ;
    UpdateFactTableRequest(UpdateFactTableRequest &&) = default ;
    UpdateFactTableRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateFactTableRequest() = default ;
    UpdateFactTableRequest& operator=(const UpdateFactTableRequest &) = default ;
    UpdateFactTableRequest& operator=(UpdateFactTableRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Command : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Command& obj) { 
        DARABONBA_PTR_TO_JSON(Attributes, attributes_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
        DARABONBA_PTR_TO_JSON(Schedule, schedule_);
        DARABONBA_PTR_TO_JSON(Sources, sources_);
      };
      friend void from_json(const Darabonba::Json& j, Command& obj) { 
        DARABONBA_PTR_FROM_JSON(Attributes, attributes_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(Schedule, schedule_);
        DARABONBA_PTR_FROM_JSON(Sources, sources_);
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
      class Sources : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Sources& obj) { 
          DARABONBA_PTR_TO_JSON(AliasName, aliasName_);
          DARABONBA_PTR_TO_JSON(CustomSql, customSql_);
          DARABONBA_PTR_TO_JSON(FilterClauses, filterClauses_);
          DARABONBA_PTR_TO_JSON(FullTableName, fullTableName_);
          DARABONBA_PTR_TO_JSON(Primary, primary_);
          DARABONBA_PTR_TO_JSON(RefMainSourceFieldName, refMainSourceFieldName_);
          DARABONBA_PTR_TO_JSON(SourceTableFields, sourceTableFields_);
          DARABONBA_PTR_TO_JSON(SourceTableType, sourceTableType_);
        };
        friend void from_json(const Darabonba::Json& j, Sources& obj) { 
          DARABONBA_PTR_FROM_JSON(AliasName, aliasName_);
          DARABONBA_PTR_FROM_JSON(CustomSql, customSql_);
          DARABONBA_PTR_FROM_JSON(FilterClauses, filterClauses_);
          DARABONBA_PTR_FROM_JSON(FullTableName, fullTableName_);
          DARABONBA_PTR_FROM_JSON(Primary, primary_);
          DARABONBA_PTR_FROM_JSON(RefMainSourceFieldName, refMainSourceFieldName_);
          DARABONBA_PTR_FROM_JSON(SourceTableFields, sourceTableFields_);
          DARABONBA_PTR_FROM_JSON(SourceTableType, sourceTableType_);
        };
        Sources() = default ;
        Sources(const Sources &) = default ;
        Sources(Sources &&) = default ;
        Sources(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Sources() = default ;
        Sources& operator=(const Sources &) = default ;
        Sources& operator=(Sources &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class SourceTableFields : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SourceTableFields& obj) { 
            DARABONBA_PTR_TO_JSON(DataType, dataType_);
            DARABONBA_PTR_TO_JSON(FieldName, fieldName_);
            DARABONBA_PTR_TO_JSON(IsPartition, isPartition_);
          };
          friend void from_json(const Darabonba::Json& j, SourceTableFields& obj) { 
            DARABONBA_PTR_FROM_JSON(DataType, dataType_);
            DARABONBA_PTR_FROM_JSON(FieldName, fieldName_);
            DARABONBA_PTR_FROM_JSON(IsPartition, isPartition_);
          };
          SourceTableFields() = default ;
          SourceTableFields(const SourceTableFields &) = default ;
          SourceTableFields(SourceTableFields &&) = default ;
          SourceTableFields(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SourceTableFields() = default ;
          SourceTableFields& operator=(const SourceTableFields &) = default ;
          SourceTableFields& operator=(SourceTableFields &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->dataType_ == nullptr
        && this->fieldName_ == nullptr && this->isPartition_ == nullptr; };
          // dataType Field Functions 
          bool hasDataType() const { return this->dataType_ != nullptr;};
          void deleteDataType() { this->dataType_ = nullptr;};
          inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
          inline SourceTableFields& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


          // fieldName Field Functions 
          bool hasFieldName() const { return this->fieldName_ != nullptr;};
          void deleteFieldName() { this->fieldName_ = nullptr;};
          inline string getFieldName() const { DARABONBA_PTR_GET_DEFAULT(fieldName_, "") };
          inline SourceTableFields& setFieldName(string fieldName) { DARABONBA_PTR_SET_VALUE(fieldName_, fieldName) };


          // isPartition Field Functions 
          bool hasIsPartition() const { return this->isPartition_ != nullptr;};
          void deleteIsPartition() { this->isPartition_ = nullptr;};
          inline bool getIsPartition() const { DARABONBA_PTR_GET_DEFAULT(isPartition_, false) };
          inline SourceTableFields& setIsPartition(bool isPartition) { DARABONBA_PTR_SET_VALUE(isPartition_, isPartition) };


        protected:
          // 传入来源字段时必填，填写实际列类型，例如 BIGINT。它描述来源列，目标字段的类型请填 Attributes[].DataType。
          shared_ptr<string> dataType_ {};
          // 传入来源字段时必填，使用表或 SQL 返回的实际列名，不含来源别名。
          shared_ptr<string> fieldName_ {};
          // 选填，true 表示来源分区字段。省略按普通字段处理。此标记只作用于来源列。
          shared_ptr<bool> isPartition_ {};
        };

        virtual bool empty() const override { return this->aliasName_ == nullptr
        && this->customSql_ == nullptr && this->filterClauses_ == nullptr && this->fullTableName_ == nullptr && this->primary_ == nullptr && this->refMainSourceFieldName_ == nullptr
        && this->sourceTableFields_ == nullptr && this->sourceTableType_ == nullptr; };
        // aliasName Field Functions 
        bool hasAliasName() const { return this->aliasName_ != nullptr;};
        void deleteAliasName() { this->aliasName_ = nullptr;};
        inline string getAliasName() const { DARABONBA_PTR_GET_DEFAULT(aliasName_, "") };
        inline Sources& setAliasName(string aliasName) { DARABONBA_PTR_SET_VALUE(aliasName_, aliasName) };


        // customSql Field Functions 
        bool hasCustomSql() const { return this->customSql_ != nullptr;};
        void deleteCustomSql() { this->customSql_ = nullptr;};
        inline string getCustomSql() const { DARABONBA_PTR_GET_DEFAULT(customSql_, "") };
        inline Sources& setCustomSql(string customSql) { DARABONBA_PTR_SET_VALUE(customSql_, customSql) };


        // filterClauses Field Functions 
        bool hasFilterClauses() const { return this->filterClauses_ != nullptr;};
        void deleteFilterClauses() { this->filterClauses_ = nullptr;};
        inline string getFilterClauses() const { DARABONBA_PTR_GET_DEFAULT(filterClauses_, "") };
        inline Sources& setFilterClauses(string filterClauses) { DARABONBA_PTR_SET_VALUE(filterClauses_, filterClauses) };


        // fullTableName Field Functions 
        bool hasFullTableName() const { return this->fullTableName_ != nullptr;};
        void deleteFullTableName() { this->fullTableName_ = nullptr;};
        inline string getFullTableName() const { DARABONBA_PTR_GET_DEFAULT(fullTableName_, "") };
        inline Sources& setFullTableName(string fullTableName) { DARABONBA_PTR_SET_VALUE(fullTableName_, fullTableName) };


        // primary Field Functions 
        bool hasPrimary() const { return this->primary_ != nullptr;};
        void deletePrimary() { this->primary_ = nullptr;};
        inline bool getPrimary() const { DARABONBA_PTR_GET_DEFAULT(primary_, false) };
        inline Sources& setPrimary(bool primary) { DARABONBA_PTR_SET_VALUE(primary_, primary) };


        // refMainSourceFieldName Field Functions 
        bool hasRefMainSourceFieldName() const { return this->refMainSourceFieldName_ != nullptr;};
        void deleteRefMainSourceFieldName() { this->refMainSourceFieldName_ = nullptr;};
        inline string getRefMainSourceFieldName() const { DARABONBA_PTR_GET_DEFAULT(refMainSourceFieldName_, "") };
        inline Sources& setRefMainSourceFieldName(string refMainSourceFieldName) { DARABONBA_PTR_SET_VALUE(refMainSourceFieldName_, refMainSourceFieldName) };


        // sourceTableFields Field Functions 
        bool hasSourceTableFields() const { return this->sourceTableFields_ != nullptr;};
        void deleteSourceTableFields() { this->sourceTableFields_ = nullptr;};
        inline const vector<Sources::SourceTableFields> & getSourceTableFields() const { DARABONBA_PTR_GET_CONST(sourceTableFields_, vector<Sources::SourceTableFields>) };
        inline vector<Sources::SourceTableFields> getSourceTableFields() { DARABONBA_PTR_GET(sourceTableFields_, vector<Sources::SourceTableFields>) };
        inline Sources& setSourceTableFields(const vector<Sources::SourceTableFields> & sourceTableFields) { DARABONBA_PTR_SET_VALUE(sourceTableFields_, sourceTableFields) };
        inline Sources& setSourceTableFields(vector<Sources::SourceTableFields> && sourceTableFields) { DARABONBA_PTR_SET_RVALUE(sourceTableFields_, sourceTableFields) };


        // sourceTableType Field Functions 
        bool hasSourceTableType() const { return this->sourceTableType_ != nullptr;};
        void deleteSourceTableType() { this->sourceTableType_ = nullptr;};
        inline string getSourceTableType() const { DARABONBA_PTR_GET_DEFAULT(sourceTableType_, "") };
        inline Sources& setSourceTableType(string sourceTableType) { DARABONBA_PTR_SET_VALUE(sourceTableType_, sourceTableType) };


      protected:
        // 每个来源必填，表内别名不区分大小写且必须唯一。例如 src。用于 FieldLogicFragment 和 Dependencies 中的来源引用。
        shared_ptr<string> aliasName_ {};
        // SourceTableType=CUSTOM_SQL 时必填，传可执行的来源查询 SQL，输出列需与字段映射一致。直接引用表时省略。
        shared_ptr<string> customSql_ {};
        // 选填，来源过滤条件。来源为分区表时，按项目提交规则配置必要的分区过滤。仅作用于这一项来源。
        shared_ptr<string> filterClauses_ {};
        // SourceTableType 为 PHYSICAL_TABLE 或 LOGICAL_TABLE 时必填，填写来源表全名，如库名.表名。CUSTOM_SQL 时可省略。
        shared_ptr<string> fullTableName_ {};
        // 每个来源必填，显式传 true 或 false。非空 Sources 中必须恰有一个主来源，其余为 false。
        shared_ptr<bool> primary_ {};
        // 逻辑表有主键时，每个来源都要填写，包括唯一的主来源（Primary=true）。无主键时省略。填写当前来源中与逻辑表主键关联的字段名，不带别名，字段类型须与主键兼容。物理表和逻辑表填写来源列名，自定义 SQL 填写查询结果列名。例如主来源用 src.id、从来源用 ext.geo_id 关联时，分别填 id 和 geo_id。接口不会从 Attributes 中的 FieldLogicFragment 或 Dependencies 自动推导此值。
        shared_ptr<string> refMainSourceFieldName_ {};
        // 选填，当前来源的字段元数据。指定后按数组顺序保存，分区字段按出现顺序单独从 1 编号。每项都要填写 FieldName 和 DataType。
        shared_ptr<vector<Sources::SourceTableFields>> sourceTableFields_ {};
        // 每个来源必填。PHYSICAL_TABLE 为物理表，LOGICAL_TABLE 为逻辑表，CUSTOM_SQL 为自定义 SQL。前两种填 FullTableName，最后一种填 CustomSql。
        shared_ptr<string> sourceTableType_ {};
      };

      class Schedule : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Schedule& obj) { 
          DARABONBA_PTR_TO_JSON(CronExpression, cronExpression_);
          DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
          DARABONBA_PTR_TO_JSON(UpstreamNodes, upstreamNodes_);
        };
        friend void from_json(const Darabonba::Json& j, Schedule& obj) { 
          DARABONBA_PTR_FROM_JSON(CronExpression, cronExpression_);
          DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
          DARABONBA_PTR_FROM_JSON(UpstreamNodes, upstreamNodes_);
        };
        Schedule() = default ;
        Schedule(const Schedule &) = default ;
        Schedule(Schedule &&) = default ;
        Schedule(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Schedule() = default ;
        Schedule& operator=(const Schedule &) = default ;
        Schedule& operator=(Schedule &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class UpstreamNodes : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const UpstreamNodes& obj) { 
            DARABONBA_PTR_TO_JSON(AddManually, addManually_);
            DARABONBA_PTR_TO_JSON(AutoParse, autoParse_);
            DARABONBA_PTR_TO_JSON(BizType, bizType_);
            DARABONBA_PTR_TO_JSON(DependFields, dependFields_);
            DARABONBA_PTR_TO_JSON(DependencyPeriod, dependencyPeriod_);
            DARABONBA_PTR_TO_JSON(DependencyStrategy, dependencyStrategy_);
            DARABONBA_PTR_TO_JSON(EdgeDependencyStrategy, edgeDependencyStrategy_);
            DARABONBA_PTR_TO_JSON(EffectFields, effectFields_);
            DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
            DARABONBA_PTR_TO_JSON(NodeName, nodeName_);
            DARABONBA_PTR_TO_JSON(NodeOutputName, nodeOutputName_);
            DARABONBA_PTR_TO_JSON(NodeOutputTableName, nodeOutputTableName_);
            DARABONBA_PTR_TO_JSON(NodeType, nodeType_);
            DARABONBA_PTR_TO_JSON(SelfDepend, selfDepend_);
            DARABONBA_PTR_TO_JSON(Valid, valid_);
          };
          friend void from_json(const Darabonba::Json& j, UpstreamNodes& obj) { 
            DARABONBA_PTR_FROM_JSON(AddManually, addManually_);
            DARABONBA_PTR_FROM_JSON(AutoParse, autoParse_);
            DARABONBA_PTR_FROM_JSON(BizType, bizType_);
            DARABONBA_PTR_FROM_JSON(DependFields, dependFields_);
            DARABONBA_PTR_FROM_JSON(DependencyPeriod, dependencyPeriod_);
            DARABONBA_PTR_FROM_JSON(DependencyStrategy, dependencyStrategy_);
            DARABONBA_PTR_FROM_JSON(EdgeDependencyStrategy, edgeDependencyStrategy_);
            DARABONBA_PTR_FROM_JSON(EffectFields, effectFields_);
            DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
            DARABONBA_PTR_FROM_JSON(NodeName, nodeName_);
            DARABONBA_PTR_FROM_JSON(NodeOutputName, nodeOutputName_);
            DARABONBA_PTR_FROM_JSON(NodeOutputTableName, nodeOutputTableName_);
            DARABONBA_PTR_FROM_JSON(NodeType, nodeType_);
            DARABONBA_PTR_FROM_JSON(SelfDepend, selfDepend_);
            DARABONBA_PTR_FROM_JSON(Valid, valid_);
          };
          UpstreamNodes() = default ;
          UpstreamNodes(const UpstreamNodes &) = default ;
          UpstreamNodes(UpstreamNodes &&) = default ;
          UpstreamNodes(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~UpstreamNodes() = default ;
          UpstreamNodes& operator=(const UpstreamNodes &) = default ;
          UpstreamNodes& operator=(UpstreamNodes &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class DependencyPeriod : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const DependencyPeriod& obj) { 
              DARABONBA_PTR_TO_JSON(DependencyPeriodType, dependencyPeriodType_);
              DARABONBA_PTR_TO_JSON(PeriodOffset, periodOffset_);
            };
            friend void from_json(const Darabonba::Json& j, DependencyPeriod& obj) { 
              DARABONBA_PTR_FROM_JSON(DependencyPeriodType, dependencyPeriodType_);
              DARABONBA_PTR_FROM_JSON(PeriodOffset, periodOffset_);
            };
            DependencyPeriod() = default ;
            DependencyPeriod(const DependencyPeriod &) = default ;
            DependencyPeriod(DependencyPeriod &&) = default ;
            DependencyPeriod(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~DependencyPeriod() = default ;
            DependencyPeriod& operator=(const DependencyPeriod &) = default ;
            DependencyPeriod& operator=(DependencyPeriod &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->dependencyPeriodType_ == nullptr
        && this->periodOffset_ == nullptr; };
            // dependencyPeriodType Field Functions 
            bool hasDependencyPeriodType() const { return this->dependencyPeriodType_ != nullptr;};
            void deleteDependencyPeriodType() { this->dependencyPeriodType_ = nullptr;};
            inline string getDependencyPeriodType() const { DARABONBA_PTR_GET_DEFAULT(dependencyPeriodType_, "") };
            inline DependencyPeriod& setDependencyPeriodType(string dependencyPeriodType) { DARABONBA_PTR_SET_VALUE(dependencyPeriodType_, dependencyPeriodType) };


            // periodOffset Field Functions 
            bool hasPeriodOffset() const { return this->periodOffset_ != nullptr;};
            void deletePeriodOffset() { this->periodOffset_ = nullptr;};
            inline int32_t getPeriodOffset() const { DARABONBA_PTR_GET_DEFAULT(periodOffset_, 0) };
            inline DependencyPeriod& setPeriodOffset(int32_t periodOffset) { DARABONBA_PTR_SET_VALUE(periodOffset_, periodOffset) };


          protected:
            // 提供 DependencyPeriod 时必填。CURRENT_PERIOD 表示当日，LAST_PERIOD 表示前一日，LAST_N_PERIOD 表示前 N 日，LAST_24_HOUR 表示本次定时运行时间之前的 24 小时。自依赖不可选 CURRENT_PERIOD。项目根节点沿用 CURRENT_PERIOD。
            shared_ptr<string> dependencyPeriodType_ {};
            // DependencyPeriodType=LAST_N_PERIOD 时必填，按天传偏移量，例如 3 表示向前偏移 3 天。与产品界面一致，建议传 1 至 15 的整数。其他类型省略。
            shared_ptr<int32_t> periodOffset_ {};
          };

          virtual bool empty() const override { return this->addManually_ == nullptr
        && this->autoParse_ == nullptr && this->bizType_ == nullptr && this->dependFields_ == nullptr && this->dependencyPeriod_ == nullptr && this->dependencyStrategy_ == nullptr
        && this->edgeDependencyStrategy_ == nullptr && this->effectFields_ == nullptr && this->nodeId_ == nullptr && this->nodeName_ == nullptr && this->nodeOutputName_ == nullptr
        && this->nodeOutputTableName_ == nullptr && this->nodeType_ == nullptr && this->selfDepend_ == nullptr && this->valid_ == nullptr; };
          // addManually Field Functions 
          bool hasAddManually() const { return this->addManually_ != nullptr;};
          void deleteAddManually() { this->addManually_ = nullptr;};
          inline bool getAddManually() const { DARABONBA_PTR_GET_DEFAULT(addManually_, false) };
          inline UpstreamNodes& setAddManually(bool addManually) { DARABONBA_PTR_SET_VALUE(addManually_, addManually) };


          // autoParse Field Functions 
          bool hasAutoParse() const { return this->autoParse_ != nullptr;};
          void deleteAutoParse() { this->autoParse_ = nullptr;};
          inline bool getAutoParse() const { DARABONBA_PTR_GET_DEFAULT(autoParse_, false) };
          inline UpstreamNodes& setAutoParse(bool autoParse) { DARABONBA_PTR_SET_VALUE(autoParse_, autoParse) };


          // bizType Field Functions 
          bool hasBizType() const { return this->bizType_ != nullptr;};
          void deleteBizType() { this->bizType_ = nullptr;};
          inline string getBizType() const { DARABONBA_PTR_GET_DEFAULT(bizType_, "") };
          inline UpstreamNodes& setBizType(string bizType) { DARABONBA_PTR_SET_VALUE(bizType_, bizType) };


          // dependFields Field Functions 
          bool hasDependFields() const { return this->dependFields_ != nullptr;};
          void deleteDependFields() { this->dependFields_ = nullptr;};
          inline const vector<string> & getDependFields() const { DARABONBA_PTR_GET_CONST(dependFields_, vector<string>) };
          inline vector<string> getDependFields() { DARABONBA_PTR_GET(dependFields_, vector<string>) };
          inline UpstreamNodes& setDependFields(const vector<string> & dependFields) { DARABONBA_PTR_SET_VALUE(dependFields_, dependFields) };
          inline UpstreamNodes& setDependFields(vector<string> && dependFields) { DARABONBA_PTR_SET_RVALUE(dependFields_, dependFields) };


          // dependencyPeriod Field Functions 
          bool hasDependencyPeriod() const { return this->dependencyPeriod_ != nullptr;};
          void deleteDependencyPeriod() { this->dependencyPeriod_ = nullptr;};
          inline const UpstreamNodes::DependencyPeriod & getDependencyPeriod() const { DARABONBA_PTR_GET_CONST(dependencyPeriod_, UpstreamNodes::DependencyPeriod) };
          inline UpstreamNodes::DependencyPeriod getDependencyPeriod() { DARABONBA_PTR_GET(dependencyPeriod_, UpstreamNodes::DependencyPeriod) };
          inline UpstreamNodes& setDependencyPeriod(const UpstreamNodes::DependencyPeriod & dependencyPeriod) { DARABONBA_PTR_SET_VALUE(dependencyPeriod_, dependencyPeriod) };
          inline UpstreamNodes& setDependencyPeriod(UpstreamNodes::DependencyPeriod && dependencyPeriod) { DARABONBA_PTR_SET_RVALUE(dependencyPeriod_, dependencyPeriod) };


          // dependencyStrategy Field Functions 
          bool hasDependencyStrategy() const { return this->dependencyStrategy_ != nullptr;};
          void deleteDependencyStrategy() { this->dependencyStrategy_ = nullptr;};
          inline string getDependencyStrategy() const { DARABONBA_PTR_GET_DEFAULT(dependencyStrategy_, "") };
          inline UpstreamNodes& setDependencyStrategy(string dependencyStrategy) { DARABONBA_PTR_SET_VALUE(dependencyStrategy_, dependencyStrategy) };


          // edgeDependencyStrategy Field Functions 
          bool hasEdgeDependencyStrategy() const { return this->edgeDependencyStrategy_ != nullptr;};
          void deleteEdgeDependencyStrategy() { this->edgeDependencyStrategy_ = nullptr;};
          inline string getEdgeDependencyStrategy() const { DARABONBA_PTR_GET_DEFAULT(edgeDependencyStrategy_, "") };
          inline UpstreamNodes& setEdgeDependencyStrategy(string edgeDependencyStrategy) { DARABONBA_PTR_SET_VALUE(edgeDependencyStrategy_, edgeDependencyStrategy) };


          // effectFields Field Functions 
          bool hasEffectFields() const { return this->effectFields_ != nullptr;};
          void deleteEffectFields() { this->effectFields_ = nullptr;};
          inline const vector<string> & getEffectFields() const { DARABONBA_PTR_GET_CONST(effectFields_, vector<string>) };
          inline vector<string> getEffectFields() { DARABONBA_PTR_GET(effectFields_, vector<string>) };
          inline UpstreamNodes& setEffectFields(const vector<string> & effectFields) { DARABONBA_PTR_SET_VALUE(effectFields_, effectFields) };
          inline UpstreamNodes& setEffectFields(vector<string> && effectFields) { DARABONBA_PTR_SET_RVALUE(effectFields_, effectFields) };


          // nodeId Field Functions 
          bool hasNodeId() const { return this->nodeId_ != nullptr;};
          void deleteNodeId() { this->nodeId_ = nullptr;};
          inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
          inline UpstreamNodes& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


          // nodeName Field Functions 
          bool hasNodeName() const { return this->nodeName_ != nullptr;};
          void deleteNodeName() { this->nodeName_ = nullptr;};
          inline string getNodeName() const { DARABONBA_PTR_GET_DEFAULT(nodeName_, "") };
          inline UpstreamNodes& setNodeName(string nodeName) { DARABONBA_PTR_SET_VALUE(nodeName_, nodeName) };


          // nodeOutputName Field Functions 
          bool hasNodeOutputName() const { return this->nodeOutputName_ != nullptr;};
          void deleteNodeOutputName() { this->nodeOutputName_ = nullptr;};
          inline string getNodeOutputName() const { DARABONBA_PTR_GET_DEFAULT(nodeOutputName_, "") };
          inline UpstreamNodes& setNodeOutputName(string nodeOutputName) { DARABONBA_PTR_SET_VALUE(nodeOutputName_, nodeOutputName) };


          // nodeOutputTableName Field Functions 
          bool hasNodeOutputTableName() const { return this->nodeOutputTableName_ != nullptr;};
          void deleteNodeOutputTableName() { this->nodeOutputTableName_ = nullptr;};
          inline string getNodeOutputTableName() const { DARABONBA_PTR_GET_DEFAULT(nodeOutputTableName_, "") };
          inline UpstreamNodes& setNodeOutputTableName(string nodeOutputTableName) { DARABONBA_PTR_SET_VALUE(nodeOutputTableName_, nodeOutputTableName) };


          // nodeType Field Functions 
          bool hasNodeType() const { return this->nodeType_ != nullptr;};
          void deleteNodeType() { this->nodeType_ = nullptr;};
          inline string getNodeType() const { DARABONBA_PTR_GET_DEFAULT(nodeType_, "") };
          inline UpstreamNodes& setNodeType(string nodeType) { DARABONBA_PTR_SET_VALUE(nodeType_, nodeType) };


          // selfDepend Field Functions 
          bool hasSelfDepend() const { return this->selfDepend_ != nullptr;};
          void deleteSelfDepend() { this->selfDepend_ = nullptr;};
          inline bool getSelfDepend() const { DARABONBA_PTR_GET_DEFAULT(selfDepend_, false) };
          inline UpstreamNodes& setSelfDepend(bool selfDepend) { DARABONBA_PTR_SET_VALUE(selfDepend_, selfDepend) };


          // valid Field Functions 
          bool hasValid() const { return this->valid_ != nullptr;};
          void deleteValid() { this->valid_ = nullptr;};
          inline bool getValid() const { DARABONBA_PTR_GET_DEFAULT(valid_, false) };
          inline UpstreamNodes& setValid(bool valid) { DARABONBA_PTR_SET_VALUE(valid_, valid) };


        protected:
          // 是否需要手动补充产出任务。为 true 且缺少 NodeId 时，保留来源表名并核实上游。按已知 NodeId 手动关联时可省略。
          shared_ptr<bool> addManually_ {};
          // 是否为自动解析所得的依赖。复用结果时保留原值。手工指定 NodeId 时可直接省略，默认为 false。没有 NodeId 时默认 true。
          shared_ptr<bool> autoParse_ {};
          // 节点业务类型。SCRIPT 表示脚本节点，LOGICAL_TABLE 表示逻辑表节点。手动指定 NodeId 时可省略，若填写必须与节点实际类型相符。
          shared_ptr<string> bizType_ {};
          // 依赖的上游字段名数组。只依赖表时可以是空数组。填写时各字段名不可为空白。
          shared_ptr<vector<string>> dependFields_ {};
          // 依赖哪个调度周期的上游实例。省略时按调度配置补齐。指定时必须填写 DependencyPeriodType，手动自依赖不能指向本周期。
          shared_ptr<UpstreamNodes::DependencyPeriod> dependencyPeriod_ {};
          // 上游实例选择策略。ALL 选全部，FIRST 选第一个，LAST 选最后一个，NEAR 选不早于下游的最近一个，NEAR_LAST 选不晚于下游的最近一个。根节点用 LAST，其他上游可省略以使用默认配置。
          shared_ptr<string> dependencyStrategy_ {};
          // 触发条件。逻辑表上游使用 ALL_SUCCESS（全部成功）。对允许修改触发条件的脚本上游，还可用 ALL_FAILED（全部最终失败）或 ALL_COMPLETED（全部到达终态）。省略时使用默认配置。
          shared_ptr<string> edgeDependencyStrategy_ {};
          // 受该依赖影响的当前表字段名数组。手动添加依赖时省略表示影响当前表所有非分区字段，数组元素不能是空白字符串。
          shared_ptr<vector<string>> effectFields_ {};
          // 调度节点的字符串 ID。手动指定上游时填写，可取解析结果或 RootNode.NodeId。解析不到产出任务时可为空，此时须保留 AddManually=true 和非空的 NodeOutputTableName。
          shared_ptr<string> nodeId_ {};
          // 调度节点名称，用于展示和排查依赖。手工录入可省略，不能用节点名称代替 NodeId。
          shared_ptr<string> nodeName_ {};
          // 节点的调度输出名称。复用解析结果时保留，手动按 NodeId 关联时可省略。
          shared_ptr<string> nodeOutputName_ {};
          // 节点产出的表名。逻辑表节点须能确定单张表，格式为 库名.表名，不要用逗号拼接多张表。未解析出节点 ID 时必填。
          shared_ptr<string> nodeOutputTableName_ {};
          // 调度系统提供的节点类型标识，随具体任务类型变化。手动关联时只需传 NodeId，无需自行填写类型。
          shared_ptr<string> nodeType_ {};
          // 是否依赖当前表自身。手动传 true 时 NodeId 必须是本表输出节点，且不可使用 CURRENT_PERIOD。普通外部依赖可省略。
          shared_ptr<bool> selfDepend_ {};
          // 是否为有效依赖。保存时省略默认为 true。解析结果为 false 时先检查节点，不能仅修改标记来修复缺失的上游。
          shared_ptr<bool> valid_ {};
        };

        virtual bool empty() const override { return this->cronExpression_ == nullptr
        && this->resourceGroupId_ == nullptr && this->upstreamNodes_ == nullptr; };
        // cronExpression Field Functions 
        bool hasCronExpression() const { return this->cronExpression_ != nullptr;};
        void deleteCronExpression() { this->cronExpression_ = nullptr;};
        inline string getCronExpression() const { DARABONBA_PTR_GET_DEFAULT(cronExpression_, "") };
        inline Schedule& setCronExpression(string cronExpression) { DARABONBA_PTR_SET_VALUE(cronExpression_, cronExpression) };


        // resourceGroupId Field Functions 
        bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
        void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
        inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
        inline Schedule& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


        // upstreamNodes Field Functions 
        bool hasUpstreamNodes() const { return this->upstreamNodes_ != nullptr;};
        void deleteUpstreamNodes() { this->upstreamNodes_ = nullptr;};
        inline const vector<Schedule::UpstreamNodes> & getUpstreamNodes() const { DARABONBA_PTR_GET_CONST(upstreamNodes_, vector<Schedule::UpstreamNodes>) };
        inline vector<Schedule::UpstreamNodes> getUpstreamNodes() { DARABONBA_PTR_GET(upstreamNodes_, vector<Schedule::UpstreamNodes>) };
        inline Schedule& setUpstreamNodes(const vector<Schedule::UpstreamNodes> & upstreamNodes) { DARABONBA_PTR_SET_VALUE(upstreamNodes_, upstreamNodes) };
        inline Schedule& setUpstreamNodes(vector<Schedule::UpstreamNodes> && upstreamNodes) { DARABONBA_PTR_SET_RVALUE(upstreamNodes_, upstreamNodes) };


      protected:
        // 选填。调整运行时间时填写 Cron 表达式，须与逻辑表已有的数据时效和项目调度规则一致。例如日表每天凌晨 2 点运行可传 0 0 2 * * ?。仅调整资源组或上游依赖时省略。
        shared_ptr<string> cronExpression_ {};
        // 选填，调度资源组 ID 字符串。使用当前项目有权使用的资源组 ID，省略保留现有配置。
        shared_ptr<string> resourceGroupId_ {};
        // 选填。保存草稿时，省略或传 null 保留现有依赖，传 [] 清空全部依赖，传非空数组全量替换。可使用 ParseLogicalTableDependency 返回的 Data.UpstreamNodes，也可按 NodeId 手动配置或与解析结果合并。提交时至少需要一个有效的本周期上游节点（DependencyPeriod.DependencyPeriodType=CURRENT_PERIOD）。仅配置跨周期依赖可能导致提交失败，错误码为 NONE_DEPENDENCY。若没有本周期业务上游且 Data.RootNode 可用，可将其作为本周期依赖加入数组，并保留所需的跨周期节点。项目根节点只能使用 CURRENT_PERIOD。
        shared_ptr<vector<Schedule::UpstreamNodes>> upstreamNodes_ {};
      };

      class Attributes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Attributes& obj) { 
          DARABONBA_PTR_TO_JSON(AttributeType, attributeType_);
          DARABONBA_PTR_TO_JSON(BizProcessId, bizProcessId_);
          DARABONBA_PTR_TO_JSON(DataType, dataType_);
          DARABONBA_PTR_TO_JSON(Dependencies, dependencies_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
          DARABONBA_PTR_TO_JSON(FieldLogicFragment, fieldLogicFragment_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Partition, partition_);
          DARABONBA_PTR_TO_JSON(PrimaryKey, primaryKey_);
          DARABONBA_PTR_TO_JSON(Relations, relations_);
        };
        friend void from_json(const Darabonba::Json& j, Attributes& obj) { 
          DARABONBA_PTR_FROM_JSON(AttributeType, attributeType_);
          DARABONBA_PTR_FROM_JSON(BizProcessId, bizProcessId_);
          DARABONBA_PTR_FROM_JSON(DataType, dataType_);
          DARABONBA_PTR_FROM_JSON(Dependencies, dependencies_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
          DARABONBA_PTR_FROM_JSON(FieldLogicFragment, fieldLogicFragment_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Partition, partition_);
          DARABONBA_PTR_FROM_JSON(PrimaryKey, primaryKey_);
          DARABONBA_PTR_FROM_JSON(Relations, relations_);
        };
        Attributes() = default ;
        Attributes(const Attributes &) = default ;
        Attributes(Attributes &&) = default ;
        Attributes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Attributes() = default ;
        Attributes& operator=(const Attributes &) = default ;
        Attributes& operator=(Attributes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Relations : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Relations& obj) { 
            DARABONBA_PTR_TO_JSON(DefaultValue, defaultValue_);
            DARABONBA_PTR_TO_JSON(PartitionMappingType, partitionMappingType_);
            DARABONBA_PTR_TO_JSON(RefDimId, refDimId_);
            DARABONBA_PTR_TO_JSON(RelationType, relationType_);
            DARABONBA_PTR_TO_JSON(Role, role_);
            DARABONBA_PTR_TO_JSON(RoleDisplayName, roleDisplayName_);
          };
          friend void from_json(const Darabonba::Json& j, Relations& obj) { 
            DARABONBA_PTR_FROM_JSON(DefaultValue, defaultValue_);
            DARABONBA_PTR_FROM_JSON(PartitionMappingType, partitionMappingType_);
            DARABONBA_PTR_FROM_JSON(RefDimId, refDimId_);
            DARABONBA_PTR_FROM_JSON(RelationType, relationType_);
            DARABONBA_PTR_FROM_JSON(Role, role_);
            DARABONBA_PTR_FROM_JSON(RoleDisplayName, roleDisplayName_);
          };
          Relations() = default ;
          Relations(const Relations &) = default ;
          Relations(Relations &&) = default ;
          Relations(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Relations() = default ;
          Relations& operator=(const Relations &) = default ;
          Relations& operator=(Relations &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->defaultValue_ == nullptr
        && this->partitionMappingType_ == nullptr && this->refDimId_ == nullptr && this->relationType_ == nullptr && this->role_ == nullptr && this->roleDisplayName_ == nullptr; };
          // defaultValue Field Functions 
          bool hasDefaultValue() const { return this->defaultValue_ != nullptr;};
          void deleteDefaultValue() { this->defaultValue_ = nullptr;};
          inline string getDefaultValue() const { DARABONBA_PTR_GET_DEFAULT(defaultValue_, "") };
          inline Relations& setDefaultValue(string defaultValue) { DARABONBA_PTR_SET_VALUE(defaultValue_, defaultValue) };


          // partitionMappingType Field Functions 
          bool hasPartitionMappingType() const { return this->partitionMappingType_ != nullptr;};
          void deletePartitionMappingType() { this->partitionMappingType_ = nullptr;};
          inline string getPartitionMappingType() const { DARABONBA_PTR_GET_DEFAULT(partitionMappingType_, "") };
          inline Relations& setPartitionMappingType(string partitionMappingType) { DARABONBA_PTR_SET_VALUE(partitionMappingType_, partitionMappingType) };


          // refDimId Field Functions 
          bool hasRefDimId() const { return this->refDimId_ != nullptr;};
          void deleteRefDimId() { this->refDimId_ = nullptr;};
          inline int64_t getRefDimId() const { DARABONBA_PTR_GET_DEFAULT(refDimId_, 0L) };
          inline Relations& setRefDimId(int64_t refDimId) { DARABONBA_PTR_SET_VALUE(refDimId_, refDimId) };


          // relationType Field Functions 
          bool hasRelationType() const { return this->relationType_ != nullptr;};
          void deleteRelationType() { this->relationType_ = nullptr;};
          inline string getRelationType() const { DARABONBA_PTR_GET_DEFAULT(relationType_, "") };
          inline Relations& setRelationType(string relationType) { DARABONBA_PTR_SET_VALUE(relationType_, relationType) };


          // role Field Functions 
          bool hasRole() const { return this->role_ != nullptr;};
          void deleteRole() { this->role_ = nullptr;};
          inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
          inline Relations& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


          // roleDisplayName Field Functions 
          bool hasRoleDisplayName() const { return this->roleDisplayName_ != nullptr;};
          void deleteRoleDisplayName() { this->roleDisplayName_ = nullptr;};
          inline string getRoleDisplayName() const { DARABONBA_PTR_GET_DEFAULT(roleDisplayName_, "") };
          inline Relations& setRoleDisplayName(string roleDisplayName) { DARABONBA_PTR_SET_VALUE(roleDisplayName_, roleDisplayName) };


        protected:
          // RelationType=USE_DEFAULT 时必填且不可为空白，用于未匹配的维度值。KEEP_ORIGINAL 时可省略。
          shared_ptr<string> defaultValue_ {};
          // 选填。TIME_ALIGN 按时间对齐，默认使用此项。MAXPT_ALIGN 使用最新分区。引用小时维度时只允许小时或分钟表按时间对齐，引用分钟维度时只允许分钟表按时间对齐。
          shared_ptr<string> partitionMappingType_ {};
          // 每条关联必填，传有查看权限的被引用维度表 ModelId。可从 ListLogicalTables 的 DIM 结果中选取。
          shared_ptr<int64_t> refDimId_ {};
          // 选填，未匹配到维度值时的处理方式。KEEP_ORIGINAL 保留原值，默认使用此项。USE_DEFAULT 使用指定默认值，须同时传 DefaultValue。
          shared_ptr<string> relationType_ {};
          // 每条关联必填，传非空维度角色标识，如 buyer。引用同一维度的不同业务角色应分别命名。
          shared_ptr<string> role_ {};
          // 选填，角色中文名，如买家。用于展示，不能代替 Role。
          shared_ptr<string> roleDisplayName_ {};
        };

        class Dependencies : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Dependencies& obj) { 
            DARABONBA_PTR_TO_JSON(AliasName, aliasName_);
            DARABONBA_PTR_TO_JSON(FieldNames, fieldNames_);
          };
          friend void from_json(const Darabonba::Json& j, Dependencies& obj) { 
            DARABONBA_PTR_FROM_JSON(AliasName, aliasName_);
            DARABONBA_PTR_FROM_JSON(FieldNames, fieldNames_);
          };
          Dependencies() = default ;
          Dependencies(const Dependencies &) = default ;
          Dependencies(Dependencies &&) = default ;
          Dependencies(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Dependencies() = default ;
          Dependencies& operator=(const Dependencies &) = default ;
          Dependencies& operator=(Dependencies &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->aliasName_ == nullptr
        && this->fieldNames_ == nullptr; };
          // aliasName Field Functions 
          bool hasAliasName() const { return this->aliasName_ != nullptr;};
          void deleteAliasName() { this->aliasName_ = nullptr;};
          inline string getAliasName() const { DARABONBA_PTR_GET_DEFAULT(aliasName_, "") };
          inline Dependencies& setAliasName(string aliasName) { DARABONBA_PTR_SET_VALUE(aliasName_, aliasName) };


          // fieldNames Field Functions 
          bool hasFieldNames() const { return this->fieldNames_ != nullptr;};
          void deleteFieldNames() { this->fieldNames_ = nullptr;};
          inline const vector<string> & getFieldNames() const { DARABONBA_PTR_GET_CONST(fieldNames_, vector<string>) };
          inline vector<string> getFieldNames() { DARABONBA_PTR_GET(fieldNames_, vector<string>) };
          inline Dependencies& setFieldNames(const vector<string> & fieldNames) { DARABONBA_PTR_SET_VALUE(fieldNames_, fieldNames) };
          inline Dependencies& setFieldNames(vector<string> && fieldNames) { DARABONBA_PTR_SET_RVALUE(fieldNames_, fieldNames) };


        protected:
          // 每个 Dependencies 元素必填，填写 Sources 中已定义的 AliasName，如 src。匹配时忽略大小写。
          shared_ptr<string> aliasName_ {};
          // 每个 Dependencies 元素必填，非空的来源字段名数组，如 ["order_id","amount"]。填写源字段名，不含别名前缀，不接受空白项。
          shared_ptr<vector<string>> fieldNames_ {};
        };

        virtual bool empty() const override { return this->attributeType_ == nullptr
        && this->bizProcessId_ == nullptr && this->dataType_ == nullptr && this->dependencies_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr
        && this->fieldLogicFragment_ == nullptr && this->id_ == nullptr && this->name_ == nullptr && this->partition_ == nullptr && this->primaryKey_ == nullptr
        && this->relations_ == nullptr; };
        // attributeType Field Functions 
        bool hasAttributeType() const { return this->attributeType_ != nullptr;};
        void deleteAttributeType() { this->attributeType_ = nullptr;};
        inline string getAttributeType() const { DARABONBA_PTR_GET_DEFAULT(attributeType_, "") };
        inline Attributes& setAttributeType(string attributeType) { DARABONBA_PTR_SET_VALUE(attributeType_, attributeType) };


        // bizProcessId Field Functions 
        bool hasBizProcessId() const { return this->bizProcessId_ != nullptr;};
        void deleteBizProcessId() { this->bizProcessId_ = nullptr;};
        inline int64_t getBizProcessId() const { DARABONBA_PTR_GET_DEFAULT(bizProcessId_, 0L) };
        inline Attributes& setBizProcessId(int64_t bizProcessId) { DARABONBA_PTR_SET_VALUE(bizProcessId_, bizProcessId) };


        // dataType Field Functions 
        bool hasDataType() const { return this->dataType_ != nullptr;};
        void deleteDataType() { this->dataType_ = nullptr;};
        inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
        inline Attributes& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


        // dependencies Field Functions 
        bool hasDependencies() const { return this->dependencies_ != nullptr;};
        void deleteDependencies() { this->dependencies_ = nullptr;};
        inline const vector<Attributes::Dependencies> & getDependencies() const { DARABONBA_PTR_GET_CONST(dependencies_, vector<Attributes::Dependencies>) };
        inline vector<Attributes::Dependencies> getDependencies() { DARABONBA_PTR_GET(dependencies_, vector<Attributes::Dependencies>) };
        inline Attributes& setDependencies(const vector<Attributes::Dependencies> & dependencies) { DARABONBA_PTR_SET_VALUE(dependencies_, dependencies) };
        inline Attributes& setDependencies(vector<Attributes::Dependencies> && dependencies) { DARABONBA_PTR_SET_RVALUE(dependencies_, dependencies) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Attributes& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Attributes& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // fieldLogicFragment Field Functions 
        bool hasFieldLogicFragment() const { return this->fieldLogicFragment_ != nullptr;};
        void deleteFieldLogicFragment() { this->fieldLogicFragment_ = nullptr;};
        inline string getFieldLogicFragment() const { DARABONBA_PTR_GET_DEFAULT(fieldLogicFragment_, "") };
        inline Attributes& setFieldLogicFragment(string fieldLogicFragment) { DARABONBA_PTR_SET_VALUE(fieldLogicFragment_, fieldLogicFragment) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline Attributes& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Attributes& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // partition Field Functions 
        bool hasPartition() const { return this->partition_ != nullptr;};
        void deletePartition() { this->partition_ = nullptr;};
        inline bool getPartition() const { DARABONBA_PTR_GET_DEFAULT(partition_, false) };
        inline Attributes& setPartition(bool partition) { DARABONBA_PTR_SET_VALUE(partition_, partition) };


        // primaryKey Field Functions 
        bool hasPrimaryKey() const { return this->primaryKey_ != nullptr;};
        void deletePrimaryKey() { this->primaryKey_ = nullptr;};
        inline bool getPrimaryKey() const { DARABONBA_PTR_GET_DEFAULT(primaryKey_, false) };
        inline Attributes& setPrimaryKey(bool primaryKey) { DARABONBA_PTR_SET_VALUE(primaryKey_, primaryKey) };


        // relations Field Functions 
        bool hasRelations() const { return this->relations_ != nullptr;};
        void deleteRelations() { this->relations_ = nullptr;};
        inline const vector<Attributes::Relations> & getRelations() const { DARABONBA_PTR_GET_CONST(relations_, vector<Attributes::Relations>) };
        inline vector<Attributes::Relations> getRelations() { DARABONBA_PTR_GET(relations_, vector<Attributes::Relations>) };
        inline Attributes& setRelations(const vector<Attributes::Relations> & relations) { DARABONBA_PTR_SET_VALUE(relations_, relations) };
        inline Attributes& setRelations(vector<Attributes::Relations> && relations) { DARABONBA_PTR_SET_RVALUE(relations_, relations) };


      protected:
        // 普通字段可选 REF（普通属性，新增默认值）、MEASURE（度量）。事件表和流程表另支持 EVENT_TIME（事件时间）。仅流程表支持 BIZ_PROCESS_BEGIN_TIME（开始时间）和 BIZ_PROCESS_END_TIME（结束时间）。仅快照表支持 SNAP_TIME（快照时间）。保留系统分区时省略此项。主键用 PrimaryKey 标识。
        shared_ptr<string> attributeType_ {};
        // 仅流程事实表的 EVENT_TIME 字段使用。新增该类字段时必填，已有字段可沿用原值，传已上线的事件业务活动 ID。其他字段不要传。
        shared_ptr<int64_t> bizProcessId_ {};
        // 新增字段必填，传计算引擎支持的数据类型，例如 BIGINT 或 STRING。修改已有字段时可省略，不可更改系统分区字段类型。
        shared_ptr<string> dataType_ {};
        // 本字段读取的来源字段清单。每项对应一个来源别名。传入时全量替换，[] 清空，省略保留。修改来源别名时同步更新这里的引用。
        shared_ptr<vector<Attributes::Dependencies>> dependencies_ {};
        // 选填，字段含义或使用说明，仅作用于当前字段。省略保留原值。
        shared_ptr<string> description_ {};
        // 选填，字段中文名。更新已有字段时省略保留原值。
        shared_ptr<string> displayName_ {};
        // 目标字段的计算或取值表达式，如 src.order_id。引用来源字段时，别名须与 Sources 对应，并在 Dependencies 中列出用到的字段。省略保留原表达式。
        shared_ptr<string> fieldLogicFragment_ {};
        // 修改已有字段时必填，传草稿详情中的字段 ID，每个 ID 只能出现一次。新增字段省略 Id。不能用数组下标或字段名称代替 ID。
        shared_ptr<int64_t> id_ {};
        // 新增字段必填，已有字段省略沿用原名。表内字段名不区分大小写且必须唯一，不可重命名系统分区字段。
        shared_ptr<string> name_ {};
        // 是否分区字段。系统分区必须保留原 ID，不可改为普通字段。分区字段不能设为主键或关联维度。
        shared_ptr<bool> partition_ {};
        // 是否主键。分区字段不可设为主键。新增时省略为 false，已有字段省略时保留原值。事实表最多一个主键。
        shared_ptr<bool> primaryKey_ {};
        // 非分区字段可关联维度。传入时完整替换，省略保留，[] 移除所有关联。分区字段不可传非空关联。
        shared_ptr<vector<Attributes::Relations>> relations_ {};
      };

      virtual bool empty() const override { return this->attributes_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->schedule_ == nullptr && this->sources_ == nullptr; };
      // attributes Field Functions 
      bool hasAttributes() const { return this->attributes_ != nullptr;};
      void deleteAttributes() { this->attributes_ = nullptr;};
      inline const vector<Command::Attributes> & getAttributes() const { DARABONBA_PTR_GET_CONST(attributes_, vector<Command::Attributes>) };
      inline vector<Command::Attributes> getAttributes() { DARABONBA_PTR_GET(attributes_, vector<Command::Attributes>) };
      inline Command& setAttributes(const vector<Command::Attributes> & attributes) { DARABONBA_PTR_SET_VALUE(attributes_, attributes) };
      inline Command& setAttributes(vector<Command::Attributes> && attributes) { DARABONBA_PTR_SET_RVALUE(attributes_, attributes) };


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


      // schedule Field Functions 
      bool hasSchedule() const { return this->schedule_ != nullptr;};
      void deleteSchedule() { this->schedule_ = nullptr;};
      inline const Command::Schedule & getSchedule() const { DARABONBA_PTR_GET_CONST(schedule_, Command::Schedule) };
      inline Command::Schedule getSchedule() { DARABONBA_PTR_GET(schedule_, Command::Schedule) };
      inline Command& setSchedule(const Command::Schedule & schedule) { DARABONBA_PTR_SET_VALUE(schedule_, schedule) };
      inline Command& setSchedule(Command::Schedule && schedule) { DARABONBA_PTR_SET_RVALUE(schedule_, schedule) };


      // sources Field Functions 
      bool hasSources() const { return this->sources_ != nullptr;};
      void deleteSources() { this->sources_ = nullptr;};
      inline const vector<Command::Sources> & getSources() const { DARABONBA_PTR_GET_CONST(sources_, vector<Command::Sources>) };
      inline vector<Command::Sources> getSources() { DARABONBA_PTR_GET(sources_, vector<Command::Sources>) };
      inline Command& setSources(const vector<Command::Sources> & sources) { DARABONBA_PTR_SET_VALUE(sources_, sources) };
      inline Command& setSources(vector<Command::Sources> && sources) { DARABONBA_PTR_SET_RVALUE(sources_, sources) };


    protected:
      // 选填。省略保留字段，传入时必须是完整非空列表，遗漏的普通字段会被删除。保留系统分区的 ID、名称和类型。非分区和分区字段分别按数组相对顺序从 1 编号。事实表最多一个主键。
      shared_ptr<vector<Command::Attributes>> attributes_ {};
      // 选填，填写业务含义。省略时保留当前描述。可传空字符串清空，最多 1000 个字符。
      shared_ptr<string> description_ {};
      // 选填，新的中文名。只修改中文名时也须保留其他必填参数。最多 128 个字符。
      shared_ptr<string> displayName_ {};
      // 选填，按需更新已有调度配置，省略的子字段保留原值。
      shared_ptr<Command::Schedule> schedule_ {};
      // 选填，省略保留，传入时全量替换。[] 清空全部来源，须同时清理字段中的来源引用。非空时每项填写 Primary 且恰有一个 true。
      shared_ptr<vector<Command::Sources>> sources_ {};
    };

    virtual bool empty() const override { return this->command_ == nullptr
        && this->modelId_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline const UpdateFactTableRequest::Command & getCommand() const { DARABONBA_PTR_GET_CONST(command_, UpdateFactTableRequest::Command) };
    inline UpdateFactTableRequest::Command getCommand() { DARABONBA_PTR_GET(command_, UpdateFactTableRequest::Command) };
    inline UpdateFactTableRequest& setCommand(const UpdateFactTableRequest::Command & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
    inline UpdateFactTableRequest& setCommand(UpdateFactTableRequest::Command && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


    // modelId Field Functions 
    bool hasModelId() const { return this->modelId_ != nullptr;};
    void deleteModelId() { this->modelId_ = nullptr;};
    inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
    inline UpdateFactTableRequest& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline UpdateFactTableRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline UpdateFactTableRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline UpdateFactTableRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // 必填，以 JSON 对象传入。至少填写一项要修改的内容，未传的字段保留原值。以下示例会替换全部上游依赖。示例 {"Schedule":{"UpstreamNodes":[{"NodeId":"node_123"}]}}。示例中的 ID、名称和表达式请替换为实际值。
    // 
    // This parameter is required.
    shared_ptr<UpdateFactTableRequest::Command> command_ {};
    // 必填，传事实表的 ModelId，可取自 CreateFactTable 或 ListLogicalTables 的 FACT 行。
    // 
    // This parameter is required.
    shared_ptr<int64_t> modelId_ {};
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

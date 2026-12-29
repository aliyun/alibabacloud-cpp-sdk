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
          // Required when passing source fields. Specify the actual column type, such as BIGINT. This describes the source column. For the target field type, specify Attributes[].DataType.
          shared_ptr<string> dataType_ {};
          // Required when passing source fields. Use the actual column name returned by the table or SQL statement, excluding the source alias.
          shared_ptr<string> fieldName_ {};
          // Optional. Specifies whether the field is a source partition field. A value of true indicates a partition field. If omitted, the field is processed as a regular field. This flag applies only to source columns.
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
        // Required for each source. The alias is case-insensitive and must be unique within the table, such as src. It is used for source references in FieldLogicFragment and Dependencies.
        shared_ptr<string> aliasName_ {};
        // Required when SourceTableType is CUSTOM_SQL. Pass an executable source query SQL statement. The output columns must match the field mapping. This parameter can be omitted when a table is directly referenced.
        shared_ptr<string> customSql_ {};
        // Optional. The filter conditions for the source. If the source is a partitioned table, configure the necessary partition filters according to the project submission rules. This applies only to this specific source.
        shared_ptr<string> filterClauses_ {};
        // Required when SourceTableType is PHYSICAL_TABLE or LOGICAL_TABLE. Specify the full name of the source table, such as database_name.table_name. This parameter can be omitted when SourceTableType is CUSTOM_SQL.
        shared_ptr<string> fullTableName_ {};
        // Required for each source. Explicitly pass true or false. In a non-empty Sources array, exactly one primary source must exist, and the rest must be set to false.
        shared_ptr<bool> primary_ {};
        // When a secondary source needs to reference a field from the primary source, specify the name of the referenced primary source field. This parameter can be omitted for the primary source.
        shared_ptr<string> refMainSourceFieldName_ {};
        // Optional. The field metadata of the current source. If specified, the fields are saved in the array order. Partition fields are numbered separately starting from 1 based on their order of appearance. Each item must include FieldName and DataType.
        shared_ptr<vector<Sources::SourceTableFields>> sourceTableFields_ {};
        // Required for each source. PHYSICAL_TABLE indicates a physical table, LOGICAL_TABLE indicates a logical table, and CUSTOM_SQL indicates custom SQL. For the first two types, specify FullTableName. For the last type, specify CustomSql.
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
            // Required when DependencyPeriod is provided. CURRENT_PERIOD indicates the current day. LAST_PERIOD indicates the previous day. LAST_N_PERIOD indicates the previous N days. LAST_24_HOUR indicates the 24 hours before the current scheduled run time. CURRENT_PERIOD cannot be selected for self-dependencies. The project root node uses CURRENT_PERIOD.
            shared_ptr<string> dependencyPeriodType_ {};
            // Required when DependencyPeriodType is LAST_N_PERIOD. Pass the offset in days. For example, 3 indicates an offset of 3 days backward. To align with the product console, we recommend passing an integer from 1 to 15. This parameter can be omitted for other types.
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
          // Specifies whether to manually supplement the output task. When this parameter is set to true and NodeId is missing, the source table name is retained and the upstream node must be verified. This parameter can be omitted when manually associating a node by a known NodeId.
          shared_ptr<bool> addManually_ {};
          // Specifies whether the dependency is obtained through automatic parsing. Retain the original value when reusing results. This parameter can be omitted when manually specifying NodeId, and the default value is false. If NodeId is not provided, the default value is true.
          shared_ptr<bool> autoParse_ {};
          // The business type of the node. SCRIPT indicates a script node, and LOGICAL_TABLE indicates a logical table node. This parameter can be omitted when manually specifying NodeId. If specified, it must match the actual type of the node.
          shared_ptr<string> bizType_ {};
          // The array of upstream field names that the node depends on. This can be an empty array if the dependency is only on the table. When specified, field names cannot be blank.
          shared_ptr<vector<string>> dependFields_ {};
          // The scheduling period of the upstream instance that the node depends on. If omitted, it is populated based on the scheduling configuration. If specified, DependencyPeriodType must be provided. A manual self-dependency cannot point to the current period.
          shared_ptr<UpstreamNodes::DependencyPeriod> dependencyPeriod_ {};
          // The selection policy for upstream instances. ALL selects all instances. FIRST selects the first instance. LAST selects the last instance. NEAR selects the nearest instance that is not earlier than the downstream instance. NEAR_LAST selects the nearest instance that is not later than the downstream instance. Use LAST for the root node. This parameter can be omitted for other upstream nodes to use the default configurations.
          shared_ptr<string> dependencyStrategy_ {};
          // The trigger condition. Use ALL_SUCCESS (all successful) for logical table upstream nodes. For script upstream nodes that allow modifying the trigger condition, ALL_FAILED (all ultimately failed) or ALL_COMPLETED (all reached the desired state) are also available. If omitted, the default configurations are used.
          shared_ptr<string> edgeDependencyStrategy_ {};
          // The array of current table field names affected by this dependency. When manually adding a dependency, omitting this parameter indicates that all non-partition fields of the current table are affected. Array elements cannot be blank strings.
          shared_ptr<vector<string>> effectFields_ {};
          // The string ID of the scheduling node. Specify this parameter when manually configuring an upstream node. You can use the parsed result or RootNode.NodeId. This parameter can be empty if the output task cannot be parsed. In this case, you must retain AddManually=true and a non-empty NodeOutputTableName.
          shared_ptr<string> nodeId_ {};
          // The name of the scheduling node, used for display and dependency troubleshooting. This parameter can be omitted for manual entry. You cannot use the node name to replace NodeId.
          shared_ptr<string> nodeName_ {};
          // The scheduling output name of the node. Retain this parameter when reusing parsed results. It can be omitted when manually associating a node by NodeId.
          shared_ptr<string> nodeOutputName_ {};
          // The name of the table generated by the node. For a logical table node, a single table must be identified in the format of database_name.table_name. Do not concatenate multiple tables with commas. This parameter is required when the node ID is not parsed.
          shared_ptr<string> nodeOutputTableName_ {};
          // The node type identifier provided by the scheduling system, which varies with the specific task type. When manually associating a node, you only need to pass NodeId. You do not need to specify the type.
          shared_ptr<string> nodeType_ {};
          // Specifies whether the node depends on the current table itself. When manually passing true, NodeId must be the output node of the current table, and CURRENT_PERIOD cannot be used. This parameter can be omitted for regular external dependencies.
          shared_ptr<bool> selfDepend_ {};
          // Specifies whether the dependency is valid. If omitted during saving, the default value is true. If the parsing result is false, check the node first. You cannot fix a missing upstream node by simply modifying this flag.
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
        // Optional. The cron expression used to adjust the run time. It must be consistent with the existing data timeliness and project scheduling rules of the logical table. For example, to run a daily table at 02:00 every day, pass 0 0 2 * * ?. This parameter can be omitted when only adjusting the resource group or upstream dependencies.
        shared_ptr<string> cronExpression_ {};
        // Optional. The character string ID of the scheduling resource group. Use the ID of a resource group that the current project has permissions to use. If omitted, the existing configuration is retained.
        shared_ptr<string> resourceGroupId_ {};
        // Optional. When saving a draft, omitting this parameter or passing null retains the existing dependencies. Passing an empty array clears all dependencies. Passing a non-empty array fully replaces the dependencies. You can use the Data.UpstreamNodes returned by ParseLogicalTableDependency, manually configure dependencies by NodeId, or merge manual configurations with parsed results. When submitting, at least one valid upstream node for the current period (DependencyPeriod.DependencyPeriodType=CURRENT_PERIOD) is required. Configuring only cross-period dependencies may cause submission to fail with the error code NONE_DEPENDENCY. If there is no business upstream node for the current period and Data.RootNode is available, you can add it to the array as a current-period dependency while retaining the required cross-period nodes. The project root node can only use CURRENT_PERIOD.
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
          // Required and cannot be empty when RelationType is set to USE_DEFAULT. Used for unmatched dimension values. Can be omitted when RelationType is set to KEEP_ORIGINAL.
          shared_ptr<string> defaultValue_ {};
          // Optional. The partition mapping type. Valid values:
          // - TIME_ALIGN: Aligns by time. This is the default value.
          // - MAXPT_ALIGN: Uses the latest partition.
          // When referencing an hourly dimension, only hourly or minute tables can be aligned by time. When referencing a minute dimension, only minute tables can be aligned by time.
          shared_ptr<string> partitionMappingType_ {};
          // Required for each relation. The model ID of the referenced dimension table that you have view permissions for. You can select it from the DIM results of the ListLogicalTables operation.
          shared_ptr<int64_t> refDimId_ {};
          // Optional. The processing method when a dimension value is not matched. Valid values:
          // - KEEP_ORIGINAL: Retains the original value. This is the default value.
          // - USE_DEFAULT: Uses the specified default value. You must also specify DefaultValue.
          shared_ptr<string> relationType_ {};
          // Required for each relation. A non-empty dimension role identifier, such as buyer. Different business roles referencing the same dimension should be named separately.
          shared_ptr<string> role_ {};
          // Optional. The Chinese name of the role, such as 买家. Used for display purposes only and cannot replace Role.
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
          // Required for each Dependencies element. The AliasName defined in Sources, such as src. Matching is case-insensitive.
          shared_ptr<string> aliasName_ {};
          // Required for each Dependencies element. A non-empty array of source field names, such as ["order_id","amount"]. Specify the source field names without alias prefixes. Empty items are not accepted.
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
        // The attribute type for common fields. Valid values:
        // - REF: Common attribute. This is the default value for new fields.
        // - MEASURE: Measure.
        // - EVENT_TIME: Event time. Supported by event and process tables.
        // - BIZ_PROCESS_BEGIN_TIME: Start time. Supported only by process tables.
        // - BIZ_PROCESS_END_TIME: End time. Supported only by process tables.
        // - SNAP_TIME: Snapshot time. Supported only by snapshot tables.
        // Omit this parameter when retaining system partitions. Primary keys are identified by the PrimaryKey parameter.
        shared_ptr<string> attributeType_ {};
        // Used only for the EVENT_TIME field of process fact tables. Required when adding such a field. For existing fields, you can retain the original value. Pass the ID of an online event business process. Do not pass this parameter for other fields.
        shared_ptr<int64_t> bizProcessId_ {};
        // Required for new fields. The data type supported by the computing engine, such as BIGINT or STRING. Can be omitted when modifying existing fields. You cannot change the data type of system partition fields.
        shared_ptr<string> dataType_ {};
        // The list of source fields read by this field. Each item corresponds to a source alias. If specified, the list is fully replaced. Pass [] to clear it. If omitted, the original list is retained. When modifying a source alias, update the references here accordingly.
        shared_ptr<vector<Attributes::Dependencies>> dependencies_ {};
        // Optional. The meaning or usage instructions of the field, applicable only to the current field. If omitted, the original value is retained.
        shared_ptr<string> description_ {};
        // Optional. The Chinese name of the field. If omitted when updating an existing field, the original value is retained.
        shared_ptr<string> displayName_ {};
        // The calculation or value retrieval expression for the target field, such as src.order_id. When referencing source fields, the alias must correspond to Sources, and the referenced fields must be listed in Dependencies. If omitted, the original expression is retained.
        shared_ptr<string> fieldLogicFragment_ {};
        // Required when modifying an existing field. The field ID from the draft details. Each ID can appear only once. Omit Id for new fields. You cannot use array subscripts or field names instead of IDs.
        shared_ptr<int64_t> id_ {};
        // Required for new fields. Omit for existing fields to retain the original name. Field names in the table are case-insensitive and must be unique. You cannot rename system partition fields.
        shared_ptr<string> name_ {};
        // Specifies whether the field is a partition field. System partitions must retain their original IDs and cannot be changed to common fields. Partition fields cannot be set as primary keys or associated with dimensions.
        shared_ptr<bool> partition_ {};
        // Specifies whether the field is a primary key. Partition fields cannot be set as primary keys. If omitted for new fields, the default value is false. If omitted for existing fields, the original value is retained. A fact table can have at most one primary key.
        shared_ptr<bool> primaryKey_ {};
        // Non-partition fields can be associated with dimensions. If specified, the list is fully replaced. If omitted, the original list is retained. Pass [] to remove all associations. Partition fields cannot have non-empty associations.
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
      // Optional. If omitted, the fields are retained. If specified, it must be a complete and non-empty list. Omitted common fields will be deleted. Retain the ID, name, and type of system partitions. Non-partition and partition fields are numbered starting from 1 based on their relative order in the array. A fact table can have at most one primary key.
      shared_ptr<vector<Command::Attributes>> attributes_ {};
      // Optional. The business meaning. If omitted, the current description is retained. You can pass an empty string to clear it. Maximum length: 1,000 characters.
      shared_ptr<string> description_ {};
      // Optional. The new Chinese name. If you only modify the Chinese name, you must still retain other required parameters. Maximum length: 128 characters.
      shared_ptr<string> displayName_ {};
      // Optional. Updates the existing scheduling configuration as needed. Omitted sub-fields retain their original values.
      shared_ptr<Command::Schedule> schedule_ {};
      // Optional. If omitted, the existing value is retained. If provided, it fully replaces the existing value. An empty array clears all sources, and you must also clear source references in fields. If the array is not empty, each item must specify Primary, and exactly one item must be set to true.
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
    // Required. The command passed as a JSON object. Specify at least one item to be modified. Unspecified fields retain their original values. The following example replaces all upstream dependencies. Example: {"Schedule":{"UpstreamNodes":[{"NodeId":"node_123"}]}}. Replace the IDs, names, and expressions in the example with actual values.
    // 
    // This parameter is required.
    shared_ptr<UpdateFactTableRequest::Command> command_ {};
    // Required. The model ID of the fact table. You can obtain this value from the CreateFactTable operation or the FACT row in the response of the ListLogicalTables operation.
    // 
    // This parameter is required.
    shared_ptr<int64_t> modelId_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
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

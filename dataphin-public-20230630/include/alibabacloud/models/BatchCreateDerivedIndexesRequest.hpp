// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHCREATEDERIVEDINDEXESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHCREATEDERIVEDINDEXESREQUEST_HPP_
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
  class BatchCreateDerivedIndexesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchCreateDerivedIndexesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, BatchCreateDerivedIndexesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    BatchCreateDerivedIndexesRequest() = default ;
    BatchCreateDerivedIndexesRequest(const BatchCreateDerivedIndexesRequest &) = default ;
    BatchCreateDerivedIndexesRequest(BatchCreateDerivedIndexesRequest &&) = default ;
    BatchCreateDerivedIndexesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchCreateDerivedIndexesRequest() = default ;
    BatchCreateDerivedIndexesRequest& operator=(const BatchCreateDerivedIndexesRequest &) = default ;
    BatchCreateDerivedIndexesRequest& operator=(BatchCreateDerivedIndexesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Command : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Command& obj) { 
        DARABONBA_PTR_TO_JSON(Items, items_);
      };
      friend void from_json(const Darabonba::Json& j, Command& obj) { 
        DARABONBA_PTR_FROM_JSON(Items, items_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
          DARABONBA_PTR_TO_JSON(MetricDefinition, metricDefinition_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Parents, parents_);
          DARABONBA_PTR_TO_JSON(StatPeriodId, statPeriodId_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
          DARABONBA_PTR_FROM_JSON(MetricDefinition, metricDefinition_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Parents, parents_);
          DARABONBA_PTR_FROM_JSON(StatPeriodId, statPeriodId_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Parents : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Parents& obj) { 
            DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
            DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
            DARABONBA_PTR_TO_JSON(Dimensions, dimensions_);
          };
          friend void from_json(const Darabonba::Json& j, Parents& obj) { 
            DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
            DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
            DARABONBA_PTR_FROM_JSON(Dimensions, dimensions_);
          };
          Parents() = default ;
          Parents(const Parents &) = default ;
          Parents(Parents &&) = default ;
          Parents(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Parents() = default ;
          Parents& operator=(const Parents &) = default ;
          Parents& operator=(Parents &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Dimensions : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Dimensions& obj) { 
              DARABONBA_PTR_TO_JSON(ModelId, modelId_);
              DARABONBA_PTR_TO_JSON(Path, path_);
              DARABONBA_PTR_TO_JSON(Role, role_);
            };
            friend void from_json(const Darabonba::Json& j, Dimensions& obj) { 
              DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
              DARABONBA_PTR_FROM_JSON(Path, path_);
              DARABONBA_PTR_FROM_JSON(Role, role_);
            };
            Dimensions() = default ;
            Dimensions(const Dimensions &) = default ;
            Dimensions(Dimensions &&) = default ;
            Dimensions(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Dimensions() = default ;
            Dimensions& operator=(const Dimensions &) = default ;
            Dimensions& operator=(Dimensions &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->modelId_ == nullptr
        && this->path_ == nullptr && this->role_ == nullptr; };
            // modelId Field Functions 
            bool hasModelId() const { return this->modelId_ != nullptr;};
            void deleteModelId() { this->modelId_ = nullptr;};
            inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
            inline Dimensions& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


            // path Field Functions 
            bool hasPath() const { return this->path_ != nullptr;};
            void deletePath() { this->path_ = nullptr;};
            inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
            inline Dimensions& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


            // role Field Functions 
            bool hasRole() const { return this->role_ != nullptr;};
            void deleteRole() { this->role_ = nullptr;};
            inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
            inline Dimensions& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


          protected:
            // Required for each dimension. The dimension table ID, which is obtained from Dimensions[].ModelId of the current source.
            // 
            // This parameter is required.
            shared_ptr<int64_t> modelId_ {};
            // Optional. The path. Copy Paths[].Path from the source as is. This parameter is required only when the path cannot be uniquely determined by ModelId and Role. Do not concatenate the path manually.
            shared_ptr<string> path_ {};
            // Optional. The role. Use the original value of the corresponding Paths[].Role. Pass this parameter to eliminate ambiguity when a dimension has multiple roles. You cannot use the Chinese name of the role.
            shared_ptr<string> role_ {};
          };

          virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->bizConditionId_ == nullptr && this->dimensions_ == nullptr; };
          // atomicIndexId Field Functions 
          bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
          void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
          inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
          inline Parents& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


          // bizConditionId Field Functions 
          bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
          void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
          inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
          inline Parents& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


          // dimensions Field Functions 
          bool hasDimensions() const { return this->dimensions_ != nullptr;};
          void deleteDimensions() { this->dimensions_ = nullptr;};
          inline const vector<Parents::Dimensions> & getDimensions() const { DARABONBA_PTR_GET_CONST(dimensions_, vector<Parents::Dimensions>) };
          inline vector<Parents::Dimensions> getDimensions() { DARABONBA_PTR_GET(dimensions_, vector<Parents::Dimensions>) };
          inline Parents& setDimensions(const vector<Parents::Dimensions> & dimensions) { DARABONBA_PTR_SET_VALUE(dimensions_, dimensions) };
          inline Parents& setDimensions(vector<Parents::Dimensions> && dimensions) { DARABONBA_PTR_SET_RVALUE(dimensions_, dimensions) };


        protected:
          // Required for each source. The corresponding Parents[].AtomicIndexId returned by GetDerivedIndexOptions. The same source can only appear once. For derived atomic metrics, you must specify the actual source IDs separately.
          // 
          // This parameter is required.
          shared_ptr<int64_t> atomicIndexId_ {};
          // Optional. The business condition ID. You can select at most one business condition for each source. You can only use the BizConditionId from the BizConditions list of the same source. If omitted, no condition is applied to the source.
          shared_ptr<int64_t> bizConditionId_ {};
          // Optional. The dimensions. If omitted or set to [], it indicates that this source is not divided by dimension. For multiple sources, you must select the same combination of dimensions and roles. The same dimension and role cannot be repeated.
          shared_ptr<vector<Parents::Dimensions>> dimensions_ {};
        };

        virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->metricDefinition_ == nullptr && this->name_ == nullptr && this->parents_ == nullptr
        && this->statPeriodId_ == nullptr; };
        // atomicIndexId Field Functions 
        bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
        void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
        inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
        inline Items& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Items& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Items& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // metricDefinition Field Functions 
        bool hasMetricDefinition() const { return this->metricDefinition_ != nullptr;};
        void deleteMetricDefinition() { this->metricDefinition_ = nullptr;};
        inline string getMetricDefinition() const { DARABONBA_PTR_GET_DEFAULT(metricDefinition_, "") };
        inline Items& setMetricDefinition(string metricDefinition) { DARABONBA_PTR_SET_VALUE(metricDefinition_, metricDefinition) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // parents Field Functions 
        bool hasParents() const { return this->parents_ != nullptr;};
        void deleteParents() { this->parents_ = nullptr;};
        inline const vector<Items::Parents> & getParents() const { DARABONBA_PTR_GET_CONST(parents_, vector<Items::Parents>) };
        inline vector<Items::Parents> getParents() { DARABONBA_PTR_GET(parents_, vector<Items::Parents>) };
        inline Items& setParents(const vector<Items::Parents> & parents) { DARABONBA_PTR_SET_VALUE(parents_, parents) };
        inline Items& setParents(vector<Items::Parents> && parents) { DARABONBA_PTR_SET_RVALUE(parents_, parents) };


        // statPeriodId Field Functions 
        bool hasStatPeriodId() const { return this->statPeriodId_ != nullptr;};
        void deleteStatPeriodId() { this->statPeriodId_ = nullptr;};
        inline int64_t getStatPeriodId() const { DARABONBA_PTR_GET_DEFAULT(statPeriodId_, 0L) };
        inline Items& setStatPeriodId(int64_t statPeriodId) { DARABONBA_PTR_SET_VALUE(statPeriodId_, statPeriodId) };


      protected:
        // Required. The ID of the submitted atomic metric to be calculated for this item. It must be consistent with the input parameter of GetDerivedIndexOptions. You can select a native or derived atomic metric.
        // 
        // This parameter is required.
        shared_ptr<int64_t> atomicIndexId_ {};
        // Optional. The business meaning of the metric.
        shared_ptr<string> description_ {};
        // Required. The non-empty Chinese display name. It is used for display in the product console and for name-based search.
        // 
        // This parameter is required.
        shared_ptr<string> displayName_ {};
        // Optional. The business definition description of the metric, such as "Calculated based on the actual payment amount of orders, excluding refunds". It is not used to execute calculations.
        shared_ptr<string> metricDefinition_ {};
        // Required. The full English name. Each derived metric must be named individually. Use different names within the same batch.
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // Optional. The parent items. If omitted or set to [], it indicates full-table statistics without conditions. Fill in the items separately according to the sources returned by GetDerivedIndexOptions. When selecting dimensions, the dimension IDs and role sets of all sources must be consistent, but the statistical paths can be different.
        shared_ptr<vector<Items::Parents>> parents_ {};
        // Required. The statistical period ID obtained from ListStatPeriods. It must be consistent with the period used to query candidate configurations for this item. Do not pass enumeration names such as DAY.
        // 
        // This parameter is required.
        shared_ptr<int64_t> statPeriodId_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Command::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Command::Items>) };
      inline vector<Command::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Command::Items>) };
      inline Command& setItems(const vector<Command::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Command& setItems(vector<Command::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    protected:
      // Required. The non-empty array of derived metric definitions. The array cannot contain null values. All items are written to the same project. Each item independently selects an atomic metric and a statistical period. The data type inherits the data type of the selected atomic metric. The results correspond to the input by array index.
      // 
      // This parameter is required.
      shared_ptr<vector<Command::Items>> items_ {};
    };

    virtual bool empty() const override { return this->command_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline const BatchCreateDerivedIndexesRequest::Command & getCommand() const { DARABONBA_PTR_GET_CONST(command_, BatchCreateDerivedIndexesRequest::Command) };
    inline BatchCreateDerivedIndexesRequest::Command getCommand() { DARABONBA_PTR_GET(command_, BatchCreateDerivedIndexesRequest::Command) };
    inline BatchCreateDerivedIndexesRequest& setCommand(const BatchCreateDerivedIndexesRequest::Command & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
    inline BatchCreateDerivedIndexesRequest& setCommand(BatchCreateDerivedIndexesRequest::Command && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline BatchCreateDerivedIndexesRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline BatchCreateDerivedIndexesRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline BatchCreateDerivedIndexesRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. The JSON object. The following example uses a common atomic metric and a business condition to calculate statistics across the entire table. Example: {"Items":[{"Name":"paid_amount_1d","DisplayName":"Payment amount in the last day","AtomicIndexId":501,"StatPeriodId":601,"Parents":[{"AtomicIndexId":501,"BizConditionId":701}]}]}. Replace the IDs, names, and expressions in the example with actual values.
    // 
    // This parameter is required.
    shared_ptr<BatchCreateDerivedIndexesRequest::Command> command_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In Basic mode, operations are performed in the production environment. In Standard mode, operations are performed in the development environment. You do not need to pass the Env parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif

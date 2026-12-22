// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PARSELOGICALTABLEDEPENDENCYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_PARSELOGICALTABLEDEPENDENCYRESPONSEBODY_HPP_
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
  class ParseLogicalTableDependencyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ParseLogicalTableDependencyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ParseLogicalTableDependencyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ParseLogicalTableDependencyResponseBody() = default ;
    ParseLogicalTableDependencyResponseBody(const ParseLogicalTableDependencyResponseBody &) = default ;
    ParseLogicalTableDependencyResponseBody(ParseLogicalTableDependencyResponseBody &&) = default ;
    ParseLogicalTableDependencyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ParseLogicalTableDependencyResponseBody() = default ;
    ParseLogicalTableDependencyResponseBody& operator=(const ParseLogicalTableDependencyResponseBody &) = default ;
    ParseLogicalTableDependencyResponseBody& operator=(ParseLogicalTableDependencyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(RootNode, rootNode_);
        DARABONBA_PTR_TO_JSON(UpstreamNodes, upstreamNodes_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(RootNode, rootNode_);
        DARABONBA_PTR_FROM_JSON(UpstreamNodes, upstreamNodes_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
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
          // The time range of the dependency. Valid values:
          // - CURRENT_PERIOD: current day.
          // - LAST_PERIOD: previous day.
          // - LAST_N_PERIOD: previous N days.
          // - LAST_24_HOUR: 24 hours before the scheduled run.
          // Save the configuration based on the returned value.
          shared_ptr<string> dependencyPeriodType_ {};
          // The number of days to offset backward. This parameter is only used when DependencyPeriodType is set to LAST_N_PERIOD.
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
        // Indicates whether you need to manually add the output task. If this parameter is set to true and NodeId is missing, retain the source table name and verify the upstream node. This parameter can be omitted when manually associating a node by a known NodeId.
        shared_ptr<bool> addManually_ {};
        // Indicates whether the dependency is obtained from automatic parsing. Retain the original value when reusing the result. This parameter can be omitted when manually specifying NodeId, and the default value is false. If NodeId is not specified, the default value is true.
        shared_ptr<bool> autoParse_ {};
        // The business type of the node. Valid values:
        // - SCRIPT: script node.
        // - LOGICAL_TABLE: logical table node.
        // This parameter can be omitted when you manually specify NodeId. If you specify this parameter, the value must match the actual type of the node.
        shared_ptr<string> bizType_ {};
        // The array of upstream field names that the current node depends on. This parameter can be an empty array if the dependency is only on the table. When you specify this parameter, the field names cannot be blank.
        shared_ptr<vector<string>> dependFields_ {};
        // The scheduling period of the upstream instance that the current node depends on. If this parameter is omitted, the value is populated based on the scheduling configuration. If you specify this parameter, you must specify DependencyPeriodType. A manual self-dependency cannot point to the current period.
        shared_ptr<UpstreamNodes::DependencyPeriod> dependencyPeriod_ {};
        // The instance selection strategy for automatic parsing. Valid values:
        // - ALL: all instances.
        // - FIRST: first instance.
        // - LAST: last instance.
        // - NEAR: nearest instance that is not earlier than the downstream instance.
        // - NEAR_LAST: nearest instance that is not later than the downstream instance.
        // Retain the returned value when saving.
        shared_ptr<string> dependencyStrategy_ {};
        // The edge dependency strategy. By default, ALL_SUCCESS is returned when automatic parsing matches a node. This parameter can be empty if no scheduling configuration is parsed.
        shared_ptr<string> edgeDependencyStrategy_ {};
        // The array of current table field names affected by this dependency. If this parameter is omitted when manually adding a dependency, all non-partition fields of the current table are affected. The array elements cannot be blank strings.
        shared_ptr<vector<string>> effectFields_ {};
        // The string ID of the scheduling node. Specify this parameter when manually adding an upstream node. You can use the parsing result or RootNode.NodeId. This parameter can be empty if the output node cannot be parsed. In this case, you must set AddManually to true and specify a non-empty NodeOutputTableName.
        shared_ptr<string> nodeId_ {};
        // The name of the scheduling node, which is used for display and dependency troubleshooting. This parameter can be omitted for manual entry. Do not use the node name instead of NodeId.
        shared_ptr<string> nodeName_ {};
        // The scheduling output name of the node. Retain this value when reusing the parsing result. This parameter can be omitted when manually associating a node by NodeId.
        shared_ptr<string> nodeOutputName_ {};
        // The name of the table generated by the node. For a logical table node, this parameter must specify a single table in the format of Database name.Table name. Do not concatenate multiple tables with commas. This parameter is required if the node ID is not parsed.
        shared_ptr<string> nodeOutputTableName_ {};
        // The node type identifier provided by the scheduling system, which varies based on the specific task type. When manually associating a node, you only need to pass NodeId. You do not need to specify the type.
        shared_ptr<string> nodeType_ {};
        // Indicates whether the node depends on the current table itself. If you manually set this parameter to true, NodeId must be the output node of the current table, and CURRENT_PERIOD cannot be used. This parameter can be omitted for common external dependencies.
        shared_ptr<bool> selfDepend_ {};
        // Indicates whether the dependency is valid. If this parameter is omitted during saving, the default value is true. If the parsing result is false, check the node first. You cannot fix a missing upstream dependency by only modifying this flag.
        shared_ptr<bool> valid_ {};
      };

      class RootNode : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RootNode& obj) { 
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
        friend void from_json(const Darabonba::Json& j, RootNode& obj) { 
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
        RootNode() = default ;
        RootNode(const RootNode &) = default ;
        RootNode(RootNode &&) = default ;
        RootNode(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RootNode() = default ;
        RootNode& operator=(const RootNode &) = default ;
        RootNode& operator=(RootNode &&) = default ;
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
          // The dependency period type of the root node. The value is fixed to CURRENT_PERIOD.
          shared_ptr<string> dependencyPeriodType_ {};
          // The period offset of the root node. The root node does not use an offset. You do not need to specify this parameter.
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
        inline RootNode& setAddManually(bool addManually) { DARABONBA_PTR_SET_VALUE(addManually_, addManually) };


        // autoParse Field Functions 
        bool hasAutoParse() const { return this->autoParse_ != nullptr;};
        void deleteAutoParse() { this->autoParse_ = nullptr;};
        inline bool getAutoParse() const { DARABONBA_PTR_GET_DEFAULT(autoParse_, false) };
        inline RootNode& setAutoParse(bool autoParse) { DARABONBA_PTR_SET_VALUE(autoParse_, autoParse) };


        // bizType Field Functions 
        bool hasBizType() const { return this->bizType_ != nullptr;};
        void deleteBizType() { this->bizType_ = nullptr;};
        inline string getBizType() const { DARABONBA_PTR_GET_DEFAULT(bizType_, "") };
        inline RootNode& setBizType(string bizType) { DARABONBA_PTR_SET_VALUE(bizType_, bizType) };


        // dependFields Field Functions 
        bool hasDependFields() const { return this->dependFields_ != nullptr;};
        void deleteDependFields() { this->dependFields_ = nullptr;};
        inline const vector<string> & getDependFields() const { DARABONBA_PTR_GET_CONST(dependFields_, vector<string>) };
        inline vector<string> getDependFields() { DARABONBA_PTR_GET(dependFields_, vector<string>) };
        inline RootNode& setDependFields(const vector<string> & dependFields) { DARABONBA_PTR_SET_VALUE(dependFields_, dependFields) };
        inline RootNode& setDependFields(vector<string> && dependFields) { DARABONBA_PTR_SET_RVALUE(dependFields_, dependFields) };


        // dependencyPeriod Field Functions 
        bool hasDependencyPeriod() const { return this->dependencyPeriod_ != nullptr;};
        void deleteDependencyPeriod() { this->dependencyPeriod_ = nullptr;};
        inline const RootNode::DependencyPeriod & getDependencyPeriod() const { DARABONBA_PTR_GET_CONST(dependencyPeriod_, RootNode::DependencyPeriod) };
        inline RootNode::DependencyPeriod getDependencyPeriod() { DARABONBA_PTR_GET(dependencyPeriod_, RootNode::DependencyPeriod) };
        inline RootNode& setDependencyPeriod(const RootNode::DependencyPeriod & dependencyPeriod) { DARABONBA_PTR_SET_VALUE(dependencyPeriod_, dependencyPeriod) };
        inline RootNode& setDependencyPeriod(RootNode::DependencyPeriod && dependencyPeriod) { DARABONBA_PTR_SET_RVALUE(dependencyPeriod_, dependencyPeriod) };


        // dependencyStrategy Field Functions 
        bool hasDependencyStrategy() const { return this->dependencyStrategy_ != nullptr;};
        void deleteDependencyStrategy() { this->dependencyStrategy_ = nullptr;};
        inline string getDependencyStrategy() const { DARABONBA_PTR_GET_DEFAULT(dependencyStrategy_, "") };
        inline RootNode& setDependencyStrategy(string dependencyStrategy) { DARABONBA_PTR_SET_VALUE(dependencyStrategy_, dependencyStrategy) };


        // edgeDependencyStrategy Field Functions 
        bool hasEdgeDependencyStrategy() const { return this->edgeDependencyStrategy_ != nullptr;};
        void deleteEdgeDependencyStrategy() { this->edgeDependencyStrategy_ = nullptr;};
        inline string getEdgeDependencyStrategy() const { DARABONBA_PTR_GET_DEFAULT(edgeDependencyStrategy_, "") };
        inline RootNode& setEdgeDependencyStrategy(string edgeDependencyStrategy) { DARABONBA_PTR_SET_VALUE(edgeDependencyStrategy_, edgeDependencyStrategy) };


        // effectFields Field Functions 
        bool hasEffectFields() const { return this->effectFields_ != nullptr;};
        void deleteEffectFields() { this->effectFields_ = nullptr;};
        inline const vector<string> & getEffectFields() const { DARABONBA_PTR_GET_CONST(effectFields_, vector<string>) };
        inline vector<string> getEffectFields() { DARABONBA_PTR_GET(effectFields_, vector<string>) };
        inline RootNode& setEffectFields(const vector<string> & effectFields) { DARABONBA_PTR_SET_VALUE(effectFields_, effectFields) };
        inline RootNode& setEffectFields(vector<string> && effectFields) { DARABONBA_PTR_SET_RVALUE(effectFields_, effectFields) };


        // nodeId Field Functions 
        bool hasNodeId() const { return this->nodeId_ != nullptr;};
        void deleteNodeId() { this->nodeId_ = nullptr;};
        inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
        inline RootNode& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


        // nodeName Field Functions 
        bool hasNodeName() const { return this->nodeName_ != nullptr;};
        void deleteNodeName() { this->nodeName_ = nullptr;};
        inline string getNodeName() const { DARABONBA_PTR_GET_DEFAULT(nodeName_, "") };
        inline RootNode& setNodeName(string nodeName) { DARABONBA_PTR_SET_VALUE(nodeName_, nodeName) };


        // nodeOutputName Field Functions 
        bool hasNodeOutputName() const { return this->nodeOutputName_ != nullptr;};
        void deleteNodeOutputName() { this->nodeOutputName_ = nullptr;};
        inline string getNodeOutputName() const { DARABONBA_PTR_GET_DEFAULT(nodeOutputName_, "") };
        inline RootNode& setNodeOutputName(string nodeOutputName) { DARABONBA_PTR_SET_VALUE(nodeOutputName_, nodeOutputName) };


        // nodeOutputTableName Field Functions 
        bool hasNodeOutputTableName() const { return this->nodeOutputTableName_ != nullptr;};
        void deleteNodeOutputTableName() { this->nodeOutputTableName_ = nullptr;};
        inline string getNodeOutputTableName() const { DARABONBA_PTR_GET_DEFAULT(nodeOutputTableName_, "") };
        inline RootNode& setNodeOutputTableName(string nodeOutputTableName) { DARABONBA_PTR_SET_VALUE(nodeOutputTableName_, nodeOutputTableName) };


        // nodeType Field Functions 
        bool hasNodeType() const { return this->nodeType_ != nullptr;};
        void deleteNodeType() { this->nodeType_ = nullptr;};
        inline string getNodeType() const { DARABONBA_PTR_GET_DEFAULT(nodeType_, "") };
        inline RootNode& setNodeType(string nodeType) { DARABONBA_PTR_SET_VALUE(nodeType_, nodeType) };


        // selfDepend Field Functions 
        bool hasSelfDepend() const { return this->selfDepend_ != nullptr;};
        void deleteSelfDepend() { this->selfDepend_ = nullptr;};
        inline bool getSelfDepend() const { DARABONBA_PTR_GET_DEFAULT(selfDepend_, false) };
        inline RootNode& setSelfDepend(bool selfDepend) { DARABONBA_PTR_SET_VALUE(selfDepend_, selfDepend) };


        // valid Field Functions 
        bool hasValid() const { return this->valid_ != nullptr;};
        void deleteValid() { this->valid_ = nullptr;};
        inline bool getValid() const { DARABONBA_PTR_GET_DEFAULT(valid_, false) };
        inline RootNode& setValid(bool valid) { DARABONBA_PTR_SET_VALUE(valid_, valid) };


      protected:
        // Fixed to false. To add a root dependency, place the entire RootNode into the upstream array.
        shared_ptr<bool> addManually_ {};
        // Fixed to false. The root node is added by the caller as needed.
        shared_ptr<bool> autoParse_ {};
        // The business type of the root node. The root node is provided by the scheduling system. Retain the returned business type. You do not need to select it.
        shared_ptr<string> bizType_ {};
        // The dependent fields of the root node. You do not need to specify source fields for the root node. Retain the returned value.
        shared_ptr<vector<string>> dependFields_ {};
        // The dependency period of the root node. The root node depends on the current period. Use the returned object directly.
        shared_ptr<RootNode::DependencyPeriod> dependencyPeriod_ {};
        // The dependency strategy of the root node. The value is fixed to LAST, which indicates the last instance.
        shared_ptr<string> dependencyStrategy_ {};
        // The edge dependency strategy of the root node. The value is fixed to ALL_SUCCESS.
        shared_ptr<string> edgeDependencyStrategy_ {};
        // The affected fields of the root node. When adding a root node, this parameter applies to all non-partition fields of the current table by default.
        shared_ptr<vector<string>> effectFields_ {};
        // The ID of the root node available for the current project. Retain the original value when adding a root node.
        shared_ptr<string> nodeId_ {};
        // The display name of the root node.
        shared_ptr<string> nodeName_ {};
        // The scheduling output name of the root node. Retain the original value when adding a root node.
        shared_ptr<string> nodeOutputName_ {};
        // The output table name of the root node. The root node does not correspond to a source table. This parameter is empty.
        shared_ptr<string> nodeOutputTableName_ {};
        // The scheduling node type identifier of the root node. Retain the returned value.
        shared_ptr<string> nodeType_ {};
        // Fixed to false. The root node is not the table itself.
        shared_ptr<bool> selfDepend_ {};
        // True when a root node is returned. The RootNode is empty when no available root node exists.
        shared_ptr<bool> valid_ {};
      };

      virtual bool empty() const override { return this->rootNode_ == nullptr
        && this->upstreamNodes_ == nullptr; };
      // rootNode Field Functions 
      bool hasRootNode() const { return this->rootNode_ != nullptr;};
      void deleteRootNode() { this->rootNode_ = nullptr;};
      inline const Data::RootNode & getRootNode() const { DARABONBA_PTR_GET_CONST(rootNode_, Data::RootNode) };
      inline Data::RootNode getRootNode() { DARABONBA_PTR_GET(rootNode_, Data::RootNode) };
      inline Data& setRootNode(const Data::RootNode & rootNode) { DARABONBA_PTR_SET_VALUE(rootNode_, rootNode) };
      inline Data& setRootNode(Data::RootNode && rootNode) { DARABONBA_PTR_SET_RVALUE(rootNode_, rootNode) };


      // upstreamNodes Field Functions 
      bool hasUpstreamNodes() const { return this->upstreamNodes_ != nullptr;};
      void deleteUpstreamNodes() { this->upstreamNodes_ = nullptr;};
      inline const vector<Data::UpstreamNodes> & getUpstreamNodes() const { DARABONBA_PTR_GET_CONST(upstreamNodes_, vector<Data::UpstreamNodes>) };
      inline vector<Data::UpstreamNodes> getUpstreamNodes() { DARABONBA_PTR_GET(upstreamNodes_, vector<Data::UpstreamNodes>) };
      inline Data& setUpstreamNodes(const vector<Data::UpstreamNodes> & upstreamNodes) { DARABONBA_PTR_SET_VALUE(upstreamNodes_, upstreamNodes) };
      inline Data& setUpstreamNodes(vector<Data::UpstreamNodes> && upstreamNodes) { DARABONBA_PTR_SET_RVALUE(upstreamNodes_, upstreamNodes) };


    protected:
      // The root node object of the current project. This parameter can be empty. If you need to add a root node, place this object in an array and pass it to Command.Schedule.UpstreamNodes. Do not pass a single object directly.
      shared_ptr<Data::RootNode> rootNode_ {};
      // The array of upstream dependencies obtained from parsing. The root node is not automatically added. After confirmation, pass the entire array to Command.Schedule.UpstreamNodes. Passing an empty array directly clears existing dependencies.
      shared_ptr<vector<Data::UpstreamNodes>> upstreamNodes_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ParseLogicalTableDependencyResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ParseLogicalTableDependencyResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ParseLogicalTableDependencyResponseBody::Data) };
    inline ParseLogicalTableDependencyResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ParseLogicalTableDependencyResponseBody::Data) };
    inline ParseLogicalTableDependencyResponseBody& setData(const ParseLogicalTableDependencyResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ParseLogicalTableDependencyResponseBody& setData(ParseLogicalTableDependencyResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ParseLogicalTableDependencyResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ParseLogicalTableDependencyResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ParseLogicalTableDependencyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ParseLogicalTableDependencyResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code of the request. If the request fails, use this code together with Message to troubleshoot parameter, permission, or business validation errors.
    shared_ptr<string> code_ {};
    // The parsing result and optional root node of the current working version. This data is not written to the scheduling configuration.
    shared_ptr<ParseLogicalTableDependencyResponseBody::Data> data_ {};
    // The HTTP status code of the current request. The business success depends on Success and the specific operation result.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The description of the request result. If the request fails, use this message together with Code and RequestId to locate the issue.
    shared_ptr<string> message_ {};
    // The trace ID of the current request. Provide this value when troubleshooting API errors. Do not use it as a model ID or an asynchronous query credential.
    shared_ptr<string> requestId_ {};
    // Indicates whether the current request is successful. If the value is false, check Code and Message. If the value is true, read Data.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif

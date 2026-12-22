// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATERULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATERULEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class CreateRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EventBusName, eventBusName_);
      DARABONBA_PTR_TO_JSON(EventTargets, eventTargets_);
      DARABONBA_PTR_TO_JSON(FilterPattern, filterPattern_);
      DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, CreateRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EventBusName, eventBusName_);
      DARABONBA_PTR_FROM_JSON(EventTargets, eventTargets_);
      DARABONBA_PTR_FROM_JSON(FilterPattern, filterPattern_);
      DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    CreateRuleRequest() = default ;
    CreateRuleRequest(const CreateRuleRequest &) = default ;
    CreateRuleRequest(CreateRuleRequest &&) = default ;
    CreateRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateRuleRequest() = default ;
    CreateRuleRequest& operator=(const CreateRuleRequest &) = default ;
    CreateRuleRequest& operator=(CreateRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class EventTargets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EventTargets& obj) { 
        DARABONBA_PTR_TO_JSON(ConcurrentConfig, concurrentConfig_);
        DARABONBA_PTR_TO_JSON(DeadLetterQueue, deadLetterQueue_);
        DARABONBA_PTR_TO_JSON(Endpoint, endpoint_);
        DARABONBA_PTR_TO_JSON(ErrorsTolerance, errorsTolerance_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(ParamList, paramList_);
        DARABONBA_PTR_TO_JSON(PushRetryStrategy, pushRetryStrategy_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, EventTargets& obj) { 
        DARABONBA_PTR_FROM_JSON(ConcurrentConfig, concurrentConfig_);
        DARABONBA_PTR_FROM_JSON(DeadLetterQueue, deadLetterQueue_);
        DARABONBA_PTR_FROM_JSON(Endpoint, endpoint_);
        DARABONBA_PTR_FROM_JSON(ErrorsTolerance, errorsTolerance_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(ParamList, paramList_);
        DARABONBA_PTR_FROM_JSON(PushRetryStrategy, pushRetryStrategy_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      EventTargets() = default ;
      EventTargets(const EventTargets &) = default ;
      EventTargets(EventTargets &&) = default ;
      EventTargets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EventTargets() = default ;
      EventTargets& operator=(const EventTargets &) = default ;
      EventTargets& operator=(EventTargets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ParamList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ParamList& obj) { 
          DARABONBA_PTR_TO_JSON(Form, form_);
          DARABONBA_PTR_TO_JSON(ResourceKey, resourceKey_);
          DARABONBA_PTR_TO_JSON(Template, template_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, ParamList& obj) { 
          DARABONBA_PTR_FROM_JSON(Form, form_);
          DARABONBA_PTR_FROM_JSON(ResourceKey, resourceKey_);
          DARABONBA_PTR_FROM_JSON(Template, template_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        ParamList() = default ;
        ParamList(const ParamList &) = default ;
        ParamList(ParamList &&) = default ;
        ParamList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ParamList() = default ;
        ParamList& operator=(const ParamList &) = default ;
        ParamList& operator=(ParamList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->form_ == nullptr
        && this->resourceKey_ == nullptr && this->template_ == nullptr && this->value_ == nullptr; };
        // form Field Functions 
        bool hasForm() const { return this->form_ != nullptr;};
        void deleteForm() { this->form_ = nullptr;};
        inline string getForm() const { DARABONBA_PTR_GET_DEFAULT(form_, "") };
        inline ParamList& setForm(string form) { DARABONBA_PTR_SET_VALUE(form_, form) };


        // resourceKey Field Functions 
        bool hasResourceKey() const { return this->resourceKey_ != nullptr;};
        void deleteResourceKey() { this->resourceKey_ = nullptr;};
        inline string getResourceKey() const { DARABONBA_PTR_GET_DEFAULT(resourceKey_, "") };
        inline ParamList& setResourceKey(string resourceKey) { DARABONBA_PTR_SET_VALUE(resourceKey_, resourceKey) };


        // template Field Functions 
        bool hasTemplate() const { return this->template_ != nullptr;};
        void deleteTemplate() { this->template_ = nullptr;};
        inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
        inline ParamList& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline ParamList& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The format of the event target parameter. For more information, see [Limits](https://help.aliyun.com/document_detail/163289.html).
        shared_ptr<string> form_ {};
        // The resource parameter of the event target. For more information, see [Limits](https://help.aliyun.com/document_detail/163289.html).
        shared_ptr<string> resourceKey_ {};
        // The style of the event target parameter template.
        shared_ptr<string> template_ {};
        // The value of the event target parameter.
        shared_ptr<string> value_ {};
      };

      class DeadLetterQueue : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DeadLetterQueue& obj) { 
          DARABONBA_PTR_TO_JSON(Arn, arn_);
          DARABONBA_PTR_TO_JSON(Network, network_);
          DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
          DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
          DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        };
        friend void from_json(const Darabonba::Json& j, DeadLetterQueue& obj) { 
          DARABONBA_PTR_FROM_JSON(Arn, arn_);
          DARABONBA_PTR_FROM_JSON(Network, network_);
          DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
          DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
          DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        };
        DeadLetterQueue() = default ;
        DeadLetterQueue(const DeadLetterQueue &) = default ;
        DeadLetterQueue(DeadLetterQueue &&) = default ;
        DeadLetterQueue(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DeadLetterQueue() = default ;
        DeadLetterQueue& operator=(const DeadLetterQueue &) = default ;
        DeadLetterQueue& operator=(DeadLetterQueue &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->arn_ == nullptr
        && this->network_ == nullptr && this->securityGroupId_ == nullptr && this->vSwitchIds_ == nullptr && this->vpcId_ == nullptr; };
        // arn Field Functions 
        bool hasArn() const { return this->arn_ != nullptr;};
        void deleteArn() { this->arn_ = nullptr;};
        inline string getArn() const { DARABONBA_PTR_GET_DEFAULT(arn_, "") };
        inline DeadLetterQueue& setArn(string arn) { DARABONBA_PTR_SET_VALUE(arn_, arn) };


        // network Field Functions 
        bool hasNetwork() const { return this->network_ != nullptr;};
        void deleteNetwork() { this->network_ = nullptr;};
        inline string getNetwork() const { DARABONBA_PTR_GET_DEFAULT(network_, "") };
        inline DeadLetterQueue& setNetwork(string network) { DARABONBA_PTR_SET_VALUE(network_, network) };


        // securityGroupId Field Functions 
        bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
        void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
        inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
        inline DeadLetterQueue& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


        // vSwitchIds Field Functions 
        bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
        void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
        inline string getVSwitchIds() const { DARABONBA_PTR_GET_DEFAULT(vSwitchIds_, "") };
        inline DeadLetterQueue& setVSwitchIds(string vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline DeadLetterQueue& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      protected:
        // The ARN of the dead-letter queue. Unprocessed events or events that exceed the retry limit are written to the dead-letter queue. Simple Message Queue (formerly MNS) and ApsaraMQ for RocketMQ are supported.
        shared_ptr<string> arn_ {};
        // The network type.
        shared_ptr<string> network_ {};
        // The security group ID.
        shared_ptr<string> securityGroupId_ {};
        // The vSwitch ID.
        shared_ptr<string> vSwitchIds_ {};
        // The ID of the VPC where the dead-letter queue resides.
        shared_ptr<string> vpcId_ {};
      };

      class ConcurrentConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ConcurrentConfig& obj) { 
          DARABONBA_PTR_TO_JSON(Concurrency, concurrency_);
        };
        friend void from_json(const Darabonba::Json& j, ConcurrentConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(Concurrency, concurrency_);
        };
        ConcurrentConfig() = default ;
        ConcurrentConfig(const ConcurrentConfig &) = default ;
        ConcurrentConfig(ConcurrentConfig &&) = default ;
        ConcurrentConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ConcurrentConfig() = default ;
        ConcurrentConfig& operator=(const ConcurrentConfig &) = default ;
        ConcurrentConfig& operator=(ConcurrentConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->concurrency_ == nullptr; };
        // concurrency Field Functions 
        bool hasConcurrency() const { return this->concurrency_ != nullptr;};
        void deleteConcurrency() { this->concurrency_ = nullptr;};
        inline int64_t getConcurrency() const { DARABONBA_PTR_GET_DEFAULT(concurrency_, 0L) };
        inline ConcurrentConfig& setConcurrency(int64_t concurrency) { DARABONBA_PTR_SET_VALUE(concurrency_, concurrency) };


      protected:
        // The number of concurrent executions.
        shared_ptr<int64_t> concurrency_ {};
      };

      virtual bool empty() const override { return this->concurrentConfig_ == nullptr
        && this->deadLetterQueue_ == nullptr && this->endpoint_ == nullptr && this->errorsTolerance_ == nullptr && this->id_ == nullptr && this->paramList_ == nullptr
        && this->pushRetryStrategy_ == nullptr && this->type_ == nullptr; };
      // concurrentConfig Field Functions 
      bool hasConcurrentConfig() const { return this->concurrentConfig_ != nullptr;};
      void deleteConcurrentConfig() { this->concurrentConfig_ = nullptr;};
      inline const EventTargets::ConcurrentConfig & getConcurrentConfig() const { DARABONBA_PTR_GET_CONST(concurrentConfig_, EventTargets::ConcurrentConfig) };
      inline EventTargets::ConcurrentConfig getConcurrentConfig() { DARABONBA_PTR_GET(concurrentConfig_, EventTargets::ConcurrentConfig) };
      inline EventTargets& setConcurrentConfig(const EventTargets::ConcurrentConfig & concurrentConfig) { DARABONBA_PTR_SET_VALUE(concurrentConfig_, concurrentConfig) };
      inline EventTargets& setConcurrentConfig(EventTargets::ConcurrentConfig && concurrentConfig) { DARABONBA_PTR_SET_RVALUE(concurrentConfig_, concurrentConfig) };


      // deadLetterQueue Field Functions 
      bool hasDeadLetterQueue() const { return this->deadLetterQueue_ != nullptr;};
      void deleteDeadLetterQueue() { this->deadLetterQueue_ = nullptr;};
      inline const EventTargets::DeadLetterQueue & getDeadLetterQueue() const { DARABONBA_PTR_GET_CONST(deadLetterQueue_, EventTargets::DeadLetterQueue) };
      inline EventTargets::DeadLetterQueue getDeadLetterQueue() { DARABONBA_PTR_GET(deadLetterQueue_, EventTargets::DeadLetterQueue) };
      inline EventTargets& setDeadLetterQueue(const EventTargets::DeadLetterQueue & deadLetterQueue) { DARABONBA_PTR_SET_VALUE(deadLetterQueue_, deadLetterQueue) };
      inline EventTargets& setDeadLetterQueue(EventTargets::DeadLetterQueue && deadLetterQueue) { DARABONBA_PTR_SET_RVALUE(deadLetterQueue_, deadLetterQueue) };


      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
      inline EventTargets& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


      // errorsTolerance Field Functions 
      bool hasErrorsTolerance() const { return this->errorsTolerance_ != nullptr;};
      void deleteErrorsTolerance() { this->errorsTolerance_ = nullptr;};
      inline string getErrorsTolerance() const { DARABONBA_PTR_GET_DEFAULT(errorsTolerance_, "") };
      inline EventTargets& setErrorsTolerance(string errorsTolerance) { DARABONBA_PTR_SET_VALUE(errorsTolerance_, errorsTolerance) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline EventTargets& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // paramList Field Functions 
      bool hasParamList() const { return this->paramList_ != nullptr;};
      void deleteParamList() { this->paramList_ = nullptr;};
      inline const vector<EventTargets::ParamList> & getParamList() const { DARABONBA_PTR_GET_CONST(paramList_, vector<EventTargets::ParamList>) };
      inline vector<EventTargets::ParamList> getParamList() { DARABONBA_PTR_GET(paramList_, vector<EventTargets::ParamList>) };
      inline EventTargets& setParamList(const vector<EventTargets::ParamList> & paramList) { DARABONBA_PTR_SET_VALUE(paramList_, paramList) };
      inline EventTargets& setParamList(vector<EventTargets::ParamList> && paramList) { DARABONBA_PTR_SET_RVALUE(paramList_, paramList) };


      // pushRetryStrategy Field Functions 
      bool hasPushRetryStrategy() const { return this->pushRetryStrategy_ != nullptr;};
      void deletePushRetryStrategy() { this->pushRetryStrategy_ = nullptr;};
      inline string getPushRetryStrategy() const { DARABONBA_PTR_GET_DEFAULT(pushRetryStrategy_, "") };
      inline EventTargets& setPushRetryStrategy(string pushRetryStrategy) { DARABONBA_PTR_SET_VALUE(pushRetryStrategy_, pushRetryStrategy) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline EventTargets& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The concurrency control configuration.
      shared_ptr<EventTargets::ConcurrentConfig> concurrentConfig_ {};
      // The dead-letter queue. Unprocessed events or events that exceed the retry limit are written to the dead-letter queue. Supported queue types include ApsaraMQ for RocketMQ, Simple Message Queue (formerly MNS), ApsaraMQ for Kafka, and EventBridge event buses.
      shared_ptr<EventTargets::DeadLetterQueue> deadLetterQueue_ {};
      // The endpoint URL for delivery.
      shared_ptr<string> endpoint_ {};
      // The fault tolerance strategy. Valid values:
      // ALL: Fault tolerance is allowed. Exceptions are tolerated and do not block execution. If the retry strategy is exhausted, messages are delivered to the dead-letter queue or discarded based on the configuration.
      // NONE: Fault tolerance is disabled. Exceptions are not tolerated. If an exception occurs and the retry strategy is exhausted, execution is blocked.
      shared_ptr<string> errorsTolerance_ {};
      // The custom ID of the event target.
      // 
      // This parameter is required.
      shared_ptr<string> id_ {};
      // The parameters of the event target.
      shared_ptr<vector<EventTargets::ParamList>> paramList_ {};
      // The push retry policy. Valid values:
      // BACKOFF_RETRY: The backoff retry policy. The system retries 3 times. The interval between two consecutive retries is a random value between 10 and 20 seconds.
      // EXPONENTIAL_DECAY_RETRY: The exponential decay retry. The system retries 176 times. The intervals between consecutive retries exponentially increment up to 512 seconds. The total retry time is 1 day. The specific intervals are 1, 2, 4, 8, 16, 32, 64, 128, 256, 512, 512...512 seconds (167 intervals of 512 seconds in total).
      shared_ptr<string> pushRetryStrategy_ {};
      // The type of the event target. For more information, see [Event target parameters](https://help.aliyun.com/document_detail/185887.html).
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->description_ == nullptr
        && this->eventBusName_ == nullptr && this->eventTargets_ == nullptr && this->filterPattern_ == nullptr && this->ruleName_ == nullptr && this->status_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateRuleRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // eventBusName Field Functions 
    bool hasEventBusName() const { return this->eventBusName_ != nullptr;};
    void deleteEventBusName() { this->eventBusName_ = nullptr;};
    inline string getEventBusName() const { DARABONBA_PTR_GET_DEFAULT(eventBusName_, "") };
    inline CreateRuleRequest& setEventBusName(string eventBusName) { DARABONBA_PTR_SET_VALUE(eventBusName_, eventBusName) };


    // eventTargets Field Functions 
    bool hasEventTargets() const { return this->eventTargets_ != nullptr;};
    void deleteEventTargets() { this->eventTargets_ = nullptr;};
    inline const vector<CreateRuleRequest::EventTargets> & getEventTargets() const { DARABONBA_PTR_GET_CONST(eventTargets_, vector<CreateRuleRequest::EventTargets>) };
    inline vector<CreateRuleRequest::EventTargets> getEventTargets() { DARABONBA_PTR_GET(eventTargets_, vector<CreateRuleRequest::EventTargets>) };
    inline CreateRuleRequest& setEventTargets(const vector<CreateRuleRequest::EventTargets> & eventTargets) { DARABONBA_PTR_SET_VALUE(eventTargets_, eventTargets) };
    inline CreateRuleRequest& setEventTargets(vector<CreateRuleRequest::EventTargets> && eventTargets) { DARABONBA_PTR_SET_RVALUE(eventTargets_, eventTargets) };


    // filterPattern Field Functions 
    bool hasFilterPattern() const { return this->filterPattern_ != nullptr;};
    void deleteFilterPattern() { this->filterPattern_ = nullptr;};
    inline string getFilterPattern() const { DARABONBA_PTR_GET_DEFAULT(filterPattern_, "") };
    inline CreateRuleRequest& setFilterPattern(string filterPattern) { DARABONBA_PTR_SET_VALUE(filterPattern_, filterPattern) };


    // ruleName Field Functions 
    bool hasRuleName() const { return this->ruleName_ != nullptr;};
    void deleteRuleName() { this->ruleName_ = nullptr;};
    inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
    inline CreateRuleRequest& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CreateRuleRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The description of the event bus.
    shared_ptr<string> description_ {};
    // The name of the event bus.
    // 
    // This parameter is required.
    shared_ptr<string> eventBusName_ {};
    // The list of event targets.
    shared_ptr<vector<CreateRuleRequest::EventTargets>> eventTargets_ {};
    // The event pattern in JSON format. Valid values:
    // stringEqual mode.
    // stringExpression mode.
    // Up to 5 expressions are supported for each field (map structure).
    // 
    // This parameter is required.
    shared_ptr<string> filterPattern_ {};
    // The name of the event rule.
    // 
    // This parameter is required.
    shared_ptr<string> ruleName_ {};
    // The status of the rule. Valid values:
    // ENABLE: The rule is enabled. This is the default status.
    // DISABLE: The rule is disabled.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

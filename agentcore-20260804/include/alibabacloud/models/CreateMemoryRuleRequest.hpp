// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMEMORYRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEMEMORYRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateMemoryRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateMemoryRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, CreateMemoryRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    CreateMemoryRuleRequest() = default ;
    CreateMemoryRuleRequest(const CreateMemoryRuleRequest &) = default ;
    CreateMemoryRuleRequest(CreateMemoryRuleRequest &&) = default ;
    CreateMemoryRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateMemoryRuleRequest() = default ;
    CreateMemoryRuleRequest& operator=(const CreateMemoryRuleRequest &) = default ;
    CreateMemoryRuleRequest& operator=(CreateMemoryRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(strategy, strategy_);
        DARABONBA_PTR_TO_JSON(trigger, trigger_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(strategy, strategy_);
        DARABONBA_PTR_FROM_JSON(trigger, trigger_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Trigger : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Trigger& obj) { 
          DARABONBA_PTR_TO_JSON(intervalSeconds, intervalSeconds_);
          DARABONBA_PTR_TO_JSON(messageCount, messageCount_);
          DARABONBA_PTR_TO_JSON(tokenCount, tokenCount_);
        };
        friend void from_json(const Darabonba::Json& j, Trigger& obj) { 
          DARABONBA_PTR_FROM_JSON(intervalSeconds, intervalSeconds_);
          DARABONBA_PTR_FROM_JSON(messageCount, messageCount_);
          DARABONBA_PTR_FROM_JSON(tokenCount, tokenCount_);
        };
        Trigger() = default ;
        Trigger(const Trigger &) = default ;
        Trigger(Trigger &&) = default ;
        Trigger(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Trigger() = default ;
        Trigger& operator=(const Trigger &) = default ;
        Trigger& operator=(Trigger &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->intervalSeconds_ == nullptr
        && this->messageCount_ == nullptr && this->tokenCount_ == nullptr; };
        // intervalSeconds Field Functions 
        bool hasIntervalSeconds() const { return this->intervalSeconds_ != nullptr;};
        void deleteIntervalSeconds() { this->intervalSeconds_ = nullptr;};
        inline int32_t getIntervalSeconds() const { DARABONBA_PTR_GET_DEFAULT(intervalSeconds_, 0) };
        inline Trigger& setIntervalSeconds(int32_t intervalSeconds) { DARABONBA_PTR_SET_VALUE(intervalSeconds_, intervalSeconds) };


        // messageCount Field Functions 
        bool hasMessageCount() const { return this->messageCount_ != nullptr;};
        void deleteMessageCount() { this->messageCount_ = nullptr;};
        inline int32_t getMessageCount() const { DARABONBA_PTR_GET_DEFAULT(messageCount_, 0) };
        inline Trigger& setMessageCount(int32_t messageCount) { DARABONBA_PTR_SET_VALUE(messageCount_, messageCount) };


        // tokenCount Field Functions 
        bool hasTokenCount() const { return this->tokenCount_ != nullptr;};
        void deleteTokenCount() { this->tokenCount_ = nullptr;};
        inline int32_t getTokenCount() const { DARABONBA_PTR_GET_DEFAULT(tokenCount_, 0) };
        inline Trigger& setTokenCount(int32_t tokenCount) { DARABONBA_PTR_SET_VALUE(tokenCount_, tokenCount) };


      protected:
        // Triggers extraction after a specified time elapses from the first new message in the same session. Valid values: 10 to 3000 seconds.
        shared_ptr<int32_t> intervalSeconds_ {};
        // Triggers extraction when the cumulative number of new messages in the same session reaches the specified threshold. Valid values: 1 to 50.
        shared_ptr<int32_t> messageCount_ {};
        // Triggers extraction when the cumulative token count of new messages in the same session reaches the specified threshold. Valid values: 100 to 500000. If the message count is not configured, extraction is also triggered when the cumulative number of messages reaches 100.
        shared_ptr<int32_t> tokenCount_ {};
      };

      class Strategy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Strategy& obj) { 
          DARABONBA_PTR_TO_JSON(instruction, instruction_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Strategy& obj) { 
          DARABONBA_PTR_FROM_JSON(instruction, instruction_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        Strategy() = default ;
        Strategy(const Strategy &) = default ;
        Strategy(Strategy &&) = default ;
        Strategy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Strategy() = default ;
        Strategy& operator=(const Strategy &) = default ;
        Strategy& operator=(Strategy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->instruction_ == nullptr
        && this->type_ == nullptr; };
        // instruction Field Functions 
        bool hasInstruction() const { return this->instruction_ != nullptr;};
        void deleteInstruction() { this->instruction_ = nullptr;};
        inline string getInstruction() const { DARABONBA_PTR_GET_DEFAULT(instruction_, "") };
        inline Strategy& setInstruction(string instruction) { DARABONBA_PTR_SET_VALUE(instruction_, instruction) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Strategy& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The custom extraction requirements used to restrict the content to be retained. If a conflict occurs with the extraction instructions of the memory store, the settings of this rule prevail. The auto type does not support non-empty instructions.
        shared_ptr<string> instruction_ {};
        // The type of the memory extraction strategy. Valid values: auto (automatic extraction, which currently generates semantic memories), semantic (semantic memory), skill (skill memory), user_profile (user preference), and session_summary (session summary).
        // 
        // This parameter is required.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->description_ == nullptr
        && this->enabled_ == nullptr && this->name_ == nullptr && this->strategy_ == nullptr && this->trigger_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Body& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Body& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Body& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // strategy Field Functions 
      bool hasStrategy() const { return this->strategy_ != nullptr;};
      void deleteStrategy() { this->strategy_ = nullptr;};
      inline const Body::Strategy & getStrategy() const { DARABONBA_PTR_GET_CONST(strategy_, Body::Strategy) };
      inline Body::Strategy getStrategy() { DARABONBA_PTR_GET(strategy_, Body::Strategy) };
      inline Body& setStrategy(const Body::Strategy & strategy) { DARABONBA_PTR_SET_VALUE(strategy_, strategy) };
      inline Body& setStrategy(Body::Strategy && strategy) { DARABONBA_PTR_SET_RVALUE(strategy_, strategy) };


      // trigger Field Functions 
      bool hasTrigger() const { return this->trigger_ != nullptr;};
      void deleteTrigger() { this->trigger_ = nullptr;};
      inline const Body::Trigger & getTrigger() const { DARABONBA_PTR_GET_CONST(trigger_, Body::Trigger) };
      inline Body::Trigger getTrigger() { DARABONBA_PTR_GET(trigger_, Body::Trigger) };
      inline Body& setTrigger(const Body::Trigger & trigger) { DARABONBA_PTR_SET_VALUE(trigger_, trigger) };
      inline Body& setTrigger(Body::Trigger && trigger) { DARABONBA_PTR_SET_RVALUE(trigger_, trigger) };


    protected:
      // The description of the memory rule. The description can be up to 1,024 characters in length.
      shared_ptr<string> description_ {};
      // Specifies whether the rule is enabled. If this parameter is omitted during creation, the default value is true.
      shared_ptr<bool> enabled_ {};
      // The name of the memory rule. The name must be 1 to 128 characters in length.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // The memory extraction strategy, which includes the strategy type and custom extraction requirements.
      // 
      // This parameter is required.
      shared_ptr<Body::Strategy> strategy_ {};
      // Specifies the conditions that trigger extraction. Extraction can be triggered based on the message count, token count, or time interval. Extraction is triggered when any configured condition is met. If this parameter is omitted or an empty object {} is passed, the system default policy is used.
      shared_ptr<Body::Trigger> trigger_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CreateMemoryRuleRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CreateMemoryRuleRequest::Body) };
    inline CreateMemoryRuleRequest::Body getBody() { DARABONBA_PTR_GET(body_, CreateMemoryRuleRequest::Body) };
    inline CreateMemoryRuleRequest& setBody(const CreateMemoryRuleRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CreateMemoryRuleRequest& setBody(CreateMemoryRuleRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // The request body for this operation.
    // 
    // This parameter is required.
    shared_ptr<CreateMemoryRuleRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif

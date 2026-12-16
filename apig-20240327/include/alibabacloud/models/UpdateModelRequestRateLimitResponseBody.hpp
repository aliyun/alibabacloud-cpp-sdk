// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEMODELREQUESTRATELIMITRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEMODELREQUESTRATELIMITRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class UpdateModelRequestRateLimitResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateModelRequestRateLimitResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateModelRequestRateLimitResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    UpdateModelRequestRateLimitResponseBody() = default ;
    UpdateModelRequestRateLimitResponseBody(const UpdateModelRequestRateLimitResponseBody &) = default ;
    UpdateModelRequestRateLimitResponseBody(UpdateModelRequestRateLimitResponseBody &&) = default ;
    UpdateModelRequestRateLimitResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateModelRequestRateLimitResponseBody() = default ;
    UpdateModelRequestRateLimitResponseBody& operator=(const UpdateModelRequestRateLimitResponseBody &) = default ;
    UpdateModelRequestRateLimitResponseBody& operator=(UpdateModelRequestRateLimitResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(appliedRevision, appliedRevision_);
        DARABONBA_PTR_TO_JSON(consumerGroupRuleIds, consumerGroupRuleIds_);
        DARABONBA_PTR_TO_JSON(consumerGroups, consumerGroups_);
        DARABONBA_PTR_TO_JSON(consumerRuleIds, consumerRuleIds_);
        DARABONBA_PTR_TO_JSON(consumers, consumers_);
        DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
        DARABONBA_PTR_TO_JSON(globalRpm, globalRpm_);
        DARABONBA_PTR_TO_JSON(globalRuleId, globalRuleId_);
        DARABONBA_PTR_TO_JSON(modelId, modelId_);
        DARABONBA_PTR_TO_JSON(revision, revision_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(appliedRevision, appliedRevision_);
        DARABONBA_PTR_FROM_JSON(consumerGroupRuleIds, consumerGroupRuleIds_);
        DARABONBA_PTR_FROM_JSON(consumerGroups, consumerGroups_);
        DARABONBA_PTR_FROM_JSON(consumerRuleIds, consumerRuleIds_);
        DARABONBA_PTR_FROM_JSON(consumers, consumers_);
        DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
        DARABONBA_PTR_FROM_JSON(globalRpm, globalRpm_);
        DARABONBA_PTR_FROM_JSON(globalRuleId, globalRuleId_);
        DARABONBA_PTR_FROM_JSON(modelId, modelId_);
        DARABONBA_PTR_FROM_JSON(revision, revision_);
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
      class Consumers : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Consumers& obj) { 
          DARABONBA_PTR_TO_JSON(consumerId, consumerId_);
          DARABONBA_PTR_TO_JSON(rpm, rpm_);
        };
        friend void from_json(const Darabonba::Json& j, Consumers& obj) { 
          DARABONBA_PTR_FROM_JSON(consumerId, consumerId_);
          DARABONBA_PTR_FROM_JSON(rpm, rpm_);
        };
        Consumers() = default ;
        Consumers(const Consumers &) = default ;
        Consumers(Consumers &&) = default ;
        Consumers(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Consumers() = default ;
        Consumers& operator=(const Consumers &) = default ;
        Consumers& operator=(Consumers &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->consumerId_ == nullptr
        && this->rpm_ == nullptr; };
        // consumerId Field Functions 
        bool hasConsumerId() const { return this->consumerId_ != nullptr;};
        void deleteConsumerId() { this->consumerId_ = nullptr;};
        inline string getConsumerId() const { DARABONBA_PTR_GET_DEFAULT(consumerId_, "") };
        inline Consumers& setConsumerId(string consumerId) { DARABONBA_PTR_SET_VALUE(consumerId_, consumerId) };


        // rpm Field Functions 
        bool hasRpm() const { return this->rpm_ != nullptr;};
        void deleteRpm() { this->rpm_ = nullptr;};
        inline int64_t getRpm() const { DARABONBA_PTR_GET_DEFAULT(rpm_, 0L) };
        inline Consumers& setRpm(int64_t rpm) { DARABONBA_PTR_SET_VALUE(rpm_, rpm) };


      protected:
        // The consumer ID.
        // 
        // This parameter is required.
        shared_ptr<string> consumerId_ {};
        // The requests per minute (RPM) limit for the consumer using the model.
        // 
        // This parameter is required.
        shared_ptr<int64_t> rpm_ {};
      };

      class ConsumerGroups : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ConsumerGroups& obj) { 
          DARABONBA_PTR_TO_JSON(consumerGroupId, consumerGroupId_);
          DARABONBA_PTR_TO_JSON(rpm, rpm_);
        };
        friend void from_json(const Darabonba::Json& j, ConsumerGroups& obj) { 
          DARABONBA_PTR_FROM_JSON(consumerGroupId, consumerGroupId_);
          DARABONBA_PTR_FROM_JSON(rpm, rpm_);
        };
        ConsumerGroups() = default ;
        ConsumerGroups(const ConsumerGroups &) = default ;
        ConsumerGroups(ConsumerGroups &&) = default ;
        ConsumerGroups(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ConsumerGroups() = default ;
        ConsumerGroups& operator=(const ConsumerGroups &) = default ;
        ConsumerGroups& operator=(ConsumerGroups &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->consumerGroupId_ == nullptr
        && this->rpm_ == nullptr; };
        // consumerGroupId Field Functions 
        bool hasConsumerGroupId() const { return this->consumerGroupId_ != nullptr;};
        void deleteConsumerGroupId() { this->consumerGroupId_ = nullptr;};
        inline string getConsumerGroupId() const { DARABONBA_PTR_GET_DEFAULT(consumerGroupId_, "") };
        inline ConsumerGroups& setConsumerGroupId(string consumerGroupId) { DARABONBA_PTR_SET_VALUE(consumerGroupId_, consumerGroupId) };


        // rpm Field Functions 
        bool hasRpm() const { return this->rpm_ != nullptr;};
        void deleteRpm() { this->rpm_ = nullptr;};
        inline int64_t getRpm() const { DARABONBA_PTR_GET_DEFAULT(rpm_, 0L) };
        inline ConsumerGroups& setRpm(int64_t rpm) { DARABONBA_PTR_SET_VALUE(rpm_, rpm) };


      protected:
        // The consumer group ID. This parameter is required when submitting rules for the group.
        shared_ptr<string> consumerGroupId_ {};
        // The requests per minute (RPM) limit for each member of the group using the model. This parameter is required when submitting rules for the group.
        shared_ptr<int64_t> rpm_ {};
      };

      virtual bool empty() const override { return this->appliedRevision_ == nullptr
        && this->consumerGroupRuleIds_ == nullptr && this->consumerGroups_ == nullptr && this->consumerRuleIds_ == nullptr && this->consumers_ == nullptr && this->gatewayId_ == nullptr
        && this->globalRpm_ == nullptr && this->globalRuleId_ == nullptr && this->modelId_ == nullptr && this->revision_ == nullptr; };
      // appliedRevision Field Functions 
      bool hasAppliedRevision() const { return this->appliedRevision_ != nullptr;};
      void deleteAppliedRevision() { this->appliedRevision_ = nullptr;};
      inline int64_t getAppliedRevision() const { DARABONBA_PTR_GET_DEFAULT(appliedRevision_, 0L) };
      inline Data& setAppliedRevision(int64_t appliedRevision) { DARABONBA_PTR_SET_VALUE(appliedRevision_, appliedRevision) };


      // consumerGroupRuleIds Field Functions 
      bool hasConsumerGroupRuleIds() const { return this->consumerGroupRuleIds_ != nullptr;};
      void deleteConsumerGroupRuleIds() { this->consumerGroupRuleIds_ = nullptr;};
      inline const map<string, string> & getConsumerGroupRuleIds() const { DARABONBA_PTR_GET_CONST(consumerGroupRuleIds_, map<string, string>) };
      inline map<string, string> getConsumerGroupRuleIds() { DARABONBA_PTR_GET(consumerGroupRuleIds_, map<string, string>) };
      inline Data& setConsumerGroupRuleIds(const map<string, string> & consumerGroupRuleIds) { DARABONBA_PTR_SET_VALUE(consumerGroupRuleIds_, consumerGroupRuleIds) };
      inline Data& setConsumerGroupRuleIds(map<string, string> && consumerGroupRuleIds) { DARABONBA_PTR_SET_RVALUE(consumerGroupRuleIds_, consumerGroupRuleIds) };


      // consumerGroups Field Functions 
      bool hasConsumerGroups() const { return this->consumerGroups_ != nullptr;};
      void deleteConsumerGroups() { this->consumerGroups_ = nullptr;};
      inline const vector<Data::ConsumerGroups> & getConsumerGroups() const { DARABONBA_PTR_GET_CONST(consumerGroups_, vector<Data::ConsumerGroups>) };
      inline vector<Data::ConsumerGroups> getConsumerGroups() { DARABONBA_PTR_GET(consumerGroups_, vector<Data::ConsumerGroups>) };
      inline Data& setConsumerGroups(const vector<Data::ConsumerGroups> & consumerGroups) { DARABONBA_PTR_SET_VALUE(consumerGroups_, consumerGroups) };
      inline Data& setConsumerGroups(vector<Data::ConsumerGroups> && consumerGroups) { DARABONBA_PTR_SET_RVALUE(consumerGroups_, consumerGroups) };


      // consumerRuleIds Field Functions 
      bool hasConsumerRuleIds() const { return this->consumerRuleIds_ != nullptr;};
      void deleteConsumerRuleIds() { this->consumerRuleIds_ = nullptr;};
      inline const map<string, string> & getConsumerRuleIds() const { DARABONBA_PTR_GET_CONST(consumerRuleIds_, map<string, string>) };
      inline map<string, string> getConsumerRuleIds() { DARABONBA_PTR_GET(consumerRuleIds_, map<string, string>) };
      inline Data& setConsumerRuleIds(const map<string, string> & consumerRuleIds) { DARABONBA_PTR_SET_VALUE(consumerRuleIds_, consumerRuleIds) };
      inline Data& setConsumerRuleIds(map<string, string> && consumerRuleIds) { DARABONBA_PTR_SET_RVALUE(consumerRuleIds_, consumerRuleIds) };


      // consumers Field Functions 
      bool hasConsumers() const { return this->consumers_ != nullptr;};
      void deleteConsumers() { this->consumers_ = nullptr;};
      inline const vector<Data::Consumers> & getConsumers() const { DARABONBA_PTR_GET_CONST(consumers_, vector<Data::Consumers>) };
      inline vector<Data::Consumers> getConsumers() { DARABONBA_PTR_GET(consumers_, vector<Data::Consumers>) };
      inline Data& setConsumers(const vector<Data::Consumers> & consumers) { DARABONBA_PTR_SET_VALUE(consumers_, consumers) };
      inline Data& setConsumers(vector<Data::Consumers> && consumers) { DARABONBA_PTR_SET_RVALUE(consumers_, consumers) };


      // gatewayId Field Functions 
      bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
      void deleteGatewayId() { this->gatewayId_ = nullptr;};
      inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
      inline Data& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


      // globalRpm Field Functions 
      bool hasGlobalRpm() const { return this->globalRpm_ != nullptr;};
      void deleteGlobalRpm() { this->globalRpm_ = nullptr;};
      inline int64_t getGlobalRpm() const { DARABONBA_PTR_GET_DEFAULT(globalRpm_, 0L) };
      inline Data& setGlobalRpm(int64_t globalRpm) { DARABONBA_PTR_SET_VALUE(globalRpm_, globalRpm) };


      // globalRuleId Field Functions 
      bool hasGlobalRuleId() const { return this->globalRuleId_ != nullptr;};
      void deleteGlobalRuleId() { this->globalRuleId_ = nullptr;};
      inline string getGlobalRuleId() const { DARABONBA_PTR_GET_DEFAULT(globalRuleId_, "") };
      inline Data& setGlobalRuleId(string globalRuleId) { DARABONBA_PTR_SET_VALUE(globalRuleId_, globalRuleId) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
      inline Data& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Data& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    protected:
      // The configuration version that was most recently and successfully delivered to the control plane.
      shared_ptr<int64_t> appliedRevision_ {};
      // The mapping of consumer group IDs to model rate limiting rule IDs.
      shared_ptr<map<string, string>> consumerGroupRuleIds_ {};
      // The list of per-member quotas for consumer groups. Members in the same group are counted independently.
      shared_ptr<vector<Data::ConsumerGroups>> consumerGroups_ {};
      // The mapping of consumer IDs to model rate limiting rule IDs.
      shared_ptr<map<string, string>> consumerRuleIds_ {};
      // The list of configured consumer quotas for the model.
      shared_ptr<vector<Data::Consumers>> consumers_ {};
      // The instance ID of the dedicated AI gateway.
      shared_ptr<string> gatewayId_ {};
      // The global requests per minute (RPM) limit for the model shared by all consumers within the instance.
      shared_ptr<int64_t> globalRpm_ {};
      // The rule ID for the global model quota. This ID corresponds to the rule hits in the gateway throttling logs. This field is returned only when a global quota is configured.
      shared_ptr<string> globalRuleId_ {};
      // The actual model card ID that starts with mc- or msc-, or the logical model ID that starts with vm-.
      shared_ptr<string> modelId_ {};
      // The saved version shared by the model TPM and RPM configurations. Pass this value as expectedRevision for subsequent modifications.
      shared_ptr<int64_t> revision_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline UpdateModelRequestRateLimitResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const UpdateModelRequestRateLimitResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, UpdateModelRequestRateLimitResponseBody::Data) };
    inline UpdateModelRequestRateLimitResponseBody::Data getData() { DARABONBA_PTR_GET(data_, UpdateModelRequestRateLimitResponseBody::Data) };
    inline UpdateModelRequestRateLimitResponseBody& setData(const UpdateModelRequestRateLimitResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UpdateModelRequestRateLimitResponseBody& setData(UpdateModelRequestRateLimitResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline UpdateModelRequestRateLimitResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateModelRequestRateLimitResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The result code of the request. The value is Ok if the request is successful.
    shared_ptr<string> code_ {};
    // The saved quotas, version, and rule IDs for the current model.
    shared_ptr<UpdateModelRequestRateLimitResponseBody::Data> data_ {};
    // The cause of the error. This parameter can be omitted if the request is successful.
    shared_ptr<string> message_ {};
    // The unique identifier of the request, which can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif

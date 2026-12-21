// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEMODELCONCURRENCYLIMITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEMODELCONCURRENCYLIMITREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class UpdateModelConcurrencyLimitRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateModelConcurrencyLimitRequest& obj) { 
      DARABONBA_PTR_TO_JSON(consumerGroups, consumerGroups_);
      DARABONBA_PTR_TO_JSON(consumers, consumers_);
      DARABONBA_PTR_TO_JSON(expectedRevision, expectedRevision_);
      DARABONBA_PTR_TO_JSON(globalConcurrency, globalConcurrency_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateModelConcurrencyLimitRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(consumerGroups, consumerGroups_);
      DARABONBA_PTR_FROM_JSON(consumers, consumers_);
      DARABONBA_PTR_FROM_JSON(expectedRevision, expectedRevision_);
      DARABONBA_PTR_FROM_JSON(globalConcurrency, globalConcurrency_);
    };
    UpdateModelConcurrencyLimitRequest() = default ;
    UpdateModelConcurrencyLimitRequest(const UpdateModelConcurrencyLimitRequest &) = default ;
    UpdateModelConcurrencyLimitRequest(UpdateModelConcurrencyLimitRequest &&) = default ;
    UpdateModelConcurrencyLimitRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateModelConcurrencyLimitRequest() = default ;
    UpdateModelConcurrencyLimitRequest& operator=(const UpdateModelConcurrencyLimitRequest &) = default ;
    UpdateModelConcurrencyLimitRequest& operator=(UpdateModelConcurrencyLimitRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Consumers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Consumers& obj) { 
        DARABONBA_PTR_TO_JSON(concurrency, concurrency_);
        DARABONBA_PTR_TO_JSON(consumerId, consumerId_);
      };
      friend void from_json(const Darabonba::Json& j, Consumers& obj) { 
        DARABONBA_PTR_FROM_JSON(concurrency, concurrency_);
        DARABONBA_PTR_FROM_JSON(consumerId, consumerId_);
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
      virtual bool empty() const override { return this->concurrency_ == nullptr
        && this->consumerId_ == nullptr; };
      // concurrency Field Functions 
      bool hasConcurrency() const { return this->concurrency_ != nullptr;};
      void deleteConcurrency() { this->concurrency_ = nullptr;};
      inline int64_t getConcurrency() const { DARABONBA_PTR_GET_DEFAULT(concurrency_, 0L) };
      inline Consumers& setConcurrency(int64_t concurrency) { DARABONBA_PTR_SET_VALUE(concurrency_, concurrency) };


      // consumerId Field Functions 
      bool hasConsumerId() const { return this->consumerId_ != nullptr;};
      void deleteConsumerId() { this->consumerId_ = nullptr;};
      inline string getConsumerId() const { DARABONBA_PTR_GET_DEFAULT(consumerId_, "") };
      inline Consumers& setConsumerId(string consumerId) { DARABONBA_PTR_SET_VALUE(consumerId_, consumerId) };


    protected:
      // The maximum number of concurrent requests for the consumer using the model.
      // 
      // This parameter is required.
      shared_ptr<int64_t> concurrency_ {};
      // The consumer ID.
      // 
      // This parameter is required.
      shared_ptr<string> consumerId_ {};
    };

    class ConsumerGroups : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ConsumerGroups& obj) { 
        DARABONBA_PTR_TO_JSON(concurrency, concurrency_);
        DARABONBA_PTR_TO_JSON(consumerGroupId, consumerGroupId_);
      };
      friend void from_json(const Darabonba::Json& j, ConsumerGroups& obj) { 
        DARABONBA_PTR_FROM_JSON(concurrency, concurrency_);
        DARABONBA_PTR_FROM_JSON(consumerGroupId, consumerGroupId_);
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
      virtual bool empty() const override { return this->concurrency_ == nullptr
        && this->consumerGroupId_ == nullptr; };
      // concurrency Field Functions 
      bool hasConcurrency() const { return this->concurrency_ != nullptr;};
      void deleteConcurrency() { this->concurrency_ = nullptr;};
      inline int64_t getConcurrency() const { DARABONBA_PTR_GET_DEFAULT(concurrency_, 0L) };
      inline ConsumerGroups& setConcurrency(int64_t concurrency) { DARABONBA_PTR_SET_VALUE(concurrency_, concurrency) };


      // consumerGroupId Field Functions 
      bool hasConsumerGroupId() const { return this->consumerGroupId_ != nullptr;};
      void deleteConsumerGroupId() { this->consumerGroupId_ = nullptr;};
      inline string getConsumerGroupId() const { DARABONBA_PTR_GET_DEFAULT(consumerGroupId_, "") };
      inline ConsumerGroups& setConsumerGroupId(string consumerGroupId) { DARABONBA_PTR_SET_VALUE(consumerGroupId_, consumerGroupId) };


    protected:
      // The maximum number of concurrent requests for each member of the group using the model. This parameter is required when submitting rules for the group.
      shared_ptr<int64_t> concurrency_ {};
      // The consumer group ID. This parameter is required when submitting rules for the group.
      shared_ptr<string> consumerGroupId_ {};
    };

    virtual bool empty() const override { return this->consumerGroups_ == nullptr
        && this->consumers_ == nullptr && this->expectedRevision_ == nullptr && this->globalConcurrency_ == nullptr; };
    // consumerGroups Field Functions 
    bool hasConsumerGroups() const { return this->consumerGroups_ != nullptr;};
    void deleteConsumerGroups() { this->consumerGroups_ = nullptr;};
    inline const vector<UpdateModelConcurrencyLimitRequest::ConsumerGroups> & getConsumerGroups() const { DARABONBA_PTR_GET_CONST(consumerGroups_, vector<UpdateModelConcurrencyLimitRequest::ConsumerGroups>) };
    inline vector<UpdateModelConcurrencyLimitRequest::ConsumerGroups> getConsumerGroups() { DARABONBA_PTR_GET(consumerGroups_, vector<UpdateModelConcurrencyLimitRequest::ConsumerGroups>) };
    inline UpdateModelConcurrencyLimitRequest& setConsumerGroups(const vector<UpdateModelConcurrencyLimitRequest::ConsumerGroups> & consumerGroups) { DARABONBA_PTR_SET_VALUE(consumerGroups_, consumerGroups) };
    inline UpdateModelConcurrencyLimitRequest& setConsumerGroups(vector<UpdateModelConcurrencyLimitRequest::ConsumerGroups> && consumerGroups) { DARABONBA_PTR_SET_RVALUE(consumerGroups_, consumerGroups) };


    // consumers Field Functions 
    bool hasConsumers() const { return this->consumers_ != nullptr;};
    void deleteConsumers() { this->consumers_ = nullptr;};
    inline const vector<UpdateModelConcurrencyLimitRequest::Consumers> & getConsumers() const { DARABONBA_PTR_GET_CONST(consumers_, vector<UpdateModelConcurrencyLimitRequest::Consumers>) };
    inline vector<UpdateModelConcurrencyLimitRequest::Consumers> getConsumers() { DARABONBA_PTR_GET(consumers_, vector<UpdateModelConcurrencyLimitRequest::Consumers>) };
    inline UpdateModelConcurrencyLimitRequest& setConsumers(const vector<UpdateModelConcurrencyLimitRequest::Consumers> & consumers) { DARABONBA_PTR_SET_VALUE(consumers_, consumers) };
    inline UpdateModelConcurrencyLimitRequest& setConsumers(vector<UpdateModelConcurrencyLimitRequest::Consumers> && consumers) { DARABONBA_PTR_SET_RVALUE(consumers_, consumers) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline int64_t getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, 0L) };
    inline UpdateModelConcurrencyLimitRequest& setExpectedRevision(int64_t expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


    // globalConcurrency Field Functions 
    bool hasGlobalConcurrency() const { return this->globalConcurrency_ != nullptr;};
    void deleteGlobalConcurrency() { this->globalConcurrency_ = nullptr;};
    inline int64_t getGlobalConcurrency() const { DARABONBA_PTR_GET_DEFAULT(globalConcurrency_, 0L) };
    inline UpdateModelConcurrencyLimitRequest& setGlobalConcurrency(int64_t globalConcurrency) { DARABONBA_PTR_SET_VALUE(globalConcurrency_, globalConcurrency) };


  protected:
    // The list of per-member limits for consumer groups. Members of the same group are counted independently. If this parameter is omitted or an empty array is passed, all concurrency rules for the model are cleared.
    shared_ptr<vector<UpdateModelConcurrencyLimitRequest::ConsumerGroups>> consumerGroups_ {};
    // The complete list of consumer limits. Pass an empty array to clear the consumer limits for the model.
    // 
    // This parameter is required.
    shared_ptr<vector<UpdateModelConcurrencyLimitRequest::Consumers>> consumers_ {};
    // The revision returned by the last query. Set this parameter to 0 for the first configuration.
    // 
    // This parameter is required.
    shared_ptr<int64_t> expectedRevision_ {};
    // The maximum total number of concurrent requests for the model within the instance. If this parameter is omitted, the global limit is disabled.
    shared_ptr<int64_t> globalConcurrency_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif

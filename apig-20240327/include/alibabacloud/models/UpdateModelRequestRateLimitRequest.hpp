// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEMODELREQUESTRATELIMITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEMODELREQUESTRATELIMITREQUEST_HPP_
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
  class UpdateModelRequestRateLimitRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateModelRequestRateLimitRequest& obj) { 
      DARABONBA_PTR_TO_JSON(consumerGroups, consumerGroups_);
      DARABONBA_PTR_TO_JSON(consumers, consumers_);
      DARABONBA_PTR_TO_JSON(expectedRevision, expectedRevision_);
      DARABONBA_PTR_TO_JSON(globalRpm, globalRpm_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateModelRequestRateLimitRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(consumerGroups, consumerGroups_);
      DARABONBA_PTR_FROM_JSON(consumers, consumers_);
      DARABONBA_PTR_FROM_JSON(expectedRevision, expectedRevision_);
      DARABONBA_PTR_FROM_JSON(globalRpm, globalRpm_);
    };
    UpdateModelRequestRateLimitRequest() = default ;
    UpdateModelRequestRateLimitRequest(const UpdateModelRequestRateLimitRequest &) = default ;
    UpdateModelRequestRateLimitRequest(UpdateModelRequestRateLimitRequest &&) = default ;
    UpdateModelRequestRateLimitRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateModelRequestRateLimitRequest() = default ;
    UpdateModelRequestRateLimitRequest& operator=(const UpdateModelRequestRateLimitRequest &) = default ;
    UpdateModelRequestRateLimitRequest& operator=(UpdateModelRequestRateLimitRequest &&) = default ;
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

    virtual bool empty() const override { return this->consumerGroups_ == nullptr
        && this->consumers_ == nullptr && this->expectedRevision_ == nullptr && this->globalRpm_ == nullptr; };
    // consumerGroups Field Functions 
    bool hasConsumerGroups() const { return this->consumerGroups_ != nullptr;};
    void deleteConsumerGroups() { this->consumerGroups_ = nullptr;};
    inline const vector<UpdateModelRequestRateLimitRequest::ConsumerGroups> & getConsumerGroups() const { DARABONBA_PTR_GET_CONST(consumerGroups_, vector<UpdateModelRequestRateLimitRequest::ConsumerGroups>) };
    inline vector<UpdateModelRequestRateLimitRequest::ConsumerGroups> getConsumerGroups() { DARABONBA_PTR_GET(consumerGroups_, vector<UpdateModelRequestRateLimitRequest::ConsumerGroups>) };
    inline UpdateModelRequestRateLimitRequest& setConsumerGroups(const vector<UpdateModelRequestRateLimitRequest::ConsumerGroups> & consumerGroups) { DARABONBA_PTR_SET_VALUE(consumerGroups_, consumerGroups) };
    inline UpdateModelRequestRateLimitRequest& setConsumerGroups(vector<UpdateModelRequestRateLimitRequest::ConsumerGroups> && consumerGroups) { DARABONBA_PTR_SET_RVALUE(consumerGroups_, consumerGroups) };


    // consumers Field Functions 
    bool hasConsumers() const { return this->consumers_ != nullptr;};
    void deleteConsumers() { this->consumers_ = nullptr;};
    inline const vector<UpdateModelRequestRateLimitRequest::Consumers> & getConsumers() const { DARABONBA_PTR_GET_CONST(consumers_, vector<UpdateModelRequestRateLimitRequest::Consumers>) };
    inline vector<UpdateModelRequestRateLimitRequest::Consumers> getConsumers() { DARABONBA_PTR_GET(consumers_, vector<UpdateModelRequestRateLimitRequest::Consumers>) };
    inline UpdateModelRequestRateLimitRequest& setConsumers(const vector<UpdateModelRequestRateLimitRequest::Consumers> & consumers) { DARABONBA_PTR_SET_VALUE(consumers_, consumers) };
    inline UpdateModelRequestRateLimitRequest& setConsumers(vector<UpdateModelRequestRateLimitRequest::Consumers> && consumers) { DARABONBA_PTR_SET_RVALUE(consumers_, consumers) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline int64_t getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, 0L) };
    inline UpdateModelRequestRateLimitRequest& setExpectedRevision(int64_t expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


    // globalRpm Field Functions 
    bool hasGlobalRpm() const { return this->globalRpm_ != nullptr;};
    void deleteGlobalRpm() { this->globalRpm_ = nullptr;};
    inline int64_t getGlobalRpm() const { DARABONBA_PTR_GET_DEFAULT(globalRpm_, 0L) };
    inline UpdateModelRequestRateLimitRequest& setGlobalRpm(int64_t globalRpm) { DARABONBA_PTR_SET_VALUE(globalRpm_, globalRpm) };


  protected:
    // The list of per-member quotas for consumer groups. Members in the same group are counted independently. Omitting this parameter or passing an empty array clears all RPM group rules for the model.
    shared_ptr<vector<UpdateModelRequestRateLimitRequest::ConsumerGroups>> consumerGroups_ {};
    // The complete list of consumer quotas. Pass an empty array to clear the consumer quotas for the model.
    // 
    // This parameter is required.
    shared_ptr<vector<UpdateModelRequestRateLimitRequest::Consumers>> consumers_ {};
    // The revision returned by the last query. Set this parameter to 0 for the initial configuration.
    // 
    // This parameter is required.
    shared_ptr<int64_t> expectedRevision_ {};
    // The global requests per minute (RPM) limit for the model within the instance. Omitting this parameter disables the global quota.
    shared_ptr<int64_t> globalRpm_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif

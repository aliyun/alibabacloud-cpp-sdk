// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCONSUMERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCONSUMERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AkSkIdentityConfig.hpp>
#include <alibabacloud/models/ApiKeyIdentityConfig.hpp>
#include <alibabacloud/models/JwtIdentityConfig.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class GetConsumerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetConsumerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetConsumerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetConsumerResponseBody() = default ;
    GetConsumerResponseBody(const GetConsumerResponseBody &) = default ;
    GetConsumerResponseBody(GetConsumerResponseBody &&) = default ;
    GetConsumerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetConsumerResponseBody() = default ;
    GetConsumerResponseBody& operator=(const GetConsumerResponseBody &) = default ;
    GetConsumerResponseBody& operator=(GetConsumerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(akSkIdentityConfigs, akSkIdentityConfigs_);
        DARABONBA_PTR_TO_JSON(apiKeyIdentityConfig, apiKeyIdentityConfig_);
        DARABONBA_PTR_TO_JSON(consumerGroups, consumerGroups_);
        DARABONBA_PTR_TO_JSON(consumerId, consumerId_);
        DARABONBA_PTR_TO_JSON(createTimestamp, createTimestamp_);
        DARABONBA_PTR_TO_JSON(deployStatus, deployStatus_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(enable, enable_);
        DARABONBA_PTR_TO_JSON(expireAt, expireAt_);
        DARABONBA_PTR_TO_JSON(expireStatus, expireStatus_);
        DARABONBA_PTR_TO_JSON(extInfo, extInfo_);
        DARABONBA_PTR_TO_JSON(jwtIdentityConfig, jwtIdentityConfig_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(updateTimestamp, updateTimestamp_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(akSkIdentityConfigs, akSkIdentityConfigs_);
        DARABONBA_PTR_FROM_JSON(apiKeyIdentityConfig, apiKeyIdentityConfig_);
        DARABONBA_PTR_FROM_JSON(consumerGroups, consumerGroups_);
        DARABONBA_PTR_FROM_JSON(consumerId, consumerId_);
        DARABONBA_PTR_FROM_JSON(createTimestamp, createTimestamp_);
        DARABONBA_PTR_FROM_JSON(deployStatus, deployStatus_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(enable, enable_);
        DARABONBA_PTR_FROM_JSON(expireAt, expireAt_);
        DARABONBA_PTR_FROM_JSON(expireStatus, expireStatus_);
        DARABONBA_PTR_FROM_JSON(extInfo, extInfo_);
        DARABONBA_PTR_FROM_JSON(jwtIdentityConfig, jwtIdentityConfig_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(updateTimestamp, updateTimestamp_);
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
      class ConsumerGroups : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ConsumerGroups& obj) { 
          DARABONBA_PTR_TO_JSON(consumerGroupId, consumerGroupId_);
          DARABONBA_PTR_TO_JSON(description, description_);
          DARABONBA_PTR_TO_JSON(joinTimestamp, joinTimestamp_);
          DARABONBA_PTR_TO_JSON(name, name_);
        };
        friend void from_json(const Darabonba::Json& j, ConsumerGroups& obj) { 
          DARABONBA_PTR_FROM_JSON(consumerGroupId, consumerGroupId_);
          DARABONBA_PTR_FROM_JSON(description, description_);
          DARABONBA_PTR_FROM_JSON(joinTimestamp, joinTimestamp_);
          DARABONBA_PTR_FROM_JSON(name, name_);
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
        && this->description_ == nullptr && this->joinTimestamp_ == nullptr && this->name_ == nullptr; };
        // consumerGroupId Field Functions 
        bool hasConsumerGroupId() const { return this->consumerGroupId_ != nullptr;};
        void deleteConsumerGroupId() { this->consumerGroupId_ = nullptr;};
        inline string getConsumerGroupId() const { DARABONBA_PTR_GET_DEFAULT(consumerGroupId_, "") };
        inline ConsumerGroups& setConsumerGroupId(string consumerGroupId) { DARABONBA_PTR_SET_VALUE(consumerGroupId_, consumerGroupId) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline ConsumerGroups& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // joinTimestamp Field Functions 
        bool hasJoinTimestamp() const { return this->joinTimestamp_ != nullptr;};
        void deleteJoinTimestamp() { this->joinTimestamp_ = nullptr;};
        inline int64_t getJoinTimestamp() const { DARABONBA_PTR_GET_DEFAULT(joinTimestamp_, 0L) };
        inline ConsumerGroups& setJoinTimestamp(int64_t joinTimestamp) { DARABONBA_PTR_SET_VALUE(joinTimestamp_, joinTimestamp) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ConsumerGroups& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The ID of the consumer group to which the consumer belongs.
        shared_ptr<string> consumerGroupId_ {};
        // The description of the consumer group to which the consumer belongs.
        shared_ptr<string> description_ {};
        // The time when the consumer joined the consumer group, in UNIX milliseconds.
        shared_ptr<int64_t> joinTimestamp_ {};
        // The name of the consumer group to which the consumer belongs.
        shared_ptr<string> name_ {};
      };

      virtual bool empty() const override { return this->akSkIdentityConfigs_ == nullptr
        && this->apiKeyIdentityConfig_ == nullptr && this->consumerGroups_ == nullptr && this->consumerId_ == nullptr && this->createTimestamp_ == nullptr && this->deployStatus_ == nullptr
        && this->description_ == nullptr && this->enable_ == nullptr && this->expireAt_ == nullptr && this->expireStatus_ == nullptr && this->extInfo_ == nullptr
        && this->jwtIdentityConfig_ == nullptr && this->name_ == nullptr && this->updateTimestamp_ == nullptr; };
      // akSkIdentityConfigs Field Functions 
      bool hasAkSkIdentityConfigs() const { return this->akSkIdentityConfigs_ != nullptr;};
      void deleteAkSkIdentityConfigs() { this->akSkIdentityConfigs_ = nullptr;};
      inline const vector<AkSkIdentityConfig> & getAkSkIdentityConfigs() const { DARABONBA_PTR_GET_CONST(akSkIdentityConfigs_, vector<AkSkIdentityConfig>) };
      inline vector<AkSkIdentityConfig> getAkSkIdentityConfigs() { DARABONBA_PTR_GET(akSkIdentityConfigs_, vector<AkSkIdentityConfig>) };
      inline Data& setAkSkIdentityConfigs(const vector<AkSkIdentityConfig> & akSkIdentityConfigs) { DARABONBA_PTR_SET_VALUE(akSkIdentityConfigs_, akSkIdentityConfigs) };
      inline Data& setAkSkIdentityConfigs(vector<AkSkIdentityConfig> && akSkIdentityConfigs) { DARABONBA_PTR_SET_RVALUE(akSkIdentityConfigs_, akSkIdentityConfigs) };


      // apiKeyIdentityConfig Field Functions 
      bool hasApiKeyIdentityConfig() const { return this->apiKeyIdentityConfig_ != nullptr;};
      void deleteApiKeyIdentityConfig() { this->apiKeyIdentityConfig_ = nullptr;};
      inline const ApiKeyIdentityConfig & getApiKeyIdentityConfig() const { DARABONBA_PTR_GET_CONST(apiKeyIdentityConfig_, ApiKeyIdentityConfig) };
      inline ApiKeyIdentityConfig getApiKeyIdentityConfig() { DARABONBA_PTR_GET(apiKeyIdentityConfig_, ApiKeyIdentityConfig) };
      inline Data& setApiKeyIdentityConfig(const ApiKeyIdentityConfig & apiKeyIdentityConfig) { DARABONBA_PTR_SET_VALUE(apiKeyIdentityConfig_, apiKeyIdentityConfig) };
      inline Data& setApiKeyIdentityConfig(ApiKeyIdentityConfig && apiKeyIdentityConfig) { DARABONBA_PTR_SET_RVALUE(apiKeyIdentityConfig_, apiKeyIdentityConfig) };


      // consumerGroups Field Functions 
      bool hasConsumerGroups() const { return this->consumerGroups_ != nullptr;};
      void deleteConsumerGroups() { this->consumerGroups_ = nullptr;};
      inline const vector<Data::ConsumerGroups> & getConsumerGroups() const { DARABONBA_PTR_GET_CONST(consumerGroups_, vector<Data::ConsumerGroups>) };
      inline vector<Data::ConsumerGroups> getConsumerGroups() { DARABONBA_PTR_GET(consumerGroups_, vector<Data::ConsumerGroups>) };
      inline Data& setConsumerGroups(const vector<Data::ConsumerGroups> & consumerGroups) { DARABONBA_PTR_SET_VALUE(consumerGroups_, consumerGroups) };
      inline Data& setConsumerGroups(vector<Data::ConsumerGroups> && consumerGroups) { DARABONBA_PTR_SET_RVALUE(consumerGroups_, consumerGroups) };


      // consumerId Field Functions 
      bool hasConsumerId() const { return this->consumerId_ != nullptr;};
      void deleteConsumerId() { this->consumerId_ = nullptr;};
      inline string getConsumerId() const { DARABONBA_PTR_GET_DEFAULT(consumerId_, "") };
      inline Data& setConsumerId(string consumerId) { DARABONBA_PTR_SET_VALUE(consumerId_, consumerId) };


      // createTimestamp Field Functions 
      bool hasCreateTimestamp() const { return this->createTimestamp_ != nullptr;};
      void deleteCreateTimestamp() { this->createTimestamp_ = nullptr;};
      inline int64_t getCreateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(createTimestamp_, 0L) };
      inline Data& setCreateTimestamp(int64_t createTimestamp) { DARABONBA_PTR_SET_VALUE(createTimestamp_, createTimestamp) };


      // deployStatus Field Functions 
      bool hasDeployStatus() const { return this->deployStatus_ != nullptr;};
      void deleteDeployStatus() { this->deployStatus_ = nullptr;};
      inline string getDeployStatus() const { DARABONBA_PTR_GET_DEFAULT(deployStatus_, "") };
      inline Data& setDeployStatus(string deployStatus) { DARABONBA_PTR_SET_VALUE(deployStatus_, deployStatus) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // enable Field Functions 
      bool hasEnable() const { return this->enable_ != nullptr;};
      void deleteEnable() { this->enable_ = nullptr;};
      inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
      inline Data& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


      // expireAt Field Functions 
      bool hasExpireAt() const { return this->expireAt_ != nullptr;};
      void deleteExpireAt() { this->expireAt_ = nullptr;};
      inline int64_t getExpireAt() const { DARABONBA_PTR_GET_DEFAULT(expireAt_, 0L) };
      inline Data& setExpireAt(int64_t expireAt) { DARABONBA_PTR_SET_VALUE(expireAt_, expireAt) };


      // expireStatus Field Functions 
      bool hasExpireStatus() const { return this->expireStatus_ != nullptr;};
      void deleteExpireStatus() { this->expireStatus_ = nullptr;};
      inline string getExpireStatus() const { DARABONBA_PTR_GET_DEFAULT(expireStatus_, "") };
      inline Data& setExpireStatus(string expireStatus) { DARABONBA_PTR_SET_VALUE(expireStatus_, expireStatus) };


      // extInfo Field Functions 
      bool hasExtInfo() const { return this->extInfo_ != nullptr;};
      void deleteExtInfo() { this->extInfo_ = nullptr;};
      inline string getExtInfo() const { DARABONBA_PTR_GET_DEFAULT(extInfo_, "") };
      inline Data& setExtInfo(string extInfo) { DARABONBA_PTR_SET_VALUE(extInfo_, extInfo) };


      // jwtIdentityConfig Field Functions 
      bool hasJwtIdentityConfig() const { return this->jwtIdentityConfig_ != nullptr;};
      void deleteJwtIdentityConfig() { this->jwtIdentityConfig_ = nullptr;};
      inline const JwtIdentityConfig & getJwtIdentityConfig() const { DARABONBA_PTR_GET_CONST(jwtIdentityConfig_, JwtIdentityConfig) };
      inline JwtIdentityConfig getJwtIdentityConfig() { DARABONBA_PTR_GET(jwtIdentityConfig_, JwtIdentityConfig) };
      inline Data& setJwtIdentityConfig(const JwtIdentityConfig & jwtIdentityConfig) { DARABONBA_PTR_SET_VALUE(jwtIdentityConfig_, jwtIdentityConfig) };
      inline Data& setJwtIdentityConfig(JwtIdentityConfig && jwtIdentityConfig) { DARABONBA_PTR_SET_RVALUE(jwtIdentityConfig_, jwtIdentityConfig) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // updateTimestamp Field Functions 
      bool hasUpdateTimestamp() const { return this->updateTimestamp_ != nullptr;};
      void deleteUpdateTimestamp() { this->updateTimestamp_ = nullptr;};
      inline int64_t getUpdateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(updateTimestamp_, 0L) };
      inline Data& setUpdateTimestamp(int64_t updateTimestamp) { DARABONBA_PTR_SET_VALUE(updateTimestamp_, updateTimestamp) };


    protected:
      // The AK/SK identity authentication configurations.
      shared_ptr<vector<AkSkIdentityConfig>> akSkIdentityConfigs_ {};
      // The API key identity authentication configuration.
      shared_ptr<ApiKeyIdentityConfig> apiKeyIdentityConfig_ {};
      // The list of consumer groups to which the consumer belongs.
      shared_ptr<vector<Data::ConsumerGroups>> consumerGroups_ {};
      // The unique ID of the consumer.
      shared_ptr<string> consumerId_ {};
      // The creation timestamp of the consumer.
      shared_ptr<int64_t> createTimestamp_ {};
      // The publish status of the API in the current environment.
      shared_ptr<string> deployStatus_ {};
      // The description of the consumer.
      shared_ptr<string> description_ {};
      // Indicates whether the consumer is enabled.
      shared_ptr<bool> enable_ {};
      // The expiration time of the consumer, in UTC UNIX seconds. A null value indicates permanent validity and does not change the enable/disable semantics of the enable parameter.
      shared_ptr<int64_t> expireAt_ {};
      // The validity status calculated based on the current time. Valid values:
      // - Permanent: Permanently valid.
      // - InEffect: More than seven days remaining.
      // - AboutToExpire: More than zero and no more than seven days remaining.
      // - Expired: The expiration time has been reached.
      shared_ptr<string> expireStatus_ {};
      // The saved extension information of the consumer.
      shared_ptr<string> extInfo_ {};
      // The JWT identity authentication configuration.
      shared_ptr<JwtIdentityConfig> jwtIdentityConfig_ {};
      // The name of the consumer.
      shared_ptr<string> name_ {};
      // The last update timestamp of the consumer.
      shared_ptr<int64_t> updateTimestamp_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetConsumerResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetConsumerResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetConsumerResponseBody::Data) };
    inline GetConsumerResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetConsumerResponseBody::Data) };
    inline GetConsumerResponseBody& setData(const GetConsumerResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetConsumerResponseBody& setData(GetConsumerResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetConsumerResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetConsumerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response code. Ok is returned if the request is successful.
    shared_ptr<string> code_ {};
    // The response data, which contains the details of the consumer.
    shared_ptr<GetConsumerResponseBody::Data> data_ {};
    // The response message, which describes the request processing result.
    shared_ptr<string> message_ {};
    // The request ID, which is generated by the system to trace the call.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif

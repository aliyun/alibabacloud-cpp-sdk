// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEBATCHCONSUMERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEBATCHCONSUMERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class CreateBatchConsumerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateBatchConsumerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ConsumerGroupId, consumerGroupId_);
      DARABONBA_PTR_TO_JSON(Count, count_);
      DARABONBA_PTR_TO_JSON(CreditToken, creditToken_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
      DARABONBA_PTR_TO_JSON(GwClusterId, gwClusterId_);
      DARABONBA_PTR_TO_JSON(Points, points_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateBatchConsumerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ConsumerGroupId, consumerGroupId_);
      DARABONBA_PTR_FROM_JSON(Count, count_);
      DARABONBA_PTR_FROM_JSON(CreditToken, creditToken_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
      DARABONBA_PTR_FROM_JSON(GwClusterId, gwClusterId_);
      DARABONBA_PTR_FROM_JSON(Points, points_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    CreateBatchConsumerRequest() = default ;
    CreateBatchConsumerRequest(const CreateBatchConsumerRequest &) = default ;
    CreateBatchConsumerRequest(CreateBatchConsumerRequest &&) = default ;
    CreateBatchConsumerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateBatchConsumerRequest() = default ;
    CreateBatchConsumerRequest& operator=(const CreateBatchConsumerRequest &) = default ;
    CreateBatchConsumerRequest& operator=(CreateBatchConsumerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->consumerGroupId_ == nullptr && this->count_ == nullptr && this->creditToken_ == nullptr && this->description_ == nullptr && this->expireTime_ == nullptr
        && this->gwClusterId_ == nullptr && this->points_ == nullptr && this->regionId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateBatchConsumerRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // consumerGroupId Field Functions 
    bool hasConsumerGroupId() const { return this->consumerGroupId_ != nullptr;};
    void deleteConsumerGroupId() { this->consumerGroupId_ = nullptr;};
    inline string getConsumerGroupId() const { DARABONBA_PTR_GET_DEFAULT(consumerGroupId_, "") };
    inline CreateBatchConsumerRequest& setConsumerGroupId(string consumerGroupId) { DARABONBA_PTR_SET_VALUE(consumerGroupId_, consumerGroupId) };


    // count Field Functions 
    bool hasCount() const { return this->count_ != nullptr;};
    void deleteCount() { this->count_ = nullptr;};
    inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
    inline CreateBatchConsumerRequest& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


    // creditToken Field Functions 
    bool hasCreditToken() const { return this->creditToken_ != nullptr;};
    void deleteCreditToken() { this->creditToken_ = nullptr;};
    inline string getCreditToken() const { DARABONBA_PTR_GET_DEFAULT(creditToken_, "") };
    inline CreateBatchConsumerRequest& setCreditToken(string creditToken) { DARABONBA_PTR_SET_VALUE(creditToken_, creditToken) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateBatchConsumerRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // expireTime Field Functions 
    bool hasExpireTime() const { return this->expireTime_ != nullptr;};
    void deleteExpireTime() { this->expireTime_ = nullptr;};
    inline string getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, "") };
    inline CreateBatchConsumerRequest& setExpireTime(string expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


    // gwClusterId Field Functions 
    bool hasGwClusterId() const { return this->gwClusterId_ != nullptr;};
    void deleteGwClusterId() { this->gwClusterId_ = nullptr;};
    inline string getGwClusterId() const { DARABONBA_PTR_GET_DEFAULT(gwClusterId_, "") };
    inline CreateBatchConsumerRequest& setGwClusterId(string gwClusterId) { DARABONBA_PTR_SET_VALUE(gwClusterId_, gwClusterId) };


    // points Field Functions 
    bool hasPoints() const { return this->points_ != nullptr;};
    void deletePoints() { this->points_ = nullptr;};
    inline int64_t getPoints() const { DARABONBA_PTR_GET_DEFAULT(points_, 0L) };
    inline CreateBatchConsumerRequest& setPoints(int64_t points) { DARABONBA_PTR_SET_VALUE(points_, points) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateBatchConsumerRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The client token that is used to ensure the idempotence of the request and prevent duplicate submissions. The value is generated by the client and must be unique across different requests. The value is case-sensitive and can be up to 64 ASCII characters in length.
    shared_ptr<string> clientToken_ {};
    // The ID of the consumer group. The default automatic selection logic is currently not effective. You must obtain the ID by calling DescribeConsumerGroups with GwClusterId and RegionId and explicitly pass it in.
    shared_ptr<string> consumerGroupId_ {};
    // The number of user API keys.
    shared_ptr<int32_t> count_ {};
    // The credit token. The standard path does not support omitting this parameter. You must first call CreateGwConsumerOrder to obtain the credit token and then pass it in.
    shared_ptr<string> creditToken_ {};
    // The description prefix of the consumer.
    shared_ptr<string> description_ {};
    // The unified expiration time for the API keys in this batch. The value must be a future time in ISO 8601 format with a time zone. This parameter must be passed in together with Points and is mutually exclusive with CreditToken. The keys are asynchronously disabled upon expiration.
    shared_ptr<string> expireTime_ {};
    // The gateway instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> gwClusterId_ {};
    // The independent cumulative point budget for each API key. The value must be a positive integer. All keys in the same batch have the same quota. The product of Count and Points cannot exceed the int64 range. This parameter must be passed in together with ExpireTime and is mutually exclusive with CreditToken. Token usage is converted to points based on CostRule. Asynchronous circuit breaking is triggered when the quota is reached, and the actual usage may exceed the quota.
    shared_ptr<int64_t> points_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif

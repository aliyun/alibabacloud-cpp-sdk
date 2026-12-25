// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeGatewayResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewayResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ActivatedTime, activatedTime_);
      DARABONBA_PTR_TO_JSON(BuyURL, buyURL_);
      DARABONBA_PTR_TO_JSON(Capacity, capacity_);
      DARABONBA_PTR_TO_JSON(Category, category_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(CommonBuyInstanceId, commonBuyInstanceId_);
      DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
      DARABONBA_PTR_TO_JSON(DataLoadInterval, dataLoadInterval_);
      DARABONBA_PTR_TO_JSON(DataLoadType, dataLoadType_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EcsInstanceId, ecsInstanceId_);
      DARABONBA_PTR_TO_JSON(ElasticGateway, elasticGateway_);
      DARABONBA_PTR_TO_JSON(ElasticNodes, elasticNodes_);
      DARABONBA_PTR_TO_JSON(ExpireStatus, expireStatus_);
      DARABONBA_PTR_TO_JSON(ExpiredTime, expiredTime_);
      DARABONBA_PTR_TO_JSON(GatewayClass, gatewayClass_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(GatewayRegionId, gatewayRegionId_);
      DARABONBA_PTR_TO_JSON(GatewayType, gatewayType_);
      DARABONBA_PTR_TO_JSON(GatewayVersion, gatewayVersion_);
      DARABONBA_PTR_TO_JSON(HighAvailability, highAvailability_);
      DARABONBA_PTR_TO_JSON(InnerIp, innerIp_);
      DARABONBA_PTR_TO_JSON(InnerIpv6Ip, innerIpv6Ip_);
      DARABONBA_PTR_TO_JSON(Ip, ip_);
      DARABONBA_PTR_TO_JSON(IsPostPaid, isPostPaid_);
      DARABONBA_PTR_TO_JSON(IsReleaseAfterExpiration, isReleaseAfterExpiration_);
      DARABONBA_PTR_TO_JSON(LastErrorKey, lastErrorKey_);
      DARABONBA_PTR_TO_JSON(Location, location_);
      DARABONBA_PTR_TO_JSON(MaxThroughput, maxThroughput_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PublicNetworkBandwidth, publicNetworkBandwidth_);
      DARABONBA_PTR_TO_JSON(RenewURL, renewURL_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SecondaryVSwitchId, secondaryVSwitchId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(StorageBundleId, storageBundleId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(Type, type_);
      DARABONBA_PTR_TO_JSON(UntrustedEnvInstanceType, untrustedEnvInstanceType_);
      DARABONBA_PTR_TO_JSON(UntrustedEnvOssEndpoint, untrustedEnvOssEndpoint_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewayResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ActivatedTime, activatedTime_);
      DARABONBA_PTR_FROM_JSON(BuyURL, buyURL_);
      DARABONBA_PTR_FROM_JSON(Capacity, capacity_);
      DARABONBA_PTR_FROM_JSON(Category, category_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(CommonBuyInstanceId, commonBuyInstanceId_);
      DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
      DARABONBA_PTR_FROM_JSON(DataLoadInterval, dataLoadInterval_);
      DARABONBA_PTR_FROM_JSON(DataLoadType, dataLoadType_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EcsInstanceId, ecsInstanceId_);
      DARABONBA_PTR_FROM_JSON(ElasticGateway, elasticGateway_);
      DARABONBA_PTR_FROM_JSON(ElasticNodes, elasticNodes_);
      DARABONBA_PTR_FROM_JSON(ExpireStatus, expireStatus_);
      DARABONBA_PTR_FROM_JSON(ExpiredTime, expiredTime_);
      DARABONBA_PTR_FROM_JSON(GatewayClass, gatewayClass_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(GatewayRegionId, gatewayRegionId_);
      DARABONBA_PTR_FROM_JSON(GatewayType, gatewayType_);
      DARABONBA_PTR_FROM_JSON(GatewayVersion, gatewayVersion_);
      DARABONBA_PTR_FROM_JSON(HighAvailability, highAvailability_);
      DARABONBA_PTR_FROM_JSON(InnerIp, innerIp_);
      DARABONBA_PTR_FROM_JSON(InnerIpv6Ip, innerIpv6Ip_);
      DARABONBA_PTR_FROM_JSON(Ip, ip_);
      DARABONBA_PTR_FROM_JSON(IsPostPaid, isPostPaid_);
      DARABONBA_PTR_FROM_JSON(IsReleaseAfterExpiration, isReleaseAfterExpiration_);
      DARABONBA_PTR_FROM_JSON(LastErrorKey, lastErrorKey_);
      DARABONBA_PTR_FROM_JSON(Location, location_);
      DARABONBA_PTR_FROM_JSON(MaxThroughput, maxThroughput_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PublicNetworkBandwidth, publicNetworkBandwidth_);
      DARABONBA_PTR_FROM_JSON(RenewURL, renewURL_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SecondaryVSwitchId, secondaryVSwitchId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(StorageBundleId, storageBundleId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
      DARABONBA_PTR_FROM_JSON(UntrustedEnvInstanceType, untrustedEnvInstanceType_);
      DARABONBA_PTR_FROM_JSON(UntrustedEnvOssEndpoint, untrustedEnvOssEndpoint_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    DescribeGatewayResponseBody() = default ;
    DescribeGatewayResponseBody(const DescribeGatewayResponseBody &) = default ;
    DescribeGatewayResponseBody(DescribeGatewayResponseBody &&) = default ;
    DescribeGatewayResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewayResponseBody() = default ;
    DescribeGatewayResponseBody& operator=(const DescribeGatewayResponseBody &) = default ;
    DescribeGatewayResponseBody& operator=(DescribeGatewayResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ElasticNodes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ElasticNodes& obj) { 
        DARABONBA_PTR_TO_JSON(ElasticNode, elasticNode_);
      };
      friend void from_json(const Darabonba::Json& j, ElasticNodes& obj) { 
        DARABONBA_PTR_FROM_JSON(ElasticNode, elasticNode_);
      };
      ElasticNodes() = default ;
      ElasticNodes(const ElasticNodes &) = default ;
      ElasticNodes(ElasticNodes &&) = default ;
      ElasticNodes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ElasticNodes() = default ;
      ElasticNodes& operator=(const ElasticNodes &) = default ;
      ElasticNodes& operator=(ElasticNodes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->elasticNode_ == nullptr; };
      // elasticNode Field Functions 
      bool hasElasticNode() const { return this->elasticNode_ != nullptr;};
      void deleteElasticNode() { this->elasticNode_ = nullptr;};
      inline const vector<string> & getElasticNode() const { DARABONBA_PTR_GET_CONST(elasticNode_, vector<string>) };
      inline vector<string> getElasticNode() { DARABONBA_PTR_GET(elasticNode_, vector<string>) };
      inline ElasticNodes& setElasticNode(const vector<string> & elasticNode) { DARABONBA_PTR_SET_VALUE(elasticNode_, elasticNode) };
      inline ElasticNodes& setElasticNode(vector<string> && elasticNode) { DARABONBA_PTR_SET_RVALUE(elasticNode_, elasticNode) };


    protected:
      shared_ptr<vector<string>> elasticNode_ {};
    };

    virtual bool empty() const override { return this->activatedTime_ == nullptr
        && this->buyURL_ == nullptr && this->capacity_ == nullptr && this->category_ == nullptr && this->code_ == nullptr && this->commonBuyInstanceId_ == nullptr
        && this->createdTime_ == nullptr && this->dataLoadInterval_ == nullptr && this->dataLoadType_ == nullptr && this->description_ == nullptr && this->ecsInstanceId_ == nullptr
        && this->elasticGateway_ == nullptr && this->elasticNodes_ == nullptr && this->expireStatus_ == nullptr && this->expiredTime_ == nullptr && this->gatewayClass_ == nullptr
        && this->gatewayId_ == nullptr && this->gatewayRegionId_ == nullptr && this->gatewayType_ == nullptr && this->gatewayVersion_ == nullptr && this->highAvailability_ == nullptr
        && this->innerIp_ == nullptr && this->innerIpv6Ip_ == nullptr && this->ip_ == nullptr && this->isPostPaid_ == nullptr && this->isReleaseAfterExpiration_ == nullptr
        && this->lastErrorKey_ == nullptr && this->location_ == nullptr && this->maxThroughput_ == nullptr && this->message_ == nullptr && this->name_ == nullptr
        && this->publicNetworkBandwidth_ == nullptr && this->renewURL_ == nullptr && this->requestId_ == nullptr && this->secondaryVSwitchId_ == nullptr && this->status_ == nullptr
        && this->storageBundleId_ == nullptr && this->success_ == nullptr && this->taskId_ == nullptr && this->type_ == nullptr && this->untrustedEnvInstanceType_ == nullptr
        && this->untrustedEnvOssEndpoint_ == nullptr && this->vSwitchId_ == nullptr && this->vpcId_ == nullptr; };
    // activatedTime Field Functions 
    bool hasActivatedTime() const { return this->activatedTime_ != nullptr;};
    void deleteActivatedTime() { this->activatedTime_ = nullptr;};
    inline int64_t getActivatedTime() const { DARABONBA_PTR_GET_DEFAULT(activatedTime_, 0L) };
    inline DescribeGatewayResponseBody& setActivatedTime(int64_t activatedTime) { DARABONBA_PTR_SET_VALUE(activatedTime_, activatedTime) };


    // buyURL Field Functions 
    bool hasBuyURL() const { return this->buyURL_ != nullptr;};
    void deleteBuyURL() { this->buyURL_ = nullptr;};
    inline string getBuyURL() const { DARABONBA_PTR_GET_DEFAULT(buyURL_, "") };
    inline DescribeGatewayResponseBody& setBuyURL(string buyURL) { DARABONBA_PTR_SET_VALUE(buyURL_, buyURL) };


    // capacity Field Functions 
    bool hasCapacity() const { return this->capacity_ != nullptr;};
    void deleteCapacity() { this->capacity_ = nullptr;};
    inline int32_t getCapacity() const { DARABONBA_PTR_GET_DEFAULT(capacity_, 0) };
    inline DescribeGatewayResponseBody& setCapacity(int32_t capacity) { DARABONBA_PTR_SET_VALUE(capacity_, capacity) };


    // category Field Functions 
    bool hasCategory() const { return this->category_ != nullptr;};
    void deleteCategory() { this->category_ = nullptr;};
    inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
    inline DescribeGatewayResponseBody& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeGatewayResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // commonBuyInstanceId Field Functions 
    bool hasCommonBuyInstanceId() const { return this->commonBuyInstanceId_ != nullptr;};
    void deleteCommonBuyInstanceId() { this->commonBuyInstanceId_ = nullptr;};
    inline string getCommonBuyInstanceId() const { DARABONBA_PTR_GET_DEFAULT(commonBuyInstanceId_, "") };
    inline DescribeGatewayResponseBody& setCommonBuyInstanceId(string commonBuyInstanceId) { DARABONBA_PTR_SET_VALUE(commonBuyInstanceId_, commonBuyInstanceId) };


    // createdTime Field Functions 
    bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
    void deleteCreatedTime() { this->createdTime_ = nullptr;};
    inline int64_t getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, 0L) };
    inline DescribeGatewayResponseBody& setCreatedTime(int64_t createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


    // dataLoadInterval Field Functions 
    bool hasDataLoadInterval() const { return this->dataLoadInterval_ != nullptr;};
    void deleteDataLoadInterval() { this->dataLoadInterval_ = nullptr;};
    inline int32_t getDataLoadInterval() const { DARABONBA_PTR_GET_DEFAULT(dataLoadInterval_, 0) };
    inline DescribeGatewayResponseBody& setDataLoadInterval(int32_t dataLoadInterval) { DARABONBA_PTR_SET_VALUE(dataLoadInterval_, dataLoadInterval) };


    // dataLoadType Field Functions 
    bool hasDataLoadType() const { return this->dataLoadType_ != nullptr;};
    void deleteDataLoadType() { this->dataLoadType_ = nullptr;};
    inline string getDataLoadType() const { DARABONBA_PTR_GET_DEFAULT(dataLoadType_, "") };
    inline DescribeGatewayResponseBody& setDataLoadType(string dataLoadType) { DARABONBA_PTR_SET_VALUE(dataLoadType_, dataLoadType) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline DescribeGatewayResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // ecsInstanceId Field Functions 
    bool hasEcsInstanceId() const { return this->ecsInstanceId_ != nullptr;};
    void deleteEcsInstanceId() { this->ecsInstanceId_ = nullptr;};
    inline string getEcsInstanceId() const { DARABONBA_PTR_GET_DEFAULT(ecsInstanceId_, "") };
    inline DescribeGatewayResponseBody& setEcsInstanceId(string ecsInstanceId) { DARABONBA_PTR_SET_VALUE(ecsInstanceId_, ecsInstanceId) };


    // elasticGateway Field Functions 
    bool hasElasticGateway() const { return this->elasticGateway_ != nullptr;};
    void deleteElasticGateway() { this->elasticGateway_ = nullptr;};
    inline bool getElasticGateway() const { DARABONBA_PTR_GET_DEFAULT(elasticGateway_, false) };
    inline DescribeGatewayResponseBody& setElasticGateway(bool elasticGateway) { DARABONBA_PTR_SET_VALUE(elasticGateway_, elasticGateway) };


    // elasticNodes Field Functions 
    bool hasElasticNodes() const { return this->elasticNodes_ != nullptr;};
    void deleteElasticNodes() { this->elasticNodes_ = nullptr;};
    inline const DescribeGatewayResponseBody::ElasticNodes & getElasticNodes() const { DARABONBA_PTR_GET_CONST(elasticNodes_, DescribeGatewayResponseBody::ElasticNodes) };
    inline DescribeGatewayResponseBody::ElasticNodes getElasticNodes() { DARABONBA_PTR_GET(elasticNodes_, DescribeGatewayResponseBody::ElasticNodes) };
    inline DescribeGatewayResponseBody& setElasticNodes(const DescribeGatewayResponseBody::ElasticNodes & elasticNodes) { DARABONBA_PTR_SET_VALUE(elasticNodes_, elasticNodes) };
    inline DescribeGatewayResponseBody& setElasticNodes(DescribeGatewayResponseBody::ElasticNodes && elasticNodes) { DARABONBA_PTR_SET_RVALUE(elasticNodes_, elasticNodes) };


    // expireStatus Field Functions 
    bool hasExpireStatus() const { return this->expireStatus_ != nullptr;};
    void deleteExpireStatus() { this->expireStatus_ = nullptr;};
    inline int32_t getExpireStatus() const { DARABONBA_PTR_GET_DEFAULT(expireStatus_, 0) };
    inline DescribeGatewayResponseBody& setExpireStatus(int32_t expireStatus) { DARABONBA_PTR_SET_VALUE(expireStatus_, expireStatus) };


    // expiredTime Field Functions 
    bool hasExpiredTime() const { return this->expiredTime_ != nullptr;};
    void deleteExpiredTime() { this->expiredTime_ = nullptr;};
    inline int64_t getExpiredTime() const { DARABONBA_PTR_GET_DEFAULT(expiredTime_, 0L) };
    inline DescribeGatewayResponseBody& setExpiredTime(int64_t expiredTime) { DARABONBA_PTR_SET_VALUE(expiredTime_, expiredTime) };


    // gatewayClass Field Functions 
    bool hasGatewayClass() const { return this->gatewayClass_ != nullptr;};
    void deleteGatewayClass() { this->gatewayClass_ = nullptr;};
    inline string getGatewayClass() const { DARABONBA_PTR_GET_DEFAULT(gatewayClass_, "") };
    inline DescribeGatewayResponseBody& setGatewayClass(string gatewayClass) { DARABONBA_PTR_SET_VALUE(gatewayClass_, gatewayClass) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline DescribeGatewayResponseBody& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // gatewayRegionId Field Functions 
    bool hasGatewayRegionId() const { return this->gatewayRegionId_ != nullptr;};
    void deleteGatewayRegionId() { this->gatewayRegionId_ = nullptr;};
    inline string getGatewayRegionId() const { DARABONBA_PTR_GET_DEFAULT(gatewayRegionId_, "") };
    inline DescribeGatewayResponseBody& setGatewayRegionId(string gatewayRegionId) { DARABONBA_PTR_SET_VALUE(gatewayRegionId_, gatewayRegionId) };


    // gatewayType Field Functions 
    bool hasGatewayType() const { return this->gatewayType_ != nullptr;};
    void deleteGatewayType() { this->gatewayType_ = nullptr;};
    inline string getGatewayType() const { DARABONBA_PTR_GET_DEFAULT(gatewayType_, "") };
    inline DescribeGatewayResponseBody& setGatewayType(string gatewayType) { DARABONBA_PTR_SET_VALUE(gatewayType_, gatewayType) };


    // gatewayVersion Field Functions 
    bool hasGatewayVersion() const { return this->gatewayVersion_ != nullptr;};
    void deleteGatewayVersion() { this->gatewayVersion_ = nullptr;};
    inline string getGatewayVersion() const { DARABONBA_PTR_GET_DEFAULT(gatewayVersion_, "") };
    inline DescribeGatewayResponseBody& setGatewayVersion(string gatewayVersion) { DARABONBA_PTR_SET_VALUE(gatewayVersion_, gatewayVersion) };


    // highAvailability Field Functions 
    bool hasHighAvailability() const { return this->highAvailability_ != nullptr;};
    void deleteHighAvailability() { this->highAvailability_ = nullptr;};
    inline bool getHighAvailability() const { DARABONBA_PTR_GET_DEFAULT(highAvailability_, false) };
    inline DescribeGatewayResponseBody& setHighAvailability(bool highAvailability) { DARABONBA_PTR_SET_VALUE(highAvailability_, highAvailability) };


    // innerIp Field Functions 
    bool hasInnerIp() const { return this->innerIp_ != nullptr;};
    void deleteInnerIp() { this->innerIp_ = nullptr;};
    inline string getInnerIp() const { DARABONBA_PTR_GET_DEFAULT(innerIp_, "") };
    inline DescribeGatewayResponseBody& setInnerIp(string innerIp) { DARABONBA_PTR_SET_VALUE(innerIp_, innerIp) };


    // innerIpv6Ip Field Functions 
    bool hasInnerIpv6Ip() const { return this->innerIpv6Ip_ != nullptr;};
    void deleteInnerIpv6Ip() { this->innerIpv6Ip_ = nullptr;};
    inline string getInnerIpv6Ip() const { DARABONBA_PTR_GET_DEFAULT(innerIpv6Ip_, "") };
    inline DescribeGatewayResponseBody& setInnerIpv6Ip(string innerIpv6Ip) { DARABONBA_PTR_SET_VALUE(innerIpv6Ip_, innerIpv6Ip) };


    // ip Field Functions 
    bool hasIp() const { return this->ip_ != nullptr;};
    void deleteIp() { this->ip_ = nullptr;};
    inline string getIp() const { DARABONBA_PTR_GET_DEFAULT(ip_, "") };
    inline DescribeGatewayResponseBody& setIp(string ip) { DARABONBA_PTR_SET_VALUE(ip_, ip) };


    // isPostPaid Field Functions 
    bool hasIsPostPaid() const { return this->isPostPaid_ != nullptr;};
    void deleteIsPostPaid() { this->isPostPaid_ = nullptr;};
    inline bool getIsPostPaid() const { DARABONBA_PTR_GET_DEFAULT(isPostPaid_, false) };
    inline DescribeGatewayResponseBody& setIsPostPaid(bool isPostPaid) { DARABONBA_PTR_SET_VALUE(isPostPaid_, isPostPaid) };


    // isReleaseAfterExpiration Field Functions 
    bool hasIsReleaseAfterExpiration() const { return this->isReleaseAfterExpiration_ != nullptr;};
    void deleteIsReleaseAfterExpiration() { this->isReleaseAfterExpiration_ = nullptr;};
    inline bool getIsReleaseAfterExpiration() const { DARABONBA_PTR_GET_DEFAULT(isReleaseAfterExpiration_, false) };
    inline DescribeGatewayResponseBody& setIsReleaseAfterExpiration(bool isReleaseAfterExpiration) { DARABONBA_PTR_SET_VALUE(isReleaseAfterExpiration_, isReleaseAfterExpiration) };


    // lastErrorKey Field Functions 
    bool hasLastErrorKey() const { return this->lastErrorKey_ != nullptr;};
    void deleteLastErrorKey() { this->lastErrorKey_ = nullptr;};
    inline string getLastErrorKey() const { DARABONBA_PTR_GET_DEFAULT(lastErrorKey_, "") };
    inline DescribeGatewayResponseBody& setLastErrorKey(string lastErrorKey) { DARABONBA_PTR_SET_VALUE(lastErrorKey_, lastErrorKey) };


    // location Field Functions 
    bool hasLocation() const { return this->location_ != nullptr;};
    void deleteLocation() { this->location_ = nullptr;};
    inline string getLocation() const { DARABONBA_PTR_GET_DEFAULT(location_, "") };
    inline DescribeGatewayResponseBody& setLocation(string location) { DARABONBA_PTR_SET_VALUE(location_, location) };


    // maxThroughput Field Functions 
    bool hasMaxThroughput() const { return this->maxThroughput_ != nullptr;};
    void deleteMaxThroughput() { this->maxThroughput_ = nullptr;};
    inline int32_t getMaxThroughput() const { DARABONBA_PTR_GET_DEFAULT(maxThroughput_, 0) };
    inline DescribeGatewayResponseBody& setMaxThroughput(int32_t maxThroughput) { DARABONBA_PTR_SET_VALUE(maxThroughput_, maxThroughput) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeGatewayResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline DescribeGatewayResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // publicNetworkBandwidth Field Functions 
    bool hasPublicNetworkBandwidth() const { return this->publicNetworkBandwidth_ != nullptr;};
    void deletePublicNetworkBandwidth() { this->publicNetworkBandwidth_ = nullptr;};
    inline int32_t getPublicNetworkBandwidth() const { DARABONBA_PTR_GET_DEFAULT(publicNetworkBandwidth_, 0) };
    inline DescribeGatewayResponseBody& setPublicNetworkBandwidth(int32_t publicNetworkBandwidth) { DARABONBA_PTR_SET_VALUE(publicNetworkBandwidth_, publicNetworkBandwidth) };


    // renewURL Field Functions 
    bool hasRenewURL() const { return this->renewURL_ != nullptr;};
    void deleteRenewURL() { this->renewURL_ = nullptr;};
    inline string getRenewURL() const { DARABONBA_PTR_GET_DEFAULT(renewURL_, "") };
    inline DescribeGatewayResponseBody& setRenewURL(string renewURL) { DARABONBA_PTR_SET_VALUE(renewURL_, renewURL) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeGatewayResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // secondaryVSwitchId Field Functions 
    bool hasSecondaryVSwitchId() const { return this->secondaryVSwitchId_ != nullptr;};
    void deleteSecondaryVSwitchId() { this->secondaryVSwitchId_ = nullptr;};
    inline string getSecondaryVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(secondaryVSwitchId_, "") };
    inline DescribeGatewayResponseBody& setSecondaryVSwitchId(string secondaryVSwitchId) { DARABONBA_PTR_SET_VALUE(secondaryVSwitchId_, secondaryVSwitchId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DescribeGatewayResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // storageBundleId Field Functions 
    bool hasStorageBundleId() const { return this->storageBundleId_ != nullptr;};
    void deleteStorageBundleId() { this->storageBundleId_ = nullptr;};
    inline string getStorageBundleId() const { DARABONBA_PTR_GET_DEFAULT(storageBundleId_, "") };
    inline DescribeGatewayResponseBody& setStorageBundleId(string storageBundleId) { DARABONBA_PTR_SET_VALUE(storageBundleId_, storageBundleId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeGatewayResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline DescribeGatewayResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline DescribeGatewayResponseBody& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // untrustedEnvInstanceType Field Functions 
    bool hasUntrustedEnvInstanceType() const { return this->untrustedEnvInstanceType_ != nullptr;};
    void deleteUntrustedEnvInstanceType() { this->untrustedEnvInstanceType_ = nullptr;};
    inline string getUntrustedEnvInstanceType() const { DARABONBA_PTR_GET_DEFAULT(untrustedEnvInstanceType_, "") };
    inline DescribeGatewayResponseBody& setUntrustedEnvInstanceType(string untrustedEnvInstanceType) { DARABONBA_PTR_SET_VALUE(untrustedEnvInstanceType_, untrustedEnvInstanceType) };


    // untrustedEnvOssEndpoint Field Functions 
    bool hasUntrustedEnvOssEndpoint() const { return this->untrustedEnvOssEndpoint_ != nullptr;};
    void deleteUntrustedEnvOssEndpoint() { this->untrustedEnvOssEndpoint_ = nullptr;};
    inline string getUntrustedEnvOssEndpoint() const { DARABONBA_PTR_GET_DEFAULT(untrustedEnvOssEndpoint_, "") };
    inline DescribeGatewayResponseBody& setUntrustedEnvOssEndpoint(string untrustedEnvOssEndpoint) { DARABONBA_PTR_SET_VALUE(untrustedEnvOssEndpoint_, untrustedEnvOssEndpoint) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline DescribeGatewayResponseBody& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline DescribeGatewayResponseBody& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The time when the gateway was activated. The timestamp is in seconds.
    shared_ptr<int64_t> activatedTime_ {};
    // The purchase and payment URL for the subscription gateway when the payment is incomplete.
    shared_ptr<string> buyURL_ {};
    // **[Deprecated]**
    shared_ptr<int32_t> capacity_ {};
    // The category of the gateway. Default value: `Aliyun`.
    shared_ptr<string> category_ {};
    // The status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The instance ID of the subscription gateway in the sales system.
    shared_ptr<string> commonBuyInstanceId_ {};
    // The time when the gateway was created. The timestamp is in seconds.
    shared_ptr<int64_t> createdTime_ {};
    // **[Deprecated]**
    shared_ptr<int32_t> dataLoadInterval_ {};
    // **[Deprecated]**
    shared_ptr<string> dataLoadType_ {};
    // The description of the gateway.
    shared_ptr<string> description_ {};
    // The ECS instance ID.
    shared_ptr<string> ecsInstanceId_ {};
    // **[Deprecated]**
    shared_ptr<bool> elasticGateway_ {};
    shared_ptr<DescribeGatewayResponseBody::ElasticNodes> elasticNodes_ {};
    // The expiration status of the subscription gateway. Valid values:
    // 
    // - 0: normal
    // 
    // - 1: expiring
    //  
    // - 2: expired
    shared_ptr<int32_t> expireStatus_ {};
    // The expiration time of the subscription gateway. The timestamp is in milliseconds.
    shared_ptr<int64_t> expiredTime_ {};
    // The specifications of the gateway. This parameter is returned only if the gateway is a cloud gateway. Valid values:
    // 
    // - Basic: basic
    // 
    // - Standard: standard
    // 
    // - Enhanced: enhanced
    // 
    // - Advanced: advanced
    shared_ptr<string> gatewayClass_ {};
    // The gateway ID.
    shared_ptr<string> gatewayId_ {};
    // The region of the gateway.
    shared_ptr<string> gatewayRegionId_ {};
    // The type of the gateway. Valid values:
    // 
    // - File: file gateway
    // 
    // - Iscsi: block gateway
    shared_ptr<string> gatewayType_ {};
    // The version of the gateway.
    shared_ptr<string> gatewayVersion_ {};
    // Indicates whether the gateway is a high-availability gateway.
    shared_ptr<bool> highAvailability_ {};
    // The mount IP address.
    shared_ptr<string> innerIp_ {};
    // The IPv6 address.
    shared_ptr<string> innerIpv6Ip_ {};
    // The public IP address.
    shared_ptr<string> ip_ {};
    // Indicates whether the gateway is a pay-as-you-go gateway. Valid values:
    // 
    // - true: The gateway is a pay-as-you-go gateway.
    // 
    // - false: The gateway is a subscription gateway.
    shared_ptr<bool> isPostPaid_ {};
    // Indicates whether an upfront gateway is released upon expiration. Valid values:
    // 
    // - true: The gateway is automatically released and directly accepted.
    // 
    // - false: The billing method of the upfront gateway is automatically changed to the pay-as-you-go pattern upon expiration.
    shared_ptr<bool> isReleaseAfterExpiration_ {};
    // The error keyword.
    shared_ptr<string> lastErrorKey_ {};
    // The location of the gateway. Valid values:
    // 
    // - Cloud: cloud gateway
    // 
    // - On_Premise: on-premises gateway
    shared_ptr<string> location_ {};
    // **[Deprecated]**
    shared_ptr<int32_t> maxThroughput_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The name of the gateway.
    shared_ptr<string> name_ {};
    // The Internet bandwidth for data, in Mbit/s. This parameter is returned if the gateway is a cloud gateway.
    shared_ptr<int32_t> publicNetworkBandwidth_ {};
    // The renewal URL for the subscription gateway.
    shared_ptr<string> renewURL_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The vSwitch ID of the secondary node for the high-availability gateway.
    shared_ptr<string> secondaryVSwitchId_ {};
    // The status of the gateway. Valid values:
    // 
    // - Initialized: initialized
    // 
    // - Deactivated: deactivated
    // 
    // - Activated: activated
    // 
    // - Deploying: deploying
    // 
    // - Running: running
    // 
    // - Stopping: stopping
    // 
    // - Stopped: stopped
    // 
    // - Starting: starting
    // 
    // - Rebooting: rebooting
    // 
    // - Deleting: deleting
    // 
    // - Failed: failed
    // 
    // - Upgrading: upgrading
    // 
    // - Modifying: modifying
    // 
    // - Unknown: no heartbeat received for a long time
    shared_ptr<string> status_ {};
    // The ID of the gateway cluster.
    shared_ptr<string> storageBundleId_ {};
    // Indicates whether the request is successful. Valid values:
    // 
    // - true: yes
    // 
    // - false: no
    shared_ptr<bool> success_ {};
    // The task ID.
    shared_ptr<string> taskId_ {};
    // See the GatewayType parameter.
    shared_ptr<string> type_ {};
    // <props="china">The actual specifications of the gateway in untrusted ([Cloud Box](https://www.alibabacloud.com/help/en/csg/user-guide/whatis-csg-on-cloud-box)) scenarios.
    // 
    // <props="intl">The actual specifications of the gateway in untrusted ([Cloud Box](https://www.alibabacloud.com/help/zh/csg/product-overview/whatis-csg-on-cloud-box)) scenarios.
    shared_ptr<string> untrustedEnvInstanceType_ {};
    // <props="china">The OSS endpoint of the gateway in untrusted ([Cloud Box](https://www.alibabacloud.com/help/en/csg/user-guide/whatis-csg-on-cloud-box)) scenarios.
    // 
    // <props="intl">The OSS endpoint of the gateway in untrusted ([Cloud Box](https://www.alibabacloud.com/help/zh/csg/product-overview/whatis-csg-on-cloud-box)) scenarios.
    shared_ptr<string> untrustedEnvOssEndpoint_ {};
    // The vSwitch ID.
    shared_ptr<string> vSwitchId_ {};
    // The VPC ID.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif

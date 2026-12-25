// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYSRESPONSEBODY_HPP_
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
  class DescribeGatewaysResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewaysResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Gateways, gateways_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewaysResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Gateways, gateways_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeGatewaysResponseBody() = default ;
    DescribeGatewaysResponseBody(const DescribeGatewaysResponseBody &) = default ;
    DescribeGatewaysResponseBody(DescribeGatewaysResponseBody &&) = default ;
    DescribeGatewaysResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewaysResponseBody() = default ;
    DescribeGatewaysResponseBody& operator=(const DescribeGatewaysResponseBody &) = default ;
    DescribeGatewaysResponseBody& operator=(DescribeGatewaysResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Gateways : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Gateways& obj) { 
        DARABONBA_PTR_TO_JSON(Gateway, gateway_);
      };
      friend void from_json(const Darabonba::Json& j, Gateways& obj) { 
        DARABONBA_PTR_FROM_JSON(Gateway, gateway_);
      };
      Gateways() = default ;
      Gateways(const Gateways &) = default ;
      Gateways(Gateways &&) = default ;
      Gateways(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Gateways() = default ;
      Gateways& operator=(const Gateways &) = default ;
      Gateways& operator=(Gateways &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Gateway : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Gateway& obj) { 
          DARABONBA_PTR_TO_JSON(ActivatedTime, activatedTime_);
          DARABONBA_PTR_TO_JSON(BuyURL, buyURL_);
          DARABONBA_PTR_TO_JSON(Capacity, capacity_);
          DARABONBA_PTR_TO_JSON(Category, category_);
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
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(PublicNetworkBandwidth, publicNetworkBandwidth_);
          DARABONBA_PTR_TO_JSON(RenewURL, renewURL_);
          DARABONBA_PTR_TO_JSON(SecondaryVSwitchId, secondaryVSwitchId_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(StorageBundleId, storageBundleId_);
          DARABONBA_PTR_TO_JSON(TaskId, taskId_);
          DARABONBA_PTR_TO_JSON(Type, type_);
          DARABONBA_PTR_TO_JSON(UntrustedEnvInstanceType, untrustedEnvInstanceType_);
          DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
          DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        };
        friend void from_json(const Darabonba::Json& j, Gateway& obj) { 
          DARABONBA_PTR_FROM_JSON(ActivatedTime, activatedTime_);
          DARABONBA_PTR_FROM_JSON(BuyURL, buyURL_);
          DARABONBA_PTR_FROM_JSON(Capacity, capacity_);
          DARABONBA_PTR_FROM_JSON(Category, category_);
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
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(PublicNetworkBandwidth, publicNetworkBandwidth_);
          DARABONBA_PTR_FROM_JSON(RenewURL, renewURL_);
          DARABONBA_PTR_FROM_JSON(SecondaryVSwitchId, secondaryVSwitchId_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(StorageBundleId, storageBundleId_);
          DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
          DARABONBA_PTR_FROM_JSON(UntrustedEnvInstanceType, untrustedEnvInstanceType_);
          DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
          DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        };
        Gateway() = default ;
        Gateway(const Gateway &) = default ;
        Gateway(Gateway &&) = default ;
        Gateway(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Gateway() = default ;
        Gateway& operator=(const Gateway &) = default ;
        Gateway& operator=(Gateway &&) = default ;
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
        && this->buyURL_ == nullptr && this->capacity_ == nullptr && this->category_ == nullptr && this->commonBuyInstanceId_ == nullptr && this->createdTime_ == nullptr
        && this->dataLoadInterval_ == nullptr && this->dataLoadType_ == nullptr && this->description_ == nullptr && this->ecsInstanceId_ == nullptr && this->elasticGateway_ == nullptr
        && this->elasticNodes_ == nullptr && this->expireStatus_ == nullptr && this->expiredTime_ == nullptr && this->gatewayClass_ == nullptr && this->gatewayId_ == nullptr
        && this->gatewayRegionId_ == nullptr && this->gatewayType_ == nullptr && this->gatewayVersion_ == nullptr && this->highAvailability_ == nullptr && this->innerIp_ == nullptr
        && this->innerIpv6Ip_ == nullptr && this->ip_ == nullptr && this->isPostPaid_ == nullptr && this->isReleaseAfterExpiration_ == nullptr && this->lastErrorKey_ == nullptr
        && this->location_ == nullptr && this->maxThroughput_ == nullptr && this->name_ == nullptr && this->publicNetworkBandwidth_ == nullptr && this->renewURL_ == nullptr
        && this->secondaryVSwitchId_ == nullptr && this->status_ == nullptr && this->storageBundleId_ == nullptr && this->taskId_ == nullptr && this->type_ == nullptr
        && this->untrustedEnvInstanceType_ == nullptr && this->vSwitchId_ == nullptr && this->vpcId_ == nullptr; };
        // activatedTime Field Functions 
        bool hasActivatedTime() const { return this->activatedTime_ != nullptr;};
        void deleteActivatedTime() { this->activatedTime_ = nullptr;};
        inline int64_t getActivatedTime() const { DARABONBA_PTR_GET_DEFAULT(activatedTime_, 0L) };
        inline Gateway& setActivatedTime(int64_t activatedTime) { DARABONBA_PTR_SET_VALUE(activatedTime_, activatedTime) };


        // buyURL Field Functions 
        bool hasBuyURL() const { return this->buyURL_ != nullptr;};
        void deleteBuyURL() { this->buyURL_ = nullptr;};
        inline string getBuyURL() const { DARABONBA_PTR_GET_DEFAULT(buyURL_, "") };
        inline Gateway& setBuyURL(string buyURL) { DARABONBA_PTR_SET_VALUE(buyURL_, buyURL) };


        // capacity Field Functions 
        bool hasCapacity() const { return this->capacity_ != nullptr;};
        void deleteCapacity() { this->capacity_ = nullptr;};
        inline int32_t getCapacity() const { DARABONBA_PTR_GET_DEFAULT(capacity_, 0) };
        inline Gateway& setCapacity(int32_t capacity) { DARABONBA_PTR_SET_VALUE(capacity_, capacity) };


        // category Field Functions 
        bool hasCategory() const { return this->category_ != nullptr;};
        void deleteCategory() { this->category_ = nullptr;};
        inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
        inline Gateway& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


        // commonBuyInstanceId Field Functions 
        bool hasCommonBuyInstanceId() const { return this->commonBuyInstanceId_ != nullptr;};
        void deleteCommonBuyInstanceId() { this->commonBuyInstanceId_ = nullptr;};
        inline string getCommonBuyInstanceId() const { DARABONBA_PTR_GET_DEFAULT(commonBuyInstanceId_, "") };
        inline Gateway& setCommonBuyInstanceId(string commonBuyInstanceId) { DARABONBA_PTR_SET_VALUE(commonBuyInstanceId_, commonBuyInstanceId) };


        // createdTime Field Functions 
        bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
        void deleteCreatedTime() { this->createdTime_ = nullptr;};
        inline int64_t getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, 0L) };
        inline Gateway& setCreatedTime(int64_t createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


        // dataLoadInterval Field Functions 
        bool hasDataLoadInterval() const { return this->dataLoadInterval_ != nullptr;};
        void deleteDataLoadInterval() { this->dataLoadInterval_ = nullptr;};
        inline int32_t getDataLoadInterval() const { DARABONBA_PTR_GET_DEFAULT(dataLoadInterval_, 0) };
        inline Gateway& setDataLoadInterval(int32_t dataLoadInterval) { DARABONBA_PTR_SET_VALUE(dataLoadInterval_, dataLoadInterval) };


        // dataLoadType Field Functions 
        bool hasDataLoadType() const { return this->dataLoadType_ != nullptr;};
        void deleteDataLoadType() { this->dataLoadType_ = nullptr;};
        inline string getDataLoadType() const { DARABONBA_PTR_GET_DEFAULT(dataLoadType_, "") };
        inline Gateway& setDataLoadType(string dataLoadType) { DARABONBA_PTR_SET_VALUE(dataLoadType_, dataLoadType) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Gateway& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // ecsInstanceId Field Functions 
        bool hasEcsInstanceId() const { return this->ecsInstanceId_ != nullptr;};
        void deleteEcsInstanceId() { this->ecsInstanceId_ = nullptr;};
        inline string getEcsInstanceId() const { DARABONBA_PTR_GET_DEFAULT(ecsInstanceId_, "") };
        inline Gateway& setEcsInstanceId(string ecsInstanceId) { DARABONBA_PTR_SET_VALUE(ecsInstanceId_, ecsInstanceId) };


        // elasticGateway Field Functions 
        bool hasElasticGateway() const { return this->elasticGateway_ != nullptr;};
        void deleteElasticGateway() { this->elasticGateway_ = nullptr;};
        inline bool getElasticGateway() const { DARABONBA_PTR_GET_DEFAULT(elasticGateway_, false) };
        inline Gateway& setElasticGateway(bool elasticGateway) { DARABONBA_PTR_SET_VALUE(elasticGateway_, elasticGateway) };


        // elasticNodes Field Functions 
        bool hasElasticNodes() const { return this->elasticNodes_ != nullptr;};
        void deleteElasticNodes() { this->elasticNodes_ = nullptr;};
        inline const Gateway::ElasticNodes & getElasticNodes() const { DARABONBA_PTR_GET_CONST(elasticNodes_, Gateway::ElasticNodes) };
        inline Gateway::ElasticNodes getElasticNodes() { DARABONBA_PTR_GET(elasticNodes_, Gateway::ElasticNodes) };
        inline Gateway& setElasticNodes(const Gateway::ElasticNodes & elasticNodes) { DARABONBA_PTR_SET_VALUE(elasticNodes_, elasticNodes) };
        inline Gateway& setElasticNodes(Gateway::ElasticNodes && elasticNodes) { DARABONBA_PTR_SET_RVALUE(elasticNodes_, elasticNodes) };


        // expireStatus Field Functions 
        bool hasExpireStatus() const { return this->expireStatus_ != nullptr;};
        void deleteExpireStatus() { this->expireStatus_ = nullptr;};
        inline int32_t getExpireStatus() const { DARABONBA_PTR_GET_DEFAULT(expireStatus_, 0) };
        inline Gateway& setExpireStatus(int32_t expireStatus) { DARABONBA_PTR_SET_VALUE(expireStatus_, expireStatus) };


        // expiredTime Field Functions 
        bool hasExpiredTime() const { return this->expiredTime_ != nullptr;};
        void deleteExpiredTime() { this->expiredTime_ = nullptr;};
        inline int64_t getExpiredTime() const { DARABONBA_PTR_GET_DEFAULT(expiredTime_, 0L) };
        inline Gateway& setExpiredTime(int64_t expiredTime) { DARABONBA_PTR_SET_VALUE(expiredTime_, expiredTime) };


        // gatewayClass Field Functions 
        bool hasGatewayClass() const { return this->gatewayClass_ != nullptr;};
        void deleteGatewayClass() { this->gatewayClass_ = nullptr;};
        inline string getGatewayClass() const { DARABONBA_PTR_GET_DEFAULT(gatewayClass_, "") };
        inline Gateway& setGatewayClass(string gatewayClass) { DARABONBA_PTR_SET_VALUE(gatewayClass_, gatewayClass) };


        // gatewayId Field Functions 
        bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
        void deleteGatewayId() { this->gatewayId_ = nullptr;};
        inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
        inline Gateway& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


        // gatewayRegionId Field Functions 
        bool hasGatewayRegionId() const { return this->gatewayRegionId_ != nullptr;};
        void deleteGatewayRegionId() { this->gatewayRegionId_ = nullptr;};
        inline string getGatewayRegionId() const { DARABONBA_PTR_GET_DEFAULT(gatewayRegionId_, "") };
        inline Gateway& setGatewayRegionId(string gatewayRegionId) { DARABONBA_PTR_SET_VALUE(gatewayRegionId_, gatewayRegionId) };


        // gatewayType Field Functions 
        bool hasGatewayType() const { return this->gatewayType_ != nullptr;};
        void deleteGatewayType() { this->gatewayType_ = nullptr;};
        inline string getGatewayType() const { DARABONBA_PTR_GET_DEFAULT(gatewayType_, "") };
        inline Gateway& setGatewayType(string gatewayType) { DARABONBA_PTR_SET_VALUE(gatewayType_, gatewayType) };


        // gatewayVersion Field Functions 
        bool hasGatewayVersion() const { return this->gatewayVersion_ != nullptr;};
        void deleteGatewayVersion() { this->gatewayVersion_ = nullptr;};
        inline string getGatewayVersion() const { DARABONBA_PTR_GET_DEFAULT(gatewayVersion_, "") };
        inline Gateway& setGatewayVersion(string gatewayVersion) { DARABONBA_PTR_SET_VALUE(gatewayVersion_, gatewayVersion) };


        // highAvailability Field Functions 
        bool hasHighAvailability() const { return this->highAvailability_ != nullptr;};
        void deleteHighAvailability() { this->highAvailability_ = nullptr;};
        inline bool getHighAvailability() const { DARABONBA_PTR_GET_DEFAULT(highAvailability_, false) };
        inline Gateway& setHighAvailability(bool highAvailability) { DARABONBA_PTR_SET_VALUE(highAvailability_, highAvailability) };


        // innerIp Field Functions 
        bool hasInnerIp() const { return this->innerIp_ != nullptr;};
        void deleteInnerIp() { this->innerIp_ = nullptr;};
        inline string getInnerIp() const { DARABONBA_PTR_GET_DEFAULT(innerIp_, "") };
        inline Gateway& setInnerIp(string innerIp) { DARABONBA_PTR_SET_VALUE(innerIp_, innerIp) };


        // innerIpv6Ip Field Functions 
        bool hasInnerIpv6Ip() const { return this->innerIpv6Ip_ != nullptr;};
        void deleteInnerIpv6Ip() { this->innerIpv6Ip_ = nullptr;};
        inline string getInnerIpv6Ip() const { DARABONBA_PTR_GET_DEFAULT(innerIpv6Ip_, "") };
        inline Gateway& setInnerIpv6Ip(string innerIpv6Ip) { DARABONBA_PTR_SET_VALUE(innerIpv6Ip_, innerIpv6Ip) };


        // ip Field Functions 
        bool hasIp() const { return this->ip_ != nullptr;};
        void deleteIp() { this->ip_ = nullptr;};
        inline string getIp() const { DARABONBA_PTR_GET_DEFAULT(ip_, "") };
        inline Gateway& setIp(string ip) { DARABONBA_PTR_SET_VALUE(ip_, ip) };


        // isPostPaid Field Functions 
        bool hasIsPostPaid() const { return this->isPostPaid_ != nullptr;};
        void deleteIsPostPaid() { this->isPostPaid_ = nullptr;};
        inline bool getIsPostPaid() const { DARABONBA_PTR_GET_DEFAULT(isPostPaid_, false) };
        inline Gateway& setIsPostPaid(bool isPostPaid) { DARABONBA_PTR_SET_VALUE(isPostPaid_, isPostPaid) };


        // isReleaseAfterExpiration Field Functions 
        bool hasIsReleaseAfterExpiration() const { return this->isReleaseAfterExpiration_ != nullptr;};
        void deleteIsReleaseAfterExpiration() { this->isReleaseAfterExpiration_ = nullptr;};
        inline bool getIsReleaseAfterExpiration() const { DARABONBA_PTR_GET_DEFAULT(isReleaseAfterExpiration_, false) };
        inline Gateway& setIsReleaseAfterExpiration(bool isReleaseAfterExpiration) { DARABONBA_PTR_SET_VALUE(isReleaseAfterExpiration_, isReleaseAfterExpiration) };


        // lastErrorKey Field Functions 
        bool hasLastErrorKey() const { return this->lastErrorKey_ != nullptr;};
        void deleteLastErrorKey() { this->lastErrorKey_ = nullptr;};
        inline string getLastErrorKey() const { DARABONBA_PTR_GET_DEFAULT(lastErrorKey_, "") };
        inline Gateway& setLastErrorKey(string lastErrorKey) { DARABONBA_PTR_SET_VALUE(lastErrorKey_, lastErrorKey) };


        // location Field Functions 
        bool hasLocation() const { return this->location_ != nullptr;};
        void deleteLocation() { this->location_ = nullptr;};
        inline string getLocation() const { DARABONBA_PTR_GET_DEFAULT(location_, "") };
        inline Gateway& setLocation(string location) { DARABONBA_PTR_SET_VALUE(location_, location) };


        // maxThroughput Field Functions 
        bool hasMaxThroughput() const { return this->maxThroughput_ != nullptr;};
        void deleteMaxThroughput() { this->maxThroughput_ = nullptr;};
        inline int32_t getMaxThroughput() const { DARABONBA_PTR_GET_DEFAULT(maxThroughput_, 0) };
        inline Gateway& setMaxThroughput(int32_t maxThroughput) { DARABONBA_PTR_SET_VALUE(maxThroughput_, maxThroughput) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Gateway& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // publicNetworkBandwidth Field Functions 
        bool hasPublicNetworkBandwidth() const { return this->publicNetworkBandwidth_ != nullptr;};
        void deletePublicNetworkBandwidth() { this->publicNetworkBandwidth_ = nullptr;};
        inline int32_t getPublicNetworkBandwidth() const { DARABONBA_PTR_GET_DEFAULT(publicNetworkBandwidth_, 0) };
        inline Gateway& setPublicNetworkBandwidth(int32_t publicNetworkBandwidth) { DARABONBA_PTR_SET_VALUE(publicNetworkBandwidth_, publicNetworkBandwidth) };


        // renewURL Field Functions 
        bool hasRenewURL() const { return this->renewURL_ != nullptr;};
        void deleteRenewURL() { this->renewURL_ = nullptr;};
        inline string getRenewURL() const { DARABONBA_PTR_GET_DEFAULT(renewURL_, "") };
        inline Gateway& setRenewURL(string renewURL) { DARABONBA_PTR_SET_VALUE(renewURL_, renewURL) };


        // secondaryVSwitchId Field Functions 
        bool hasSecondaryVSwitchId() const { return this->secondaryVSwitchId_ != nullptr;};
        void deleteSecondaryVSwitchId() { this->secondaryVSwitchId_ = nullptr;};
        inline string getSecondaryVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(secondaryVSwitchId_, "") };
        inline Gateway& setSecondaryVSwitchId(string secondaryVSwitchId) { DARABONBA_PTR_SET_VALUE(secondaryVSwitchId_, secondaryVSwitchId) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Gateway& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // storageBundleId Field Functions 
        bool hasStorageBundleId() const { return this->storageBundleId_ != nullptr;};
        void deleteStorageBundleId() { this->storageBundleId_ = nullptr;};
        inline string getStorageBundleId() const { DARABONBA_PTR_GET_DEFAULT(storageBundleId_, "") };
        inline Gateway& setStorageBundleId(string storageBundleId) { DARABONBA_PTR_SET_VALUE(storageBundleId_, storageBundleId) };


        // taskId Field Functions 
        bool hasTaskId() const { return this->taskId_ != nullptr;};
        void deleteTaskId() { this->taskId_ = nullptr;};
        inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
        inline Gateway& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Gateway& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // untrustedEnvInstanceType Field Functions 
        bool hasUntrustedEnvInstanceType() const { return this->untrustedEnvInstanceType_ != nullptr;};
        void deleteUntrustedEnvInstanceType() { this->untrustedEnvInstanceType_ = nullptr;};
        inline string getUntrustedEnvInstanceType() const { DARABONBA_PTR_GET_DEFAULT(untrustedEnvInstanceType_, "") };
        inline Gateway& setUntrustedEnvInstanceType(string untrustedEnvInstanceType) { DARABONBA_PTR_SET_VALUE(untrustedEnvInstanceType_, untrustedEnvInstanceType) };


        // vSwitchId Field Functions 
        bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
        void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
        inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
        inline Gateway& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline Gateway& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      protected:
        shared_ptr<int64_t> activatedTime_ {};
        shared_ptr<string> buyURL_ {};
        shared_ptr<int32_t> capacity_ {};
        shared_ptr<string> category_ {};
        shared_ptr<string> commonBuyInstanceId_ {};
        shared_ptr<int64_t> createdTime_ {};
        shared_ptr<int32_t> dataLoadInterval_ {};
        shared_ptr<string> dataLoadType_ {};
        shared_ptr<string> description_ {};
        shared_ptr<string> ecsInstanceId_ {};
        shared_ptr<bool> elasticGateway_ {};
        shared_ptr<Gateway::ElasticNodes> elasticNodes_ {};
        shared_ptr<int32_t> expireStatus_ {};
        shared_ptr<int64_t> expiredTime_ {};
        shared_ptr<string> gatewayClass_ {};
        shared_ptr<string> gatewayId_ {};
        shared_ptr<string> gatewayRegionId_ {};
        shared_ptr<string> gatewayType_ {};
        shared_ptr<string> gatewayVersion_ {};
        shared_ptr<bool> highAvailability_ {};
        shared_ptr<string> innerIp_ {};
        shared_ptr<string> innerIpv6Ip_ {};
        shared_ptr<string> ip_ {};
        shared_ptr<bool> isPostPaid_ {};
        shared_ptr<bool> isReleaseAfterExpiration_ {};
        shared_ptr<string> lastErrorKey_ {};
        shared_ptr<string> location_ {};
        shared_ptr<int32_t> maxThroughput_ {};
        shared_ptr<string> name_ {};
        shared_ptr<int32_t> publicNetworkBandwidth_ {};
        shared_ptr<string> renewURL_ {};
        shared_ptr<string> secondaryVSwitchId_ {};
        shared_ptr<string> status_ {};
        shared_ptr<string> storageBundleId_ {};
        shared_ptr<string> taskId_ {};
        shared_ptr<string> type_ {};
        shared_ptr<string> untrustedEnvInstanceType_ {};
        shared_ptr<string> vSwitchId_ {};
        shared_ptr<string> vpcId_ {};
      };

      virtual bool empty() const override { return this->gateway_ == nullptr; };
      // gateway Field Functions 
      bool hasGateway() const { return this->gateway_ != nullptr;};
      void deleteGateway() { this->gateway_ = nullptr;};
      inline const vector<Gateways::Gateway> & getGateway() const { DARABONBA_PTR_GET_CONST(gateway_, vector<Gateways::Gateway>) };
      inline vector<Gateways::Gateway> getGateway() { DARABONBA_PTR_GET(gateway_, vector<Gateways::Gateway>) };
      inline Gateways& setGateway(const vector<Gateways::Gateway> & gateway) { DARABONBA_PTR_SET_VALUE(gateway_, gateway) };
      inline Gateways& setGateway(vector<Gateways::Gateway> && gateway) { DARABONBA_PTR_SET_RVALUE(gateway_, gateway) };


    protected:
      shared_ptr<vector<Gateways::Gateway>> gateway_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->gateways_ == nullptr && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeGatewaysResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // gateways Field Functions 
    bool hasGateways() const { return this->gateways_ != nullptr;};
    void deleteGateways() { this->gateways_ = nullptr;};
    inline const DescribeGatewaysResponseBody::Gateways & getGateways() const { DARABONBA_PTR_GET_CONST(gateways_, DescribeGatewaysResponseBody::Gateways) };
    inline DescribeGatewaysResponseBody::Gateways getGateways() { DARABONBA_PTR_GET(gateways_, DescribeGatewaysResponseBody::Gateways) };
    inline DescribeGatewaysResponseBody& setGateways(const DescribeGatewaysResponseBody::Gateways & gateways) { DARABONBA_PTR_SET_VALUE(gateways_, gateways) };
    inline DescribeGatewaysResponseBody& setGateways(DescribeGatewaysResponseBody::Gateways && gateways) { DARABONBA_PTR_SET_RVALUE(gateways_, gateways) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeGatewaysResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeGatewaysResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeGatewaysResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeGatewaysResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeGatewaysResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeGatewaysResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The HTTP status code. A status code of 200 indicates that the request was successful.
    shared_ptr<string> code_ {};
    shared_ptr<DescribeGatewaysResponseBody::Gateways> gateways_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The page number of the gateway list.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries returned per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful.
    shared_ptr<bool> success_ {};
    // The total number of gateways in the specified gateway cluster.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif

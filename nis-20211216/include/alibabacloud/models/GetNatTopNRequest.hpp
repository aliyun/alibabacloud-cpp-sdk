// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETNATTOPNREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETNATTOPNREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Nis20211216
{
namespace Models
{
  class GetNatTopNRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetNatTopNRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Ip, ip_);
      DARABONBA_PTR_TO_JSON(NatGatewayId, natGatewayId_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(TopN, topN_);
    };
    friend void from_json(const Darabonba::Json& j, GetNatTopNRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Ip, ip_);
      DARABONBA_PTR_FROM_JSON(NatGatewayId, natGatewayId_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(TopN, topN_);
    };
    GetNatTopNRequest() = default ;
    GetNatTopNRequest(const GetNatTopNRequest &) = default ;
    GetNatTopNRequest(GetNatTopNRequest &&) = default ;
    GetNatTopNRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetNatTopNRequest() = default ;
    GetNatTopNRequest& operator=(const GetNatTopNRequest &) = default ;
    GetNatTopNRequest& operator=(GetNatTopNRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->beginTime_ == nullptr
        && this->endTime_ == nullptr && this->ip_ == nullptr && this->natGatewayId_ == nullptr && this->orderBy_ == nullptr && this->regionId_ == nullptr
        && this->topN_ == nullptr; };
    // beginTime Field Functions 
    bool hasBeginTime() const { return this->beginTime_ != nullptr;};
    void deleteBeginTime() { this->beginTime_ = nullptr;};
    inline int64_t getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, 0L) };
    inline GetNatTopNRequest& setBeginTime(int64_t beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline GetNatTopNRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // ip Field Functions 
    bool hasIp() const { return this->ip_ != nullptr;};
    void deleteIp() { this->ip_ = nullptr;};
    inline string getIp() const { DARABONBA_PTR_GET_DEFAULT(ip_, "") };
    inline GetNatTopNRequest& setIp(string ip) { DARABONBA_PTR_SET_VALUE(ip_, ip) };


    // natGatewayId Field Functions 
    bool hasNatGatewayId() const { return this->natGatewayId_ != nullptr;};
    void deleteNatGatewayId() { this->natGatewayId_ = nullptr;};
    inline string getNatGatewayId() const { DARABONBA_PTR_GET_DEFAULT(natGatewayId_, "") };
    inline GetNatTopNRequest& setNatGatewayId(string natGatewayId) { DARABONBA_PTR_SET_VALUE(natGatewayId_, natGatewayId) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline GetNatTopNRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetNatTopNRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // topN Field Functions 
    bool hasTopN() const { return this->topN_ != nullptr;};
    void deleteTopN() { this->topN_ = nullptr;};
    inline int32_t getTopN() const { DARABONBA_PTR_GET_DEFAULT(topN_, 0) };
    inline GetNatTopNRequest& setTopN(int32_t topN) { DARABONBA_PTR_SET_VALUE(topN_, topN) };


  protected:
    // The start timestamp in milliseconds for the metric query. If **EndTime** is not specified, the query returns data at the point in time specified by **BeginTime**.
    // 
    // This parameter is required.
    shared_ptr<int64_t> beginTime_ {};
    // The end timestamp in milliseconds for the metric query. The maximum difference between **BeginTime** and **EndTime** cannot exceed 24 hours, which is **86400000** milliseconds.
    shared_ptr<int64_t> endTime_ {};
    // The IP address for which to query monitoring metrics. If the Ip parameter is specified, you do not need to specify **TopN** or **OrderBy**.
    shared_ptr<string> ip_ {};
    // The instance ID of the NAT gateway.
    // 
    // This parameter is required.
    shared_ptr<string> natGatewayId_ {};
    // The metric used to rank the real-time SNAT forwarding data of the NAT gateway. Valid values:
    // -  **InBps**: inbound traffic. Unit: bit/s.
    // -  **OutBps**: outbound traffic. Unit: bit/s.
    // -  **InPps**: inbound packet rate. Unit: packets per second.
    // -  **OutPps**: outbound packet rate. Unit: packets per second.
    // -  **NewSessionPerSecond**: New Connections. Unit: connections per second.
    // -  **ActiveSessionCount**: Concurrent Connections. Unit: connections.
    shared_ptr<string> orderBy_ {};
    // The region ID of the NAT gateway instance.
    shared_ptr<string> regionId_ {};
    // The number of entries to return for the real-time SNAT forwarding data rankings of the NAT gateway. Valid values: **1 to 100**. Default value: **10**.
    shared_ptr<int32_t> topN_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif

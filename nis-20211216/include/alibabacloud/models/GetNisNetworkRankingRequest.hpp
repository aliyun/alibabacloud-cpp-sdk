// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETNISNETWORKRANKINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETNISNETWORKRANKINGREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Nis20211216
{
namespace Models
{
  class GetNisNetworkRankingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetNisNetworkRankingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccountIds, accountIds_);
      DARABONBA_PTR_TO_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_TO_JSON(Direction, direction_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Filter, filter_);
      DARABONBA_PTR_TO_JSON(GroupBy, groupBy_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(RegionNo, regionNo_);
      DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
      DARABONBA_PTR_TO_JSON(Sort, sort_);
      DARABONBA_PTR_TO_JSON(TopN, topN_);
      DARABONBA_PTR_TO_JSON(UseCrossAccount, useCrossAccount_);
    };
    friend void from_json(const Darabonba::Json& j, GetNisNetworkRankingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccountIds, accountIds_);
      DARABONBA_PTR_FROM_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_FROM_JSON(Direction, direction_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Filter, filter_);
      DARABONBA_PTR_FROM_JSON(GroupBy, groupBy_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(RegionNo, regionNo_);
      DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
      DARABONBA_PTR_FROM_JSON(Sort, sort_);
      DARABONBA_PTR_FROM_JSON(TopN, topN_);
      DARABONBA_PTR_FROM_JSON(UseCrossAccount, useCrossAccount_);
    };
    GetNisNetworkRankingRequest() = default ;
    GetNisNetworkRankingRequest(const GetNisNetworkRankingRequest &) = default ;
    GetNisNetworkRankingRequest(GetNisNetworkRankingRequest &&) = default ;
    GetNisNetworkRankingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetNisNetworkRankingRequest() = default ;
    GetNisNetworkRankingRequest& operator=(const GetNisNetworkRankingRequest &) = default ;
    GetNisNetworkRankingRequest& operator=(GetNisNetworkRankingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Filter : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Filter& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Filter& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Filter() = default ;
      Filter(const Filter &) = default ;
      Filter(Filter &&) = default ;
      Filter(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Filter() = default ;
      Filter& operator=(const Filter &) = default ;
      Filter& operator=(Filter &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->name_ == nullptr
        && this->value_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Filter& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Filter& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The name of the filter condition.
      shared_ptr<string> name_ {};
      // The value of the filter condition.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->accountIds_ == nullptr
        && this->beginTime_ == nullptr && this->direction_ == nullptr && this->endTime_ == nullptr && this->filter_ == nullptr && this->groupBy_ == nullptr
        && this->orderBy_ == nullptr && this->regionNo_ == nullptr && this->resourceType_ == nullptr && this->sort_ == nullptr && this->topN_ == nullptr
        && this->useCrossAccount_ == nullptr; };
    // accountIds Field Functions 
    bool hasAccountIds() const { return this->accountIds_ != nullptr;};
    void deleteAccountIds() { this->accountIds_ = nullptr;};
    inline const vector<string> & getAccountIds() const { DARABONBA_PTR_GET_CONST(accountIds_, vector<string>) };
    inline vector<string> getAccountIds() { DARABONBA_PTR_GET(accountIds_, vector<string>) };
    inline GetNisNetworkRankingRequest& setAccountIds(const vector<string> & accountIds) { DARABONBA_PTR_SET_VALUE(accountIds_, accountIds) };
    inline GetNisNetworkRankingRequest& setAccountIds(vector<string> && accountIds) { DARABONBA_PTR_SET_RVALUE(accountIds_, accountIds) };


    // beginTime Field Functions 
    bool hasBeginTime() const { return this->beginTime_ != nullptr;};
    void deleteBeginTime() { this->beginTime_ = nullptr;};
    inline int64_t getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, 0L) };
    inline GetNisNetworkRankingRequest& setBeginTime(int64_t beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


    // direction Field Functions 
    bool hasDirection() const { return this->direction_ != nullptr;};
    void deleteDirection() { this->direction_ = nullptr;};
    inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
    inline GetNisNetworkRankingRequest& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline GetNisNetworkRankingRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // filter Field Functions 
    bool hasFilter() const { return this->filter_ != nullptr;};
    void deleteFilter() { this->filter_ = nullptr;};
    inline const vector<GetNisNetworkRankingRequest::Filter> & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, vector<GetNisNetworkRankingRequest::Filter>) };
    inline vector<GetNisNetworkRankingRequest::Filter> getFilter() { DARABONBA_PTR_GET(filter_, vector<GetNisNetworkRankingRequest::Filter>) };
    inline GetNisNetworkRankingRequest& setFilter(const vector<GetNisNetworkRankingRequest::Filter> & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
    inline GetNisNetworkRankingRequest& setFilter(vector<GetNisNetworkRankingRequest::Filter> && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


    // groupBy Field Functions 
    bool hasGroupBy() const { return this->groupBy_ != nullptr;};
    void deleteGroupBy() { this->groupBy_ = nullptr;};
    inline string getGroupBy() const { DARABONBA_PTR_GET_DEFAULT(groupBy_, "") };
    inline GetNisNetworkRankingRequest& setGroupBy(string groupBy) { DARABONBA_PTR_SET_VALUE(groupBy_, groupBy) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline GetNisNetworkRankingRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // regionNo Field Functions 
    bool hasRegionNo() const { return this->regionNo_ != nullptr;};
    void deleteRegionNo() { this->regionNo_ = nullptr;};
    inline string getRegionNo() const { DARABONBA_PTR_GET_DEFAULT(regionNo_, "") };
    inline GetNisNetworkRankingRequest& setRegionNo(string regionNo) { DARABONBA_PTR_SET_VALUE(regionNo_, regionNo) };


    // resourceType Field Functions 
    bool hasResourceType() const { return this->resourceType_ != nullptr;};
    void deleteResourceType() { this->resourceType_ = nullptr;};
    inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
    inline GetNisNetworkRankingRequest& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


    // sort Field Functions 
    bool hasSort() const { return this->sort_ != nullptr;};
    void deleteSort() { this->sort_ = nullptr;};
    inline string getSort() const { DARABONBA_PTR_GET_DEFAULT(sort_, "") };
    inline GetNisNetworkRankingRequest& setSort(string sort) { DARABONBA_PTR_SET_VALUE(sort_, sort) };


    // topN Field Functions 
    bool hasTopN() const { return this->topN_ != nullptr;};
    void deleteTopN() { this->topN_ = nullptr;};
    inline int32_t getTopN() const { DARABONBA_PTR_GET_DEFAULT(topN_, 0) };
    inline GetNisNetworkRankingRequest& setTopN(int32_t topN) { DARABONBA_PTR_SET_VALUE(topN_, topN) };


    // useCrossAccount Field Functions 
    bool hasUseCrossAccount() const { return this->useCrossAccount_ != nullptr;};
    void deleteUseCrossAccount() { this->useCrossAccount_ = nullptr;};
    inline bool getUseCrossAccount() const { DARABONBA_PTR_GET_DEFAULT(useCrossAccount_, false) };
    inline GetNisNetworkRankingRequest& setUseCrossAccount(bool useCrossAccount) { DARABONBA_PTR_SET_VALUE(useCrossAccount_, useCrossAccount) };


  protected:
    // The explicitly passed RAM user IDs.
    shared_ptr<vector<string>> accountIds_ {};
    // The start timestamp. Unit: **ms**. If this parameter is not specified, the data of the last 1 hour is queried by default.
    shared_ptr<int64_t> beginTime_ {};
    // The traffic direction based on Alibaba Cloud resources. Valid values:
    // 
    // - in: inbound traffic to the resource.
    // - out: outbound traffic from the resource.
    // 
    // >Notice: For cross-region network traffic analysis, only outbound traffic is collected. Therefore, if you specify in, it is processed as out.
    // For intra-region and inter-region performance observability, the source or destination must be specified in the Filter parameter. Therefore, specifying Direction has no effect.
    // 
    // This parameter is required.
    shared_ptr<string> direction_ {};
    // The end timestamp. Unit: **ms**. If this parameter is not specified, the data of the last 1 hour is queried by default. If only BeginTime is specified, the data of 1 hour after BeginTime is queried.
    shared_ptr<int64_t> endTime_ {};
    // The filter conditions for focused network traffic analysis.
    shared_ptr<vector<GetNisNetworkRankingRequest::Filter>> filter_ {};
    // The dimension for metric ranking. Valid values in different scenarios:
    //  <br>Full flow data ranking analysis:
    // 
    // - Tuple1: 1-tuple. Provides full flow data ranking analysis at the cloud IP address granularity. 
    // - Tuple2: 2-tuple. Provides full flow data ranking analysis at the source and destination IP address granularity. 
    // - Tuple5: 5-tuple. Provides full flow data ranking analysis at the source and destination IP address, port, and protocol granularity.
    // 
    //  Traffic statistics ranking analysis: 
    // 
    // - Protocol: aggregates traffic by protocol type.
    // - SourcePort: aggregates traffic by source port.
    // - DestinationPort: aggregates traffic by destination port.
    // - InstanceId: aggregates traffic by cloud resource ID.
    // - IpPair: aggregates traffic by source and destination IP address pair.
    // - Country: aggregates traffic by client country.
    // - Province: aggregates traffic by client province.
    // - City: aggregates traffic by client city.
    // - ISP: aggregates traffic by client ISP.
    // - ASN: aggregates traffic by client ISP ASN.
    // - CityASN: aggregates traffic by client city and ISP ASN.
    // - RegionPair: aggregates traffic by CEN cross-region access.
    // 
    // Network access performance ranking analysis: 
    // 
    // - CountryIsp: ranks the performance of accessing the Internet from a specified region by country and ISP. 
    // - Province: ranks the performance of accessing domestic provinces from a specified region.
    // - ProvinceIsp: ranks the performance of accessing domestic provinces and ISPs from a specified region.
    // - RegionPair: ranks the cross-region mutual access performance in Alibaba Cloud. 
    // - ZonePair: ranks the mutual access performance between zones in a specified region.
    // 
    // This parameter is required.
    shared_ptr<string> groupBy_ {};
    // The metric for ranking Internet traffic. The value is case-sensitive. Valid values:
    //   
    // - bps: bits per second.
    // - pps: packets per second.
    // - ByteCount: total number of bytes.
    // - PacketCount: total number of packets.
    // - rtt: the RTT when a TCP connection is established.
    // - RetransmitRate: the retransmission rate.
    // - RatelimitDropPps: the packet drop rate due to throttling.
    // - ActiveSessionCount: the number of concurrent sessions.
    // - NewSessionPerSecond: the number of new sessions per second.
    // 
    // This parameter is required.
    shared_ptr<string> orderBy_ {};
    // The region of the resource.
    shared_ptr<string> regionNo_ {};
    // The type of Alibaba Cloud network resource used for traffic forwarding analysis. Valid values:
    // - AccessInternetIpV4: all Alibaba Cloud public IPv4 addresses.
    // - AccessInternetIpV4Limited: all Alibaba Cloud public IPv4 addresses subject to region-based throttling.
    // - ElasticIP: elastic IP addresses (EIPs) (IPv4).
    // - PublicIpEcs: static public IP addresses assigned to ECS instances (IPv4).
    // - PublicIpClb: static public IP addresses assigned to CLB instances (IPv4).
    // - NAT: outbound Internet traffic through SNAT.
    // - TR: traffic flowing through Cloud Enterprise Network (CEN) transit routers.
    // - TRAttachment: traffic flowing through CEN network instances, including intra-region and inter-region connections.
    // - VBR: traffic flowing through virtual border routers (VBRs).
    // - GA: traffic flowing through Global Accelerator (GA).
    // - InternetProbing: Internet probing quality data.
    // - IntranetProbing: internal network probing quality data.
    // 
    // This parameter is required.
    shared_ptr<string> resourceType_ {};
    // The sort order. Default value: desc. Valid values:
    // 
    // - asc: ascending order.
    // - desc: descending order.
    shared_ptr<string> sort_ {};
    // The number of top-ranked results to display. Default value: **10**, which indicates that the top 10 results are displayed by default. Maximum value: **100**.
    shared_ptr<int32_t> topN_ {};
    // Specifies whether to use the multi-account access mode. This parameter is reserved and currently not supported.
    shared_ptr<bool> useCrossAccount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif

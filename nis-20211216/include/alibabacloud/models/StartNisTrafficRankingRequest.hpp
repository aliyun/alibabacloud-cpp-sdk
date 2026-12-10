// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTNISTRAFFICRANKINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STARTNISTRAFFICRANKINGREQUEST_HPP_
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
  class StartNisTrafficRankingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartNisTrafficRankingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_TO_JSON(Direction, direction_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Filter, filter_);
      DARABONBA_PTR_TO_JSON(GroupBy, groupBy_);
      DARABONBA_PTR_TO_JSON(Language, language_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(RegionNo, regionNo_);
      DARABONBA_PTR_TO_JSON(Sort, sort_);
      DARABONBA_PTR_TO_JSON(StorageInterval, storageInterval_);
      DARABONBA_PTR_TO_JSON(TopN, topN_);
      DARABONBA_PTR_TO_JSON(TrafficAnalyzerId, trafficAnalyzerId_);
      DARABONBA_PTR_TO_JSON(TrafficScenario, trafficScenario_);
      DARABONBA_PTR_TO_JSON(TupleDimension, tupleDimension_);
    };
    friend void from_json(const Darabonba::Json& j, StartNisTrafficRankingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_FROM_JSON(Direction, direction_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Filter, filter_);
      DARABONBA_PTR_FROM_JSON(GroupBy, groupBy_);
      DARABONBA_PTR_FROM_JSON(Language, language_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(RegionNo, regionNo_);
      DARABONBA_PTR_FROM_JSON(Sort, sort_);
      DARABONBA_PTR_FROM_JSON(StorageInterval, storageInterval_);
      DARABONBA_PTR_FROM_JSON(TopN, topN_);
      DARABONBA_PTR_FROM_JSON(TrafficAnalyzerId, trafficAnalyzerId_);
      DARABONBA_PTR_FROM_JSON(TrafficScenario, trafficScenario_);
      DARABONBA_PTR_FROM_JSON(TupleDimension, tupleDimension_);
    };
    StartNisTrafficRankingRequest() = default ;
    StartNisTrafficRankingRequest(const StartNisTrafficRankingRequest &) = default ;
    StartNisTrafficRankingRequest(StartNisTrafficRankingRequest &&) = default ;
    StartNisTrafficRankingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartNisTrafficRankingRequest() = default ;
    StartNisTrafficRankingRequest& operator=(const StartNisTrafficRankingRequest &) = default ;
    StartNisTrafficRankingRequest& operator=(StartNisTrafficRankingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Filter : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Filter& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Operator, operator_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Filter& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Operator, operator_);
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
      virtual bool empty() const override { return this->key_ == nullptr
        && this->operator_ == nullptr && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Filter& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // operator Field Functions 
      bool hasOperator() const { return this->operator_ != nullptr;};
      void deleteOperator() { this->operator_ = nullptr;};
      inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
      inline Filter& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline const vector<string> & getValue() const { DARABONBA_PTR_GET_CONST(value_, vector<string>) };
      inline vector<string> getValue() { DARABONBA_PTR_GET(value_, vector<string>) };
      inline Filter& setValue(const vector<string> & value) { DARABONBA_PTR_SET_VALUE(value_, value) };
      inline Filter& setValue(vector<string> && value) { DARABONBA_PTR_SET_RVALUE(value_, value) };


    protected:
      // The supported filter condition label keys based on the TupleDimension and TrafficScenario fields:
      // 
      // - `TrafficScenario = VpcFlowLogAll` / `VpcFlowLogInternet` (VPC flow log scenario):
      // 
      //   - When `TupleDimension` is 1-tuple, the following keys are supported:
      //     - `FlowAction`: The action type executed on the traffic after it matches the corresponding rule or policy. This parameter is required and does not support multiple values.
      //     - `VpcId`: The VPC ID. Supports multiple values.
      //     - `VSwitchId`: The vSwitch ID. Supports multiple values.
      //     - `NetworkInterfaceId`: The elastic network interfaces (ENIs) and network interface controller (NIC) ID. Supports multiple values.
      //     - `EcsId`: The cloud server ECS ID. Supports multiple values.
      //     - `CloudIp`: The cloud IP address. Supports multiple values.
      // 
      //   - When `TupleDimension` is 2-tuple, the following keys are supported:
      //     - `FlowAction`: The action type executed on the traffic after it matches the corresponding rule or policy. This parameter is required and does not support multiple values.
      //     - `VpcId`: The VPC ID. Supports multiple values.
      //     - `VSwitchId`: The vSwitch ID. Supports multiple values.
      //     - `NetworkInterfaceId`: The elastic network interfaces (ENIs) and network interface controller (NIC) ID. Supports multiple values.
      //     - `EcsId`: The cloud server ECS ID. Supports multiple values.
      //     - `SourceIp`: The source IP address. Supports multiple values.
      //     - `DestinationIp`: The destination IP address. Supports multiple values.
      //     - `TrafficPath`: The traffic path. Supports multiple values.
      // 
      //   - When `TupleDimension` is 5-tuple, the following keys are supported:
      //     - `FlowAction`: The action type executed on the traffic after it matches the corresponding rule or policy. This parameter is required and does not support multiple values.
      //     - `VpcId`: The VPC ID. Supports multiple values.
      //     - `VSwitchId`: The vSwitch ID. Supports multiple values.
      //     - `NetworkInterfaceId`: The elastic network interfaces (ENIs) and network interface controller (NIC) ID. Supports multiple values.
      //     - `EcsId`: The cloud server ECS ID. Supports multiple values.
      //     - `SourceIp`: The source IP address.
      //     - `DestinationIp`: The destination IP address.
      //     - `TrafficPath`: The traffic path. Supports multiple values.
      //     - `SourcePort`: The source port. Supports multiple values.
      //     - `DestinationPort`: The destination port. Supports multiple values.
      //     - `Protocol`: The network protocol. Supports multiple values.
      // 
      //   - In the VPC public network scenario (`TrafficScenario = VpcFlowLogInternet`), when filtering by the Internet location, the following keys are additionally supported:
      //     - `ClientCountry`: Filters network traffic analysis scope by country. Supports multiple values.
      //     - `ClientCity`: Filters network traffic analysis scope by city. Supports multiple values.
      //     - `ClientAsn`: Filters network traffic analysis scope by ASN. Supports multiple values.
      //     - `ClientIsp`: Filters network traffic analysis scope by client ISP. Supports multiple values.
      // 
      //   - In VPC scenarios, filtering by traffic metrics is supported for all:
      //     - `MinBytes`: The minimum traffic volume for sorting, in bytes. Does not support multiple values.
      //     - `MaxBytes`: The maximum traffic volume for sorting, in bytes. Does not support multiple values.
      //     - `MinRoundTripTime`: The minimum RTT for sorting, in milliseconds. Does not support multiple values.
      //     - `MaxRoundTripTime`: The maximum RTT for sorting, in milliseconds. Does not support multiple values.
      //     - `MinPackages`: The minimum number of packets for sorting. Does not support multiple values.
      //     - `MaxPackages`: The maximum number of packets for sorting. Does not support multiple values.
      // 
      // ---
      // 
      // - `TrafficScenario = TRFlowlog` (TR flow log scenario):
      // 
      //   - When querying 2-tuple or adaptively using 2-tuple, the following keys are supported:
      //     - `TransitRouterAttachmentId`: The forward routing router attachment ID. This parameter is required and does not support multiple values.
      //     - `TransitRouterPairAttachmentId`: The peer forward routing router attachment ID. Supports multiple values.
      //     - `TransitRouterId`: The forward routing router instance ID. Supports multiple values.
      //     - `SourceIp`: The source IP address. Does not support multiple values when Operator is set to like, and supports multiple values when Operator is not set to like.
      //     - `DestinationIp`: The destination IP address. Does not support multiple values when Operator is set to like, and supports multiple values when Operator is not set to like.
      //     - `Dscp`: The differentiated services code point (DSCP). Supports multiple values.
      // 
      //   - When querying 5-tuple or adaptively using 5-tuple, the following keys are additionally supported based on 2-tuple:
      //     - `Protocol`: The network protocol. Supports multiple values.
      //     - `SourcePort`: The source port. Supports multiple values.
      //     - `DestinationPort`: The destination port. Supports multiple values.
      //   - In `non-cross-region TR scenarios`, the following keys are additionally supported:
      //     - `TransitRouterSourceResourceId`: The source network instance ID. Supports multiple values.
      //     - `TransitRouterDestinationResourceId`: The destination network instance ID. Supports multiple values.
      //   - In `VPC connection traffic scenarios`, the following keys are additionally supported:
      //     - `TransitRouterSourceNetworkInterface`: The source forward routing router elastic network interfaces (ENIs) and network interface controller (NIC). Supports multiple values.
      //     - `TransitRouterDestinationNetworkInterface`: The destination forward routing router elastic network interfaces (ENIs) and network interface controller (NIC). Supports multiple values.
      // 
      //   - In TR scenarios, filtering by traffic metrics is supported for all:
      //     - `MinBytes`: The minimum traffic volume for sorting, in bytes. Does not support multiple values.
      //     - `MaxBytes`: The maximum traffic volume for sorting, in bytes. Does not support multiple values.
      //     - `MinPackages`: The minimum number of packets for sorting. Does not support multiple values.
      //     - `MaxPackages`: The maximum number of packets for sorting. Does not support multiple values.
      //     - `MinPacketsLostNoRoute`: The minimum number of packets dropped due to no route. Does not support multiple values.
      //     - `MinPacketsLostBlackhole`: The minimum number of packets dropped due to blackhole routing. Does not support multiple values.
      //     - `MinPacketsLostTTLExpired`: The minimum number of packets dropped due to TTL timeout. Does not support multiple values.
      //     - `MaxPacketsLostNoRoute`: The maximum number of packets dropped due to no route. Does not support multiple values.
      //     - `MaxPacketsLostBlackhole`: The maximum number of packets dropped due to blackhole routing. Does not support multiple values.
      //     - `MaxPacketsLostTTLExpired`: The maximum number of packets dropped due to TTL timeout. Does not support multiple values.
      // 
      // ---
      // 
      // - `TrafficScenario = CbwpMetric` (Internet Shared Bandwidth metric analysis scenario):
      // 
      //   - Filter by conditions, the following keys are supported:
      //     - `PublicIpAddress`: The public IP address of the associated EIP. Does not support multiple values when Operator is set to like, and supports multiple values when Operator is not set to like.
      //     - `BindingResourceType`: The resource type of the instance associated with the EIP. Supports multiple values.
      //     - `BindingResourceId`: The resource ID of the instance associated with the EIP. Supports multiple values.
      //     - `CbwpId`: The Internet Shared Bandwidth plan ID. This parameter is required and does not support multiple values.
      //     - `InstanceId`: The EIP ID associated with the Internet Shared Bandwidth plan. Supports multiple values.
      // 
      //   - In CBWP scenarios, filtering by traffic metrics is supported for all:
      //     - `MinBytes`: The minimum traffic volume for sorting, in bytes. Does not support multiple values.
      //     - `MaxBytes`: The maximum traffic volume for sorting, in bytes. Does not support multiple values.
      //     - `MinPackages`: The minimum number of packets for sorting. Does not support multiple values.
      //     - `MaxPackages`: The maximum number of packets for sorting. Does not support multiple values.
      shared_ptr<string> key_ {};
      // The operator used for character string matching on the specified value based on the key type. Some keys support operators for each branch. Valid values (default value: `in`):
      // 
      // - `in`: Equal to.
      // - `not in`: Not equal to.
      // - `like`: Contains.
      // 
      // Based on the TupleDimension and TrafficScenario fields, the support for `like` is as follows:
      // 
      // - `TrafficScenario = VpcFlowLogAll` / `VpcFlowLogInternet` (VPC flow log scenario):
      //   - When the key is one of the following fields, `like` is supported:
      //     - `CloudIp`
      //     - `SourceIp`
      //     - `DestinationIp`
      // 
      // - `TrafficScenario = TRFlowlog` (TR flow log scenario):
      //   - When the key is one of the following fields, `like` is supported:
      //     - `SourceIp`
      //     - `DestinationIp`
      // 
      // - `TrafficScenario = CbwpMetric` (Internet Shared Bandwidth metric analysis scenario):
      //   - When the key is one of the following fields, `like` is supported:
      //     - `PublicIpAddress`
      // 
      // Except for the preceding fields, other fields only support the `in` and `not in` operators.
      shared_ptr<string> operator_ {};
      // The value of the filter condition.
      shared_ptr<vector<string>> value_ {};
    };

    virtual bool empty() const override { return this->beginTime_ == nullptr
        && this->direction_ == nullptr && this->endTime_ == nullptr && this->filter_ == nullptr && this->groupBy_ == nullptr && this->language_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->orderBy_ == nullptr && this->regionNo_ == nullptr && this->sort_ == nullptr
        && this->storageInterval_ == nullptr && this->topN_ == nullptr && this->trafficAnalyzerId_ == nullptr && this->trafficScenario_ == nullptr && this->tupleDimension_ == nullptr; };
    // beginTime Field Functions 
    bool hasBeginTime() const { return this->beginTime_ != nullptr;};
    void deleteBeginTime() { this->beginTime_ = nullptr;};
    inline int64_t getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, 0L) };
    inline StartNisTrafficRankingRequest& setBeginTime(int64_t beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


    // direction Field Functions 
    bool hasDirection() const { return this->direction_ != nullptr;};
    void deleteDirection() { this->direction_ = nullptr;};
    inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
    inline StartNisTrafficRankingRequest& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline StartNisTrafficRankingRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // filter Field Functions 
    bool hasFilter() const { return this->filter_ != nullptr;};
    void deleteFilter() { this->filter_ = nullptr;};
    inline const vector<StartNisTrafficRankingRequest::Filter> & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, vector<StartNisTrafficRankingRequest::Filter>) };
    inline vector<StartNisTrafficRankingRequest::Filter> getFilter() { DARABONBA_PTR_GET(filter_, vector<StartNisTrafficRankingRequest::Filter>) };
    inline StartNisTrafficRankingRequest& setFilter(const vector<StartNisTrafficRankingRequest::Filter> & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
    inline StartNisTrafficRankingRequest& setFilter(vector<StartNisTrafficRankingRequest::Filter> && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


    // groupBy Field Functions 
    bool hasGroupBy() const { return this->groupBy_ != nullptr;};
    void deleteGroupBy() { this->groupBy_ = nullptr;};
    inline const vector<string> & getGroupBy() const { DARABONBA_PTR_GET_CONST(groupBy_, vector<string>) };
    inline vector<string> getGroupBy() { DARABONBA_PTR_GET(groupBy_, vector<string>) };
    inline StartNisTrafficRankingRequest& setGroupBy(const vector<string> & groupBy) { DARABONBA_PTR_SET_VALUE(groupBy_, groupBy) };
    inline StartNisTrafficRankingRequest& setGroupBy(vector<string> && groupBy) { DARABONBA_PTR_SET_RVALUE(groupBy_, groupBy) };


    // language Field Functions 
    bool hasLanguage() const { return this->language_ != nullptr;};
    void deleteLanguage() { this->language_ = nullptr;};
    inline string getLanguage() const { DARABONBA_PTR_GET_DEFAULT(language_, "") };
    inline StartNisTrafficRankingRequest& setLanguage(string language) { DARABONBA_PTR_SET_VALUE(language_, language) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline StartNisTrafficRankingRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline StartNisTrafficRankingRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline StartNisTrafficRankingRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // regionNo Field Functions 
    bool hasRegionNo() const { return this->regionNo_ != nullptr;};
    void deleteRegionNo() { this->regionNo_ = nullptr;};
    inline string getRegionNo() const { DARABONBA_PTR_GET_DEFAULT(regionNo_, "") };
    inline StartNisTrafficRankingRequest& setRegionNo(string regionNo) { DARABONBA_PTR_SET_VALUE(regionNo_, regionNo) };


    // sort Field Functions 
    bool hasSort() const { return this->sort_ != nullptr;};
    void deleteSort() { this->sort_ = nullptr;};
    inline string getSort() const { DARABONBA_PTR_GET_DEFAULT(sort_, "") };
    inline StartNisTrafficRankingRequest& setSort(string sort) { DARABONBA_PTR_SET_VALUE(sort_, sort) };


    // storageInterval Field Functions 
    bool hasStorageInterval() const { return this->storageInterval_ != nullptr;};
    void deleteStorageInterval() { this->storageInterval_ = nullptr;};
    inline int32_t getStorageInterval() const { DARABONBA_PTR_GET_DEFAULT(storageInterval_, 0) };
    inline StartNisTrafficRankingRequest& setStorageInterval(int32_t storageInterval) { DARABONBA_PTR_SET_VALUE(storageInterval_, storageInterval) };


    // topN Field Functions 
    bool hasTopN() const { return this->topN_ != nullptr;};
    void deleteTopN() { this->topN_ = nullptr;};
    inline int32_t getTopN() const { DARABONBA_PTR_GET_DEFAULT(topN_, 0) };
    inline StartNisTrafficRankingRequest& setTopN(int32_t topN) { DARABONBA_PTR_SET_VALUE(topN_, topN) };


    // trafficAnalyzerId Field Functions 
    bool hasTrafficAnalyzerId() const { return this->trafficAnalyzerId_ != nullptr;};
    void deleteTrafficAnalyzerId() { this->trafficAnalyzerId_ = nullptr;};
    inline string getTrafficAnalyzerId() const { DARABONBA_PTR_GET_DEFAULT(trafficAnalyzerId_, "") };
    inline StartNisTrafficRankingRequest& setTrafficAnalyzerId(string trafficAnalyzerId) { DARABONBA_PTR_SET_VALUE(trafficAnalyzerId_, trafficAnalyzerId) };


    // trafficScenario Field Functions 
    bool hasTrafficScenario() const { return this->trafficScenario_ != nullptr;};
    void deleteTrafficScenario() { this->trafficScenario_ = nullptr;};
    inline string getTrafficScenario() const { DARABONBA_PTR_GET_DEFAULT(trafficScenario_, "") };
    inline StartNisTrafficRankingRequest& setTrafficScenario(string trafficScenario) { DARABONBA_PTR_SET_VALUE(trafficScenario_, trafficScenario) };


    // tupleDimension Field Functions 
    bool hasTupleDimension() const { return this->tupleDimension_ != nullptr;};
    void deleteTupleDimension() { this->tupleDimension_ = nullptr;};
    inline string getTupleDimension() const { DARABONBA_PTR_GET_DEFAULT(tupleDimension_, "") };
    inline StartNisTrafficRankingRequest& setTupleDimension(string tupleDimension) { DARABONBA_PTR_SET_VALUE(tupleDimension_, tupleDimension) };


  protected:
    // The start timestamp of the query, in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> beginTime_ {};
    // The network traffic direction based on Alibaba Cloud resources.
    // 
    // In: inbound traffic to the destination resource.
    // Out: outbound traffic from the destination resource.
    // 
    // - VPC flow log scenario (TrafficScenario = VpcFlowLogAll or VpcFlowLogInternet):
    //   - In: inbound traffic to the ENI.
    //   - Out: outbound traffic from the ENI.
    // 
    // - TR flow log scenario (TrafficScenario = TRFlowLog):
    //   - In: inbound traffic to the transit router.
    //   - Out: outbound traffic from the transit router.
    // 
    // - Internet Shared Bandwidth metric analysis scenario (TrafficScenario = CbwpMetric):
    //   - In: inbound traffic to the EIP.
    //   - Out: outbound traffic from the EIP.
    // 
    // This parameter is required.
    shared_ptr<string> direction_ {};
    // The end timestamp of the query, in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> endTime_ {};
    // The filter conditions used to perform focused network traffic analysis.
    shared_ptr<vector<StartNisTrafficRankingRequest::Filter>> filter_ {};
    // The dimensions based on which traffic is aggregated and sorted.
    shared_ptr<vector<string>> groupBy_ {};
    // The language. Valid values: zh-CN and en-US.
    shared_ptr<string> language_ {};
    // The number of entries per page. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int32_t> maxResults_ {};
    // The token for the next query. If this is the first query or no subsequent query is required, you do not need to specify this parameter. If a subsequent query is required, set this parameter to the NextToken value returned by the previous API call.
    shared_ptr<string> nextToken_ {};
    // You can rank traffic by the following metrics based on the TrafficScenario parameter:
    // 
    // - TrafficScenario = VpcFlowLogAll or VpcFlowLogInternet (VPC flow log scenario):
    //   - Bytes: bandwidth.
    //   - Packets: number of packets.
    //   - RoundTripTime: TCP RTT.
    // 
    // - TrafficScenario = TRFlowLog (TR flow log scenario):
    //   - Bytes: bandwidth.
    //   - Packets: number of packets.
    //   - PacketsLostNoRoute: packet loss due to missing routing.
    //   - PacketsLostBlackhole: packet loss due to blackhole routing.
    //   - PacketsLostTTLExpired: packet loss due to TTL timeout.
    //   - BytesIncrease: bandwidth increase.
    //   - BytesIncreaseRatio: bandwidth increase ratio.
    // 
    // - TrafficScenario = CbwpMetric (Internet Shared Bandwidth metric analysis scenario):
    //   - Bytes: bandwidth.
    //   - Packets: number of packets.
    // 
    // This parameter is required.
    shared_ptr<string> orderBy_ {};
    // The region where the resource is deployed.
    // 
    // This parameter is required.
    shared_ptr<string> regionNo_ {};
    // The sorting order for network traffic analysis. Valid values:
    // - ASC: Ascending order.
    // - DESC: Descending order.
    shared_ptr<string> sort_ {};
    // The storage bucket precision property.
    // 
    // The storage bucket precision is used to query the specified storage aggregation epoch. It supports high precision (such as 1 minute) or long epoch (such as 1 day). The specific precision is determined by the network traffic analysis sampling interval of high-precision traffic statistics or long-epoch traffic statistics when creating or editing a network traffic analysis analyzer.
    // 
    // - The storage precisions supported by the tuples corresponding to the network traffic analysis analyzer are:
    //   - `1`: Minutes (1 minute).
    //   - `10`: Minutes (10 minutes).
    //   - `60`: Minutes (60 minutes, or 1 hour).
    //   - `1440`: Minutes (1440 minutes, or 1 day).
    // 
    // - The storage bucket precision is active for two typical purposes:
    //   - High-precision traffic statistics: such as 1-minute, 10-minute, or 60-minute aggregation.
    //   - Long-epoch traffic statistics: such as 1440-minute (1-day) aggregation.
    // 
    // - When querying, pass a value to this field to specify the storage aggregation epoch to query. Examples:
    //   - Pass `10`: Query short-epoch data with a 10-minute aggregation granularity.
    //   - Pass `1440`: Query long-epoch data with a 1-day aggregation granularity.
    shared_ptr<int32_t> storageInterval_ {};
    // The number of entries to return for the traffic sorting query. You can specify a custom number. If this parameter is not specified, all traffic data that meets the specified conditions is sorted and analyzed within the performance support range of network traffic analysis data.
    shared_ptr<int32_t> topN_ {};
    // The ID of the network traffic analysis analyzer.
    // 
    // This parameter is required.
    shared_ptr<string> trafficAnalyzerId_ {};
    // The supported analysis scenarios: 
    // 
    // - All VPC flow log analysis
    // - Public network VPC flow log analysis
    // - All transit router (TR) flow log analysis
    // - Internet Shared Bandwidth metric analysis
    // 
    // This parameter is required.
    shared_ptr<string> trafficScenario_ {};
    // The traffic storage aggregation dimension.
    // 
    // Based on the TrafficScenario parameter:
    // 
    // - VpcFlowLogAll or VpcFlowLog: required. This parameter is used to specify a specific storage aggregation view, which corresponds to the storage aggregation property configured in the network traffic analysis analyzer.
    // 
    // - TRFlowLog or CbwpMetric: optional. The dimension is automatically adapted based on the storage aggregation property of the network traffic analysis analyzer.
    shared_ptr<string> tupleDimension_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif

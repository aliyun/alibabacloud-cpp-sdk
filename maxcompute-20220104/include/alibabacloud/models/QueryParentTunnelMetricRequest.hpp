// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYPARENTTUNNELMETRICREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYPARENTTUNNELMETRICREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class QueryParentTunnelMetricRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryParentTunnelMetricRequest& obj) { 
      DARABONBA_PTR_TO_JSON(groupList, groupList_);
      DARABONBA_PTR_TO_JSON(interval, interval_);
      DARABONBA_PTR_TO_JSON(parentQuotaNickname, parentQuotaNickname_);
      DARABONBA_PTR_TO_JSON(endTime, endTime_);
      DARABONBA_PTR_TO_JSON(startTime, startTime_);
      DARABONBA_PTR_TO_JSON(strategy, strategy_);
    };
    friend void from_json(const Darabonba::Json& j, QueryParentTunnelMetricRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(groupList, groupList_);
      DARABONBA_PTR_FROM_JSON(interval, interval_);
      DARABONBA_PTR_FROM_JSON(parentQuotaNickname, parentQuotaNickname_);
      DARABONBA_PTR_FROM_JSON(endTime, endTime_);
      DARABONBA_PTR_FROM_JSON(startTime, startTime_);
      DARABONBA_PTR_FROM_JSON(strategy, strategy_);
    };
    QueryParentTunnelMetricRequest() = default ;
    QueryParentTunnelMetricRequest(const QueryParentTunnelMetricRequest &) = default ;
    QueryParentTunnelMetricRequest(QueryParentTunnelMetricRequest &&) = default ;
    QueryParentTunnelMetricRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryParentTunnelMetricRequest() = default ;
    QueryParentTunnelMetricRequest& operator=(const QueryParentTunnelMetricRequest &) = default ;
    QueryParentTunnelMetricRequest& operator=(QueryParentTunnelMetricRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->groupList_ == nullptr
        && this->interval_ == nullptr && this->parentQuotaNickname_ == nullptr && this->endTime_ == nullptr && this->startTime_ == nullptr && this->strategy_ == nullptr; };
    // groupList Field Functions 
    bool hasGroupList() const { return this->groupList_ != nullptr;};
    void deleteGroupList() { this->groupList_ = nullptr;};
    inline const vector<string> & getGroupList() const { DARABONBA_PTR_GET_CONST(groupList_, vector<string>) };
    inline vector<string> getGroupList() { DARABONBA_PTR_GET(groupList_, vector<string>) };
    inline QueryParentTunnelMetricRequest& setGroupList(const vector<string> & groupList) { DARABONBA_PTR_SET_VALUE(groupList_, groupList) };
    inline QueryParentTunnelMetricRequest& setGroupList(vector<string> && groupList) { DARABONBA_PTR_SET_RVALUE(groupList_, groupList) };


    // interval Field Functions 
    bool hasInterval() const { return this->interval_ != nullptr;};
    void deleteInterval() { this->interval_ = nullptr;};
    inline int64_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0L) };
    inline QueryParentTunnelMetricRequest& setInterval(int64_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


    // parentQuotaNickname Field Functions 
    bool hasParentQuotaNickname() const { return this->parentQuotaNickname_ != nullptr;};
    void deleteParentQuotaNickname() { this->parentQuotaNickname_ = nullptr;};
    inline string getParentQuotaNickname() const { DARABONBA_PTR_GET_DEFAULT(parentQuotaNickname_, "") };
    inline QueryParentTunnelMetricRequest& setParentQuotaNickname(string parentQuotaNickname) { DARABONBA_PTR_SET_VALUE(parentQuotaNickname_, parentQuotaNickname) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline QueryParentTunnelMetricRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline QueryParentTunnelMetricRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // strategy Field Functions 
    bool hasStrategy() const { return this->strategy_ != nullptr;};
    void deleteStrategy() { this->strategy_ = nullptr;};
    inline string getStrategy() const { DARABONBA_PTR_GET_DEFAULT(strategy_, "") };
    inline QueryParentTunnelMetricRequest& setStrategy(string strategy) { DARABONBA_PTR_SET_VALUE(strategy_, strategy) };


  protected:
    // The list of grouping dimensions. Supported values are quota and project. The project dimension is only applicable to the slot usage of the default Tunnel.
    shared_ptr<vector<string>> groupList_ {};
    // The sampling interval in seconds. Valid values: 60, 300, and 900. If this parameter is explicitly specified, the maximum query span is 3 days. If this parameter is omitted, the interval is automatically selected based on the duration.
    shared_ptr<int64_t> interval_ {};
    // The level-1 Tunnel quota selection. Set this parameter to default to query the default Tunnel. If this parameter is omitted, the summary of exclusive Tunnels is queried.
    shared_ptr<string> parentQuotaNickname_ {};
    // The end time of the query, represented as a UNIX timestamp in seconds. The value must be greater than startTime.
    // 
    // This parameter is required.
    shared_ptr<int64_t> endTime_ {};
    // The start time of the query, represented as a UNIX timestamp in seconds. The maximum query span is 7 days.
    // 
    // This parameter is required.
    shared_ptr<int64_t> startTime_ {};
    // The aggregation method within the sampling window. Valid values:
    // - max: the maximum value.
    // - avg: the average value.
    // Default value: max.
    shared_ptr<string> strategy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

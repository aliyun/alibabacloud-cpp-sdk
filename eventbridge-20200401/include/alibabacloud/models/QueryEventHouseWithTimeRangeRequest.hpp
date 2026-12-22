// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYEVENTHOUSEWITHTIMERANGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYEVENTHOUSEWITHTIMERANGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class QueryEventHouseWithTimeRangeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryEventHouseWithTimeRangeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(Query, query_);
    };
    friend void from_json(const Darabonba::Json& j, QueryEventHouseWithTimeRangeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
    };
    QueryEventHouseWithTimeRangeRequest() = default ;
    QueryEventHouseWithTimeRangeRequest(const QueryEventHouseWithTimeRangeRequest &) = default ;
    QueryEventHouseWithTimeRangeRequest(QueryEventHouseWithTimeRangeRequest &&) = default ;
    QueryEventHouseWithTimeRangeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryEventHouseWithTimeRangeRequest() = default ;
    QueryEventHouseWithTimeRangeRequest& operator=(const QueryEventHouseWithTimeRangeRequest &) = default ;
    QueryEventHouseWithTimeRangeRequest& operator=(QueryEventHouseWithTimeRangeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->beginTime_ == nullptr
        && this->endTime_ == nullptr && this->limit_ == nullptr && this->query_ == nullptr; };
    // beginTime Field Functions 
    bool hasBeginTime() const { return this->beginTime_ != nullptr;};
    void deleteBeginTime() { this->beginTime_ = nullptr;};
    inline int64_t getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, 0L) };
    inline QueryEventHouseWithTimeRangeRequest& setBeginTime(int64_t beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline QueryEventHouseWithTimeRangeRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline QueryEventHouseWithTimeRangeRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline QueryEventHouseWithTimeRangeRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


  protected:
    // The start time for querying internal EventHouse data. Specify a UNIX timestamp in seconds. The time range includes this point in time.
    // 
    // This parameter is required.
    shared_ptr<int64_t> beginTime_ {};
    // The end time for querying internal EventHouse data. Specify a UNIX timestamp in seconds. The time range excludes this point in time. The value must be greater than BeginTime.
    // 
    // This parameter is required.
    shared_ptr<int64_t> endTime_ {};
    // The maximum number of result rows that can be returned for this query.
    shared_ptr<int32_t> limit_ {};
    // The single read-only SQL statement to execute. You can query internal EventHouse data or perform federated queries with mounted external data sources.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

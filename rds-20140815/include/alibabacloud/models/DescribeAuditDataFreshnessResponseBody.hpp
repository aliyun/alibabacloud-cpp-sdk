// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAUDITDATAFRESHNESSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAUDITDATAFRESHNESSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class DescribeAuditDataFreshnessResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAuditDataFreshnessResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DataCompleteness, dataCompleteness_);
      DARABONBA_PTR_TO_JSON(LastCheckedTime, lastCheckedTime_);
      DARABONBA_PTR_TO_JSON(LastSuccessfulIngestionTime, lastSuccessfulIngestionTime_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAuditDataFreshnessResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DataCompleteness, dataCompleteness_);
      DARABONBA_PTR_FROM_JSON(LastCheckedTime, lastCheckedTime_);
      DARABONBA_PTR_FROM_JSON(LastSuccessfulIngestionTime, lastSuccessfulIngestionTime_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeAuditDataFreshnessResponseBody() = default ;
    DescribeAuditDataFreshnessResponseBody(const DescribeAuditDataFreshnessResponseBody &) = default ;
    DescribeAuditDataFreshnessResponseBody(DescribeAuditDataFreshnessResponseBody &&) = default ;
    DescribeAuditDataFreshnessResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAuditDataFreshnessResponseBody() = default ;
    DescribeAuditDataFreshnessResponseBody& operator=(const DescribeAuditDataFreshnessResponseBody &) = default ;
    DescribeAuditDataFreshnessResponseBody& operator=(DescribeAuditDataFreshnessResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DataCompleteness : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DataCompleteness& obj) { 
        DARABONBA_PTR_TO_JSON(CompleteThrough, completeThrough_);
        DARABONBA_PTR_TO_JSON(IngestionLagSeconds, ingestionLagSeconds_);
        DARABONBA_PTR_TO_JSON(LatestEventTime, latestEventTime_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, DataCompleteness& obj) { 
        DARABONBA_PTR_FROM_JSON(CompleteThrough, completeThrough_);
        DARABONBA_PTR_FROM_JSON(IngestionLagSeconds, ingestionLagSeconds_);
        DARABONBA_PTR_FROM_JSON(LatestEventTime, latestEventTime_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      DataCompleteness() = default ;
      DataCompleteness(const DataCompleteness &) = default ;
      DataCompleteness(DataCompleteness &&) = default ;
      DataCompleteness(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DataCompleteness() = default ;
      DataCompleteness& operator=(const DataCompleteness &) = default ;
      DataCompleteness& operator=(DataCompleteness &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->completeThrough_ == nullptr
        && this->ingestionLagSeconds_ == nullptr && this->latestEventTime_ == nullptr && this->status_ == nullptr; };
      // completeThrough Field Functions 
      bool hasCompleteThrough() const { return this->completeThrough_ != nullptr;};
      void deleteCompleteThrough() { this->completeThrough_ = nullptr;};
      inline string getCompleteThrough() const { DARABONBA_PTR_GET_DEFAULT(completeThrough_, "") };
      inline DataCompleteness& setCompleteThrough(string completeThrough) { DARABONBA_PTR_SET_VALUE(completeThrough_, completeThrough) };


      // ingestionLagSeconds Field Functions 
      bool hasIngestionLagSeconds() const { return this->ingestionLagSeconds_ != nullptr;};
      void deleteIngestionLagSeconds() { this->ingestionLagSeconds_ = nullptr;};
      inline int64_t getIngestionLagSeconds() const { DARABONBA_PTR_GET_DEFAULT(ingestionLagSeconds_, 0L) };
      inline DataCompleteness& setIngestionLagSeconds(int64_t ingestionLagSeconds) { DARABONBA_PTR_SET_VALUE(ingestionLagSeconds_, ingestionLagSeconds) };


      // latestEventTime Field Functions 
      bool hasLatestEventTime() const { return this->latestEventTime_ != nullptr;};
      void deleteLatestEventTime() { this->latestEventTime_ = nullptr;};
      inline string getLatestEventTime() const { DARABONBA_PTR_GET_DEFAULT(latestEventTime_, "") };
      inline DataCompleteness& setLatestEventTime(string latestEventTime) { DARABONBA_PTR_SET_VALUE(latestEventTime_, latestEventTime) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline DataCompleteness& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The data completeness end time.
      shared_ptr<string> completeThrough_ {};
      // The data lake ingestion latency, in seconds.
      shared_ptr<int64_t> ingestionLagSeconds_ {};
      // The latest event time.
      shared_ptr<string> latestEventTime_ {};
      // The completeness status.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->dataCompleteness_ == nullptr
        && this->lastCheckedTime_ == nullptr && this->lastSuccessfulIngestionTime_ == nullptr && this->requestId_ == nullptr; };
    // dataCompleteness Field Functions 
    bool hasDataCompleteness() const { return this->dataCompleteness_ != nullptr;};
    void deleteDataCompleteness() { this->dataCompleteness_ = nullptr;};
    inline const DescribeAuditDataFreshnessResponseBody::DataCompleteness & getDataCompleteness() const { DARABONBA_PTR_GET_CONST(dataCompleteness_, DescribeAuditDataFreshnessResponseBody::DataCompleteness) };
    inline DescribeAuditDataFreshnessResponseBody::DataCompleteness getDataCompleteness() { DARABONBA_PTR_GET(dataCompleteness_, DescribeAuditDataFreshnessResponseBody::DataCompleteness) };
    inline DescribeAuditDataFreshnessResponseBody& setDataCompleteness(const DescribeAuditDataFreshnessResponseBody::DataCompleteness & dataCompleteness) { DARABONBA_PTR_SET_VALUE(dataCompleteness_, dataCompleteness) };
    inline DescribeAuditDataFreshnessResponseBody& setDataCompleteness(DescribeAuditDataFreshnessResponseBody::DataCompleteness && dataCompleteness) { DARABONBA_PTR_SET_RVALUE(dataCompleteness_, dataCompleteness) };


    // lastCheckedTime Field Functions 
    bool hasLastCheckedTime() const { return this->lastCheckedTime_ != nullptr;};
    void deleteLastCheckedTime() { this->lastCheckedTime_ = nullptr;};
    inline string getLastCheckedTime() const { DARABONBA_PTR_GET_DEFAULT(lastCheckedTime_, "") };
    inline DescribeAuditDataFreshnessResponseBody& setLastCheckedTime(string lastCheckedTime) { DARABONBA_PTR_SET_VALUE(lastCheckedTime_, lastCheckedTime) };


    // lastSuccessfulIngestionTime Field Functions 
    bool hasLastSuccessfulIngestionTime() const { return this->lastSuccessfulIngestionTime_ != nullptr;};
    void deleteLastSuccessfulIngestionTime() { this->lastSuccessfulIngestionTime_ = nullptr;};
    inline string getLastSuccessfulIngestionTime() const { DARABONBA_PTR_GET_DEFAULT(lastSuccessfulIngestionTime_, "") };
    inline DescribeAuditDataFreshnessResponseBody& setLastSuccessfulIngestionTime(string lastSuccessfulIngestionTime) { DARABONBA_PTR_SET_VALUE(lastSuccessfulIngestionTime_, lastSuccessfulIngestionTime) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAuditDataFreshnessResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The data integrity information.
    shared_ptr<DescribeAuditDataFreshnessResponseBody::DataCompleteness> dataCompleteness_ {};
    // The time of the last check.
    shared_ptr<string> lastCheckedTime_ {};
    // The time of the last successful data lake ingestion.
    shared_ptr<string> lastSuccessfulIngestionTime_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAUDITSTORAGEUSAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAUDITSTORAGEUSAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class DescribeAuditStorageUsageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAuditStorageUsageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Billable, billable_);
      DARABONBA_PTR_TO_JSON(BillableStorageBytes, billableStorageBytes_);
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(HourEndUtc, hourEndUtc_);
      DARABONBA_PTR_TO_JSON(HourStartUtc, hourStartUtc_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SampleFinishedAtUtc, sampleFinishedAtUtc_);
      DARABONBA_PTR_TO_JSON(SampleStartedAtUtc, sampleStartedAtUtc_);
      DARABONBA_PTR_TO_JSON(SealedAtUtc, sealedAtUtc_);
      DARABONBA_PTR_TO_JSON(StorageBytes, storageBytes_);
      DARABONBA_PTR_TO_JSON(UsageStatus, usageStatus_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAuditStorageUsageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Billable, billable_);
      DARABONBA_PTR_FROM_JSON(BillableStorageBytes, billableStorageBytes_);
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(HourEndUtc, hourEndUtc_);
      DARABONBA_PTR_FROM_JSON(HourStartUtc, hourStartUtc_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SampleFinishedAtUtc, sampleFinishedAtUtc_);
      DARABONBA_PTR_FROM_JSON(SampleStartedAtUtc, sampleStartedAtUtc_);
      DARABONBA_PTR_FROM_JSON(SealedAtUtc, sealedAtUtc_);
      DARABONBA_PTR_FROM_JSON(StorageBytes, storageBytes_);
      DARABONBA_PTR_FROM_JSON(UsageStatus, usageStatus_);
    };
    DescribeAuditStorageUsageResponseBody() = default ;
    DescribeAuditStorageUsageResponseBody(const DescribeAuditStorageUsageResponseBody &) = default ;
    DescribeAuditStorageUsageResponseBody(DescribeAuditStorageUsageResponseBody &&) = default ;
    DescribeAuditStorageUsageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAuditStorageUsageResponseBody() = default ;
    DescribeAuditStorageUsageResponseBody& operator=(const DescribeAuditStorageUsageResponseBody &) = default ;
    DescribeAuditStorageUsageResponseBody& operator=(DescribeAuditStorageUsageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->billable_ == nullptr
        && this->billableStorageBytes_ == nullptr && this->DBInstanceId_ == nullptr && this->hourEndUtc_ == nullptr && this->hourStartUtc_ == nullptr && this->requestId_ == nullptr
        && this->sampleFinishedAtUtc_ == nullptr && this->sampleStartedAtUtc_ == nullptr && this->sealedAtUtc_ == nullptr && this->storageBytes_ == nullptr && this->usageStatus_ == nullptr; };
    // billable Field Functions 
    bool hasBillable() const { return this->billable_ != nullptr;};
    void deleteBillable() { this->billable_ = nullptr;};
    inline bool getBillable() const { DARABONBA_PTR_GET_DEFAULT(billable_, false) };
    inline DescribeAuditStorageUsageResponseBody& setBillable(bool billable) { DARABONBA_PTR_SET_VALUE(billable_, billable) };


    // billableStorageBytes Field Functions 
    bool hasBillableStorageBytes() const { return this->billableStorageBytes_ != nullptr;};
    void deleteBillableStorageBytes() { this->billableStorageBytes_ = nullptr;};
    inline int64_t getBillableStorageBytes() const { DARABONBA_PTR_GET_DEFAULT(billableStorageBytes_, 0L) };
    inline DescribeAuditStorageUsageResponseBody& setBillableStorageBytes(int64_t billableStorageBytes) { DARABONBA_PTR_SET_VALUE(billableStorageBytes_, billableStorageBytes) };


    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline DescribeAuditStorageUsageResponseBody& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // hourEndUtc Field Functions 
    bool hasHourEndUtc() const { return this->hourEndUtc_ != nullptr;};
    void deleteHourEndUtc() { this->hourEndUtc_ = nullptr;};
    inline int64_t getHourEndUtc() const { DARABONBA_PTR_GET_DEFAULT(hourEndUtc_, 0L) };
    inline DescribeAuditStorageUsageResponseBody& setHourEndUtc(int64_t hourEndUtc) { DARABONBA_PTR_SET_VALUE(hourEndUtc_, hourEndUtc) };


    // hourStartUtc Field Functions 
    bool hasHourStartUtc() const { return this->hourStartUtc_ != nullptr;};
    void deleteHourStartUtc() { this->hourStartUtc_ = nullptr;};
    inline int64_t getHourStartUtc() const { DARABONBA_PTR_GET_DEFAULT(hourStartUtc_, 0L) };
    inline DescribeAuditStorageUsageResponseBody& setHourStartUtc(int64_t hourStartUtc) { DARABONBA_PTR_SET_VALUE(hourStartUtc_, hourStartUtc) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAuditStorageUsageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sampleFinishedAtUtc Field Functions 
    bool hasSampleFinishedAtUtc() const { return this->sampleFinishedAtUtc_ != nullptr;};
    void deleteSampleFinishedAtUtc() { this->sampleFinishedAtUtc_ = nullptr;};
    inline int64_t getSampleFinishedAtUtc() const { DARABONBA_PTR_GET_DEFAULT(sampleFinishedAtUtc_, 0L) };
    inline DescribeAuditStorageUsageResponseBody& setSampleFinishedAtUtc(int64_t sampleFinishedAtUtc) { DARABONBA_PTR_SET_VALUE(sampleFinishedAtUtc_, sampleFinishedAtUtc) };


    // sampleStartedAtUtc Field Functions 
    bool hasSampleStartedAtUtc() const { return this->sampleStartedAtUtc_ != nullptr;};
    void deleteSampleStartedAtUtc() { this->sampleStartedAtUtc_ = nullptr;};
    inline int64_t getSampleStartedAtUtc() const { DARABONBA_PTR_GET_DEFAULT(sampleStartedAtUtc_, 0L) };
    inline DescribeAuditStorageUsageResponseBody& setSampleStartedAtUtc(int64_t sampleStartedAtUtc) { DARABONBA_PTR_SET_VALUE(sampleStartedAtUtc_, sampleStartedAtUtc) };


    // sealedAtUtc Field Functions 
    bool hasSealedAtUtc() const { return this->sealedAtUtc_ != nullptr;};
    void deleteSealedAtUtc() { this->sealedAtUtc_ = nullptr;};
    inline int64_t getSealedAtUtc() const { DARABONBA_PTR_GET_DEFAULT(sealedAtUtc_, 0L) };
    inline DescribeAuditStorageUsageResponseBody& setSealedAtUtc(int64_t sealedAtUtc) { DARABONBA_PTR_SET_VALUE(sealedAtUtc_, sealedAtUtc) };


    // storageBytes Field Functions 
    bool hasStorageBytes() const { return this->storageBytes_ != nullptr;};
    void deleteStorageBytes() { this->storageBytes_ = nullptr;};
    inline int64_t getStorageBytes() const { DARABONBA_PTR_GET_DEFAULT(storageBytes_, 0L) };
    inline DescribeAuditStorageUsageResponseBody& setStorageBytes(int64_t storageBytes) { DARABONBA_PTR_SET_VALUE(storageBytes_, storageBytes) };


    // usageStatus Field Functions 
    bool hasUsageStatus() const { return this->usageStatus_ != nullptr;};
    void deleteUsageStatus() { this->usageStatus_ = nullptr;};
    inline string getUsageStatus() const { DARABONBA_PTR_GET_DEFAULT(usageStatus_, "") };
    inline DescribeAuditStorageUsageResponseBody& setUsageStatus(string usageStatus) { DARABONBA_PTR_SET_VALUE(usageStatus_, usageStatus) };


  protected:
    // The billing eligibility frozen for the hour.
    shared_ptr<bool> billable_ {};
    // The most recently sampled billable bytes. This value is not the billed amount.
    shared_ptr<int64_t> billableStorageBytes_ {};
    // The instance ID.
    shared_ptr<string> DBInstanceId_ {};
    // The end time of the attributed hour in UNIX seconds.
    shared_ptr<int64_t> hourEndUtc_ {};
    // The start time of the attributed hour in UNIX seconds.
    shared_ptr<int64_t> hourStartUtc_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The actual end time of the sampling in UNIX seconds.
    shared_ptr<int64_t> sampleFinishedAtUtc_ {};
    // The actual start time of the sampling in UNIX seconds.
    shared_ptr<int64_t> sampleStartedAtUtc_ {};
    // The account sealing time in UNIX seconds.
    shared_ptr<int64_t> sealedAtUtc_ {};
    // The total physical bytes of data. This field is empty when data collection is pending.
    shared_ptr<int64_t> storageBytes_ {};
    // PENDING/CURRENT/STALE
    shared_ptr<string> usageStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif

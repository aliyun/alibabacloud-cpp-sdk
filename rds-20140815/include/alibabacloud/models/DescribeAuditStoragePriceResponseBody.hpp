// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAUDITSTORAGEPRICERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAUDITSTORAGEPRICERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class DescribeAuditStoragePriceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAuditStoragePriceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Billable, billable_);
      DARABONBA_PTR_TO_JSON(BillableStorageBytes, billableStorageBytes_);
      DARABONBA_PTR_TO_JSON(Currency, currency_);
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(EstimateHours, estimateHours_);
      DARABONBA_PTR_TO_JSON(EstimateSource, estimateSource_);
      DARABONBA_PTR_TO_JSON(EstimatedCost, estimatedCost_);
      DARABONBA_PTR_TO_JSON(EstimatedStorageGB, estimatedStorageGB_);
      DARABONBA_PTR_TO_JSON(HourEndUtc, hourEndUtc_);
      DARABONBA_PTR_TO_JSON(HourStartUtc, hourStartUtc_);
      DARABONBA_PTR_TO_JSON(PriceStatus, priceStatus_);
      DARABONBA_PTR_TO_JSON(PriceUnit, priceUnit_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SampleFinishedAtUtc, sampleFinishedAtUtc_);
      DARABONBA_PTR_TO_JSON(SampleStartedAtUtc, sampleStartedAtUtc_);
      DARABONBA_PTR_TO_JSON(SealedAtUtc, sealedAtUtc_);
      DARABONBA_PTR_TO_JSON(StorageBytes, storageBytes_);
      DARABONBA_PTR_TO_JSON(UnitPrice, unitPrice_);
      DARABONBA_PTR_TO_JSON(UsageStatus, usageStatus_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAuditStoragePriceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Billable, billable_);
      DARABONBA_PTR_FROM_JSON(BillableStorageBytes, billableStorageBytes_);
      DARABONBA_PTR_FROM_JSON(Currency, currency_);
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(EstimateHours, estimateHours_);
      DARABONBA_PTR_FROM_JSON(EstimateSource, estimateSource_);
      DARABONBA_PTR_FROM_JSON(EstimatedCost, estimatedCost_);
      DARABONBA_PTR_FROM_JSON(EstimatedStorageGB, estimatedStorageGB_);
      DARABONBA_PTR_FROM_JSON(HourEndUtc, hourEndUtc_);
      DARABONBA_PTR_FROM_JSON(HourStartUtc, hourStartUtc_);
      DARABONBA_PTR_FROM_JSON(PriceStatus, priceStatus_);
      DARABONBA_PTR_FROM_JSON(PriceUnit, priceUnit_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SampleFinishedAtUtc, sampleFinishedAtUtc_);
      DARABONBA_PTR_FROM_JSON(SampleStartedAtUtc, sampleStartedAtUtc_);
      DARABONBA_PTR_FROM_JSON(SealedAtUtc, sealedAtUtc_);
      DARABONBA_PTR_FROM_JSON(StorageBytes, storageBytes_);
      DARABONBA_PTR_FROM_JSON(UnitPrice, unitPrice_);
      DARABONBA_PTR_FROM_JSON(UsageStatus, usageStatus_);
    };
    DescribeAuditStoragePriceResponseBody() = default ;
    DescribeAuditStoragePriceResponseBody(const DescribeAuditStoragePriceResponseBody &) = default ;
    DescribeAuditStoragePriceResponseBody(DescribeAuditStoragePriceResponseBody &&) = default ;
    DescribeAuditStoragePriceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAuditStoragePriceResponseBody() = default ;
    DescribeAuditStoragePriceResponseBody& operator=(const DescribeAuditStoragePriceResponseBody &) = default ;
    DescribeAuditStoragePriceResponseBody& operator=(DescribeAuditStoragePriceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->billable_ == nullptr
        && this->billableStorageBytes_ == nullptr && this->currency_ == nullptr && this->DBInstanceId_ == nullptr && this->estimateHours_ == nullptr && this->estimateSource_ == nullptr
        && this->estimatedCost_ == nullptr && this->estimatedStorageGB_ == nullptr && this->hourEndUtc_ == nullptr && this->hourStartUtc_ == nullptr && this->priceStatus_ == nullptr
        && this->priceUnit_ == nullptr && this->regionId_ == nullptr && this->requestId_ == nullptr && this->sampleFinishedAtUtc_ == nullptr && this->sampleStartedAtUtc_ == nullptr
        && this->sealedAtUtc_ == nullptr && this->storageBytes_ == nullptr && this->unitPrice_ == nullptr && this->usageStatus_ == nullptr; };
    // billable Field Functions 
    bool hasBillable() const { return this->billable_ != nullptr;};
    void deleteBillable() { this->billable_ = nullptr;};
    inline bool getBillable() const { DARABONBA_PTR_GET_DEFAULT(billable_, false) };
    inline DescribeAuditStoragePriceResponseBody& setBillable(bool billable) { DARABONBA_PTR_SET_VALUE(billable_, billable) };


    // billableStorageBytes Field Functions 
    bool hasBillableStorageBytes() const { return this->billableStorageBytes_ != nullptr;};
    void deleteBillableStorageBytes() { this->billableStorageBytes_ = nullptr;};
    inline int64_t getBillableStorageBytes() const { DARABONBA_PTR_GET_DEFAULT(billableStorageBytes_, 0L) };
    inline DescribeAuditStoragePriceResponseBody& setBillableStorageBytes(int64_t billableStorageBytes) { DARABONBA_PTR_SET_VALUE(billableStorageBytes_, billableStorageBytes) };


    // currency Field Functions 
    bool hasCurrency() const { return this->currency_ != nullptr;};
    void deleteCurrency() { this->currency_ = nullptr;};
    inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
    inline DescribeAuditStoragePriceResponseBody& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline DescribeAuditStoragePriceResponseBody& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // estimateHours Field Functions 
    bool hasEstimateHours() const { return this->estimateHours_ != nullptr;};
    void deleteEstimateHours() { this->estimateHours_ = nullptr;};
    inline int32_t getEstimateHours() const { DARABONBA_PTR_GET_DEFAULT(estimateHours_, 0) };
    inline DescribeAuditStoragePriceResponseBody& setEstimateHours(int32_t estimateHours) { DARABONBA_PTR_SET_VALUE(estimateHours_, estimateHours) };


    // estimateSource Field Functions 
    bool hasEstimateSource() const { return this->estimateSource_ != nullptr;};
    void deleteEstimateSource() { this->estimateSource_ = nullptr;};
    inline string getEstimateSource() const { DARABONBA_PTR_GET_DEFAULT(estimateSource_, "") };
    inline DescribeAuditStoragePriceResponseBody& setEstimateSource(string estimateSource) { DARABONBA_PTR_SET_VALUE(estimateSource_, estimateSource) };


    // estimatedCost Field Functions 
    bool hasEstimatedCost() const { return this->estimatedCost_ != nullptr;};
    void deleteEstimatedCost() { this->estimatedCost_ = nullptr;};
    inline string getEstimatedCost() const { DARABONBA_PTR_GET_DEFAULT(estimatedCost_, "") };
    inline DescribeAuditStoragePriceResponseBody& setEstimatedCost(string estimatedCost) { DARABONBA_PTR_SET_VALUE(estimatedCost_, estimatedCost) };


    // estimatedStorageGB Field Functions 
    bool hasEstimatedStorageGB() const { return this->estimatedStorageGB_ != nullptr;};
    void deleteEstimatedStorageGB() { this->estimatedStorageGB_ = nullptr;};
    inline string getEstimatedStorageGB() const { DARABONBA_PTR_GET_DEFAULT(estimatedStorageGB_, "") };
    inline DescribeAuditStoragePriceResponseBody& setEstimatedStorageGB(string estimatedStorageGB) { DARABONBA_PTR_SET_VALUE(estimatedStorageGB_, estimatedStorageGB) };


    // hourEndUtc Field Functions 
    bool hasHourEndUtc() const { return this->hourEndUtc_ != nullptr;};
    void deleteHourEndUtc() { this->hourEndUtc_ = nullptr;};
    inline int64_t getHourEndUtc() const { DARABONBA_PTR_GET_DEFAULT(hourEndUtc_, 0L) };
    inline DescribeAuditStoragePriceResponseBody& setHourEndUtc(int64_t hourEndUtc) { DARABONBA_PTR_SET_VALUE(hourEndUtc_, hourEndUtc) };


    // hourStartUtc Field Functions 
    bool hasHourStartUtc() const { return this->hourStartUtc_ != nullptr;};
    void deleteHourStartUtc() { this->hourStartUtc_ = nullptr;};
    inline int64_t getHourStartUtc() const { DARABONBA_PTR_GET_DEFAULT(hourStartUtc_, 0L) };
    inline DescribeAuditStoragePriceResponseBody& setHourStartUtc(int64_t hourStartUtc) { DARABONBA_PTR_SET_VALUE(hourStartUtc_, hourStartUtc) };


    // priceStatus Field Functions 
    bool hasPriceStatus() const { return this->priceStatus_ != nullptr;};
    void deletePriceStatus() { this->priceStatus_ = nullptr;};
    inline string getPriceStatus() const { DARABONBA_PTR_GET_DEFAULT(priceStatus_, "") };
    inline DescribeAuditStoragePriceResponseBody& setPriceStatus(string priceStatus) { DARABONBA_PTR_SET_VALUE(priceStatus_, priceStatus) };


    // priceUnit Field Functions 
    bool hasPriceUnit() const { return this->priceUnit_ != nullptr;};
    void deletePriceUnit() { this->priceUnit_ = nullptr;};
    inline string getPriceUnit() const { DARABONBA_PTR_GET_DEFAULT(priceUnit_, "") };
    inline DescribeAuditStoragePriceResponseBody& setPriceUnit(string priceUnit) { DARABONBA_PTR_SET_VALUE(priceUnit_, priceUnit) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeAuditStoragePriceResponseBody& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAuditStoragePriceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sampleFinishedAtUtc Field Functions 
    bool hasSampleFinishedAtUtc() const { return this->sampleFinishedAtUtc_ != nullptr;};
    void deleteSampleFinishedAtUtc() { this->sampleFinishedAtUtc_ = nullptr;};
    inline int64_t getSampleFinishedAtUtc() const { DARABONBA_PTR_GET_DEFAULT(sampleFinishedAtUtc_, 0L) };
    inline DescribeAuditStoragePriceResponseBody& setSampleFinishedAtUtc(int64_t sampleFinishedAtUtc) { DARABONBA_PTR_SET_VALUE(sampleFinishedAtUtc_, sampleFinishedAtUtc) };


    // sampleStartedAtUtc Field Functions 
    bool hasSampleStartedAtUtc() const { return this->sampleStartedAtUtc_ != nullptr;};
    void deleteSampleStartedAtUtc() { this->sampleStartedAtUtc_ = nullptr;};
    inline int64_t getSampleStartedAtUtc() const { DARABONBA_PTR_GET_DEFAULT(sampleStartedAtUtc_, 0L) };
    inline DescribeAuditStoragePriceResponseBody& setSampleStartedAtUtc(int64_t sampleStartedAtUtc) { DARABONBA_PTR_SET_VALUE(sampleStartedAtUtc_, sampleStartedAtUtc) };


    // sealedAtUtc Field Functions 
    bool hasSealedAtUtc() const { return this->sealedAtUtc_ != nullptr;};
    void deleteSealedAtUtc() { this->sealedAtUtc_ = nullptr;};
    inline int64_t getSealedAtUtc() const { DARABONBA_PTR_GET_DEFAULT(sealedAtUtc_, 0L) };
    inline DescribeAuditStoragePriceResponseBody& setSealedAtUtc(int64_t sealedAtUtc) { DARABONBA_PTR_SET_VALUE(sealedAtUtc_, sealedAtUtc) };


    // storageBytes Field Functions 
    bool hasStorageBytes() const { return this->storageBytes_ != nullptr;};
    void deleteStorageBytes() { this->storageBytes_ = nullptr;};
    inline int64_t getStorageBytes() const { DARABONBA_PTR_GET_DEFAULT(storageBytes_, 0L) };
    inline DescribeAuditStoragePriceResponseBody& setStorageBytes(int64_t storageBytes) { DARABONBA_PTR_SET_VALUE(storageBytes_, storageBytes) };


    // unitPrice Field Functions 
    bool hasUnitPrice() const { return this->unitPrice_ != nullptr;};
    void deleteUnitPrice() { this->unitPrice_ = nullptr;};
    inline string getUnitPrice() const { DARABONBA_PTR_GET_DEFAULT(unitPrice_, "") };
    inline DescribeAuditStoragePriceResponseBody& setUnitPrice(string unitPrice) { DARABONBA_PTR_SET_VALUE(unitPrice_, unitPrice) };


    // usageStatus Field Functions 
    bool hasUsageStatus() const { return this->usageStatus_ != nullptr;};
    void deleteUsageStatus() { this->usageStatus_ = nullptr;};
    inline string getUsageStatus() const { DARABONBA_PTR_GET_DEFAULT(usageStatus_, "") };
    inline DescribeAuditStoragePriceResponseBody& setUsageStatus(string usageStatus) { DARABONBA_PTR_SET_VALUE(usageStatus_, usageStatus) };


  protected:
    // The billing eligibility frozen for the hour to which the sample belongs. This field is returned only when a usage sample exists and does not indicate the current activation status.
    shared_ptr<bool> billable_ {};
    // The billable storage bytes in the latest sample. If AssumedStorageGB is not specified, this value is divided by 2^30 to serve as the estimated capacity. This is not a billing amount.
    shared_ptr<int64_t> billableStorageBytes_ {};
    // The currency of the catalog price. Valid values: CNY for the Chinese site and USD for the international site. The currency is determined by the site of the calling account and the actual quote, and is not converted based on the browser language.
    shared_ptr<string> currency_ {};
    // The ID of the queried instance.
    shared_ptr<string> DBInstanceId_ {};
    // The estimation duration for this request, in hours. Default value: 24. Valid values: 1 to 8760.
    shared_ptr<int32_t> estimateHours_ {};
    // The source of the estimated capacity. Valid values:
    // - ASSUMED: Uses the AssumedStorageGB value from the request.
    // - LATEST_SAMPLE: Uses the latest billable usage sample.
    // - NONE: No estimated capacity is available, and the cost is not returned.
    shared_ptr<string> estimateSource_ {};
    // The linear estimated cost when the capacity remains constant, represented as a decimal string. The value is calculated as EstimatedStorageGB × UnitPrice × EstimateHours, and the currency is specified by Currency. This is not a billed or discounted price. This field is omitted if the price is unavailable or no capacity is available.
    shared_ptr<string> estimatedCost_ {};
    // The capacity used for this estimation, represented as a decimal string, in GB. If EstimateSource is ASSUMED, this is the requested value. If EstimateSource is LATEST_SAMPLE, this is BillableStorageBytes divided by 2^30. This field is omitted if no capacity is available.
    shared_ptr<string> estimatedStorageGB_ {};
    // The end time of the hour to which the usage belongs. The value is a UTC UNIX timestamp in seconds.
    shared_ptr<int64_t> hourEndUtc_ {};
    // The start time of the hour to which the usage belongs. The value is a UTC UNIX timestamp in seconds.
    shared_ptr<int64_t> hourStartUtc_ {};
    // The price availability status. Valid values:
    // - AVAILABLE: The catalog unit price is retrieved.
    // - UNAVAILABLE: The price is temporarily unavailable. When the value is UNAVAILABLE, the Currency, UnitPrice, PriceUnit, and EstimatedCost fields are omitted, and a zero price is not returned. The retrieved usage fields are still retained.
    shared_ptr<string> priceStatus_ {};
    // The unit of the catalog unit price. Valid values: CNY/(GB*hour) and USD/(GB*hour). 1 GB = 2^30 bytes.
    shared_ptr<string> priceUnit_ {};
    // The region where the instance resides. This region is consistent with the RDS endpoint used for the current request.
    shared_ptr<string> regionId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The actual completion time of the sampling. The value is a UTC UNIX timestamp in seconds.
    shared_ptr<int64_t> sampleFinishedAtUtc_ {};
    // The actual start time of the sampling. The value is a UTC UNIX timestamp in seconds.
    shared_ptr<int64_t> sampleStartedAtUtc_ {};
    // The time when the billing settlement for the hour to which the usage belongs is completed. The value is a UTC UNIX timestamp in seconds.
    shared_ptr<int64_t> sealedAtUtc_ {};
    // The total physical storage bytes of all data files in the latest sample. This field is not returned if no sample is available. This is not a cost value.
    shared_ptr<int64_t> storageBytes_ {};
    // The catalog unit price for SQL asset storage, represented as a decimal string. For the unit, see PriceUnit. This is not the discounted transaction price.
    shared_ptr<string> unitPrice_ {};
    // The usage sample status. Valid values:
    // - PENDING: No sample has been collected. This does not indicate zero usage.
    // - CURRENT: The latest sample.
    // - STALE: The latest sample has expired.
    shared_ptr<string> usageStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAUDITSTORAGEPRICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAUDITSTORAGEPRICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class DescribeAuditStoragePriceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAuditStoragePriceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssumedStorageGB, assumedStorageGB_);
      DARABONBA_PTR_TO_JSON(CommodityCode, commodityCode_);
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(EstimateHours, estimateHours_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAuditStoragePriceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssumedStorageGB, assumedStorageGB_);
      DARABONBA_PTR_FROM_JSON(CommodityCode, commodityCode_);
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(EstimateHours, estimateHours_);
    };
    DescribeAuditStoragePriceRequest() = default ;
    DescribeAuditStoragePriceRequest(const DescribeAuditStoragePriceRequest &) = default ;
    DescribeAuditStoragePriceRequest(DescribeAuditStoragePriceRequest &&) = default ;
    DescribeAuditStoragePriceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAuditStoragePriceRequest() = default ;
    DescribeAuditStoragePriceRequest& operator=(const DescribeAuditStoragePriceRequest &) = default ;
    DescribeAuditStoragePriceRequest& operator=(DescribeAuditStoragePriceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assumedStorageGB_ == nullptr
        && this->commodityCode_ == nullptr && this->DBInstanceId_ == nullptr && this->estimateHours_ == nullptr; };
    // assumedStorageGB Field Functions 
    bool hasAssumedStorageGB() const { return this->assumedStorageGB_ != nullptr;};
    void deleteAssumedStorageGB() { this->assumedStorageGB_ = nullptr;};
    inline float getAssumedStorageGB() const { DARABONBA_PTR_GET_DEFAULT(assumedStorageGB_, 0.0) };
    inline DescribeAuditStoragePriceRequest& setAssumedStorageGB(float assumedStorageGB) { DARABONBA_PTR_SET_VALUE(assumedStorageGB_, assumedStorageGB) };


    // commodityCode Field Functions 
    bool hasCommodityCode() const { return this->commodityCode_ != nullptr;};
    void deleteCommodityCode() { this->commodityCode_ = nullptr;};
    inline string getCommodityCode() const { DARABONBA_PTR_GET_DEFAULT(commodityCode_, "") };
    inline DescribeAuditStoragePriceRequest& setCommodityCode(string commodityCode) { DARABONBA_PTR_SET_VALUE(commodityCode_, commodityCode) };


    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline DescribeAuditStoragePriceRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // estimateHours Field Functions 
    bool hasEstimateHours() const { return this->estimateHours_ != nullptr;};
    void deleteEstimateHours() { this->estimateHours_ = nullptr;};
    inline int32_t getEstimateHours() const { DARABONBA_PTR_GET_DEFAULT(estimateHours_, 0) };
    inline DescribeAuditStoragePriceRequest& setEstimateHours(int32_t estimateHours) { DARABONBA_PTR_SET_VALUE(estimateHours_, estimateHours) };


  protected:
    // The assumed storage capacity used for estimation, in GB. 1 GB equals 2^30 bytes. Valid values: 0 to 1000000000, with up to 9 decimal places. If this parameter is not specified, the latest billable usage sample is used. If no sample is available, no estimated amount is returned.
    shared_ptr<float> assumedStorageGB_ {};
    // The commodity code of the ApsaraDB RDS instance to be purchased. This parameter and DBInstanceId are mutually exclusive. For the China site, supported values include rds, bards, rords, rds_rordspre_public_cn, and rds_serverless_public_cn. For the international site, the corresponding _intl commodities are supported. Use the actual commodity from the buy page. The account site is determined by the gateway identity.
    shared_ptr<string> commodityCode_ {};
    // The ID of the instance. The instance must be an ApsaraDB RDS for MySQL instance that is owned by or authorized for the current caller. The region is determined by the access domain name. Example: rm-example.
    shared_ptr<string> DBInstanceId_ {};
    // The estimation duration, in hours. Valid values: 1 to 8760. Default value: 24. This parameter specifies the estimation interval assuming constant capacity, not the actual billing cycle.
    shared_ptr<int32_t> estimateHours_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif

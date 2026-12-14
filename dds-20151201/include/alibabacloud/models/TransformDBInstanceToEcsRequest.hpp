// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRANSFORMDBINSTANCETOECSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRANSFORMDBINSTANCETOECSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dds20151201
{
namespace Models
{
  class TransformDBInstanceToEcsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TransformDBInstanceToEcsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoPay, autoPay_);
      DARABONBA_PTR_TO_JSON(CouponNo, couponNo_);
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(DBInstanceStorageType, DBInstanceStorageType_);
      DARABONBA_PTR_TO_JSON(EffectiveTime, effectiveTime_);
      DARABONBA_PTR_TO_JSON(OrderType, orderType_);
      DARABONBA_PTR_TO_JSON(Storage, storage_);
      DARABONBA_PTR_TO_JSON(TargetClass, targetClass_);
    };
    friend void from_json(const Darabonba::Json& j, TransformDBInstanceToEcsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoPay, autoPay_);
      DARABONBA_PTR_FROM_JSON(CouponNo, couponNo_);
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(DBInstanceStorageType, DBInstanceStorageType_);
      DARABONBA_PTR_FROM_JSON(EffectiveTime, effectiveTime_);
      DARABONBA_PTR_FROM_JSON(OrderType, orderType_);
      DARABONBA_PTR_FROM_JSON(Storage, storage_);
      DARABONBA_PTR_FROM_JSON(TargetClass, targetClass_);
    };
    TransformDBInstanceToEcsRequest() = default ;
    TransformDBInstanceToEcsRequest(const TransformDBInstanceToEcsRequest &) = default ;
    TransformDBInstanceToEcsRequest(TransformDBInstanceToEcsRequest &&) = default ;
    TransformDBInstanceToEcsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TransformDBInstanceToEcsRequest() = default ;
    TransformDBInstanceToEcsRequest& operator=(const TransformDBInstanceToEcsRequest &) = default ;
    TransformDBInstanceToEcsRequest& operator=(TransformDBInstanceToEcsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoPay_ == nullptr
        && this->couponNo_ == nullptr && this->DBInstanceId_ == nullptr && this->DBInstanceStorageType_ == nullptr && this->effectiveTime_ == nullptr && this->orderType_ == nullptr
        && this->storage_ == nullptr && this->targetClass_ == nullptr; };
    // autoPay Field Functions 
    bool hasAutoPay() const { return this->autoPay_ != nullptr;};
    void deleteAutoPay() { this->autoPay_ = nullptr;};
    inline bool getAutoPay() const { DARABONBA_PTR_GET_DEFAULT(autoPay_, false) };
    inline TransformDBInstanceToEcsRequest& setAutoPay(bool autoPay) { DARABONBA_PTR_SET_VALUE(autoPay_, autoPay) };


    // couponNo Field Functions 
    bool hasCouponNo() const { return this->couponNo_ != nullptr;};
    void deleteCouponNo() { this->couponNo_ = nullptr;};
    inline string getCouponNo() const { DARABONBA_PTR_GET_DEFAULT(couponNo_, "") };
    inline TransformDBInstanceToEcsRequest& setCouponNo(string couponNo) { DARABONBA_PTR_SET_VALUE(couponNo_, couponNo) };


    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline TransformDBInstanceToEcsRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // DBInstanceStorageType Field Functions 
    bool hasDBInstanceStorageType() const { return this->DBInstanceStorageType_ != nullptr;};
    void deleteDBInstanceStorageType() { this->DBInstanceStorageType_ = nullptr;};
    inline string getDBInstanceStorageType() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceStorageType_, "") };
    inline TransformDBInstanceToEcsRequest& setDBInstanceStorageType(string DBInstanceStorageType) { DARABONBA_PTR_SET_VALUE(DBInstanceStorageType_, DBInstanceStorageType) };


    // effectiveTime Field Functions 
    bool hasEffectiveTime() const { return this->effectiveTime_ != nullptr;};
    void deleteEffectiveTime() { this->effectiveTime_ = nullptr;};
    inline string getEffectiveTime() const { DARABONBA_PTR_GET_DEFAULT(effectiveTime_, "") };
    inline TransformDBInstanceToEcsRequest& setEffectiveTime(string effectiveTime) { DARABONBA_PTR_SET_VALUE(effectiveTime_, effectiveTime) };


    // orderType Field Functions 
    bool hasOrderType() const { return this->orderType_ != nullptr;};
    void deleteOrderType() { this->orderType_ = nullptr;};
    inline string getOrderType() const { DARABONBA_PTR_GET_DEFAULT(orderType_, "") };
    inline TransformDBInstanceToEcsRequest& setOrderType(string orderType) { DARABONBA_PTR_SET_VALUE(orderType_, orderType) };


    // storage Field Functions 
    bool hasStorage() const { return this->storage_ != nullptr;};
    void deleteStorage() { this->storage_ = nullptr;};
    inline int32_t getStorage() const { DARABONBA_PTR_GET_DEFAULT(storage_, 0) };
    inline TransformDBInstanceToEcsRequest& setStorage(int32_t storage) { DARABONBA_PTR_SET_VALUE(storage_, storage) };


    // targetClass Field Functions 
    bool hasTargetClass() const { return this->targetClass_ != nullptr;};
    void deleteTargetClass() { this->targetClass_ = nullptr;};
    inline string getTargetClass() const { DARABONBA_PTR_GET_DEFAULT(targetClass_, "") };
    inline TransformDBInstanceToEcsRequest& setTargetClass(string targetClass) { DARABONBA_PTR_SET_VALUE(targetClass_, targetClass) };


  protected:
    // Specifies whether to enable automatic payment for the order. Valid values:
    // 
    // - **true**: Enables automatic payment for the order.
    // - **false**: Requires manual payment for the order.
    // 
    // > Default value: **true**.
    // 
    // > The migration order for a pay-as-you-go instance is a zero-amount order and automatic payment is always applied. This parameter does not take effect.
    shared_ptr<bool> autoPay_ {};
    // Specifies whether to use a coupon. Valid values:
    // - **default**: The default coupon.
    // - **youhuiquan_promotion_option_id_for_blank**: No coupon is used.
    // - Other values: A custom coupon.
    shared_ptr<string> couponNo_ {};
    // The ID of the local disk instance to be migrated.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // The target cloud disk storage type after migration. Valid values: **cloud_essd1** and **cloud_auto**.
    // > If this parameter is not specified, the system automatically selects a value. If instance storage capacity of the original instance is less than 40 GB, the default value is **cloud_essd1**. Otherwise, the default value is **cloud_auto**. If **cloud_auto** is selected, instance storage capacity must be at least 40 GB.
    shared_ptr<string> DBInstanceStorageType_ {};
    // The effective period of the configuration change. Valid values:
    // - **Immediately**: Default value. Takes effect immediately.
    // - **MaintainTime**: Takes effect during the maintenance window of the instance.
    // - **TimePoint**: Takes effect at a specified point in time.
    shared_ptr<string> effectiveTime_ {};
    // The type of the configuration change. Valid values:
    // 
    // - **UPGRADE**: Upgrades the configuration.
    // - **DOWNGRADE**: Downgrades the configuration.
    // 
    // > Only pay-as-you-go instances are supported.
    // 
    // > Default value: **UPGRADE**. Cross-architecture migration is processed as an upgrade. Set this parameter to UPGRADE.
    shared_ptr<string> orderType_ {};
    // Instance storage capacity of the replica set. Unit: GB.
    // > If this parameter is not specified, instance storage capacity of the original instance remains unchanged. The specified value cannot be less than instance storage capacity of the original instance because downgrades are not supported. If the target storage type is **cloud_auto**, instance storage capacity must be at least 40 GB.
    shared_ptr<int32_t> storage_ {};
    // The target instance type for the cloud disk instance after migration. This parameter is required. The value must be a replica set instance type supported by the cloud disk architecture.
    // 
    // This parameter is required.
    shared_ptr<string> targetClass_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dds20151201
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYMODIFYDISKSIZEPRICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYMODIFYDISKSIZEPRICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Starrocks20221019
{
namespace Models
{
  class QueryModifyDiskSizePriceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryModifyDiskSizePriceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DiskRole, diskRole_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(NodeGroupId, nodeGroupId_);
      DARABONBA_PTR_TO_JSON(PromotionOptionNo, promotionOptionNo_);
      DARABONBA_PTR_TO_JSON(Target, target_);
      DARABONBA_PTR_TO_JSON(WalTarget, walTarget_);
    };
    friend void from_json(const Darabonba::Json& j, QueryModifyDiskSizePriceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DiskRole, diskRole_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(NodeGroupId, nodeGroupId_);
      DARABONBA_PTR_FROM_JSON(PromotionOptionNo, promotionOptionNo_);
      DARABONBA_PTR_FROM_JSON(Target, target_);
      DARABONBA_PTR_FROM_JSON(WalTarget, walTarget_);
    };
    QueryModifyDiskSizePriceRequest() = default ;
    QueryModifyDiskSizePriceRequest(const QueryModifyDiskSizePriceRequest &) = default ;
    QueryModifyDiskSizePriceRequest(QueryModifyDiskSizePriceRequest &&) = default ;
    QueryModifyDiskSizePriceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryModifyDiskSizePriceRequest() = default ;
    QueryModifyDiskSizePriceRequest& operator=(const QueryModifyDiskSizePriceRequest &) = default ;
    QueryModifyDiskSizePriceRequest& operator=(QueryModifyDiskSizePriceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->diskRole_ == nullptr
        && this->instanceId_ == nullptr && this->nodeGroupId_ == nullptr && this->promotionOptionNo_ == nullptr && this->target_ == nullptr && this->walTarget_ == nullptr; };
    // diskRole Field Functions 
    bool hasDiskRole() const { return this->diskRole_ != nullptr;};
    void deleteDiskRole() { this->diskRole_ = nullptr;};
    inline string getDiskRole() const { DARABONBA_PTR_GET_DEFAULT(diskRole_, "") };
    inline QueryModifyDiskSizePriceRequest& setDiskRole(string diskRole) { DARABONBA_PTR_SET_VALUE(diskRole_, diskRole) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline QueryModifyDiskSizePriceRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // nodeGroupId Field Functions 
    bool hasNodeGroupId() const { return this->nodeGroupId_ != nullptr;};
    void deleteNodeGroupId() { this->nodeGroupId_ = nullptr;};
    inline string getNodeGroupId() const { DARABONBA_PTR_GET_DEFAULT(nodeGroupId_, "") };
    inline QueryModifyDiskSizePriceRequest& setNodeGroupId(string nodeGroupId) { DARABONBA_PTR_SET_VALUE(nodeGroupId_, nodeGroupId) };


    // promotionOptionNo Field Functions 
    bool hasPromotionOptionNo() const { return this->promotionOptionNo_ != nullptr;};
    void deletePromotionOptionNo() { this->promotionOptionNo_ = nullptr;};
    inline string getPromotionOptionNo() const { DARABONBA_PTR_GET_DEFAULT(promotionOptionNo_, "") };
    inline QueryModifyDiskSizePriceRequest& setPromotionOptionNo(string promotionOptionNo) { DARABONBA_PTR_SET_VALUE(promotionOptionNo_, promotionOptionNo) };


    // target Field Functions 
    bool hasTarget() const { return this->target_ != nullptr;};
    void deleteTarget() { this->target_ = nullptr;};
    inline int32_t getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, 0) };
    inline QueryModifyDiskSizePriceRequest& setTarget(int32_t target) { DARABONBA_PTR_SET_VALUE(target_, target) };


    // walTarget Field Functions 
    bool hasWalTarget() const { return this->walTarget_ != nullptr;};
    void deleteWalTarget() { this->walTarget_ = nullptr;};
    inline int32_t getWalTarget() const { DARABONBA_PTR_GET_DEFAULT(walTarget_, 0) };
    inline QueryModifyDiskSizePriceRequest& setWalTarget(int32_t walTarget) { DARABONBA_PTR_SET_VALUE(walTarget_, walTarget) };


  protected:
    // The disk role for which you want to query the price in a dual-disk KV compute group. DATA indicates the data disk, and WAL indicates the write-ahead log (WAL) disk. Omit this parameter for a single-disk compute group.
    shared_ptr<string> diskRole_ {};
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The compute group ID.
    // 
    // This parameter is required.
    shared_ptr<string> nodeGroupId_ {};
    // The coupon ID.
    shared_ptr<string> promotionOptionNo_ {};
    // The target disk size. Unit: GB.
    // 
    // This parameter is required.
    shared_ptr<int32_t> target_ {};
    // The target capacity of a single WAL disk when you query the price for expanding both the data disk and the WAL disk of a dual-disk KV compute group at the same time. Unit: GiB. In this case, set DiskRole to DATA and specify Target as the target capacity of the data disk. Both target capacities must be greater than the current capacities.
    shared_ptr<int32_t> walTarget_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Starrocks20221019
#endif

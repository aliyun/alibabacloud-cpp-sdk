// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPERATEBLACKNOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPERATEBLACKNOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dyplsapi20170525
{
namespace Models
{
  class OperateBlackNoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OperateBlackNoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BlackNo, blackNo_);
      DARABONBA_PTR_TO_JSON(OperateType, operateType_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PoolKey, poolKey_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(Tips, tips_);
    };
    friend void from_json(const Darabonba::Json& j, OperateBlackNoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BlackNo, blackNo_);
      DARABONBA_PTR_FROM_JSON(OperateType, operateType_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PoolKey, poolKey_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(Tips, tips_);
    };
    OperateBlackNoRequest() = default ;
    OperateBlackNoRequest(const OperateBlackNoRequest &) = default ;
    OperateBlackNoRequest(OperateBlackNoRequest &&) = default ;
    OperateBlackNoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OperateBlackNoRequest() = default ;
    OperateBlackNoRequest& operator=(const OperateBlackNoRequest &) = default ;
    OperateBlackNoRequest& operator=(OperateBlackNoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->blackNo_ == nullptr
        && this->operateType_ == nullptr && this->ownerId_ == nullptr && this->poolKey_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr
        && this->tips_ == nullptr; };
    // blackNo Field Functions 
    bool hasBlackNo() const { return this->blackNo_ != nullptr;};
    void deleteBlackNo() { this->blackNo_ = nullptr;};
    inline string getBlackNo() const { DARABONBA_PTR_GET_DEFAULT(blackNo_, "") };
    inline OperateBlackNoRequest& setBlackNo(string blackNo) { DARABONBA_PTR_SET_VALUE(blackNo_, blackNo) };


    // operateType Field Functions 
    bool hasOperateType() const { return this->operateType_ != nullptr;};
    void deleteOperateType() { this->operateType_ = nullptr;};
    inline string getOperateType() const { DARABONBA_PTR_GET_DEFAULT(operateType_, "") };
    inline OperateBlackNoRequest& setOperateType(string operateType) { DARABONBA_PTR_SET_VALUE(operateType_, operateType) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline OperateBlackNoRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // poolKey Field Functions 
    bool hasPoolKey() const { return this->poolKey_ != nullptr;};
    void deletePoolKey() { this->poolKey_ = nullptr;};
    inline string getPoolKey() const { DARABONBA_PTR_GET_DEFAULT(poolKey_, "") };
    inline OperateBlackNoRequest& setPoolKey(string poolKey) { DARABONBA_PTR_SET_VALUE(poolKey_, poolKey) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline OperateBlackNoRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline OperateBlackNoRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // tips Field Functions 
    bool hasTips() const { return this->tips_ != nullptr;};
    void deleteTips() { this->tips_ = nullptr;};
    inline string getTips() const { DARABONBA_PTR_GET_DEFAULT(tips_, "") };
    inline OperateBlackNoRequest& setTips(string tips) { DARABONBA_PTR_SET_VALUE(tips_, tips) };


  protected:
    // The blacklist number to manage.
    // > Only numbers of the **number pool blacklist** type are supported.
    // 
    // This parameter is required.
    shared_ptr<string> blackNo_ {};
    // The type of operation to perform on the blacklist. Valid values:
    // 
    // - **AddBlack**: adds a number to the blacklist.
    // - **DeleteBlack**: deletes a number from the blacklist.
    // 
    // This parameter is required.
    shared_ptr<string> operateType_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The key of the number pool.
    // 
    // You can obtain the **number pool key** on the [Number Pool Management](https://dyplsnext.console.aliyun.com/number-pool) page in the Number Privacy Protection console.
    // 
    // This parameter is required.
    shared_ptr<string> poolKey_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The remarks.
    shared_ptr<string> tips_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dyplsapi20170525
#endif

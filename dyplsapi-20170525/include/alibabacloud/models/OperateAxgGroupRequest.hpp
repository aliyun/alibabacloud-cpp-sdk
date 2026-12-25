// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPERATEAXGGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPERATEAXGGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dyplsapi20170525
{
namespace Models
{
  class OperateAxgGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OperateAxgGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(Numbers, numbers_);
      DARABONBA_PTR_TO_JSON(OperateType, operateType_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PoolKey, poolKey_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    friend void from_json(const Darabonba::Json& j, OperateAxgGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(Numbers, numbers_);
      DARABONBA_PTR_FROM_JSON(OperateType, operateType_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PoolKey, poolKey_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    OperateAxgGroupRequest() = default ;
    OperateAxgGroupRequest(const OperateAxgGroupRequest &) = default ;
    OperateAxgGroupRequest(OperateAxgGroupRequest &&) = default ;
    OperateAxgGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OperateAxgGroupRequest() = default ;
    OperateAxgGroupRequest& operator=(const OperateAxgGroupRequest &) = default ;
    OperateAxgGroupRequest& operator=(OperateAxgGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->groupId_ == nullptr
        && this->numbers_ == nullptr && this->operateType_ == nullptr && this->ownerId_ == nullptr && this->poolKey_ == nullptr && this->resourceOwnerAccount_ == nullptr
        && this->resourceOwnerId_ == nullptr; };
    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline int64_t getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, 0L) };
    inline OperateAxgGroupRequest& setGroupId(int64_t groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // numbers Field Functions 
    bool hasNumbers() const { return this->numbers_ != nullptr;};
    void deleteNumbers() { this->numbers_ = nullptr;};
    inline string getNumbers() const { DARABONBA_PTR_GET_DEFAULT(numbers_, "") };
    inline OperateAxgGroupRequest& setNumbers(string numbers) { DARABONBA_PTR_SET_VALUE(numbers_, numbers) };


    // operateType Field Functions 
    bool hasOperateType() const { return this->operateType_ != nullptr;};
    void deleteOperateType() { this->operateType_ = nullptr;};
    inline string getOperateType() const { DARABONBA_PTR_GET_DEFAULT(operateType_, "") };
    inline OperateAxgGroupRequest& setOperateType(string operateType) { DARABONBA_PTR_SET_VALUE(operateType_, operateType) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline OperateAxgGroupRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // poolKey Field Functions 
    bool hasPoolKey() const { return this->poolKey_ != nullptr;};
    void deletePoolKey() { this->poolKey_ = nullptr;};
    inline string getPoolKey() const { DARABONBA_PTR_GET_DEFAULT(poolKey_, "") };
    inline OperateAxgGroupRequest& setPoolKey(string poolKey) { DARABONBA_PTR_SET_VALUE(poolKey_, poolKey) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline OperateAxgGroupRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline OperateAxgGroupRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


  protected:
    // The ID of the G group in AXG, which is the GID.
    // 
    // You can view the GID by using one of the following methods:
    // - To view the GID, log on to the Phone Number Privacy Protection console, go to the [Number Pool Management](https://dyplsnext.console.aliyun.com/number-pool) page, filter for **AXG Private Number**, and then click **G Number Group Management** to view the GIDs of all G number groups.
    // - If the G number group was created by calling the [CreateAxgGroup](https://help.aliyun.com/document_detail/110250.html) operation, the **GroupID** response parameter of the operation is the **GroupID** request parameter here.
    // 
    // > A G number group must contain at least one phone number.
    // 
    // This parameter is required.
    shared_ptr<int64_t> groupId_ {};
    // The phone numbers to be operated on.
    // 
    // Separate multiple phone numbers with commas (,). You can specify up to 200 phone numbers at a time.
    // 
    // > - If you set the **OperateType** parameter to **addNumbers**, the phone numbers specified by the **Numbers** parameter are **added** to the G number group.
    // > - If you set the **OperateType** parameter to **deleteNumbers**, the phone numbers specified by the **Numbers** parameter are **deleted** from the G number group.
    // > - If you set the **OperateType** parameter to **overwriteNumbers**, the existing phone numbers in the G number group are **fully replaced** with the phone numbers specified by the **Numbers** parameter.
    // 
    // This parameter is required.
    shared_ptr<string> numbers_ {};
    // The type of operation to perform on the G number group. Valid values:
    // - **addNumbers**: adds phone numbers.
    // - **deleteNumbers**: deletes phone numbers.
    // - **overwriteNumbers**: fully replaces phone numbers. All existing phone numbers in the G number group are deleted and new phone numbers are added.
    // 
    // > - You can add up to 200 phone numbers at a time.
    // > - When you fully replace phone numbers, the G number group can contain a maximum of 200 existing phone numbers.
    // 
    // This parameter is required.
    shared_ptr<string> operateType_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The key of the number pool.
    // 
    // You can obtain the **number pool key** on the [Number Pool Management](https://dyplsnext.console.aliyun.com/number-pool) page in the Phone Number Privacy Protection console.
    // 
    // This parameter is required.
    shared_ptr<string> poolKey_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dyplsapi20170525
#endif

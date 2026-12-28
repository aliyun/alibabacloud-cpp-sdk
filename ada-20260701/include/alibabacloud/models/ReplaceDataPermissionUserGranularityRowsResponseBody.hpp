// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REPLACEDATAPERMISSIONUSERGRANULARITYROWSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REPLACEDATAPERMISSIONUSERGRANULARITYROWSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class ReplaceDataPermissionUserGranularityRowsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReplaceDataPermissionUserGranularityRowsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AddedCount, addedCount_);
      DARABONBA_PTR_TO_JSON(CurrentRowCount, currentRowCount_);
      DARABONBA_PTR_TO_JSON(CustomerUserId, customerUserId_);
      DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_TO_JSON(PreviousRowCount, previousRowCount_);
      DARABONBA_PTR_TO_JSON(RemovedCount, removedCount_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ReplaceDataPermissionUserGranularityRowsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AddedCount, addedCount_);
      DARABONBA_PTR_FROM_JSON(CurrentRowCount, currentRowCount_);
      DARABONBA_PTR_FROM_JSON(CustomerUserId, customerUserId_);
      DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_FROM_JSON(PreviousRowCount, previousRowCount_);
      DARABONBA_PTR_FROM_JSON(RemovedCount, removedCount_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ReplaceDataPermissionUserGranularityRowsResponseBody() = default ;
    ReplaceDataPermissionUserGranularityRowsResponseBody(const ReplaceDataPermissionUserGranularityRowsResponseBody &) = default ;
    ReplaceDataPermissionUserGranularityRowsResponseBody(ReplaceDataPermissionUserGranularityRowsResponseBody &&) = default ;
    ReplaceDataPermissionUserGranularityRowsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReplaceDataPermissionUserGranularityRowsResponseBody() = default ;
    ReplaceDataPermissionUserGranularityRowsResponseBody& operator=(const ReplaceDataPermissionUserGranularityRowsResponseBody &) = default ;
    ReplaceDataPermissionUserGranularityRowsResponseBody& operator=(ReplaceDataPermissionUserGranularityRowsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->addedCount_ == nullptr
        && this->currentRowCount_ == nullptr && this->customerUserId_ == nullptr && this->granularityId_ == nullptr && this->previousRowCount_ == nullptr && this->removedCount_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // addedCount Field Functions 
    bool hasAddedCount() const { return this->addedCount_ != nullptr;};
    void deleteAddedCount() { this->addedCount_ = nullptr;};
    inline int32_t getAddedCount() const { DARABONBA_PTR_GET_DEFAULT(addedCount_, 0) };
    inline ReplaceDataPermissionUserGranularityRowsResponseBody& setAddedCount(int32_t addedCount) { DARABONBA_PTR_SET_VALUE(addedCount_, addedCount) };


    // currentRowCount Field Functions 
    bool hasCurrentRowCount() const { return this->currentRowCount_ != nullptr;};
    void deleteCurrentRowCount() { this->currentRowCount_ = nullptr;};
    inline int32_t getCurrentRowCount() const { DARABONBA_PTR_GET_DEFAULT(currentRowCount_, 0) };
    inline ReplaceDataPermissionUserGranularityRowsResponseBody& setCurrentRowCount(int32_t currentRowCount) { DARABONBA_PTR_SET_VALUE(currentRowCount_, currentRowCount) };


    // customerUserId Field Functions 
    bool hasCustomerUserId() const { return this->customerUserId_ != nullptr;};
    void deleteCustomerUserId() { this->customerUserId_ = nullptr;};
    inline string getCustomerUserId() const { DARABONBA_PTR_GET_DEFAULT(customerUserId_, "") };
    inline ReplaceDataPermissionUserGranularityRowsResponseBody& setCustomerUserId(string customerUserId) { DARABONBA_PTR_SET_VALUE(customerUserId_, customerUserId) };


    // granularityId Field Functions 
    bool hasGranularityId() const { return this->granularityId_ != nullptr;};
    void deleteGranularityId() { this->granularityId_ = nullptr;};
    inline string getGranularityId() const { DARABONBA_PTR_GET_DEFAULT(granularityId_, "") };
    inline ReplaceDataPermissionUserGranularityRowsResponseBody& setGranularityId(string granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };


    // previousRowCount Field Functions 
    bool hasPreviousRowCount() const { return this->previousRowCount_ != nullptr;};
    void deletePreviousRowCount() { this->previousRowCount_ = nullptr;};
    inline int32_t getPreviousRowCount() const { DARABONBA_PTR_GET_DEFAULT(previousRowCount_, 0) };
    inline ReplaceDataPermissionUserGranularityRowsResponseBody& setPreviousRowCount(int32_t previousRowCount) { DARABONBA_PTR_SET_VALUE(previousRowCount_, previousRowCount) };


    // removedCount Field Functions 
    bool hasRemovedCount() const { return this->removedCount_ != nullptr;};
    void deleteRemovedCount() { this->removedCount_ = nullptr;};
    inline int32_t getRemovedCount() const { DARABONBA_PTR_GET_DEFAULT(removedCount_, 0) };
    inline ReplaceDataPermissionUserGranularityRowsResponseBody& setRemovedCount(int32_t removedCount) { DARABONBA_PTR_SET_VALUE(removedCount_, removedCount) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ReplaceDataPermissionUserGranularityRowsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ReplaceDataPermissionUserGranularityRowsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The number of authorization rows added in this overwrite operation compared to the original set.
    shared_ptr<int32_t> addedCount_ {};
    // The number of authorization rows for the user at this granularity after the overwrite operation.
    shared_ptr<int32_t> currentRowCount_ {};
    // The ID of the business system user corresponding to this overwrite operation.
    shared_ptr<string> customerUserId_ {};
    // The unique identifier of the permission granularity corresponding to this overwrite operation.
    shared_ptr<string> granularityId_ {};
    // The number of authorization rows for the user at this granularity before the overwrite operation.
    shared_ptr<int32_t> previousRowCount_ {};
    // The number of authorization rows removed in this overwrite operation compared to the original set.
    shared_ptr<int32_t> removedCount_ {};
    // The unique identifier of the request. It is used to associate the request with server logs.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. A value of true indicates success. If the request fails, an error response is returned.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif

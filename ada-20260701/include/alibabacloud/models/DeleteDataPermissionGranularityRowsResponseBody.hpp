// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEDATAPERMISSIONGRANULARITYROWSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEDATAPERMISSIONGRANULARITYROWSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class DeleteDataPermissionGranularityRowsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteDataPermissionGranularityRowsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DeletedCount, deletedCount_);
      DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteDataPermissionGranularityRowsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DeletedCount, deletedCount_);
      DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DeleteDataPermissionGranularityRowsResponseBody() = default ;
    DeleteDataPermissionGranularityRowsResponseBody(const DeleteDataPermissionGranularityRowsResponseBody &) = default ;
    DeleteDataPermissionGranularityRowsResponseBody(DeleteDataPermissionGranularityRowsResponseBody &&) = default ;
    DeleteDataPermissionGranularityRowsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteDataPermissionGranularityRowsResponseBody() = default ;
    DeleteDataPermissionGranularityRowsResponseBody& operator=(const DeleteDataPermissionGranularityRowsResponseBody &) = default ;
    DeleteDataPermissionGranularityRowsResponseBody& operator=(DeleteDataPermissionGranularityRowsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deletedCount_ == nullptr
        && this->granularityId_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // deletedCount Field Functions 
    bool hasDeletedCount() const { return this->deletedCount_ != nullptr;};
    void deleteDeletedCount() { this->deletedCount_ = nullptr;};
    inline int32_t getDeletedCount() const { DARABONBA_PTR_GET_DEFAULT(deletedCount_, 0) };
    inline DeleteDataPermissionGranularityRowsResponseBody& setDeletedCount(int32_t deletedCount) { DARABONBA_PTR_SET_VALUE(deletedCount_, deletedCount) };


    // granularityId Field Functions 
    bool hasGranularityId() const { return this->granularityId_ != nullptr;};
    void deleteGranularityId() { this->granularityId_ = nullptr;};
    inline string getGranularityId() const { DARABONBA_PTR_GET_DEFAULT(granularityId_, "") };
    inline DeleteDataPermissionGranularityRowsResponseBody& setGranularityId(string granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteDataPermissionGranularityRowsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DeleteDataPermissionGranularityRowsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DeleteDataPermissionGranularityRowsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The actual number of authorization rows deleted from the managed authorization table in this request.
    shared_ptr<int32_t> deletedCount_ {};
    // The unique identifier of the permission granularity corresponding to this deletion.
    shared_ptr<string> granularityId_ {};
    // The unique identifier of the request, which is used to associate the request with server logs.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. A value of true indicates success. If the request fails, an error response is returned.
    shared_ptr<bool> success_ {};
    // The total number of remaining authorization rows in the managed authorization table after this deletion.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif

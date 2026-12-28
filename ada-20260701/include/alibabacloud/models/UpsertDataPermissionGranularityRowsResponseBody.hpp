// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPSERTDATAPERMISSIONGRANULARITYROWSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPSERTDATAPERMISSIONGRANULARITYROWSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class UpsertDataPermissionGranularityRowsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpsertDataPermissionGranularityRowsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(UpsertedCount, upsertedCount_);
    };
    friend void from_json(const Darabonba::Json& j, UpsertDataPermissionGranularityRowsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(UpsertedCount, upsertedCount_);
    };
    UpsertDataPermissionGranularityRowsResponseBody() = default ;
    UpsertDataPermissionGranularityRowsResponseBody(const UpsertDataPermissionGranularityRowsResponseBody &) = default ;
    UpsertDataPermissionGranularityRowsResponseBody(UpsertDataPermissionGranularityRowsResponseBody &&) = default ;
    UpsertDataPermissionGranularityRowsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpsertDataPermissionGranularityRowsResponseBody() = default ;
    UpsertDataPermissionGranularityRowsResponseBody& operator=(const UpsertDataPermissionGranularityRowsResponseBody &) = default ;
    UpsertDataPermissionGranularityRowsResponseBody& operator=(UpsertDataPermissionGranularityRowsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->granularityId_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr && this->upsertedCount_ == nullptr; };
    // granularityId Field Functions 
    bool hasGranularityId() const { return this->granularityId_ != nullptr;};
    void deleteGranularityId() { this->granularityId_ = nullptr;};
    inline string getGranularityId() const { DARABONBA_PTR_GET_DEFAULT(granularityId_, "") };
    inline UpsertDataPermissionGranularityRowsResponseBody& setGranularityId(string granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpsertDataPermissionGranularityRowsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline UpsertDataPermissionGranularityRowsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline UpsertDataPermissionGranularityRowsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // upsertedCount Field Functions 
    bool hasUpsertedCount() const { return this->upsertedCount_ != nullptr;};
    void deleteUpsertedCount() { this->upsertedCount_ = nullptr;};
    inline int32_t getUpsertedCount() const { DARABONBA_PTR_GET_DEFAULT(upsertedCount_, 0) };
    inline UpsertDataPermissionGranularityRowsResponseBody& setUpsertedCount(int32_t upsertedCount) { DARABONBA_PTR_SET_VALUE(upsertedCount_, upsertedCount) };


  protected:
    // The unique identifier of the permission granularity corresponding to this write operation.
    shared_ptr<string> granularityId_ {};
    // The unique identifier of the request. It is used to associate the request with server logs.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. A value of true indicates a successful response. If the request fails, an error response is returned.
    shared_ptr<bool> success_ {};
    // The total number of authorization data rows in the managed authorization table after this write operation is completed.
    shared_ptr<int32_t> totalCount_ {};
    // The number of authorization data rows that are successfully inserted or updated in this request.
    shared_ptr<int32_t> upsertedCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHSAVEDATAPERMISSIONCUSTOMERIDENTITIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_BATCHSAVEDATAPERMISSIONCUSTOMERIDENTITIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class BatchSaveDataPermissionCustomerIdentitiesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchSaveDataPermissionCustomerIdentitiesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ClearedCount, clearedCount_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(SyncResult, syncResult_);
      DARABONBA_PTR_TO_JSON(UnchangedCount, unchangedCount_);
      DARABONBA_PTR_TO_JSON(UpdatedCount, updatedCount_);
    };
    friend void from_json(const Darabonba::Json& j, BatchSaveDataPermissionCustomerIdentitiesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ClearedCount, clearedCount_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(SyncResult, syncResult_);
      DARABONBA_PTR_FROM_JSON(UnchangedCount, unchangedCount_);
      DARABONBA_PTR_FROM_JSON(UpdatedCount, updatedCount_);
    };
    BatchSaveDataPermissionCustomerIdentitiesResponseBody() = default ;
    BatchSaveDataPermissionCustomerIdentitiesResponseBody(const BatchSaveDataPermissionCustomerIdentitiesResponseBody &) = default ;
    BatchSaveDataPermissionCustomerIdentitiesResponseBody(BatchSaveDataPermissionCustomerIdentitiesResponseBody &&) = default ;
    BatchSaveDataPermissionCustomerIdentitiesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchSaveDataPermissionCustomerIdentitiesResponseBody() = default ;
    BatchSaveDataPermissionCustomerIdentitiesResponseBody& operator=(const BatchSaveDataPermissionCustomerIdentitiesResponseBody &) = default ;
    BatchSaveDataPermissionCustomerIdentitiesResponseBody& operator=(BatchSaveDataPermissionCustomerIdentitiesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SyncResult : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SyncResult& obj) { 
        DARABONBA_PTR_TO_JSON(EngineUser, engineUser_);
        DARABONBA_PTR_TO_JSON(Error, error_);
        DARABONBA_PTR_TO_JSON(Synced, synced_);
      };
      friend void from_json(const Darabonba::Json& j, SyncResult& obj) { 
        DARABONBA_PTR_FROM_JSON(EngineUser, engineUser_);
        DARABONBA_PTR_FROM_JSON(Error, error_);
        DARABONBA_PTR_FROM_JSON(Synced, synced_);
      };
      SyncResult() = default ;
      SyncResult(const SyncResult &) = default ;
      SyncResult(SyncResult &&) = default ;
      SyncResult(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SyncResult() = default ;
      SyncResult& operator=(const SyncResult &) = default ;
      SyncResult& operator=(SyncResult &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->engineUser_ == nullptr
        && this->error_ == nullptr && this->synced_ == nullptr; };
      // engineUser Field Functions 
      bool hasEngineUser() const { return this->engineUser_ != nullptr;};
      void deleteEngineUser() { this->engineUser_ = nullptr;};
      inline string getEngineUser() const { DARABONBA_PTR_GET_DEFAULT(engineUser_, "") };
      inline SyncResult& setEngineUser(string engineUser) { DARABONBA_PTR_SET_VALUE(engineUser_, engineUser) };


      // error Field Functions 
      bool hasError() const { return this->error_ != nullptr;};
      void deleteError() { this->error_ = nullptr;};
      inline string getError() const { DARABONBA_PTR_GET_DEFAULT(error_, "") };
      inline SyncResult& setError(string error) { DARABONBA_PTR_SET_VALUE(error_, error) };


      // synced Field Functions 
      bool hasSynced() const { return this->synced_ != nullptr;};
      void deleteSynced() { this->synced_ = nullptr;};
      inline bool getSynced() const { DARABONBA_PTR_GET_DEFAULT(synced_, false) };
      inline SyncResult& setSynced(bool synced) { DARABONBA_PTR_SET_VALUE(synced_, synced) };


    protected:
      // The database execution account. The name of the database execution account involved in this synchronization. This can be an empty string during batch synchronization.
      shared_ptr<string> engineUser_ {};
      // The synchronization failure summary. The desensitized diagnostic summary when synchronization fails. This is an empty string when synchronization is successful.
      shared_ptr<string> error_ {};
      // Indicates whether the data was successfully synchronized to the managed identity mapping table of the current database.
      shared_ptr<bool> synced_ {};
    };

    virtual bool empty() const override { return this->clearedCount_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr && this->syncResult_ == nullptr && this->unchangedCount_ == nullptr && this->updatedCount_ == nullptr; };
    // clearedCount Field Functions 
    bool hasClearedCount() const { return this->clearedCount_ != nullptr;};
    void deleteClearedCount() { this->clearedCount_ = nullptr;};
    inline int32_t getClearedCount() const { DARABONBA_PTR_GET_DEFAULT(clearedCount_, 0) };
    inline BatchSaveDataPermissionCustomerIdentitiesResponseBody& setClearedCount(int32_t clearedCount) { DARABONBA_PTR_SET_VALUE(clearedCount_, clearedCount) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline BatchSaveDataPermissionCustomerIdentitiesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline BatchSaveDataPermissionCustomerIdentitiesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // syncResult Field Functions 
    bool hasSyncResult() const { return this->syncResult_ != nullptr;};
    void deleteSyncResult() { this->syncResult_ = nullptr;};
    inline const BatchSaveDataPermissionCustomerIdentitiesResponseBody::SyncResult & getSyncResult() const { DARABONBA_PTR_GET_CONST(syncResult_, BatchSaveDataPermissionCustomerIdentitiesResponseBody::SyncResult) };
    inline BatchSaveDataPermissionCustomerIdentitiesResponseBody::SyncResult getSyncResult() { DARABONBA_PTR_GET(syncResult_, BatchSaveDataPermissionCustomerIdentitiesResponseBody::SyncResult) };
    inline BatchSaveDataPermissionCustomerIdentitiesResponseBody& setSyncResult(const BatchSaveDataPermissionCustomerIdentitiesResponseBody::SyncResult & syncResult) { DARABONBA_PTR_SET_VALUE(syncResult_, syncResult) };
    inline BatchSaveDataPermissionCustomerIdentitiesResponseBody& setSyncResult(BatchSaveDataPermissionCustomerIdentitiesResponseBody::SyncResult && syncResult) { DARABONBA_PTR_SET_RVALUE(syncResult_, syncResult) };


    // unchangedCount Field Functions 
    bool hasUnchangedCount() const { return this->unchangedCount_ != nullptr;};
    void deleteUnchangedCount() { this->unchangedCount_ = nullptr;};
    inline int32_t getUnchangedCount() const { DARABONBA_PTR_GET_DEFAULT(unchangedCount_, 0) };
    inline BatchSaveDataPermissionCustomerIdentitiesResponseBody& setUnchangedCount(int32_t unchangedCount) { DARABONBA_PTR_SET_VALUE(unchangedCount_, unchangedCount) };


    // updatedCount Field Functions 
    bool hasUpdatedCount() const { return this->updatedCount_ != nullptr;};
    void deleteUpdatedCount() { this->updatedCount_ = nullptr;};
    inline int32_t getUpdatedCount() const { DARABONBA_PTR_GET_DEFAULT(updatedCount_, 0) };
    inline BatchSaveDataPermissionCustomerIdentitiesResponseBody& setUpdatedCount(int32_t updatedCount) { DARABONBA_PTR_SET_VALUE(updatedCount_, updatedCount) };


  protected:
    // The cleared count. The number of records for which the existing binding relationship was cleared in this request.
    shared_ptr<int32_t> clearedCount_ {};
    // The request ID. The unique identifier of the request, used to correlate the request with server logs.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The database synchronization result. The execution receipt for synchronizing the data to the managed identity mapping table of the current database after writing.
    shared_ptr<BatchSaveDataPermissionCustomerIdentitiesResponseBody::SyncResult> syncResult_ {};
    // The unchanged count. The number of records that were skipped because the target value was the same as the original value in this request.
    shared_ptr<int32_t> unchangedCount_ {};
    // The updated count. The number of records for which the business system user ID was added or updated in this request.
    shared_ptr<int32_t> updatedCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif

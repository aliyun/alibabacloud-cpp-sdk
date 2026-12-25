// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESTORAGEBUNDLESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESTORAGEBUNDLESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeStorageBundlesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeStorageBundlesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(StorageBundles, storageBundles_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeStorageBundlesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(StorageBundles, storageBundles_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeStorageBundlesResponseBody() = default ;
    DescribeStorageBundlesResponseBody(const DescribeStorageBundlesResponseBody &) = default ;
    DescribeStorageBundlesResponseBody(DescribeStorageBundlesResponseBody &&) = default ;
    DescribeStorageBundlesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeStorageBundlesResponseBody() = default ;
    DescribeStorageBundlesResponseBody& operator=(const DescribeStorageBundlesResponseBody &) = default ;
    DescribeStorageBundlesResponseBody& operator=(DescribeStorageBundlesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class StorageBundles : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const StorageBundles& obj) { 
        DARABONBA_PTR_TO_JSON(StorageBundle, storageBundle_);
      };
      friend void from_json(const Darabonba::Json& j, StorageBundles& obj) { 
        DARABONBA_PTR_FROM_JSON(StorageBundle, storageBundle_);
      };
      StorageBundles() = default ;
      StorageBundles(const StorageBundles &) = default ;
      StorageBundles(StorageBundles &&) = default ;
      StorageBundles(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~StorageBundles() = default ;
      StorageBundles& operator=(const StorageBundles &) = default ;
      StorageBundles& operator=(StorageBundles &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class StorageBundle : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const StorageBundle& obj) { 
          DARABONBA_PTR_TO_JSON(BackendBucketRegionId, backendBucketRegionId_);
          DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(StorageBundleId, storageBundleId_);
        };
        friend void from_json(const Darabonba::Json& j, StorageBundle& obj) { 
          DARABONBA_PTR_FROM_JSON(BackendBucketRegionId, backendBucketRegionId_);
          DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(StorageBundleId, storageBundleId_);
        };
        StorageBundle() = default ;
        StorageBundle(const StorageBundle &) = default ;
        StorageBundle(StorageBundle &&) = default ;
        StorageBundle(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~StorageBundle() = default ;
        StorageBundle& operator=(const StorageBundle &) = default ;
        StorageBundle& operator=(StorageBundle &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->backendBucketRegionId_ == nullptr
        && this->createdTime_ == nullptr && this->description_ == nullptr && this->name_ == nullptr && this->storageBundleId_ == nullptr; };
        // backendBucketRegionId Field Functions 
        bool hasBackendBucketRegionId() const { return this->backendBucketRegionId_ != nullptr;};
        void deleteBackendBucketRegionId() { this->backendBucketRegionId_ = nullptr;};
        inline string getBackendBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(backendBucketRegionId_, "") };
        inline StorageBundle& setBackendBucketRegionId(string backendBucketRegionId) { DARABONBA_PTR_SET_VALUE(backendBucketRegionId_, backendBucketRegionId) };


        // createdTime Field Functions 
        bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
        void deleteCreatedTime() { this->createdTime_ = nullptr;};
        inline int64_t getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, 0L) };
        inline StorageBundle& setCreatedTime(int64_t createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline StorageBundle& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline StorageBundle& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // storageBundleId Field Functions 
        bool hasStorageBundleId() const { return this->storageBundleId_ != nullptr;};
        void deleteStorageBundleId() { this->storageBundleId_ = nullptr;};
        inline string getStorageBundleId() const { DARABONBA_PTR_GET_DEFAULT(storageBundleId_, "") };
        inline StorageBundle& setStorageBundleId(string storageBundleId) { DARABONBA_PTR_SET_VALUE(storageBundleId_, storageBundleId) };


      protected:
        shared_ptr<string> backendBucketRegionId_ {};
        shared_ptr<int64_t> createdTime_ {};
        shared_ptr<string> description_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> storageBundleId_ {};
      };

      virtual bool empty() const override { return this->storageBundle_ == nullptr; };
      // storageBundle Field Functions 
      bool hasStorageBundle() const { return this->storageBundle_ != nullptr;};
      void deleteStorageBundle() { this->storageBundle_ = nullptr;};
      inline const vector<StorageBundles::StorageBundle> & getStorageBundle() const { DARABONBA_PTR_GET_CONST(storageBundle_, vector<StorageBundles::StorageBundle>) };
      inline vector<StorageBundles::StorageBundle> getStorageBundle() { DARABONBA_PTR_GET(storageBundle_, vector<StorageBundles::StorageBundle>) };
      inline StorageBundles& setStorageBundle(const vector<StorageBundles::StorageBundle> & storageBundle) { DARABONBA_PTR_SET_VALUE(storageBundle_, storageBundle) };
      inline StorageBundles& setStorageBundle(vector<StorageBundles::StorageBundle> && storageBundle) { DARABONBA_PTR_SET_RVALUE(storageBundle_, storageBundle) };


    protected:
      shared_ptr<vector<StorageBundles::StorageBundle>> storageBundle_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->storageBundles_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeStorageBundlesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeStorageBundlesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeStorageBundlesResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeStorageBundlesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeStorageBundlesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // storageBundles Field Functions 
    bool hasStorageBundles() const { return this->storageBundles_ != nullptr;};
    void deleteStorageBundles() { this->storageBundles_ = nullptr;};
    inline const DescribeStorageBundlesResponseBody::StorageBundles & getStorageBundles() const { DARABONBA_PTR_GET_CONST(storageBundles_, DescribeStorageBundlesResponseBody::StorageBundles) };
    inline DescribeStorageBundlesResponseBody::StorageBundles getStorageBundles() { DARABONBA_PTR_GET(storageBundles_, DescribeStorageBundlesResponseBody::StorageBundles) };
    inline DescribeStorageBundlesResponseBody& setStorageBundles(const DescribeStorageBundlesResponseBody::StorageBundles & storageBundles) { DARABONBA_PTR_SET_VALUE(storageBundles_, storageBundles) };
    inline DescribeStorageBundlesResponseBody& setStorageBundles(DescribeStorageBundlesResponseBody::StorageBundles && storageBundles) { DARABONBA_PTR_SET_RVALUE(storageBundles_, storageBundles) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeStorageBundlesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeStorageBundlesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The page number of the gateway cluster list.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries returned on each page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    shared_ptr<DescribeStorageBundlesResponseBody::StorageBundles> storageBundles_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of gateway clusters.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif

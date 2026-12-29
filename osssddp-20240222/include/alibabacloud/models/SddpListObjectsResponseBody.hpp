// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPLISTOBJECTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPLISTOBJECTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpListObjectsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpListObjectsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Truncated, truncated_);
    };
    friend void from_json(const Darabonba::Json& j, SddpListObjectsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Truncated, truncated_);
    };
    SddpListObjectsResponseBody() = default ;
    SddpListObjectsResponseBody(const SddpListObjectsResponseBody &) = default ;
    SddpListObjectsResponseBody(SddpListObjectsResponseBody &&) = default ;
    SddpListObjectsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpListObjectsResponseBody() = default ;
    SddpListObjectsResponseBody& operator=(const SddpListObjectsResponseBody &) = default ;
    SddpListObjectsResponseBody& operator=(SddpListObjectsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
        DARABONBA_PTR_TO_JSON(FileCategoryCode, fileCategoryCode_);
        DARABONBA_PTR_TO_JSON(FileCategoryName, fileCategoryName_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(LastScanTime, lastScanTime_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(RiskLevelId, riskLevelId_);
        DARABONBA_PTR_TO_JSON(RuleCount, ruleCount_);
        DARABONBA_PTR_TO_JSON(SensitiveCount, sensitiveCount_);
        DARABONBA_PTR_TO_JSON(Size, size_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
        DARABONBA_PTR_FROM_JSON(FileCategoryCode, fileCategoryCode_);
        DARABONBA_PTR_FROM_JSON(FileCategoryName, fileCategoryName_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(LastScanTime, lastScanTime_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(RiskLevelId, riskLevelId_);
        DARABONBA_PTR_FROM_JSON(RuleCount, ruleCount_);
        DARABONBA_PTR_FROM_JSON(SensitiveCount, sensitiveCount_);
        DARABONBA_PTR_FROM_JSON(Size, size_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->fileCategoryCode_ == nullptr && this->fileCategoryName_ == nullptr && this->id_ == nullptr && this->lastScanTime_ == nullptr && this->name_ == nullptr
        && this->regionId_ == nullptr && this->riskLevelId_ == nullptr && this->ruleCount_ == nullptr && this->sensitiveCount_ == nullptr && this->size_ == nullptr; };
      // bucketName Field Functions 
      bool hasBucketName() const { return this->bucketName_ != nullptr;};
      void deleteBucketName() { this->bucketName_ = nullptr;};
      inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
      inline Items& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


      // fileCategoryCode Field Functions 
      bool hasFileCategoryCode() const { return this->fileCategoryCode_ != nullptr;};
      void deleteFileCategoryCode() { this->fileCategoryCode_ = nullptr;};
      inline int64_t getFileCategoryCode() const { DARABONBA_PTR_GET_DEFAULT(fileCategoryCode_, 0L) };
      inline Items& setFileCategoryCode(int64_t fileCategoryCode) { DARABONBA_PTR_SET_VALUE(fileCategoryCode_, fileCategoryCode) };


      // fileCategoryName Field Functions 
      bool hasFileCategoryName() const { return this->fileCategoryName_ != nullptr;};
      void deleteFileCategoryName() { this->fileCategoryName_ = nullptr;};
      inline string getFileCategoryName() const { DARABONBA_PTR_GET_DEFAULT(fileCategoryName_, "") };
      inline Items& setFileCategoryName(string fileCategoryName) { DARABONBA_PTR_SET_VALUE(fileCategoryName_, fileCategoryName) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Items& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // lastScanTime Field Functions 
      bool hasLastScanTime() const { return this->lastScanTime_ != nullptr;};
      void deleteLastScanTime() { this->lastScanTime_ = nullptr;};
      inline int64_t getLastScanTime() const { DARABONBA_PTR_GET_DEFAULT(lastScanTime_, 0L) };
      inline Items& setLastScanTime(int64_t lastScanTime) { DARABONBA_PTR_SET_VALUE(lastScanTime_, lastScanTime) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Items& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // riskLevelId Field Functions 
      bool hasRiskLevelId() const { return this->riskLevelId_ != nullptr;};
      void deleteRiskLevelId() { this->riskLevelId_ = nullptr;};
      inline int64_t getRiskLevelId() const { DARABONBA_PTR_GET_DEFAULT(riskLevelId_, 0L) };
      inline Items& setRiskLevelId(int64_t riskLevelId) { DARABONBA_PTR_SET_VALUE(riskLevelId_, riskLevelId) };


      // ruleCount Field Functions 
      bool hasRuleCount() const { return this->ruleCount_ != nullptr;};
      void deleteRuleCount() { this->ruleCount_ = nullptr;};
      inline int64_t getRuleCount() const { DARABONBA_PTR_GET_DEFAULT(ruleCount_, 0L) };
      inline Items& setRuleCount(int64_t ruleCount) { DARABONBA_PTR_SET_VALUE(ruleCount_, ruleCount) };


      // sensitiveCount Field Functions 
      bool hasSensitiveCount() const { return this->sensitiveCount_ != nullptr;};
      void deleteSensitiveCount() { this->sensitiveCount_ = nullptr;};
      inline int64_t getSensitiveCount() const { DARABONBA_PTR_GET_DEFAULT(sensitiveCount_, 0L) };
      inline Items& setSensitiveCount(int64_t sensitiveCount) { DARABONBA_PTR_SET_VALUE(sensitiveCount_, sensitiveCount) };


      // size Field Functions 
      bool hasSize() const { return this->size_ != nullptr;};
      void deleteSize() { this->size_ = nullptr;};
      inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
      inline Items& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


    protected:
      // The name of the OSS bucket.
      shared_ptr<string> bucketName_ {};
      // The file category code. You can call the SddpListFileCategories operation to obtain the code.
      shared_ptr<int64_t> fileCategoryCode_ {};
      // The name of the file category.
      shared_ptr<string> fileCategoryName_ {};
      // The object identifier. The value is the same as the value of Name.
      shared_ptr<string> id_ {};
      // The time when the object was last scanned. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> lastScanTime_ {};
      // The full name of the object, also known as the object key. The name includes the directory prefix and is case-sensitive.
      shared_ptr<string> name_ {};
      // The ID of the OSS region.
      shared_ptr<string> regionId_ {};
      // The risk level of the object recognition result. ID 1 corresponds to S0, and IDs 2 to 11 correspond to S1 to S10 in sequence. A larger number indicates a higher risk level.
      shared_ptr<int64_t> riskLevelId_ {};
      // The number of recognition rules matched by the object.
      shared_ptr<int64_t> ruleCount_ {};
      // The number of sensitive data entries matched in the object.
      shared_ptr<int64_t> sensitiveCount_ {};
      // The size of the object, in bytes.
      shared_ptr<int64_t> size_ {};
    };

    virtual bool empty() const override { return this->currentPage_ == nullptr
        && this->items_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->truncated_ == nullptr; };
    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline SddpListObjectsResponseBody& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<SddpListObjectsResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<SddpListObjectsResponseBody::Items>) };
    inline vector<SddpListObjectsResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<SddpListObjectsResponseBody::Items>) };
    inline SddpListObjectsResponseBody& setItems(const vector<SddpListObjectsResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline SddpListObjectsResponseBody& setItems(vector<SddpListObjectsResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline SddpListObjectsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpListObjectsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // truncated Field Functions 
    bool hasTruncated() const { return this->truncated_ != nullptr;};
    void deleteTruncated() { this->truncated_ = nullptr;};
    inline bool getTruncated() const { DARABONBA_PTR_GET_DEFAULT(truncated_, false) };
    inline SddpListObjectsResponseBody& setTruncated(bool truncated) { DARABONBA_PTR_SET_VALUE(truncated_, truncated) };


  protected:
    // The current page number.
    shared_ptr<int32_t> currentPage_ {};
    // The OSS object recognition results on the current page.
    shared_ptr<vector<SddpListObjectsResponseBody::Items>> items_ {};
    // The number of entries returned per page.
    shared_ptr<int32_t> pageSize_ {};
    // The unique identifier of the request. You can use this ID to query call records.
    shared_ptr<string> requestId_ {};
    // Indicates whether more pages are available under the current filter conditions. A value of true indicates that more data is available. A value of false indicates that the last page is returned.
    shared_ptr<bool> truncated_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif

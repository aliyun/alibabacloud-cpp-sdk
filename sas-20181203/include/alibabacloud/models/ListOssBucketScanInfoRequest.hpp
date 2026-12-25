// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTOSSBUCKETSCANINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTOSSBUCKETSCANINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListOssBucketScanInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListOssBucketScanInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(FuzzBucketName, fuzzBucketName_);
      DARABONBA_PTR_TO_JSON(FuzzFileSystemName, fuzzFileSystemName_);
      DARABONBA_PTR_TO_JSON(HasRisk, hasRisk_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, ListOssBucketScanInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(FuzzBucketName, fuzzBucketName_);
      DARABONBA_PTR_FROM_JSON(FuzzFileSystemName, fuzzFileSystemName_);
      DARABONBA_PTR_FROM_JSON(HasRisk, hasRisk_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    ListOssBucketScanInfoRequest() = default ;
    ListOssBucketScanInfoRequest(const ListOssBucketScanInfoRequest &) = default ;
    ListOssBucketScanInfoRequest(ListOssBucketScanInfoRequest &&) = default ;
    ListOssBucketScanInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListOssBucketScanInfoRequest() = default ;
    ListOssBucketScanInfoRequest& operator=(const ListOssBucketScanInfoRequest &) = default ;
    ListOssBucketScanInfoRequest& operator=(ListOssBucketScanInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->currentPage_ == nullptr && this->fuzzBucketName_ == nullptr && this->fuzzFileSystemName_ == nullptr && this->hasRisk_ == nullptr && this->lang_ == nullptr
        && this->pageSize_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->source_ == nullptr && this->status_ == nullptr; };
    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline ListOssBucketScanInfoRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListOssBucketScanInfoRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // fuzzBucketName Field Functions 
    bool hasFuzzBucketName() const { return this->fuzzBucketName_ != nullptr;};
    void deleteFuzzBucketName() { this->fuzzBucketName_ = nullptr;};
    inline string getFuzzBucketName() const { DARABONBA_PTR_GET_DEFAULT(fuzzBucketName_, "") };
    inline ListOssBucketScanInfoRequest& setFuzzBucketName(string fuzzBucketName) { DARABONBA_PTR_SET_VALUE(fuzzBucketName_, fuzzBucketName) };


    // fuzzFileSystemName Field Functions 
    bool hasFuzzFileSystemName() const { return this->fuzzFileSystemName_ != nullptr;};
    void deleteFuzzFileSystemName() { this->fuzzFileSystemName_ = nullptr;};
    inline string getFuzzFileSystemName() const { DARABONBA_PTR_GET_DEFAULT(fuzzFileSystemName_, "") };
    inline ListOssBucketScanInfoRequest& setFuzzFileSystemName(string fuzzFileSystemName) { DARABONBA_PTR_SET_VALUE(fuzzFileSystemName_, fuzzFileSystemName) };


    // hasRisk Field Functions 
    bool hasHasRisk() const { return this->hasRisk_ != nullptr;};
    void deleteHasRisk() { this->hasRisk_ = nullptr;};
    inline int32_t getHasRisk() const { DARABONBA_PTR_GET_DEFAULT(hasRisk_, 0) };
    inline ListOssBucketScanInfoRequest& setHasRisk(int32_t hasRisk) { DARABONBA_PTR_SET_VALUE(hasRisk_, hasRisk) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListOssBucketScanInfoRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListOssBucketScanInfoRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ListOssBucketScanInfoRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline ListOssBucketScanInfoRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline ListOssBucketScanInfoRequest& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The bucket name.
    shared_ptr<string> bucketName_ {};
    // The page number of the current page in a paging query.
    // 
    // This parameter is required.
    shared_ptr<int32_t> currentPage_ {};
    // The bucket name for fuzzy matching.
    shared_ptr<string> fuzzBucketName_ {};
    // The NAS file system name for fuzzy matching.
    shared_ptr<string> fuzzFileSystemName_ {};
    // Specifies whether risky files are detected. Valid values:
    // 
    // - **0**: No risks detected.
    // - **1**: Risky files detected.
    shared_ptr<int32_t> hasRisk_ {};
    // The language of the request and response. Default value: **zh**. Valid values:
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The maximum number of entries to return per page in a paging query.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageSize_ {};
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The business source. Valid values:
    // - **OSS**: OSS
    // - **NAS**: NAS
    shared_ptr<string> source_ {};
    // The detection status. Valid values:
    // 
    // - **1**: Not scanned.
    // - **2**: Full scan in progress.
    // - **3**: Incremental scan in progress.
    // - **4**: Scanned.
    shared_ptr<int32_t> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

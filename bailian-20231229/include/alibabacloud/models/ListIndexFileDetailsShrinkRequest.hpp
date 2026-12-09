// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINDEXFILEDETAILSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINDEXFILEDETAILSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Bailian20231229
{
namespace Models
{
  class ListIndexFileDetailsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIndexFileDetailsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DocumentName, documentName_);
      DARABONBA_PTR_TO_JSON(DocumentStatus, documentStatus_);
      DARABONBA_PTR_TO_JSON(EnableNameLike, enableNameLike_);
      DARABONBA_PTR_TO_JSON(FileIds, fileIdsShrink_);
      DARABONBA_PTR_TO_JSON(IndexId, indexId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
    };
    friend void from_json(const Darabonba::Json& j, ListIndexFileDetailsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DocumentName, documentName_);
      DARABONBA_PTR_FROM_JSON(DocumentStatus, documentStatus_);
      DARABONBA_PTR_FROM_JSON(EnableNameLike, enableNameLike_);
      DARABONBA_PTR_FROM_JSON(FileIds, fileIdsShrink_);
      DARABONBA_PTR_FROM_JSON(IndexId, indexId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
    };
    ListIndexFileDetailsShrinkRequest() = default ;
    ListIndexFileDetailsShrinkRequest(const ListIndexFileDetailsShrinkRequest &) = default ;
    ListIndexFileDetailsShrinkRequest(ListIndexFileDetailsShrinkRequest &&) = default ;
    ListIndexFileDetailsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIndexFileDetailsShrinkRequest() = default ;
    ListIndexFileDetailsShrinkRequest& operator=(const ListIndexFileDetailsShrinkRequest &) = default ;
    ListIndexFileDetailsShrinkRequest& operator=(ListIndexFileDetailsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->documentName_ == nullptr
        && this->documentStatus_ == nullptr && this->enableNameLike_ == nullptr && this->fileIdsShrink_ == nullptr && this->indexId_ == nullptr && this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr; };
    // documentName Field Functions 
    bool hasDocumentName() const { return this->documentName_ != nullptr;};
    void deleteDocumentName() { this->documentName_ = nullptr;};
    inline string getDocumentName() const { DARABONBA_PTR_GET_DEFAULT(documentName_, "") };
    inline ListIndexFileDetailsShrinkRequest& setDocumentName(string documentName) { DARABONBA_PTR_SET_VALUE(documentName_, documentName) };


    // documentStatus Field Functions 
    bool hasDocumentStatus() const { return this->documentStatus_ != nullptr;};
    void deleteDocumentStatus() { this->documentStatus_ = nullptr;};
    inline string getDocumentStatus() const { DARABONBA_PTR_GET_DEFAULT(documentStatus_, "") };
    inline ListIndexFileDetailsShrinkRequest& setDocumentStatus(string documentStatus) { DARABONBA_PTR_SET_VALUE(documentStatus_, documentStatus) };


    // enableNameLike Field Functions 
    bool hasEnableNameLike() const { return this->enableNameLike_ != nullptr;};
    void deleteEnableNameLike() { this->enableNameLike_ = nullptr;};
    inline string getEnableNameLike() const { DARABONBA_PTR_GET_DEFAULT(enableNameLike_, "") };
    inline ListIndexFileDetailsShrinkRequest& setEnableNameLike(string enableNameLike) { DARABONBA_PTR_SET_VALUE(enableNameLike_, enableNameLike) };


    // fileIdsShrink Field Functions 
    bool hasFileIdsShrink() const { return this->fileIdsShrink_ != nullptr;};
    void deleteFileIdsShrink() { this->fileIdsShrink_ = nullptr;};
    inline string getFileIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(fileIdsShrink_, "") };
    inline ListIndexFileDetailsShrinkRequest& setFileIdsShrink(string fileIdsShrink) { DARABONBA_PTR_SET_VALUE(fileIdsShrink_, fileIdsShrink) };


    // indexId Field Functions 
    bool hasIndexId() const { return this->indexId_ != nullptr;};
    void deleteIndexId() { this->indexId_ = nullptr;};
    inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
    inline ListIndexFileDetailsShrinkRequest& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListIndexFileDetailsShrinkRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListIndexFileDetailsShrinkRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


  protected:
    // Filters the returned file detail list by file name. Default value: empty. This indicates that the results are not filtered by file name.
    shared_ptr<string> documentName_ {};
    // Filters the returned file list by file import status. Valid values:
    // 
    // - INSERT_ERROR: Index import failed.
    // - RUNNING: Index building in progress.
    // - DELETED: Deleted.
    // - FINISH: Index built successfully.
    // - PARSE_FAILED: Parsing failed.
    // - DOC_PARSING: Parsing in progress.
    // 
    // Default value: empty. This indicates that the results are not filtered by file import status.
    shared_ptr<string> documentStatus_ {};
    // Specifies whether to enable fuzzy match for file names. This parameter is used together with the `DocumentName` parameter. Valid values:
    // 
    // - true: Enables fuzzy match for the returned file list based on file names.
    // - false: Disables fuzzy match and uses exact match based on file names.
    // 
    // Default value: false.
    shared_ptr<string> enableNameLike_ {};
    // The list of file IDs to query. You can specify up to 100 file IDs in a single query.
    shared_ptr<string> fileIdsShrink_ {};
    // The knowledge base ID, which is the `Data.Id` value returned by the **CreateIndex** operation.
    shared_ptr<string> indexId_ {};
    // The page number to query. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // Specifies the number of files to return per page for a paged query. Maximum value: 10.
    shared_ptr<int32_t> pageSize_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Bailian20231229
#endif

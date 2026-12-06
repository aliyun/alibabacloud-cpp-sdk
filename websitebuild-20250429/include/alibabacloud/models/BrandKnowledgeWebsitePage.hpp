// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEWEBSITEPAGE_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEWEBSITEPAGE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeWebsitePage : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeWebsitePage& obj) { 
      DARABONBA_PTR_TO_JSON(CapturedAt, capturedAt_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(ExistingMaterialId, existingMaterialId_);
      DARABONBA_PTR_TO_JSON(FinalUrl, finalUrl_);
      DARABONBA_PTR_TO_JSON(ImportErrorCode, importErrorCode_);
      DARABONBA_PTR_TO_JSON(ImportErrorMessage, importErrorMessage_);
      DARABONBA_PTR_TO_JSON(ImportStatus, importStatus_);
      DARABONBA_PTR_TO_JSON(PageId, pageId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(Title, title_);
      DARABONBA_PTR_TO_JSON(Url, url_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeWebsitePage& obj) { 
      DARABONBA_PTR_FROM_JSON(CapturedAt, capturedAt_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(ExistingMaterialId, existingMaterialId_);
      DARABONBA_PTR_FROM_JSON(FinalUrl, finalUrl_);
      DARABONBA_PTR_FROM_JSON(ImportErrorCode, importErrorCode_);
      DARABONBA_PTR_FROM_JSON(ImportErrorMessage, importErrorMessage_);
      DARABONBA_PTR_FROM_JSON(ImportStatus, importStatus_);
      DARABONBA_PTR_FROM_JSON(PageId, pageId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
      DARABONBA_PTR_FROM_JSON(Url, url_);
    };
    BrandKnowledgeWebsitePage() = default ;
    BrandKnowledgeWebsitePage(const BrandKnowledgeWebsitePage &) = default ;
    BrandKnowledgeWebsitePage(BrandKnowledgeWebsitePage &&) = default ;
    BrandKnowledgeWebsitePage(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeWebsitePage() = default ;
    BrandKnowledgeWebsitePage& operator=(const BrandKnowledgeWebsitePage &) = default ;
    BrandKnowledgeWebsitePage& operator=(BrandKnowledgeWebsitePage &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->capturedAt_ == nullptr
        && this->errorMessage_ == nullptr && this->existingMaterialId_ == nullptr && this->finalUrl_ == nullptr && this->importErrorCode_ == nullptr && this->importErrorMessage_ == nullptr
        && this->importStatus_ == nullptr && this->pageId_ == nullptr && this->status_ == nullptr && this->title_ == nullptr && this->url_ == nullptr; };
    // capturedAt Field Functions 
    bool hasCapturedAt() const { return this->capturedAt_ != nullptr;};
    void deleteCapturedAt() { this->capturedAt_ = nullptr;};
    inline string getCapturedAt() const { DARABONBA_PTR_GET_DEFAULT(capturedAt_, "") };
    inline BrandKnowledgeWebsitePage& setCapturedAt(string capturedAt) { DARABONBA_PTR_SET_VALUE(capturedAt_, capturedAt) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline BrandKnowledgeWebsitePage& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // existingMaterialId Field Functions 
    bool hasExistingMaterialId() const { return this->existingMaterialId_ != nullptr;};
    void deleteExistingMaterialId() { this->existingMaterialId_ = nullptr;};
    inline string getExistingMaterialId() const { DARABONBA_PTR_GET_DEFAULT(existingMaterialId_, "") };
    inline BrandKnowledgeWebsitePage& setExistingMaterialId(string existingMaterialId) { DARABONBA_PTR_SET_VALUE(existingMaterialId_, existingMaterialId) };


    // finalUrl Field Functions 
    bool hasFinalUrl() const { return this->finalUrl_ != nullptr;};
    void deleteFinalUrl() { this->finalUrl_ = nullptr;};
    inline string getFinalUrl() const { DARABONBA_PTR_GET_DEFAULT(finalUrl_, "") };
    inline BrandKnowledgeWebsitePage& setFinalUrl(string finalUrl) { DARABONBA_PTR_SET_VALUE(finalUrl_, finalUrl) };


    // importErrorCode Field Functions 
    bool hasImportErrorCode() const { return this->importErrorCode_ != nullptr;};
    void deleteImportErrorCode() { this->importErrorCode_ = nullptr;};
    inline string getImportErrorCode() const { DARABONBA_PTR_GET_DEFAULT(importErrorCode_, "") };
    inline BrandKnowledgeWebsitePage& setImportErrorCode(string importErrorCode) { DARABONBA_PTR_SET_VALUE(importErrorCode_, importErrorCode) };


    // importErrorMessage Field Functions 
    bool hasImportErrorMessage() const { return this->importErrorMessage_ != nullptr;};
    void deleteImportErrorMessage() { this->importErrorMessage_ = nullptr;};
    inline string getImportErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(importErrorMessage_, "") };
    inline BrandKnowledgeWebsitePage& setImportErrorMessage(string importErrorMessage) { DARABONBA_PTR_SET_VALUE(importErrorMessage_, importErrorMessage) };


    // importStatus Field Functions 
    bool hasImportStatus() const { return this->importStatus_ != nullptr;};
    void deleteImportStatus() { this->importStatus_ = nullptr;};
    inline string getImportStatus() const { DARABONBA_PTR_GET_DEFAULT(importStatus_, "") };
    inline BrandKnowledgeWebsitePage& setImportStatus(string importStatus) { DARABONBA_PTR_SET_VALUE(importStatus_, importStatus) };


    // pageId Field Functions 
    bool hasPageId() const { return this->pageId_ != nullptr;};
    void deletePageId() { this->pageId_ = nullptr;};
    inline string getPageId() const { DARABONBA_PTR_GET_DEFAULT(pageId_, "") };
    inline BrandKnowledgeWebsitePage& setPageId(string pageId) { DARABONBA_PTR_SET_VALUE(pageId_, pageId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline BrandKnowledgeWebsitePage& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline BrandKnowledgeWebsitePage& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // url Field Functions 
    bool hasUrl() const { return this->url_ != nullptr;};
    void deleteUrl() { this->url_ = nullptr;};
    inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
    inline BrandKnowledgeWebsitePage& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


  protected:
    // The time when the web page was captured.
    shared_ptr<string> capturedAt_ {};
    // The description displayed when a failure occurs.
    shared_ptr<string> errorMessage_ {};
    // The ID of the existing material with the same URL in the same knowledge base.
    shared_ptr<string> existingMaterialId_ {};
    // The final web page address obtained after following redirects.
    shared_ptr<string> finalUrl_ {};
    // The business error code when a single-page import fails.
    shared_ptr<string> importErrorCode_ {};
    // The description displayed when a single-page import fails.
    shared_ptr<string> importErrorMessage_ {};
    // The import status of the web page material.
    shared_ptr<string> importStatus_ {};
    // The ID of the web page in the collection batch.
    shared_ptr<string> pageId_ {};
    // The fetch result of the web page.
    shared_ptr<string> status_ {};
    // The title of the web page or content.
    shared_ptr<string> title_ {};
    // The original web page address.
    shared_ptr<string> url_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

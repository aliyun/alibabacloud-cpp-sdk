// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEMATERIAL_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEMATERIAL_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeMaterial : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeMaterial& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentDocumentId, currentDocumentId_);
      DARABONBA_PTR_TO_JSON(Enabled, enabled_);
      DARABONBA_PTR_TO_JSON(ImportErrorMessage, importErrorMessage_);
      DARABONBA_PTR_TO_JSON(ImportStatus, importStatus_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(MaterialId, materialId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PendingDocumentId, pendingDocumentId_);
      DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(SourceUrl, sourceUrl_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(Version, version_);
      DARABONBA_PTR_TO_JSON(WebsiteId, websiteId_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeMaterial& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentDocumentId, currentDocumentId_);
      DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(ImportErrorMessage, importErrorMessage_);
      DARABONBA_PTR_FROM_JSON(ImportStatus, importStatus_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(MaterialId, materialId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PendingDocumentId, pendingDocumentId_);
      DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(SourceUrl, sourceUrl_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(Version, version_);
      DARABONBA_PTR_FROM_JSON(WebsiteId, websiteId_);
    };
    BrandKnowledgeMaterial() = default ;
    BrandKnowledgeMaterial(const BrandKnowledgeMaterial &) = default ;
    BrandKnowledgeMaterial(BrandKnowledgeMaterial &&) = default ;
    BrandKnowledgeMaterial(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeMaterial() = default ;
    BrandKnowledgeMaterial& operator=(const BrandKnowledgeMaterial &) = default ;
    BrandKnowledgeMaterial& operator=(BrandKnowledgeMaterial &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->currentDocumentId_ == nullptr
        && this->enabled_ == nullptr && this->importErrorMessage_ == nullptr && this->importStatus_ == nullptr && this->knowledgeBaseId_ == nullptr && this->materialId_ == nullptr
        && this->name_ == nullptr && this->pendingDocumentId_ == nullptr && this->sourceType_ == nullptr && this->sourceUrl_ == nullptr && this->status_ == nullptr
        && this->version_ == nullptr && this->websiteId_ == nullptr; };
    // currentDocumentId Field Functions 
    bool hasCurrentDocumentId() const { return this->currentDocumentId_ != nullptr;};
    void deleteCurrentDocumentId() { this->currentDocumentId_ = nullptr;};
    inline string getCurrentDocumentId() const { DARABONBA_PTR_GET_DEFAULT(currentDocumentId_, "") };
    inline BrandKnowledgeMaterial& setCurrentDocumentId(string currentDocumentId) { DARABONBA_PTR_SET_VALUE(currentDocumentId_, currentDocumentId) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline BrandKnowledgeMaterial& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // importErrorMessage Field Functions 
    bool hasImportErrorMessage() const { return this->importErrorMessage_ != nullptr;};
    void deleteImportErrorMessage() { this->importErrorMessage_ = nullptr;};
    inline string getImportErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(importErrorMessage_, "") };
    inline BrandKnowledgeMaterial& setImportErrorMessage(string importErrorMessage) { DARABONBA_PTR_SET_VALUE(importErrorMessage_, importErrorMessage) };


    // importStatus Field Functions 
    bool hasImportStatus() const { return this->importStatus_ != nullptr;};
    void deleteImportStatus() { this->importStatus_ = nullptr;};
    inline string getImportStatus() const { DARABONBA_PTR_GET_DEFAULT(importStatus_, "") };
    inline BrandKnowledgeMaterial& setImportStatus(string importStatus) { DARABONBA_PTR_SET_VALUE(importStatus_, importStatus) };


    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline BrandKnowledgeMaterial& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // materialId Field Functions 
    bool hasMaterialId() const { return this->materialId_ != nullptr;};
    void deleteMaterialId() { this->materialId_ = nullptr;};
    inline string getMaterialId() const { DARABONBA_PTR_GET_DEFAULT(materialId_, "") };
    inline BrandKnowledgeMaterial& setMaterialId(string materialId) { DARABONBA_PTR_SET_VALUE(materialId_, materialId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline BrandKnowledgeMaterial& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // pendingDocumentId Field Functions 
    bool hasPendingDocumentId() const { return this->pendingDocumentId_ != nullptr;};
    void deletePendingDocumentId() { this->pendingDocumentId_ = nullptr;};
    inline string getPendingDocumentId() const { DARABONBA_PTR_GET_DEFAULT(pendingDocumentId_, "") };
    inline BrandKnowledgeMaterial& setPendingDocumentId(string pendingDocumentId) { DARABONBA_PTR_SET_VALUE(pendingDocumentId_, pendingDocumentId) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline BrandKnowledgeMaterial& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // sourceUrl Field Functions 
    bool hasSourceUrl() const { return this->sourceUrl_ != nullptr;};
    void deleteSourceUrl() { this->sourceUrl_ = nullptr;};
    inline string getSourceUrl() const { DARABONBA_PTR_GET_DEFAULT(sourceUrl_, "") };
    inline BrandKnowledgeMaterial& setSourceUrl(string sourceUrl) { DARABONBA_PTR_SET_VALUE(sourceUrl_, sourceUrl) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline BrandKnowledgeMaterial& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
    inline BrandKnowledgeMaterial& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    // websiteId Field Functions 
    bool hasWebsiteId() const { return this->websiteId_ != nullptr;};
    void deleteWebsiteId() { this->websiteId_ = nullptr;};
    inline string getWebsiteId() const { DARABONBA_PTR_GET_DEFAULT(websiteId_, "") };
    inline BrandKnowledgeMaterial& setWebsiteId(string websiteId) { DARABONBA_PTR_SET_VALUE(websiteId_, websiteId) };


  protected:
    // The document ID of the current available version.
    shared_ptr<string> currentDocumentId_ {};
    // Specifies whether the material is enabled for retrieval.
    shared_ptr<bool> enabled_ {};
    // The error message displayed when a single page fails to be imported.
    shared_ptr<string> importErrorMessage_ {};
    // The import status of the web material.
    shared_ptr<string> importStatus_ {};
    // The ID of the brand knowledge base.
    shared_ptr<string> knowledgeBaseId_ {};
    // The ID of the brand material.
    shared_ptr<string> materialId_ {};
    // The name of the material.
    shared_ptr<string> name_ {};
    // The document ID of the new version being processed.
    shared_ptr<string> pendingDocumentId_ {};
    // The source type of the material.
    shared_ptr<string> sourceType_ {};
    // The source web address of the material.
    shared_ptr<string> sourceUrl_ {};
    // The business status of the material.
    shared_ptr<string> status_ {};
    // The version number of the record, which is used to detect concurrent modifications.
    shared_ptr<int64_t> version_ {};
    // The ID of the Wanxiaozhi site.
    shared_ptr<string> websiteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

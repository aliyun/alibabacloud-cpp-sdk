// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGESOURCE_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGESOURCE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeSource : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeSource& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(ContentHash, contentHash_);
      DARABONBA_PTR_TO_JSON(DocumentId, documentId_);
      DARABONBA_PTR_TO_JSON(SourceUrl, sourceUrl_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeSource& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(ContentHash, contentHash_);
      DARABONBA_PTR_FROM_JSON(DocumentId, documentId_);
      DARABONBA_PTR_FROM_JSON(SourceUrl, sourceUrl_);
    };
    BrandKnowledgeSource() = default ;
    BrandKnowledgeSource(const BrandKnowledgeSource &) = default ;
    BrandKnowledgeSource(BrandKnowledgeSource &&) = default ;
    BrandKnowledgeSource(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeSource() = default ;
    BrandKnowledgeSource& operator=(const BrandKnowledgeSource &) = default ;
    BrandKnowledgeSource& operator=(BrandKnowledgeSource &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->contentHash_ == nullptr && this->documentId_ == nullptr && this->sourceUrl_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline BrandKnowledgeSource& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // contentHash Field Functions 
    bool hasContentHash() const { return this->contentHash_ != nullptr;};
    void deleteContentHash() { this->contentHash_ = nullptr;};
    inline string getContentHash() const { DARABONBA_PTR_GET_DEFAULT(contentHash_, "") };
    inline BrandKnowledgeSource& setContentHash(string contentHash) { DARABONBA_PTR_SET_VALUE(contentHash_, contentHash) };


    // documentId Field Functions 
    bool hasDocumentId() const { return this->documentId_ != nullptr;};
    void deleteDocumentId() { this->documentId_ = nullptr;};
    inline string getDocumentId() const { DARABONBA_PTR_GET_DEFAULT(documentId_, "") };
    inline BrandKnowledgeSource& setDocumentId(string documentId) { DARABONBA_PTR_SET_VALUE(documentId_, documentId) };


    // sourceUrl Field Functions 
    bool hasSourceUrl() const { return this->sourceUrl_ != nullptr;};
    void deleteSourceUrl() { this->sourceUrl_ = nullptr;};
    inline string getSourceUrl() const { DARABONBA_PTR_GET_DEFAULT(sourceUrl_, "") };
    inline BrandKnowledgeSource& setSourceUrl(string sourceUrl) { DARABONBA_PTR_SET_VALUE(sourceUrl_, sourceUrl) };


  protected:
    // The extracted or parsed content.
    shared_ptr<string> content_ {};
    // The content hash of the material body.
    shared_ptr<string> contentHash_ {};
    // The knowledge base document ID.
    shared_ptr<string> documentId_ {};
    // The source web address of the material.
    shared_ptr<string> sourceUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

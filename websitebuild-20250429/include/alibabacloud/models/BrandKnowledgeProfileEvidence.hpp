// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEPROFILEEVIDENCE_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEPROFILEEVIDENCE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeProfileEvidence : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeProfileEvidence& obj) { 
      DARABONBA_PTR_TO_JSON(Excerpt, excerpt_);
      DARABONBA_PTR_TO_JSON(Field, field_);
      DARABONBA_PTR_TO_JSON(PageId, pageId_);
      DARABONBA_PTR_TO_JSON(Url, url_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeProfileEvidence& obj) { 
      DARABONBA_PTR_FROM_JSON(Excerpt, excerpt_);
      DARABONBA_PTR_FROM_JSON(Field, field_);
      DARABONBA_PTR_FROM_JSON(PageId, pageId_);
      DARABONBA_PTR_FROM_JSON(Url, url_);
    };
    BrandKnowledgeProfileEvidence() = default ;
    BrandKnowledgeProfileEvidence(const BrandKnowledgeProfileEvidence &) = default ;
    BrandKnowledgeProfileEvidence(BrandKnowledgeProfileEvidence &&) = default ;
    BrandKnowledgeProfileEvidence(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeProfileEvidence() = default ;
    BrandKnowledgeProfileEvidence& operator=(const BrandKnowledgeProfileEvidence &) = default ;
    BrandKnowledgeProfileEvidence& operator=(BrandKnowledgeProfileEvidence &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->excerpt_ == nullptr
        && this->field_ == nullptr && this->pageId_ == nullptr && this->url_ == nullptr; };
    // excerpt Field Functions 
    bool hasExcerpt() const { return this->excerpt_ != nullptr;};
    void deleteExcerpt() { this->excerpt_ = nullptr;};
    inline string getExcerpt() const { DARABONBA_PTR_GET_DEFAULT(excerpt_, "") };
    inline BrandKnowledgeProfileEvidence& setExcerpt(string excerpt) { DARABONBA_PTR_SET_VALUE(excerpt_, excerpt) };


    // field Field Functions 
    bool hasField() const { return this->field_ != nullptr;};
    void deleteField() { this->field_ = nullptr;};
    inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
    inline BrandKnowledgeProfileEvidence& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


    // pageId Field Functions 
    bool hasPageId() const { return this->pageId_ != nullptr;};
    void deletePageId() { this->pageId_ = nullptr;};
    inline string getPageId() const { DARABONBA_PTR_GET_DEFAULT(pageId_, "") };
    inline BrandKnowledgeProfileEvidence& setPageId(string pageId) { DARABONBA_PTR_SET_VALUE(pageId_, pageId) };


    // url Field Functions 
    bool hasUrl() const { return this->url_ != nullptr;};
    void deleteUrl() { this->url_ = nullptr;};
    inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
    inline BrandKnowledgeProfileEvidence& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


  protected:
    // The excerpt from the original text used to support brand analysis.
    shared_ptr<string> excerpt_ {};
    // The brand profile field corresponding to the evidence.
    shared_ptr<string> field_ {};
    // The ID of the web page in the collection batch.
    shared_ptr<string> pageId_ {};
    // The original web address.
    shared_ptr<string> url_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

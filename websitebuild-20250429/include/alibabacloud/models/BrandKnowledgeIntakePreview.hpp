// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEINTAKEPREVIEW_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEINTAKEPREVIEW_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/BrandKnowledgePageLink.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeIntakePreview : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeIntakePreview& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Pages, pages_);
      DARABONBA_PTR_TO_JSON(SourceUrl, sourceUrl_);
      DARABONBA_PTR_TO_JSON(Title, title_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeIntakePreview& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Pages, pages_);
      DARABONBA_PTR_FROM_JSON(SourceUrl, sourceUrl_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
    };
    BrandKnowledgeIntakePreview() = default ;
    BrandKnowledgeIntakePreview(const BrandKnowledgeIntakePreview &) = default ;
    BrandKnowledgeIntakePreview(BrandKnowledgeIntakePreview &&) = default ;
    BrandKnowledgeIntakePreview(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeIntakePreview() = default ;
    BrandKnowledgeIntakePreview& operator=(const BrandKnowledgeIntakePreview &) = default ;
    BrandKnowledgeIntakePreview& operator=(BrandKnowledgeIntakePreview &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->description_ == nullptr && this->pages_ == nullptr && this->sourceUrl_ == nullptr && this->title_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline BrandKnowledgeIntakePreview& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline BrandKnowledgeIntakePreview& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // pages Field Functions 
    bool hasPages() const { return this->pages_ != nullptr;};
    void deletePages() { this->pages_ = nullptr;};
    inline const vector<BrandKnowledgePageLink> & getPages() const { DARABONBA_PTR_GET_CONST(pages_, vector<BrandKnowledgePageLink>) };
    inline vector<BrandKnowledgePageLink> getPages() { DARABONBA_PTR_GET(pages_, vector<BrandKnowledgePageLink>) };
    inline BrandKnowledgeIntakePreview& setPages(const vector<BrandKnowledgePageLink> & pages) { DARABONBA_PTR_SET_VALUE(pages_, pages) };
    inline BrandKnowledgeIntakePreview& setPages(vector<BrandKnowledgePageLink> && pages) { DARABONBA_PTR_SET_RVALUE(pages_, pages) };


    // sourceUrl Field Functions 
    bool hasSourceUrl() const { return this->sourceUrl_ != nullptr;};
    void deleteSourceUrl() { this->sourceUrl_ = nullptr;};
    inline string getSourceUrl() const { DARABONBA_PTR_GET_DEFAULT(sourceUrl_, "") };
    inline BrandKnowledgeIntakePreview& setSourceUrl(string sourceUrl) { DARABONBA_PTR_SET_VALUE(sourceUrl_, sourceUrl) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline BrandKnowledgeIntakePreview& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


  protected:
    // The extracted or parsed body text.
    shared_ptr<string> content_ {};
    // The brand or collection target profile.
    shared_ptr<string> description_ {};
    // The list of web pages discovered or processed.
    shared_ptr<vector<BrandKnowledgePageLink>> pages_ {};
    // The source web address of the data.
    shared_ptr<string> sourceUrl_ {};
    // The web page or content title.
    shared_ptr<string> title_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

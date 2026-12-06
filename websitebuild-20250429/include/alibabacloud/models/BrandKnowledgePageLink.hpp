// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEPAGELINK_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEPAGELINK_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgePageLink : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgePageLink& obj) { 
      DARABONBA_PTR_TO_JSON(Title, title_);
      DARABONBA_PTR_TO_JSON(Url, url_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgePageLink& obj) { 
      DARABONBA_PTR_FROM_JSON(Title, title_);
      DARABONBA_PTR_FROM_JSON(Url, url_);
    };
    BrandKnowledgePageLink() = default ;
    BrandKnowledgePageLink(const BrandKnowledgePageLink &) = default ;
    BrandKnowledgePageLink(BrandKnowledgePageLink &&) = default ;
    BrandKnowledgePageLink(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgePageLink() = default ;
    BrandKnowledgePageLink& operator=(const BrandKnowledgePageLink &) = default ;
    BrandKnowledgePageLink& operator=(BrandKnowledgePageLink &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->title_ == nullptr
        && this->url_ == nullptr; };
    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline BrandKnowledgePageLink& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // url Field Functions 
    bool hasUrl() const { return this->url_ != nullptr;};
    void deleteUrl() { this->url_ = nullptr;};
    inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
    inline BrandKnowledgePageLink& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


  protected:
    // The web page or content title.
    shared_ptr<string> title_ {};
    // The original web address.
    shared_ptr<string> url_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGECLAIM_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGECLAIM_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeClaim : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeClaim& obj) { 
      DARABONBA_PTR_TO_JSON(Claim, claim_);
      DARABONBA_PTR_TO_JSON(Excerpt, excerpt_);
      DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
      DARABONBA_PTR_TO_JSON(SourceTitle, sourceTitle_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeClaim& obj) { 
      DARABONBA_PTR_FROM_JSON(Claim, claim_);
      DARABONBA_PTR_FROM_JSON(Excerpt, excerpt_);
      DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
      DARABONBA_PTR_FROM_JSON(SourceTitle, sourceTitle_);
    };
    BrandKnowledgeClaim() = default ;
    BrandKnowledgeClaim(const BrandKnowledgeClaim &) = default ;
    BrandKnowledgeClaim(BrandKnowledgeClaim &&) = default ;
    BrandKnowledgeClaim(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeClaim() = default ;
    BrandKnowledgeClaim& operator=(const BrandKnowledgeClaim &) = default ;
    BrandKnowledgeClaim& operator=(BrandKnowledgeClaim &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->claim_ == nullptr
        && this->excerpt_ == nullptr && this->sourceId_ == nullptr && this->sourceTitle_ == nullptr; };
    // claim Field Functions 
    bool hasClaim() const { return this->claim_ != nullptr;};
    void deleteClaim() { this->claim_ = nullptr;};
    inline string getClaim() const { DARABONBA_PTR_GET_DEFAULT(claim_, "") };
    inline BrandKnowledgeClaim& setClaim(string claim) { DARABONBA_PTR_SET_VALUE(claim_, claim) };


    // excerpt Field Functions 
    bool hasExcerpt() const { return this->excerpt_ != nullptr;};
    void deleteExcerpt() { this->excerpt_ = nullptr;};
    inline string getExcerpt() const { DARABONBA_PTR_GET_DEFAULT(excerpt_, "") };
    inline BrandKnowledgeClaim& setExcerpt(string excerpt) { DARABONBA_PTR_SET_VALUE(excerpt_, excerpt) };


    // sourceId Field Functions 
    bool hasSourceId() const { return this->sourceId_ != nullptr;};
    void deleteSourceId() { this->sourceId_ = nullptr;};
    inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
    inline BrandKnowledgeClaim& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


    // sourceTitle Field Functions 
    bool hasSourceTitle() const { return this->sourceTitle_ != nullptr;};
    void deleteSourceTitle() { this->sourceTitle_ = nullptr;};
    inline string getSourceTitle() const { DARABONBA_PTR_GET_DEFAULT(sourceTitle_, "") };
    inline BrandKnowledgeClaim& setSourceTitle(string sourceTitle) { DARABONBA_PTR_SET_VALUE(sourceTitle_, sourceTitle) };


  protected:
    // The claim in the material.
    shared_ptr<string> claim_ {};
    // The source text excerpt.
    shared_ptr<string> excerpt_ {};
    // The source material ID.
    shared_ptr<string> sourceId_ {};
    // The source material name.
    shared_ptr<string> sourceTitle_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

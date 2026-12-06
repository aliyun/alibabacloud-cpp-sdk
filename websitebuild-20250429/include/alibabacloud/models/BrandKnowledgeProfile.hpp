// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEPROFILE_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEPROFILE_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/BrandKnowledgeCompetitor.hpp>
#include <alibabacloud/models/BrandKnowledgeFaq.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeProfile : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeProfile& obj) { 
      DARABONBA_PTR_TO_JSON(Advantages, advantages_);
      DARABONBA_PTR_TO_JSON(Competitors, competitors_);
      DARABONBA_PTR_TO_JSON(Faqs, faqs_);
      DARABONBA_PTR_TO_JSON(IdentifierList, identifierList_);
      DARABONBA_PTR_TO_JSON(Keywords, keywords_);
      DARABONBA_PTR_TO_JSON(Positioning, positioning_);
      DARABONBA_PTR_TO_JSON(Products, products_);
      DARABONBA_PTR_TO_JSON(TargetAudience, targetAudience_);
      DARABONBA_PTR_TO_JSON(WritingTone, writingTone_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeProfile& obj) { 
      DARABONBA_PTR_FROM_JSON(Advantages, advantages_);
      DARABONBA_PTR_FROM_JSON(Competitors, competitors_);
      DARABONBA_PTR_FROM_JSON(Faqs, faqs_);
      DARABONBA_PTR_FROM_JSON(IdentifierList, identifierList_);
      DARABONBA_PTR_FROM_JSON(Keywords, keywords_);
      DARABONBA_PTR_FROM_JSON(Positioning, positioning_);
      DARABONBA_PTR_FROM_JSON(Products, products_);
      DARABONBA_PTR_FROM_JSON(TargetAudience, targetAudience_);
      DARABONBA_PTR_FROM_JSON(WritingTone, writingTone_);
    };
    BrandKnowledgeProfile() = default ;
    BrandKnowledgeProfile(const BrandKnowledgeProfile &) = default ;
    BrandKnowledgeProfile(BrandKnowledgeProfile &&) = default ;
    BrandKnowledgeProfile(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeProfile() = default ;
    BrandKnowledgeProfile& operator=(const BrandKnowledgeProfile &) = default ;
    BrandKnowledgeProfile& operator=(BrandKnowledgeProfile &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->advantages_ == nullptr
        && this->competitors_ == nullptr && this->faqs_ == nullptr && this->identifierList_ == nullptr && this->keywords_ == nullptr && this->positioning_ == nullptr
        && this->products_ == nullptr && this->targetAudience_ == nullptr && this->writingTone_ == nullptr; };
    // advantages Field Functions 
    bool hasAdvantages() const { return this->advantages_ != nullptr;};
    void deleteAdvantages() { this->advantages_ = nullptr;};
    inline string getAdvantages() const { DARABONBA_PTR_GET_DEFAULT(advantages_, "") };
    inline BrandKnowledgeProfile& setAdvantages(string advantages) { DARABONBA_PTR_SET_VALUE(advantages_, advantages) };


    // competitors Field Functions 
    bool hasCompetitors() const { return this->competitors_ != nullptr;};
    void deleteCompetitors() { this->competitors_ = nullptr;};
    inline const vector<BrandKnowledgeCompetitor> & getCompetitors() const { DARABONBA_PTR_GET_CONST(competitors_, vector<BrandKnowledgeCompetitor>) };
    inline vector<BrandKnowledgeCompetitor> getCompetitors() { DARABONBA_PTR_GET(competitors_, vector<BrandKnowledgeCompetitor>) };
    inline BrandKnowledgeProfile& setCompetitors(const vector<BrandKnowledgeCompetitor> & competitors) { DARABONBA_PTR_SET_VALUE(competitors_, competitors) };
    inline BrandKnowledgeProfile& setCompetitors(vector<BrandKnowledgeCompetitor> && competitors) { DARABONBA_PTR_SET_RVALUE(competitors_, competitors) };


    // faqs Field Functions 
    bool hasFaqs() const { return this->faqs_ != nullptr;};
    void deleteFaqs() { this->faqs_ = nullptr;};
    inline const vector<BrandKnowledgeFaq> & getFaqs() const { DARABONBA_PTR_GET_CONST(faqs_, vector<BrandKnowledgeFaq>) };
    inline vector<BrandKnowledgeFaq> getFaqs() { DARABONBA_PTR_GET(faqs_, vector<BrandKnowledgeFaq>) };
    inline BrandKnowledgeProfile& setFaqs(const vector<BrandKnowledgeFaq> & faqs) { DARABONBA_PTR_SET_VALUE(faqs_, faqs) };
    inline BrandKnowledgeProfile& setFaqs(vector<BrandKnowledgeFaq> && faqs) { DARABONBA_PTR_SET_RVALUE(faqs_, faqs) };


    // identifierList Field Functions 
    bool hasIdentifierList() const { return this->identifierList_ != nullptr;};
    void deleteIdentifierList() { this->identifierList_ = nullptr;};
    inline const vector<string> & getIdentifierList() const { DARABONBA_PTR_GET_CONST(identifierList_, vector<string>) };
    inline vector<string> getIdentifierList() { DARABONBA_PTR_GET(identifierList_, vector<string>) };
    inline BrandKnowledgeProfile& setIdentifierList(const vector<string> & identifierList) { DARABONBA_PTR_SET_VALUE(identifierList_, identifierList) };
    inline BrandKnowledgeProfile& setIdentifierList(vector<string> && identifierList) { DARABONBA_PTR_SET_RVALUE(identifierList_, identifierList) };


    // keywords Field Functions 
    bool hasKeywords() const { return this->keywords_ != nullptr;};
    void deleteKeywords() { this->keywords_ = nullptr;};
    inline const vector<string> & getKeywords() const { DARABONBA_PTR_GET_CONST(keywords_, vector<string>) };
    inline vector<string> getKeywords() { DARABONBA_PTR_GET(keywords_, vector<string>) };
    inline BrandKnowledgeProfile& setKeywords(const vector<string> & keywords) { DARABONBA_PTR_SET_VALUE(keywords_, keywords) };
    inline BrandKnowledgeProfile& setKeywords(vector<string> && keywords) { DARABONBA_PTR_SET_RVALUE(keywords_, keywords) };


    // positioning Field Functions 
    bool hasPositioning() const { return this->positioning_ != nullptr;};
    void deletePositioning() { this->positioning_ = nullptr;};
    inline string getPositioning() const { DARABONBA_PTR_GET_DEFAULT(positioning_, "") };
    inline BrandKnowledgeProfile& setPositioning(string positioning) { DARABONBA_PTR_SET_VALUE(positioning_, positioning) };


    // products Field Functions 
    bool hasProducts() const { return this->products_ != nullptr;};
    void deleteProducts() { this->products_ = nullptr;};
    inline string getProducts() const { DARABONBA_PTR_GET_DEFAULT(products_, "") };
    inline BrandKnowledgeProfile& setProducts(string products) { DARABONBA_PTR_SET_VALUE(products_, products) };


    // targetAudience Field Functions 
    bool hasTargetAudience() const { return this->targetAudience_ != nullptr;};
    void deleteTargetAudience() { this->targetAudience_ = nullptr;};
    inline string getTargetAudience() const { DARABONBA_PTR_GET_DEFAULT(targetAudience_, "") };
    inline BrandKnowledgeProfile& setTargetAudience(string targetAudience) { DARABONBA_PTR_SET_VALUE(targetAudience_, targetAudience) };


    // writingTone Field Functions 
    bool hasWritingTone() const { return this->writingTone_ != nullptr;};
    void deleteWritingTone() { this->writingTone_ = nullptr;};
    inline string getWritingTone() const { DARABONBA_PTR_GET_DEFAULT(writingTone_, "") };
    inline BrandKnowledgeProfile& setWritingTone(string writingTone) { DARABONBA_PTR_SET_VALUE(writingTone_, writingTone) };


  protected:
    // The differentiating advantages of the brand.
    shared_ptr<string> advantages_ {};
    // The confirmed competitors.
    shared_ptr<vector<BrandKnowledgeCompetitor>> competitors_ {};
    // The list of brand FAQs with answers.
    shared_ptr<vector<BrandKnowledgeFaq>> faqs_ {};
    // The confirmed brand aliases.
    shared_ptr<vector<string>> identifierList_ {};
    // The list of core brand keywords.
    shared_ptr<vector<string>> keywords_ {};
    // The one-sentence brand positioning statement.
    shared_ptr<string> positioning_ {};
    // The core products and services of the brand.
    shared_ptr<string> products_ {};
    // The target audience of the brand.
    shared_ptr<string> targetAudience_ {};
    // The writing tone used for content creation.
    shared_ptr<string> writingTone_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

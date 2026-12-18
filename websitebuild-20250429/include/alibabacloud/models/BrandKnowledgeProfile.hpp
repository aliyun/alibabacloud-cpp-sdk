// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEPROFILE_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEPROFILE_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/BrandKnowledgeCompetitor.hpp>
#include <alibabacloud/models/BrandKnowledgeFaq.hpp>
#include <alibabacloud/models/BrandKnowledgeGaps.hpp>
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
      DARABONBA_PTR_TO_JSON(Customers, customers_);
      DARABONBA_PTR_TO_JSON(Faqs, faqs_);
      DARABONBA_PTR_TO_JSON(Gaps, gaps_);
      DARABONBA_PTR_TO_JSON(IdentifierList, identifierList_);
      DARABONBA_PTR_TO_JSON(Identity, identity_);
      DARABONBA_PTR_TO_JSON(Keywords, keywords_);
      DARABONBA_PTR_TO_JSON(Offerings, offerings_);
      DARABONBA_PTR_TO_JSON(Perception, perception_);
      DARABONBA_PTR_TO_JSON(Positioning, positioning_);
      DARABONBA_PTR_TO_JSON(Products, products_);
      DARABONBA_PTR_TO_JSON(TargetAudience, targetAudience_);
      DARABONBA_PTR_TO_JSON(WritingTone, writingTone_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeProfile& obj) { 
      DARABONBA_PTR_FROM_JSON(Advantages, advantages_);
      DARABONBA_PTR_FROM_JSON(Competitors, competitors_);
      DARABONBA_PTR_FROM_JSON(Customers, customers_);
      DARABONBA_PTR_FROM_JSON(Faqs, faqs_);
      DARABONBA_PTR_FROM_JSON(Gaps, gaps_);
      DARABONBA_PTR_FROM_JSON(IdentifierList, identifierList_);
      DARABONBA_PTR_FROM_JSON(Identity, identity_);
      DARABONBA_PTR_FROM_JSON(Keywords, keywords_);
      DARABONBA_PTR_FROM_JSON(Offerings, offerings_);
      DARABONBA_PTR_FROM_JSON(Perception, perception_);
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
        && this->competitors_ == nullptr && this->customers_ == nullptr && this->faqs_ == nullptr && this->gaps_ == nullptr && this->identifierList_ == nullptr
        && this->identity_ == nullptr && this->keywords_ == nullptr && this->offerings_ == nullptr && this->perception_ == nullptr && this->positioning_ == nullptr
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


    // customers Field Functions 
    bool hasCustomers() const { return this->customers_ != nullptr;};
    void deleteCustomers() { this->customers_ = nullptr;};
    inline string getCustomers() const { DARABONBA_PTR_GET_DEFAULT(customers_, "") };
    inline BrandKnowledgeProfile& setCustomers(string customers) { DARABONBA_PTR_SET_VALUE(customers_, customers) };


    // faqs Field Functions 
    bool hasFaqs() const { return this->faqs_ != nullptr;};
    void deleteFaqs() { this->faqs_ = nullptr;};
    inline const vector<BrandKnowledgeFaq> & getFaqs() const { DARABONBA_PTR_GET_CONST(faqs_, vector<BrandKnowledgeFaq>) };
    inline vector<BrandKnowledgeFaq> getFaqs() { DARABONBA_PTR_GET(faqs_, vector<BrandKnowledgeFaq>) };
    inline BrandKnowledgeProfile& setFaqs(const vector<BrandKnowledgeFaq> & faqs) { DARABONBA_PTR_SET_VALUE(faqs_, faqs) };
    inline BrandKnowledgeProfile& setFaqs(vector<BrandKnowledgeFaq> && faqs) { DARABONBA_PTR_SET_RVALUE(faqs_, faqs) };


    // gaps Field Functions 
    bool hasGaps() const { return this->gaps_ != nullptr;};
    void deleteGaps() { this->gaps_ = nullptr;};
    inline const BrandKnowledgeGaps & getGaps() const { DARABONBA_PTR_GET_CONST(gaps_, BrandKnowledgeGaps) };
    inline BrandKnowledgeGaps getGaps() { DARABONBA_PTR_GET(gaps_, BrandKnowledgeGaps) };
    inline BrandKnowledgeProfile& setGaps(const BrandKnowledgeGaps & gaps) { DARABONBA_PTR_SET_VALUE(gaps_, gaps) };
    inline BrandKnowledgeProfile& setGaps(BrandKnowledgeGaps && gaps) { DARABONBA_PTR_SET_RVALUE(gaps_, gaps) };


    // identifierList Field Functions 
    bool hasIdentifierList() const { return this->identifierList_ != nullptr;};
    void deleteIdentifierList() { this->identifierList_ = nullptr;};
    inline const vector<string> & getIdentifierList() const { DARABONBA_PTR_GET_CONST(identifierList_, vector<string>) };
    inline vector<string> getIdentifierList() { DARABONBA_PTR_GET(identifierList_, vector<string>) };
    inline BrandKnowledgeProfile& setIdentifierList(const vector<string> & identifierList) { DARABONBA_PTR_SET_VALUE(identifierList_, identifierList) };
    inline BrandKnowledgeProfile& setIdentifierList(vector<string> && identifierList) { DARABONBA_PTR_SET_RVALUE(identifierList_, identifierList) };


    // identity Field Functions 
    bool hasIdentity() const { return this->identity_ != nullptr;};
    void deleteIdentity() { this->identity_ = nullptr;};
    inline string getIdentity() const { DARABONBA_PTR_GET_DEFAULT(identity_, "") };
    inline BrandKnowledgeProfile& setIdentity(string identity) { DARABONBA_PTR_SET_VALUE(identity_, identity) };


    // keywords Field Functions 
    bool hasKeywords() const { return this->keywords_ != nullptr;};
    void deleteKeywords() { this->keywords_ = nullptr;};
    inline const vector<string> & getKeywords() const { DARABONBA_PTR_GET_CONST(keywords_, vector<string>) };
    inline vector<string> getKeywords() { DARABONBA_PTR_GET(keywords_, vector<string>) };
    inline BrandKnowledgeProfile& setKeywords(const vector<string> & keywords) { DARABONBA_PTR_SET_VALUE(keywords_, keywords) };
    inline BrandKnowledgeProfile& setKeywords(vector<string> && keywords) { DARABONBA_PTR_SET_RVALUE(keywords_, keywords) };


    // offerings Field Functions 
    bool hasOfferings() const { return this->offerings_ != nullptr;};
    void deleteOfferings() { this->offerings_ = nullptr;};
    inline string getOfferings() const { DARABONBA_PTR_GET_DEFAULT(offerings_, "") };
    inline BrandKnowledgeProfile& setOfferings(string offerings) { DARABONBA_PTR_SET_VALUE(offerings_, offerings) };


    // perception Field Functions 
    bool hasPerception() const { return this->perception_ != nullptr;};
    void deletePerception() { this->perception_ = nullptr;};
    inline string getPerception() const { DARABONBA_PTR_GET_DEFAULT(perception_, "") };
    inline BrandKnowledgeProfile& setPerception(string perception) { DARABONBA_PTR_SET_VALUE(perception_, perception) };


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
    // The differentiated advantages of the brand.
    shared_ptr<string> advantages_ {};
    // The confirmed competitors.
    shared_ptr<vector<BrandKnowledgeCompetitor>> competitors_ {};
    // The target customer description.
    shared_ptr<string> customers_ {};
    // The list of brand FAQs with answers.
    shared_ptr<vector<BrandKnowledgeFaq>> faqs_ {};
    // The profile gaps and obvious conflicts.
    shared_ptr<BrandKnowledgeGaps> gaps_ {};
    // The confirmed brand aliases.
    shared_ptr<vector<string>> identifierList_ {};
    // The brand identity description.
    shared_ptr<string> identity_ {};
    // The list of core brand keywords.
    shared_ptr<vector<string>> keywords_ {};
    // The products and services description.
    shared_ptr<string> offerings_ {};
    // The brand perception based on the profile.
    shared_ptr<string> perception_ {};
    // The one-sentence brand positioning.
    shared_ptr<string> positioning_ {};
    // The main brand products and services.
    shared_ptr<string> products_ {};
    // The target audience of the brand.
    shared_ptr<string> targetAudience_ {};
    // The writing tone for content creation.
    shared_ptr<string> writingTone_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

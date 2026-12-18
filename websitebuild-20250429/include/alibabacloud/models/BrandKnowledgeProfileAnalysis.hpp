// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEPROFILEANALYSIS_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEPROFILEANALYSIS_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/BrandKnowledgeProfileEvidence.hpp>
#include <alibabacloud/models/BrandKnowledgeProfileFaq.hpp>
#include <alibabacloud/models/BrandKnowledgeProfile.hpp>
#include <alibabacloud/models/BrandKnowledgeQuestion.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeProfileAnalysis : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeProfileAnalysis& obj) { 
      DARABONBA_PTR_TO_JSON(Advantages, advantages_);
      DARABONBA_PTR_TO_JSON(BaseVersion, baseVersion_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Evidence, evidence_);
      DARABONBA_PTR_TO_JSON(ExcludedMaterials, excludedMaterials_);
      DARABONBA_PTR_TO_JSON(Faqs, faqs_);
      DARABONBA_PTR_TO_JSON(Impression, impression_);
      DARABONBA_PTR_TO_JSON(Keywords, keywords_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Positioning, positioning_);
      DARABONBA_PTR_TO_JSON(Products, products_);
      DARABONBA_PTR_TO_JSON(Questions, questions_);
      DARABONBA_PTR_TO_JSON(ReadPageIds, readPageIds_);
      DARABONBA_PTR_TO_JSON(SourceDocumentIds, sourceDocumentIds_);
      DARABONBA_PTR_TO_JSON(TargetAudience, targetAudience_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(UnreadPageIds, unreadPageIds_);
      DARABONBA_PTR_TO_JSON(WritingTone, writingTone_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeProfileAnalysis& obj) { 
      DARABONBA_PTR_FROM_JSON(Advantages, advantages_);
      DARABONBA_PTR_FROM_JSON(BaseVersion, baseVersion_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Evidence, evidence_);
      DARABONBA_PTR_FROM_JSON(ExcludedMaterials, excludedMaterials_);
      DARABONBA_PTR_FROM_JSON(Faqs, faqs_);
      DARABONBA_PTR_FROM_JSON(Impression, impression_);
      DARABONBA_PTR_FROM_JSON(Keywords, keywords_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Positioning, positioning_);
      DARABONBA_PTR_FROM_JSON(Products, products_);
      DARABONBA_PTR_FROM_JSON(Questions, questions_);
      DARABONBA_PTR_FROM_JSON(ReadPageIds, readPageIds_);
      DARABONBA_PTR_FROM_JSON(SourceDocumentIds, sourceDocumentIds_);
      DARABONBA_PTR_FROM_JSON(TargetAudience, targetAudience_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(UnreadPageIds, unreadPageIds_);
      DARABONBA_PTR_FROM_JSON(WritingTone, writingTone_);
    };
    BrandKnowledgeProfileAnalysis() = default ;
    BrandKnowledgeProfileAnalysis(const BrandKnowledgeProfileAnalysis &) = default ;
    BrandKnowledgeProfileAnalysis(BrandKnowledgeProfileAnalysis &&) = default ;
    BrandKnowledgeProfileAnalysis(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeProfileAnalysis() = default ;
    BrandKnowledgeProfileAnalysis& operator=(const BrandKnowledgeProfileAnalysis &) = default ;
    BrandKnowledgeProfileAnalysis& operator=(BrandKnowledgeProfileAnalysis &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->advantages_ == nullptr
        && this->baseVersion_ == nullptr && this->description_ == nullptr && this->evidence_ == nullptr && this->excludedMaterials_ == nullptr && this->faqs_ == nullptr
        && this->impression_ == nullptr && this->keywords_ == nullptr && this->name_ == nullptr && this->positioning_ == nullptr && this->products_ == nullptr
        && this->questions_ == nullptr && this->readPageIds_ == nullptr && this->sourceDocumentIds_ == nullptr && this->targetAudience_ == nullptr && this->taskId_ == nullptr
        && this->unreadPageIds_ == nullptr && this->writingTone_ == nullptr; };
    // advantages Field Functions 
    bool hasAdvantages() const { return this->advantages_ != nullptr;};
    void deleteAdvantages() { this->advantages_ = nullptr;};
    inline string getAdvantages() const { DARABONBA_PTR_GET_DEFAULT(advantages_, "") };
    inline BrandKnowledgeProfileAnalysis& setAdvantages(string advantages) { DARABONBA_PTR_SET_VALUE(advantages_, advantages) };


    // baseVersion Field Functions 
    bool hasBaseVersion() const { return this->baseVersion_ != nullptr;};
    void deleteBaseVersion() { this->baseVersion_ = nullptr;};
    inline int64_t getBaseVersion() const { DARABONBA_PTR_GET_DEFAULT(baseVersion_, 0L) };
    inline BrandKnowledgeProfileAnalysis& setBaseVersion(int64_t baseVersion) { DARABONBA_PTR_SET_VALUE(baseVersion_, baseVersion) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline BrandKnowledgeProfileAnalysis& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // evidence Field Functions 
    bool hasEvidence() const { return this->evidence_ != nullptr;};
    void deleteEvidence() { this->evidence_ = nullptr;};
    inline const vector<BrandKnowledgeProfileEvidence> & getEvidence() const { DARABONBA_PTR_GET_CONST(evidence_, vector<BrandKnowledgeProfileEvidence>) };
    inline vector<BrandKnowledgeProfileEvidence> getEvidence() { DARABONBA_PTR_GET(evidence_, vector<BrandKnowledgeProfileEvidence>) };
    inline BrandKnowledgeProfileAnalysis& setEvidence(const vector<BrandKnowledgeProfileEvidence> & evidence) { DARABONBA_PTR_SET_VALUE(evidence_, evidence) };
    inline BrandKnowledgeProfileAnalysis& setEvidence(vector<BrandKnowledgeProfileEvidence> && evidence) { DARABONBA_PTR_SET_RVALUE(evidence_, evidence) };


    // excludedMaterials Field Functions 
    bool hasExcludedMaterials() const { return this->excludedMaterials_ != nullptr;};
    void deleteExcludedMaterials() { this->excludedMaterials_ = nullptr;};
    inline const vector<string> & getExcludedMaterials() const { DARABONBA_PTR_GET_CONST(excludedMaterials_, vector<string>) };
    inline vector<string> getExcludedMaterials() { DARABONBA_PTR_GET(excludedMaterials_, vector<string>) };
    inline BrandKnowledgeProfileAnalysis& setExcludedMaterials(const vector<string> & excludedMaterials) { DARABONBA_PTR_SET_VALUE(excludedMaterials_, excludedMaterials) };
    inline BrandKnowledgeProfileAnalysis& setExcludedMaterials(vector<string> && excludedMaterials) { DARABONBA_PTR_SET_RVALUE(excludedMaterials_, excludedMaterials) };


    // faqs Field Functions 
    bool hasFaqs() const { return this->faqs_ != nullptr;};
    void deleteFaqs() { this->faqs_ = nullptr;};
    inline const vector<BrandKnowledgeProfileFaq> & getFaqs() const { DARABONBA_PTR_GET_CONST(faqs_, vector<BrandKnowledgeProfileFaq>) };
    inline vector<BrandKnowledgeProfileFaq> getFaqs() { DARABONBA_PTR_GET(faqs_, vector<BrandKnowledgeProfileFaq>) };
    inline BrandKnowledgeProfileAnalysis& setFaqs(const vector<BrandKnowledgeProfileFaq> & faqs) { DARABONBA_PTR_SET_VALUE(faqs_, faqs) };
    inline BrandKnowledgeProfileAnalysis& setFaqs(vector<BrandKnowledgeProfileFaq> && faqs) { DARABONBA_PTR_SET_RVALUE(faqs_, faqs) };


    // impression Field Functions 
    bool hasImpression() const { return this->impression_ != nullptr;};
    void deleteImpression() { this->impression_ = nullptr;};
    inline const BrandKnowledgeProfile & getImpression() const { DARABONBA_PTR_GET_CONST(impression_, BrandKnowledgeProfile) };
    inline BrandKnowledgeProfile getImpression() { DARABONBA_PTR_GET(impression_, BrandKnowledgeProfile) };
    inline BrandKnowledgeProfileAnalysis& setImpression(const BrandKnowledgeProfile & impression) { DARABONBA_PTR_SET_VALUE(impression_, impression) };
    inline BrandKnowledgeProfileAnalysis& setImpression(BrandKnowledgeProfile && impression) { DARABONBA_PTR_SET_RVALUE(impression_, impression) };


    // keywords Field Functions 
    bool hasKeywords() const { return this->keywords_ != nullptr;};
    void deleteKeywords() { this->keywords_ = nullptr;};
    inline const vector<string> & getKeywords() const { DARABONBA_PTR_GET_CONST(keywords_, vector<string>) };
    inline vector<string> getKeywords() { DARABONBA_PTR_GET(keywords_, vector<string>) };
    inline BrandKnowledgeProfileAnalysis& setKeywords(const vector<string> & keywords) { DARABONBA_PTR_SET_VALUE(keywords_, keywords) };
    inline BrandKnowledgeProfileAnalysis& setKeywords(vector<string> && keywords) { DARABONBA_PTR_SET_RVALUE(keywords_, keywords) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline BrandKnowledgeProfileAnalysis& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // positioning Field Functions 
    bool hasPositioning() const { return this->positioning_ != nullptr;};
    void deletePositioning() { this->positioning_ = nullptr;};
    inline string getPositioning() const { DARABONBA_PTR_GET_DEFAULT(positioning_, "") };
    inline BrandKnowledgeProfileAnalysis& setPositioning(string positioning) { DARABONBA_PTR_SET_VALUE(positioning_, positioning) };


    // products Field Functions 
    bool hasProducts() const { return this->products_ != nullptr;};
    void deleteProducts() { this->products_ = nullptr;};
    inline string getProducts() const { DARABONBA_PTR_GET_DEFAULT(products_, "") };
    inline BrandKnowledgeProfileAnalysis& setProducts(string products) { DARABONBA_PTR_SET_VALUE(products_, products) };


    // questions Field Functions 
    bool hasQuestions() const { return this->questions_ != nullptr;};
    void deleteQuestions() { this->questions_ = nullptr;};
    inline const vector<BrandKnowledgeQuestion> & getQuestions() const { DARABONBA_PTR_GET_CONST(questions_, vector<BrandKnowledgeQuestion>) };
    inline vector<BrandKnowledgeQuestion> getQuestions() { DARABONBA_PTR_GET(questions_, vector<BrandKnowledgeQuestion>) };
    inline BrandKnowledgeProfileAnalysis& setQuestions(const vector<BrandKnowledgeQuestion> & questions) { DARABONBA_PTR_SET_VALUE(questions_, questions) };
    inline BrandKnowledgeProfileAnalysis& setQuestions(vector<BrandKnowledgeQuestion> && questions) { DARABONBA_PTR_SET_RVALUE(questions_, questions) };


    // readPageIds Field Functions 
    bool hasReadPageIds() const { return this->readPageIds_ != nullptr;};
    void deleteReadPageIds() { this->readPageIds_ = nullptr;};
    inline const vector<string> & getReadPageIds() const { DARABONBA_PTR_GET_CONST(readPageIds_, vector<string>) };
    inline vector<string> getReadPageIds() { DARABONBA_PTR_GET(readPageIds_, vector<string>) };
    inline BrandKnowledgeProfileAnalysis& setReadPageIds(const vector<string> & readPageIds) { DARABONBA_PTR_SET_VALUE(readPageIds_, readPageIds) };
    inline BrandKnowledgeProfileAnalysis& setReadPageIds(vector<string> && readPageIds) { DARABONBA_PTR_SET_RVALUE(readPageIds_, readPageIds) };


    // sourceDocumentIds Field Functions 
    bool hasSourceDocumentIds() const { return this->sourceDocumentIds_ != nullptr;};
    void deleteSourceDocumentIds() { this->sourceDocumentIds_ = nullptr;};
    inline const vector<string> & getSourceDocumentIds() const { DARABONBA_PTR_GET_CONST(sourceDocumentIds_, vector<string>) };
    inline vector<string> getSourceDocumentIds() { DARABONBA_PTR_GET(sourceDocumentIds_, vector<string>) };
    inline BrandKnowledgeProfileAnalysis& setSourceDocumentIds(const vector<string> & sourceDocumentIds) { DARABONBA_PTR_SET_VALUE(sourceDocumentIds_, sourceDocumentIds) };
    inline BrandKnowledgeProfileAnalysis& setSourceDocumentIds(vector<string> && sourceDocumentIds) { DARABONBA_PTR_SET_RVALUE(sourceDocumentIds_, sourceDocumentIds) };


    // targetAudience Field Functions 
    bool hasTargetAudience() const { return this->targetAudience_ != nullptr;};
    void deleteTargetAudience() { this->targetAudience_ = nullptr;};
    inline string getTargetAudience() const { DARABONBA_PTR_GET_DEFAULT(targetAudience_, "") };
    inline BrandKnowledgeProfileAnalysis& setTargetAudience(string targetAudience) { DARABONBA_PTR_SET_VALUE(targetAudience_, targetAudience) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline BrandKnowledgeProfileAnalysis& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // unreadPageIds Field Functions 
    bool hasUnreadPageIds() const { return this->unreadPageIds_ != nullptr;};
    void deleteUnreadPageIds() { this->unreadPageIds_ = nullptr;};
    inline const vector<string> & getUnreadPageIds() const { DARABONBA_PTR_GET_CONST(unreadPageIds_, vector<string>) };
    inline vector<string> getUnreadPageIds() { DARABONBA_PTR_GET(unreadPageIds_, vector<string>) };
    inline BrandKnowledgeProfileAnalysis& setUnreadPageIds(const vector<string> & unreadPageIds) { DARABONBA_PTR_SET_VALUE(unreadPageIds_, unreadPageIds) };
    inline BrandKnowledgeProfileAnalysis& setUnreadPageIds(vector<string> && unreadPageIds) { DARABONBA_PTR_SET_RVALUE(unreadPageIds_, unreadPageIds) };


    // writingTone Field Functions 
    bool hasWritingTone() const { return this->writingTone_ != nullptr;};
    void deleteWritingTone() { this->writingTone_ = nullptr;};
    inline string getWritingTone() const { DARABONBA_PTR_GET_DEFAULT(writingTone_, "") };
    inline BrandKnowledgeProfileAnalysis& setWritingTone(string writingTone) { DARABONBA_PTR_SET_VALUE(writingTone_, writingTone) };


  protected:
    // The differentiating advantages of the brand.
    shared_ptr<string> advantages_ {};
    // The knowledge base version at the start of the analysis.
    shared_ptr<int64_t> baseVersion_ {};
    // The profile of the brand or collected object.
    shared_ptr<string> description_ {};
    // The list of source evidence used to support the analysis results.
    shared_ptr<vector<BrandKnowledgeProfileEvidence>> evidence_ {};
    // The materials not read during this analysis and the corresponding reasons.
    shared_ptr<vector<string>> excludedMaterials_ {};
    // The list of brand FAQs with answers.
    shared_ptr<vector<BrandKnowledgeProfileFaq>> faqs_ {};
    // The independent brand impression, saved after a successful analysis.
    shared_ptr<BrandKnowledgeProfile> impression_ {};
    // The list of core brand keywords.
    shared_ptr<vector<string>> keywords_ {};
    // The brand name.
    shared_ptr<string> name_ {};
    // The one-sentence positioning statement of the brand.
    shared_ptr<string> positioning_ {};
    // The main products and services of the brand.
    shared_ptr<string> products_ {};
    // The list of suggested questions for GEO monitoring.
    shared_ptr<vector<BrandKnowledgeQuestion>> questions_ {};
    // The list of web page IDs successfully read during the analysis.
    shared_ptr<vector<string>> readPageIds_ {};
    // The list of source document IDs used for the analysis.
    shared_ptr<vector<string>> sourceDocumentIds_ {};
    // The target audience of the brand.
    shared_ptr<string> targetAudience_ {};
    // The brand analysis batch ID.
    shared_ptr<string> taskId_ {};
    // The list of web page IDs from which the main content was not read during the analysis.
    shared_ptr<vector<string>> unreadPageIds_ {};
    // The writing tone used for content creation.
    shared_ptr<string> writingTone_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

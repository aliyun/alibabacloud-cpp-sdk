// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEQUESTION_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEQUESTION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeQuestion : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeQuestion& obj) { 
      DARABONBA_PTR_TO_JSON(Prompt, prompt_);
      DARABONBA_PTR_TO_JSON(Purpose, purpose_);
      DARABONBA_PTR_TO_JSON(QuestionType, questionType_);
      DARABONBA_PTR_TO_JSON(Topic, topic_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeQuestion& obj) { 
      DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
      DARABONBA_PTR_FROM_JSON(Purpose, purpose_);
      DARABONBA_PTR_FROM_JSON(QuestionType, questionType_);
      DARABONBA_PTR_FROM_JSON(Topic, topic_);
    };
    BrandKnowledgeQuestion() = default ;
    BrandKnowledgeQuestion(const BrandKnowledgeQuestion &) = default ;
    BrandKnowledgeQuestion(BrandKnowledgeQuestion &&) = default ;
    BrandKnowledgeQuestion(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeQuestion() = default ;
    BrandKnowledgeQuestion& operator=(const BrandKnowledgeQuestion &) = default ;
    BrandKnowledgeQuestion& operator=(BrandKnowledgeQuestion &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->prompt_ == nullptr
        && this->purpose_ == nullptr && this->questionType_ == nullptr && this->topic_ == nullptr; };
    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline BrandKnowledgeQuestion& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    // purpose Field Functions 
    bool hasPurpose() const { return this->purpose_ != nullptr;};
    void deletePurpose() { this->purpose_ = nullptr;};
    inline string getPurpose() const { DARABONBA_PTR_GET_DEFAULT(purpose_, "") };
    inline BrandKnowledgeQuestion& setPurpose(string purpose) { DARABONBA_PTR_SET_VALUE(purpose_, purpose) };


    // questionType Field Functions 
    bool hasQuestionType() const { return this->questionType_ != nullptr;};
    void deleteQuestionType() { this->questionType_ = nullptr;};
    inline string getQuestionType() const { DARABONBA_PTR_GET_DEFAULT(questionType_, "") };
    inline BrandKnowledgeQuestion& setQuestionType(string questionType) { DARABONBA_PTR_SET_VALUE(questionType_, questionType) };


    // topic Field Functions 
    bool hasTopic() const { return this->topic_ != nullptr;};
    void deleteTopic() { this->topic_ = nullptr;};
    inline string getTopic() const { DARABONBA_PTR_GET_DEFAULT(topic_, "") };
    inline BrandKnowledgeQuestion& setTopic(string topic) { DARABONBA_PTR_SET_VALUE(topic_, topic) };


  protected:
    // The full question used for monitoring.
    shared_ptr<string> prompt_ {};
    // The purpose of the monitoring issue.
    shared_ptr<string> purpose_ {};
    // The optional GEO question type. This field is empty if it is not recorded in history.
    shared_ptr<string> questionType_ {};
    // The topic of the monitoring issue.
    shared_ptr<string> topic_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

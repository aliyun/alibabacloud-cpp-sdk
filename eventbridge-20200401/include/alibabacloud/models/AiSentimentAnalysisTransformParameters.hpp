// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AISENTIMENTANALYSISTRANSFORMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_AISENTIMENTANALYSISTRANSFORMPARAMETERS_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AiTransformField.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AiSentimentAnalysisTransformParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiSentimentAnalysisTransformParameters& obj) { 
      DARABONBA_PTR_TO_JSON(Aspects, aspects_);
      DARABONBA_PTR_TO_JSON(InputField, inputField_);
      DARABONBA_PTR_TO_JSON(StepName, stepName_);
    };
    friend void from_json(const Darabonba::Json& j, AiSentimentAnalysisTransformParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(Aspects, aspects_);
      DARABONBA_PTR_FROM_JSON(InputField, inputField_);
      DARABONBA_PTR_FROM_JSON(StepName, stepName_);
    };
    AiSentimentAnalysisTransformParameters() = default ;
    AiSentimentAnalysisTransformParameters(const AiSentimentAnalysisTransformParameters &) = default ;
    AiSentimentAnalysisTransformParameters(AiSentimentAnalysisTransformParameters &&) = default ;
    AiSentimentAnalysisTransformParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiSentimentAnalysisTransformParameters() = default ;
    AiSentimentAnalysisTransformParameters& operator=(const AiSentimentAnalysisTransformParameters &) = default ;
    AiSentimentAnalysisTransformParameters& operator=(AiSentimentAnalysisTransformParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aspects_ == nullptr
        && this->inputField_ == nullptr && this->stepName_ == nullptr; };
    // aspects Field Functions 
    bool hasAspects() const { return this->aspects_ != nullptr;};
    void deleteAspects() { this->aspects_ = nullptr;};
    inline const vector<string> & getAspects() const { DARABONBA_PTR_GET_CONST(aspects_, vector<string>) };
    inline vector<string> getAspects() { DARABONBA_PTR_GET(aspects_, vector<string>) };
    inline AiSentimentAnalysisTransformParameters& setAspects(const vector<string> & aspects) { DARABONBA_PTR_SET_VALUE(aspects_, aspects) };
    inline AiSentimentAnalysisTransformParameters& setAspects(vector<string> && aspects) { DARABONBA_PTR_SET_RVALUE(aspects_, aspects) };


    // inputField Field Functions 
    bool hasInputField() const { return this->inputField_ != nullptr;};
    void deleteInputField() { this->inputField_ = nullptr;};
    inline const AiTransformField & getInputField() const { DARABONBA_PTR_GET_CONST(inputField_, AiTransformField) };
    inline AiTransformField getInputField() { DARABONBA_PTR_GET(inputField_, AiTransformField) };
    inline AiSentimentAnalysisTransformParameters& setInputField(const AiTransformField & inputField) { DARABONBA_PTR_SET_VALUE(inputField_, inputField) };
    inline AiSentimentAnalysisTransformParameters& setInputField(AiTransformField && inputField) { DARABONBA_PTR_SET_RVALUE(inputField_, inputField) };


    // stepName Field Functions 
    bool hasStepName() const { return this->stepName_ != nullptr;};
    void deleteStepName() { this->stepName_ = nullptr;};
    inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
    inline AiSentimentAnalysisTransformParameters& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


  protected:
    // Performs emotion analysis on each specified aspect separately. If left empty, performs overall emotion analysis on the entire text.
    shared_ptr<vector<string>> aspects_ {};
    // The input text field.
    shared_ptr<AiTransformField> inputField_ {};
    // The field name attached to the CloudEvent for output. Default value: transform0.
    shared_ptr<string> stepName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

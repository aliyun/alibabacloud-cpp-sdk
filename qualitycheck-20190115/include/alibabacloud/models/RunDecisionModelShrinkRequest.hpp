// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RUNDECISIONMODELSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RUNDECISIONMODELSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Qualitycheck20190115
{
namespace Models
{
  class RunDecisionModelShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RunDecisionModelShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Input, inputShrink_);
      DARABONBA_PTR_TO_JSON(ModelCode, modelCode_);
    };
    friend void from_json(const Darabonba::Json& j, RunDecisionModelShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Input, inputShrink_);
      DARABONBA_PTR_FROM_JSON(ModelCode, modelCode_);
    };
    RunDecisionModelShrinkRequest() = default ;
    RunDecisionModelShrinkRequest(const RunDecisionModelShrinkRequest &) = default ;
    RunDecisionModelShrinkRequest(RunDecisionModelShrinkRequest &&) = default ;
    RunDecisionModelShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RunDecisionModelShrinkRequest() = default ;
    RunDecisionModelShrinkRequest& operator=(const RunDecisionModelShrinkRequest &) = default ;
    RunDecisionModelShrinkRequest& operator=(RunDecisionModelShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->inputShrink_ == nullptr
        && this->modelCode_ == nullptr; };
    // inputShrink Field Functions 
    bool hasInputShrink() const { return this->inputShrink_ != nullptr;};
    void deleteInputShrink() { this->inputShrink_ = nullptr;};
    inline string getInputShrink() const { DARABONBA_PTR_GET_DEFAULT(inputShrink_, "") };
    inline RunDecisionModelShrinkRequest& setInputShrink(string inputShrink) { DARABONBA_PTR_SET_VALUE(inputShrink_, inputShrink) };


    // modelCode Field Functions 
    bool hasModelCode() const { return this->modelCode_ != nullptr;};
    void deleteModelCode() { this->modelCode_ = nullptr;};
    inline string getModelCode() const { DARABONBA_PTR_GET_DEFAULT(modelCode_, "") };
    inline RunDecisionModelShrinkRequest& setModelCode(string modelCode) { DARABONBA_PTR_SET_VALUE(modelCode_, modelCode) };


  protected:
    // The model input. Specify a JSON object that contains the shared context `state` and the question set `questions`. You can submit 1 to 16 questions at a time. The example in the table only determines the refund status. For the combined usage of the three question types, refer to the supplementary description of request parameters below.
    // 
    // This parameter is required.
    shared_ptr<string> inputShrink_ {};
    // The decision model specification. Explicitly specify `JEV_PLUS` or `JEV_TURBO` in the request.
    shared_ptr<string> modelCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Qualitycheck20190115
#endif

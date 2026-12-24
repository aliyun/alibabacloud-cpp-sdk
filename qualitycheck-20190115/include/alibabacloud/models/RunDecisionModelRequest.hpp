// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RUNDECISIONMODELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RUNDECISIONMODELREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Qualitycheck20190115
{
namespace Models
{
  class RunDecisionModelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RunDecisionModelRequest& obj) { 
      DARABONBA_ANY_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(ModelCode, modelCode_);
    };
    friend void from_json(const Darabonba::Json& j, RunDecisionModelRequest& obj) { 
      DARABONBA_ANY_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(ModelCode, modelCode_);
    };
    RunDecisionModelRequest() = default ;
    RunDecisionModelRequest(const RunDecisionModelRequest &) = default ;
    RunDecisionModelRequest(RunDecisionModelRequest &&) = default ;
    RunDecisionModelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RunDecisionModelRequest() = default ;
    RunDecisionModelRequest& operator=(const RunDecisionModelRequest &) = default ;
    RunDecisionModelRequest& operator=(RunDecisionModelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->input_ == nullptr
        && this->modelCode_ == nullptr; };
    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline     const Darabonba::Json & getInput() const { DARABONBA_GET(input_) };
    Darabonba::Json & getInput() { DARABONBA_GET(input_) };
    inline RunDecisionModelRequest& setInput(const Darabonba::Json & input) { DARABONBA_SET_VALUE(input_, input) };
    inline RunDecisionModelRequest& setInput(Darabonba::Json && input) { DARABONBA_SET_RVALUE(input_, input) };


    // modelCode Field Functions 
    bool hasModelCode() const { return this->modelCode_ != nullptr;};
    void deleteModelCode() { this->modelCode_ = nullptr;};
    inline string getModelCode() const { DARABONBA_PTR_GET_DEFAULT(modelCode_, "") };
    inline RunDecisionModelRequest& setModelCode(string modelCode) { DARABONBA_PTR_SET_VALUE(modelCode_, modelCode) };


  protected:
    // The model input. Specify a JSON object that contains the shared context `state` and the question set `questions`. You can submit 1 to 16 questions at a time. The example in the table only determines the refund status. For the combined usage of the three question types, refer to the supplementary description of request parameters below.
    // 
    // This parameter is required.
    Darabonba::Json input_ {};
    // The decision model specification. Explicitly specify `JEV_PLUS` or `JEV_TURBO` in the request.
    shared_ptr<string> modelCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Qualitycheck20190115
#endif

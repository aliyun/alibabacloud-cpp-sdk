// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REFLECTENTITYPORTRAITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REFLECTENTITYPORTRAITREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ReflectEntityPortraitRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReflectEntityPortraitRequest& obj) { 
      DARABONBA_PTR_TO_JSON(dimension, dimension_);
      DARABONBA_PTR_TO_JSON(maxTokens, maxTokens_);
      DARABONBA_PTR_TO_JSON(question, question_);
      DARABONBA_ANY_TO_JSON(responseSchema, responseSchema_);
    };
    friend void from_json(const Darabonba::Json& j, ReflectEntityPortraitRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(dimension, dimension_);
      DARABONBA_PTR_FROM_JSON(maxTokens, maxTokens_);
      DARABONBA_PTR_FROM_JSON(question, question_);
      DARABONBA_ANY_FROM_JSON(responseSchema, responseSchema_);
    };
    ReflectEntityPortraitRequest() = default ;
    ReflectEntityPortraitRequest(const ReflectEntityPortraitRequest &) = default ;
    ReflectEntityPortraitRequest(ReflectEntityPortraitRequest &&) = default ;
    ReflectEntityPortraitRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReflectEntityPortraitRequest() = default ;
    ReflectEntityPortraitRequest& operator=(const ReflectEntityPortraitRequest &) = default ;
    ReflectEntityPortraitRequest& operator=(ReflectEntityPortraitRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dimension_ == nullptr
        && this->maxTokens_ == nullptr && this->question_ == nullptr && this->responseSchema_ == nullptr; };
    // dimension Field Functions 
    bool hasDimension() const { return this->dimension_ != nullptr;};
    void deleteDimension() { this->dimension_ = nullptr;};
    inline string getDimension() const { DARABONBA_PTR_GET_DEFAULT(dimension_, "") };
    inline ReflectEntityPortraitRequest& setDimension(string dimension) { DARABONBA_PTR_SET_VALUE(dimension_, dimension) };


    // maxTokens Field Functions 
    bool hasMaxTokens() const { return this->maxTokens_ != nullptr;};
    void deleteMaxTokens() { this->maxTokens_ = nullptr;};
    inline int32_t getMaxTokens() const { DARABONBA_PTR_GET_DEFAULT(maxTokens_, 0) };
    inline ReflectEntityPortraitRequest& setMaxTokens(int32_t maxTokens) { DARABONBA_PTR_SET_VALUE(maxTokens_, maxTokens) };


    // question Field Functions 
    bool hasQuestion() const { return this->question_ != nullptr;};
    void deleteQuestion() { this->question_ = nullptr;};
    inline string getQuestion() const { DARABONBA_PTR_GET_DEFAULT(question_, "") };
    inline ReflectEntityPortraitRequest& setQuestion(string question) { DARABONBA_PTR_SET_VALUE(question_, question) };


    // responseSchema Field Functions 
    bool hasResponseSchema() const { return this->responseSchema_ != nullptr;};
    void deleteResponseSchema() { this->responseSchema_ = nullptr;};
    inline     const Darabonba::Json & getResponseSchema() const { DARABONBA_GET(responseSchema_) };
    Darabonba::Json & getResponseSchema() { DARABONBA_GET(responseSchema_) };
    inline ReflectEntityPortraitRequest& setResponseSchema(const Darabonba::Json & responseSchema) { DARABONBA_SET_VALUE(responseSchema_, responseSchema) };
    inline ReflectEntityPortraitRequest& setResponseSchema(Darabonba::Json && responseSchema) { DARABONBA_SET_RVALUE(responseSchema_, responseSchema) };


  protected:
    // Specifies the cognitive dimension for inference. Only one dimension can be specified. Valid values: user_input, infrastructure, compute, workload, delivery, dependency, security, resilience, and observability.
    shared_ptr<string> dimension_ {};
    // The maximum number of tokens for the answer. Default value: 3000.
    shared_ptr<int32_t> maxTokens_ {};
    // The question for inference.
    // 
    // This parameter is required.
    shared_ptr<string> question_ {};
    // The JSON Schema that the answer is required to conform to.
    Darabonba::Json responseSchema_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

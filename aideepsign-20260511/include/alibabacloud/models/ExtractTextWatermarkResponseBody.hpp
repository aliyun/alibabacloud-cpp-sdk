// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXTRACTTEXTWATERMARKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_EXTRACTTEXTWATERMARKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AIDeepSign20260511
{
namespace Models
{
  class ExtractTextWatermarkResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExtractTextWatermarkResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(DecisionCode, decisionCode_);
      DARABONBA_PTR_TO_JSON(Detected, detected_);
      DARABONBA_PTR_TO_JSON(ExtractionVersion, extractionVersion_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PossibleWatermarkProbability, possibleWatermarkProbability_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Scope, scope_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(Warnings, warnings_);
    };
    friend void from_json(const Darabonba::Json& j, ExtractTextWatermarkResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(DecisionCode, decisionCode_);
      DARABONBA_PTR_FROM_JSON(Detected, detected_);
      DARABONBA_PTR_FROM_JSON(ExtractionVersion, extractionVersion_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PossibleWatermarkProbability, possibleWatermarkProbability_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Scope, scope_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(Warnings, warnings_);
    };
    ExtractTextWatermarkResponseBody() = default ;
    ExtractTextWatermarkResponseBody(const ExtractTextWatermarkResponseBody &) = default ;
    ExtractTextWatermarkResponseBody(ExtractTextWatermarkResponseBody &&) = default ;
    ExtractTextWatermarkResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExtractTextWatermarkResponseBody() = default ;
    ExtractTextWatermarkResponseBody& operator=(const ExtractTextWatermarkResponseBody &) = default ;
    ExtractTextWatermarkResponseBody& operator=(ExtractTextWatermarkResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->decisionCode_ == nullptr && this->detected_ == nullptr && this->extractionVersion_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr
        && this->possibleWatermarkProbability_ == nullptr && this->requestId_ == nullptr && this->scope_ == nullptr && this->success_ == nullptr && this->warnings_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ExtractTextWatermarkResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // decisionCode Field Functions 
    bool hasDecisionCode() const { return this->decisionCode_ != nullptr;};
    void deleteDecisionCode() { this->decisionCode_ = nullptr;};
    inline int32_t getDecisionCode() const { DARABONBA_PTR_GET_DEFAULT(decisionCode_, 0) };
    inline ExtractTextWatermarkResponseBody& setDecisionCode(int32_t decisionCode) { DARABONBA_PTR_SET_VALUE(decisionCode_, decisionCode) };


    // detected Field Functions 
    bool hasDetected() const { return this->detected_ != nullptr;};
    void deleteDetected() { this->detected_ = nullptr;};
    inline bool getDetected() const { DARABONBA_PTR_GET_DEFAULT(detected_, false) };
    inline ExtractTextWatermarkResponseBody& setDetected(bool detected) { DARABONBA_PTR_SET_VALUE(detected_, detected) };


    // extractionVersion Field Functions 
    bool hasExtractionVersion() const { return this->extractionVersion_ != nullptr;};
    void deleteExtractionVersion() { this->extractionVersion_ = nullptr;};
    inline string getExtractionVersion() const { DARABONBA_PTR_GET_DEFAULT(extractionVersion_, "") };
    inline ExtractTextWatermarkResponseBody& setExtractionVersion(string extractionVersion) { DARABONBA_PTR_SET_VALUE(extractionVersion_, extractionVersion) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline string getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, "") };
    inline ExtractTextWatermarkResponseBody& setHttpStatusCode(string httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ExtractTextWatermarkResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // possibleWatermarkProbability Field Functions 
    bool hasPossibleWatermarkProbability() const { return this->possibleWatermarkProbability_ != nullptr;};
    void deletePossibleWatermarkProbability() { this->possibleWatermarkProbability_ = nullptr;};
    inline double getPossibleWatermarkProbability() const { DARABONBA_PTR_GET_DEFAULT(possibleWatermarkProbability_, 0.0) };
    inline ExtractTextWatermarkResponseBody& setPossibleWatermarkProbability(double possibleWatermarkProbability) { DARABONBA_PTR_SET_VALUE(possibleWatermarkProbability_, possibleWatermarkProbability) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ExtractTextWatermarkResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // scope Field Functions 
    bool hasScope() const { return this->scope_ != nullptr;};
    void deleteScope() { this->scope_ = nullptr;};
    inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
    inline ExtractTextWatermarkResponseBody& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ExtractTextWatermarkResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // warnings Field Functions 
    bool hasWarnings() const { return this->warnings_ != nullptr;};
    void deleteWarnings() { this->warnings_ = nullptr;};
    inline const vector<string> & getWarnings() const { DARABONBA_PTR_GET_CONST(warnings_, vector<string>) };
    inline vector<string> getWarnings() { DARABONBA_PTR_GET(warnings_, vector<string>) };
    inline ExtractTextWatermarkResponseBody& setWarnings(const vector<string> & warnings) { DARABONBA_PTR_SET_VALUE(warnings_, warnings) };
    inline ExtractTextWatermarkResponseBody& setWarnings(vector<string> && warnings) { DARABONBA_PTR_SET_RVALUE(warnings_, warnings) };


  protected:
    // Indicates whether the request is successful. The value OK is returned if the request is successful.
    shared_ptr<string> code_ {};
    // The decision code. A value of 100 indicates that a watermark with the specified key is detected. A value of 10 indicates insufficient evidence to draw a conclusion.
    shared_ptr<int32_t> decisionCode_ {};
    // Indicates whether a watermark is detected.
    shared_ptr<bool> detected_ {};
    // The extraction algorithm version.
    shared_ptr<string> extractionVersion_ {};
    // The HTTP status code. A value of 200 is returned if the request is successful.
    shared_ptr<string> httpStatusCode_ {};
    // The request-level description or error cause. For extraction operations, this is the decision description when the request is successful.
    shared_ptr<string> message_ {};
    // The probability of a possible watermark. This parameter is returned only when the decision code is 10.
    shared_ptr<double> possibleWatermarkProbability_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The decision scope.
    shared_ptr<string> scope_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The algorithm warnings.
    shared_ptr<vector<string>> warnings_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIDeepSign20260511
#endif

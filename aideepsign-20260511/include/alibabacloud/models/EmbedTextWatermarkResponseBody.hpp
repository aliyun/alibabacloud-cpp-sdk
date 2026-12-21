// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EMBEDTEXTWATERMARKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_EMBEDTEXTWATERMARKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AIDeepSign20260511
{
namespace Models
{
  class EmbedTextWatermarkResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EmbedTextWatermarkResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(CommittedBytes, committedBytes_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(Watermarked, watermarked_);
    };
    friend void from_json(const Darabonba::Json& j, EmbedTextWatermarkResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(CommittedBytes, committedBytes_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(Watermarked, watermarked_);
    };
    EmbedTextWatermarkResponseBody() = default ;
    EmbedTextWatermarkResponseBody(const EmbedTextWatermarkResponseBody &) = default ;
    EmbedTextWatermarkResponseBody(EmbedTextWatermarkResponseBody &&) = default ;
    EmbedTextWatermarkResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EmbedTextWatermarkResponseBody() = default ;
    EmbedTextWatermarkResponseBody& operator=(const EmbedTextWatermarkResponseBody &) = default ;
    EmbedTextWatermarkResponseBody& operator=(EmbedTextWatermarkResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->committedBytes_ == nullptr && this->content_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->watermarked_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline EmbedTextWatermarkResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // committedBytes Field Functions 
    bool hasCommittedBytes() const { return this->committedBytes_ != nullptr;};
    void deleteCommittedBytes() { this->committedBytes_ = nullptr;};
    inline int64_t getCommittedBytes() const { DARABONBA_PTR_GET_DEFAULT(committedBytes_, 0L) };
    inline EmbedTextWatermarkResponseBody& setCommittedBytes(int64_t committedBytes) { DARABONBA_PTR_SET_VALUE(committedBytes_, committedBytes) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline EmbedTextWatermarkResponseBody& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline string getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, "") };
    inline EmbedTextWatermarkResponseBody& setHttpStatusCode(string httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline EmbedTextWatermarkResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline EmbedTextWatermarkResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline EmbedTextWatermarkResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // watermarked Field Functions 
    bool hasWatermarked() const { return this->watermarked_ != nullptr;};
    void deleteWatermarked() { this->watermarked_ = nullptr;};
    inline bool getWatermarked() const { DARABONBA_PTR_GET_DEFAULT(watermarked_, false) };
    inline EmbedTextWatermarkResponseBody& setWatermarked(bool watermarked) { DARABONBA_PTR_SET_VALUE(watermarked_, watermarked) };


  protected:
    // The business error code. "OK" is returned if the request is successful.
    shared_ptr<string> code_ {};
    // The number of input bytes confirmed as committed by the algorithm.
    shared_ptr<int64_t> committedBytes_ {};
    // The text with the embedded watermark, encoded in Base64 UTF-8. This can be directly passed as the Text parameter to ExtractTextWatermark. You must decode it before publishing.
    shared_ptr<string> content_ {};
    // The HTTP status code. A value of 200 is returned if the request is successful.
    shared_ptr<string> httpStatusCode_ {};
    // The request-level description or error cause. For extraction operations, this provides the determination description upon success.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // Indicates whether the watermark was actually embedded. A value of false indicates that the text was returned as-is because it was too short to provide sufficient embedding positions. This is not a failure.
    shared_ptr<bool> watermarked_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIDeepSign20260511
#endif

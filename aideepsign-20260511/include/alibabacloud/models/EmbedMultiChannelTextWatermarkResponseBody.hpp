// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EMBEDMULTICHANNELTEXTWATERMARKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_EMBEDMULTICHANNELTEXTWATERMARKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AIDeepSign20260511
{
namespace Models
{
  class EmbedMultiChannelTextWatermarkResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EmbedMultiChannelTextWatermarkResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(ContentCommittedBytes, contentCommittedBytes_);
      DARABONBA_PTR_TO_JSON(ContentWatermarked, contentWatermarked_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(ReasoningCommittedBytes, reasoningCommittedBytes_);
      DARABONBA_PTR_TO_JSON(ReasoningContent, reasoningContent_);
      DARABONBA_PTR_TO_JSON(ReasoningWatermarked, reasoningWatermarked_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, EmbedMultiChannelTextWatermarkResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(ContentCommittedBytes, contentCommittedBytes_);
      DARABONBA_PTR_FROM_JSON(ContentWatermarked, contentWatermarked_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(ReasoningCommittedBytes, reasoningCommittedBytes_);
      DARABONBA_PTR_FROM_JSON(ReasoningContent, reasoningContent_);
      DARABONBA_PTR_FROM_JSON(ReasoningWatermarked, reasoningWatermarked_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    EmbedMultiChannelTextWatermarkResponseBody() = default ;
    EmbedMultiChannelTextWatermarkResponseBody(const EmbedMultiChannelTextWatermarkResponseBody &) = default ;
    EmbedMultiChannelTextWatermarkResponseBody(EmbedMultiChannelTextWatermarkResponseBody &&) = default ;
    EmbedMultiChannelTextWatermarkResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EmbedMultiChannelTextWatermarkResponseBody() = default ;
    EmbedMultiChannelTextWatermarkResponseBody& operator=(const EmbedMultiChannelTextWatermarkResponseBody &) = default ;
    EmbedMultiChannelTextWatermarkResponseBody& operator=(EmbedMultiChannelTextWatermarkResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->content_ == nullptr && this->contentCommittedBytes_ == nullptr && this->contentWatermarked_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr
        && this->reasoningCommittedBytes_ == nullptr && this->reasoningContent_ == nullptr && this->reasoningWatermarked_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline EmbedMultiChannelTextWatermarkResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline EmbedMultiChannelTextWatermarkResponseBody& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // contentCommittedBytes Field Functions 
    bool hasContentCommittedBytes() const { return this->contentCommittedBytes_ != nullptr;};
    void deleteContentCommittedBytes() { this->contentCommittedBytes_ = nullptr;};
    inline int64_t getContentCommittedBytes() const { DARABONBA_PTR_GET_DEFAULT(contentCommittedBytes_, 0L) };
    inline EmbedMultiChannelTextWatermarkResponseBody& setContentCommittedBytes(int64_t contentCommittedBytes) { DARABONBA_PTR_SET_VALUE(contentCommittedBytes_, contentCommittedBytes) };


    // contentWatermarked Field Functions 
    bool hasContentWatermarked() const { return this->contentWatermarked_ != nullptr;};
    void deleteContentWatermarked() { this->contentWatermarked_ = nullptr;};
    inline bool getContentWatermarked() const { DARABONBA_PTR_GET_DEFAULT(contentWatermarked_, false) };
    inline EmbedMultiChannelTextWatermarkResponseBody& setContentWatermarked(bool contentWatermarked) { DARABONBA_PTR_SET_VALUE(contentWatermarked_, contentWatermarked) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline string getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, "") };
    inline EmbedMultiChannelTextWatermarkResponseBody& setHttpStatusCode(string httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline EmbedMultiChannelTextWatermarkResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // reasoningCommittedBytes Field Functions 
    bool hasReasoningCommittedBytes() const { return this->reasoningCommittedBytes_ != nullptr;};
    void deleteReasoningCommittedBytes() { this->reasoningCommittedBytes_ = nullptr;};
    inline int64_t getReasoningCommittedBytes() const { DARABONBA_PTR_GET_DEFAULT(reasoningCommittedBytes_, 0L) };
    inline EmbedMultiChannelTextWatermarkResponseBody& setReasoningCommittedBytes(int64_t reasoningCommittedBytes) { DARABONBA_PTR_SET_VALUE(reasoningCommittedBytes_, reasoningCommittedBytes) };


    // reasoningContent Field Functions 
    bool hasReasoningContent() const { return this->reasoningContent_ != nullptr;};
    void deleteReasoningContent() { this->reasoningContent_ = nullptr;};
    inline string getReasoningContent() const { DARABONBA_PTR_GET_DEFAULT(reasoningContent_, "") };
    inline EmbedMultiChannelTextWatermarkResponseBody& setReasoningContent(string reasoningContent) { DARABONBA_PTR_SET_VALUE(reasoningContent_, reasoningContent) };


    // reasoningWatermarked Field Functions 
    bool hasReasoningWatermarked() const { return this->reasoningWatermarked_ != nullptr;};
    void deleteReasoningWatermarked() { this->reasoningWatermarked_ = nullptr;};
    inline bool getReasoningWatermarked() const { DARABONBA_PTR_GET_DEFAULT(reasoningWatermarked_, false) };
    inline EmbedMultiChannelTextWatermarkResponseBody& setReasoningWatermarked(bool reasoningWatermarked) { DARABONBA_PTR_SET_VALUE(reasoningWatermarked_, reasoningWatermarked) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline EmbedMultiChannelTextWatermarkResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline EmbedMultiChannelTextWatermarkResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business error code. "OK" is returned if the request is successful.
    shared_ptr<string> code_ {};
    // The watermarked content channel. The value is Base64-encoded UTF-8 text and must be decoded before publishing.
    shared_ptr<string> content_ {};
    // The number of committed bytes in the content channel.
    shared_ptr<int64_t> contentCommittedBytes_ {};
    // Indicates whether the content channel was actually watermarked.
    shared_ptr<bool> contentWatermarked_ {};
    // The HTTP status code. A value of 200 is returned if the request is successful.
    shared_ptr<string> httpStatusCode_ {};
    // The request-level description or error cause. For extraction operations, this provides the determination description when the request is successful.
    shared_ptr<string> message_ {};
    // The number of committed bytes in the reasoning channel.
    shared_ptr<int64_t> reasoningCommittedBytes_ {};
    // The watermarked reasoning channel. The value is Base64-encoded UTF-8 text.
    shared_ptr<string> reasoningContent_ {};
    // Indicates whether the reasoning channel was actually watermarked.
    shared_ptr<bool> reasoningWatermarked_ {};
    // The **request ID**.
    shared_ptr<string> requestId_ {};
    // **Indicates whether the request is successful**.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIDeepSign20260511
#endif

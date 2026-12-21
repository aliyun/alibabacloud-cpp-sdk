// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EMBEDSTREAMINGTEXTWATERMARKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_EMBEDSTREAMINGTEXTWATERMARKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AIDeepSign20260511
{
namespace Models
{
  class EmbedStreamingTextWatermarkResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EmbedStreamingTextWatermarkResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(ContentCommittedBytes, contentCommittedBytes_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(ReasoningClosed, reasoningClosed_);
      DARABONBA_PTR_TO_JSON(ReasoningCommittedBytes, reasoningCommittedBytes_);
      DARABONBA_PTR_TO_JSON(ReasoningContent, reasoningContent_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, EmbedStreamingTextWatermarkResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(ContentCommittedBytes, contentCommittedBytes_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(ReasoningClosed, reasoningClosed_);
      DARABONBA_PTR_FROM_JSON(ReasoningCommittedBytes, reasoningCommittedBytes_);
      DARABONBA_PTR_FROM_JSON(ReasoningContent, reasoningContent_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    EmbedStreamingTextWatermarkResponseBody() = default ;
    EmbedStreamingTextWatermarkResponseBody(const EmbedStreamingTextWatermarkResponseBody &) = default ;
    EmbedStreamingTextWatermarkResponseBody(EmbedStreamingTextWatermarkResponseBody &&) = default ;
    EmbedStreamingTextWatermarkResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EmbedStreamingTextWatermarkResponseBody() = default ;
    EmbedStreamingTextWatermarkResponseBody& operator=(const EmbedStreamingTextWatermarkResponseBody &) = default ;
    EmbedStreamingTextWatermarkResponseBody& operator=(EmbedStreamingTextWatermarkResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->content_ == nullptr && this->contentCommittedBytes_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->reasoningClosed_ == nullptr
        && this->reasoningCommittedBytes_ == nullptr && this->reasoningContent_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline EmbedStreamingTextWatermarkResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline EmbedStreamingTextWatermarkResponseBody& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // contentCommittedBytes Field Functions 
    bool hasContentCommittedBytes() const { return this->contentCommittedBytes_ != nullptr;};
    void deleteContentCommittedBytes() { this->contentCommittedBytes_ = nullptr;};
    inline int64_t getContentCommittedBytes() const { DARABONBA_PTR_GET_DEFAULT(contentCommittedBytes_, 0L) };
    inline EmbedStreamingTextWatermarkResponseBody& setContentCommittedBytes(int64_t contentCommittedBytes) { DARABONBA_PTR_SET_VALUE(contentCommittedBytes_, contentCommittedBytes) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline string getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, "") };
    inline EmbedStreamingTextWatermarkResponseBody& setHttpStatusCode(string httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline EmbedStreamingTextWatermarkResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // reasoningClosed Field Functions 
    bool hasReasoningClosed() const { return this->reasoningClosed_ != nullptr;};
    void deleteReasoningClosed() { this->reasoningClosed_ = nullptr;};
    inline bool getReasoningClosed() const { DARABONBA_PTR_GET_DEFAULT(reasoningClosed_, false) };
    inline EmbedStreamingTextWatermarkResponseBody& setReasoningClosed(bool reasoningClosed) { DARABONBA_PTR_SET_VALUE(reasoningClosed_, reasoningClosed) };


    // reasoningCommittedBytes Field Functions 
    bool hasReasoningCommittedBytes() const { return this->reasoningCommittedBytes_ != nullptr;};
    void deleteReasoningCommittedBytes() { this->reasoningCommittedBytes_ = nullptr;};
    inline int64_t getReasoningCommittedBytes() const { DARABONBA_PTR_GET_DEFAULT(reasoningCommittedBytes_, 0L) };
    inline EmbedStreamingTextWatermarkResponseBody& setReasoningCommittedBytes(int64_t reasoningCommittedBytes) { DARABONBA_PTR_SET_VALUE(reasoningCommittedBytes_, reasoningCommittedBytes) };


    // reasoningContent Field Functions 
    bool hasReasoningContent() const { return this->reasoningContent_ != nullptr;};
    void deleteReasoningContent() { this->reasoningContent_ = nullptr;};
    inline string getReasoningContent() const { DARABONBA_PTR_GET_DEFAULT(reasoningContent_, "") };
    inline EmbedStreamingTextWatermarkResponseBody& setReasoningContent(string reasoningContent) { DARABONBA_PTR_SET_VALUE(reasoningContent_, reasoningContent) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline EmbedStreamingTextWatermarkResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline EmbedStreamingTextWatermarkResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business error code. A value of "OK" is returned if the request is successful.
    shared_ptr<string> code_ {};
    // The cumulative watermarked body text, encoded in Base64. Use this text to completely replace the published text.
    shared_ptr<string> content_ {};
    // The new body text cursor. Pass this value back exactly as received in the next frame.
    shared_ptr<int64_t> contentCommittedBytes_ {};
    // The HTTP status code. A value of 200 is returned if the request is successful.
    shared_ptr<string> httpStatusCode_ {};
    // The request-level description or error cause.
    shared_ptr<string> message_ {};
    // Indicates whether the reasoning channel is finalized. Pass this value back exactly as received in the next frame.
    shared_ptr<bool> reasoningClosed_ {};
    // The new reasoning cursor. Pass this value back exactly as received in the next frame.
    shared_ptr<int64_t> reasoningCommittedBytes_ {};
    // The cumulative watermarked reasoning text, encoded in Base64.
    shared_ptr<string> reasoningContent_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIDeepSign20260511
#endif

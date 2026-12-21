// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EMBEDSTREAMINGTEXTWATERMARKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EMBEDSTREAMINGTEXTWATERMARKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AIDeepSign20260511
{
namespace Models
{
  class EmbedStreamingTextWatermarkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EmbedStreamingTextWatermarkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(ContentCommittedBytes, contentCommittedBytes_);
      DARABONBA_PTR_TO_JSON(IsFinal, isFinal_);
      DARABONBA_PTR_TO_JSON(Prompt, prompt_);
      DARABONBA_PTR_TO_JSON(ReasoningClosed, reasoningClosed_);
      DARABONBA_PTR_TO_JSON(ReasoningCommittedBytes, reasoningCommittedBytes_);
      DARABONBA_PTR_TO_JSON(ReasoningContent, reasoningContent_);
      DARABONBA_PTR_TO_JSON(Subkey, subkey_);
      DARABONBA_PTR_TO_JSON(WatermarkedContent, watermarkedContent_);
      DARABONBA_PTR_TO_JSON(WatermarkedReasoningContent, watermarkedReasoningContent_);
    };
    friend void from_json(const Darabonba::Json& j, EmbedStreamingTextWatermarkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(ContentCommittedBytes, contentCommittedBytes_);
      DARABONBA_PTR_FROM_JSON(IsFinal, isFinal_);
      DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
      DARABONBA_PTR_FROM_JSON(ReasoningClosed, reasoningClosed_);
      DARABONBA_PTR_FROM_JSON(ReasoningCommittedBytes, reasoningCommittedBytes_);
      DARABONBA_PTR_FROM_JSON(ReasoningContent, reasoningContent_);
      DARABONBA_PTR_FROM_JSON(Subkey, subkey_);
      DARABONBA_PTR_FROM_JSON(WatermarkedContent, watermarkedContent_);
      DARABONBA_PTR_FROM_JSON(WatermarkedReasoningContent, watermarkedReasoningContent_);
    };
    EmbedStreamingTextWatermarkRequest() = default ;
    EmbedStreamingTextWatermarkRequest(const EmbedStreamingTextWatermarkRequest &) = default ;
    EmbedStreamingTextWatermarkRequest(EmbedStreamingTextWatermarkRequest &&) = default ;
    EmbedStreamingTextWatermarkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EmbedStreamingTextWatermarkRequest() = default ;
    EmbedStreamingTextWatermarkRequest& operator=(const EmbedStreamingTextWatermarkRequest &) = default ;
    EmbedStreamingTextWatermarkRequest& operator=(EmbedStreamingTextWatermarkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->contentCommittedBytes_ == nullptr && this->isFinal_ == nullptr && this->prompt_ == nullptr && this->reasoningClosed_ == nullptr && this->reasoningCommittedBytes_ == nullptr
        && this->reasoningContent_ == nullptr && this->subkey_ == nullptr && this->watermarkedContent_ == nullptr && this->watermarkedReasoningContent_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline EmbedStreamingTextWatermarkRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // contentCommittedBytes Field Functions 
    bool hasContentCommittedBytes() const { return this->contentCommittedBytes_ != nullptr;};
    void deleteContentCommittedBytes() { this->contentCommittedBytes_ = nullptr;};
    inline int64_t getContentCommittedBytes() const { DARABONBA_PTR_GET_DEFAULT(contentCommittedBytes_, 0L) };
    inline EmbedStreamingTextWatermarkRequest& setContentCommittedBytes(int64_t contentCommittedBytes) { DARABONBA_PTR_SET_VALUE(contentCommittedBytes_, contentCommittedBytes) };


    // isFinal Field Functions 
    bool hasIsFinal() const { return this->isFinal_ != nullptr;};
    void deleteIsFinal() { this->isFinal_ = nullptr;};
    inline bool getIsFinal() const { DARABONBA_PTR_GET_DEFAULT(isFinal_, false) };
    inline EmbedStreamingTextWatermarkRequest& setIsFinal(bool isFinal) { DARABONBA_PTR_SET_VALUE(isFinal_, isFinal) };


    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline EmbedStreamingTextWatermarkRequest& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    // reasoningClosed Field Functions 
    bool hasReasoningClosed() const { return this->reasoningClosed_ != nullptr;};
    void deleteReasoningClosed() { this->reasoningClosed_ = nullptr;};
    inline bool getReasoningClosed() const { DARABONBA_PTR_GET_DEFAULT(reasoningClosed_, false) };
    inline EmbedStreamingTextWatermarkRequest& setReasoningClosed(bool reasoningClosed) { DARABONBA_PTR_SET_VALUE(reasoningClosed_, reasoningClosed) };


    // reasoningCommittedBytes Field Functions 
    bool hasReasoningCommittedBytes() const { return this->reasoningCommittedBytes_ != nullptr;};
    void deleteReasoningCommittedBytes() { this->reasoningCommittedBytes_ = nullptr;};
    inline int64_t getReasoningCommittedBytes() const { DARABONBA_PTR_GET_DEFAULT(reasoningCommittedBytes_, 0L) };
    inline EmbedStreamingTextWatermarkRequest& setReasoningCommittedBytes(int64_t reasoningCommittedBytes) { DARABONBA_PTR_SET_VALUE(reasoningCommittedBytes_, reasoningCommittedBytes) };


    // reasoningContent Field Functions 
    bool hasReasoningContent() const { return this->reasoningContent_ != nullptr;};
    void deleteReasoningContent() { this->reasoningContent_ = nullptr;};
    inline string getReasoningContent() const { DARABONBA_PTR_GET_DEFAULT(reasoningContent_, "") };
    inline EmbedStreamingTextWatermarkRequest& setReasoningContent(string reasoningContent) { DARABONBA_PTR_SET_VALUE(reasoningContent_, reasoningContent) };


    // subkey Field Functions 
    bool hasSubkey() const { return this->subkey_ != nullptr;};
    void deleteSubkey() { this->subkey_ = nullptr;};
    inline string getSubkey() const { DARABONBA_PTR_GET_DEFAULT(subkey_, "") };
    inline EmbedStreamingTextWatermarkRequest& setSubkey(string subkey) { DARABONBA_PTR_SET_VALUE(subkey_, subkey) };


    // watermarkedContent Field Functions 
    bool hasWatermarkedContent() const { return this->watermarkedContent_ != nullptr;};
    void deleteWatermarkedContent() { this->watermarkedContent_ = nullptr;};
    inline string getWatermarkedContent() const { DARABONBA_PTR_GET_DEFAULT(watermarkedContent_, "") };
    inline EmbedStreamingTextWatermarkRequest& setWatermarkedContent(string watermarkedContent) { DARABONBA_PTR_SET_VALUE(watermarkedContent_, watermarkedContent) };


    // watermarkedReasoningContent Field Functions 
    bool hasWatermarkedReasoningContent() const { return this->watermarkedReasoningContent_ != nullptr;};
    void deleteWatermarkedReasoningContent() { this->watermarkedReasoningContent_ = nullptr;};
    inline string getWatermarkedReasoningContent() const { DARABONBA_PTR_GET_DEFAULT(watermarkedReasoningContent_, "") };
    inline EmbedStreamingTextWatermarkRequest& setWatermarkedReasoningContent(string watermarkedReasoningContent) { DARABONBA_PTR_SET_VALUE(watermarkedReasoningContent_, watermarkedReasoningContent) };


  protected:
    // The cumulative original body text up to the current point, encoded in Base64. At least one of this parameter and ReasoningContent must be non-empty. The total size of all decoded text must be less than or equal to 256 KiB.
    shared_ptr<string> content_ {};
    // The body text cursor from the previous frame response. Set this parameter to 0 for the first frame.
    shared_ptr<int64_t> contentCommittedBytes_ {};
    // Specifies whether this is the final frame. Set this parameter to true for the final frame so that the algorithm finalizes and flushes all buffered content.
    shared_ptr<bool> isFinal_ {};
    // The prompt, encoded in Base64. The size must be less than or equal to 64 KiB. The value must be identical to the first frame in every subsequent frame.
    shared_ptr<string> prompt_ {};
    // The reasoning finalization flag from the previous frame response. Pass this value back exactly as received in each frame. Set this parameter to false for the first frame.
    shared_ptr<bool> reasoningClosed_ {};
    // The reasoning cursor from the previous frame response. Set this parameter to 0 for the first frame.
    shared_ptr<int64_t> reasoningCommittedBytes_ {};
    // The cumulative original reasoning text up to the current point, encoded in Base64.
    shared_ptr<string> reasoningContent_ {};
    // The optional custom subkey. The key must be 4 to 128 characters in length and can contain letters, digits, and hyphens (-). Underscores are not allowed. If you do not specify this parameter, the server automatically assigns a key based on the tenant. You must use the same key for embedding and extraction to successfully detect the watermark.
    shared_ptr<string> subkey_ {};
    // The cumulative watermarked body text from the previous frame response. Pass this value back exactly as received. Leave it empty for the first frame. The size must be less than or equal to 260 KiB.
    shared_ptr<string> watermarkedContent_ {};
    // The cumulative watermarked reasoning text from the previous frame response. Pass this value back exactly as received. Leave it empty for the first frame.
    shared_ptr<string> watermarkedReasoningContent_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIDeepSign20260511
#endif

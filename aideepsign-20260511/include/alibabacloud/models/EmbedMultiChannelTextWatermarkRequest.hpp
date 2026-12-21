// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EMBEDMULTICHANNELTEXTWATERMARKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EMBEDMULTICHANNELTEXTWATERMARKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AIDeepSign20260511
{
namespace Models
{
  class EmbedMultiChannelTextWatermarkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EmbedMultiChannelTextWatermarkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(Prompt, prompt_);
      DARABONBA_PTR_TO_JSON(ReasoningContent, reasoningContent_);
      DARABONBA_PTR_TO_JSON(Subkey, subkey_);
    };
    friend void from_json(const Darabonba::Json& j, EmbedMultiChannelTextWatermarkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
      DARABONBA_PTR_FROM_JSON(ReasoningContent, reasoningContent_);
      DARABONBA_PTR_FROM_JSON(Subkey, subkey_);
    };
    EmbedMultiChannelTextWatermarkRequest() = default ;
    EmbedMultiChannelTextWatermarkRequest(const EmbedMultiChannelTextWatermarkRequest &) = default ;
    EmbedMultiChannelTextWatermarkRequest(EmbedMultiChannelTextWatermarkRequest &&) = default ;
    EmbedMultiChannelTextWatermarkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EmbedMultiChannelTextWatermarkRequest() = default ;
    EmbedMultiChannelTextWatermarkRequest& operator=(const EmbedMultiChannelTextWatermarkRequest &) = default ;
    EmbedMultiChannelTextWatermarkRequest& operator=(EmbedMultiChannelTextWatermarkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->prompt_ == nullptr && this->reasoningContent_ == nullptr && this->subkey_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline EmbedMultiChannelTextWatermarkRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline EmbedMultiChannelTextWatermarkRequest& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    // reasoningContent Field Functions 
    bool hasReasoningContent() const { return this->reasoningContent_ != nullptr;};
    void deleteReasoningContent() { this->reasoningContent_ = nullptr;};
    inline string getReasoningContent() const { DARABONBA_PTR_GET_DEFAULT(reasoningContent_, "") };
    inline EmbedMultiChannelTextWatermarkRequest& setReasoningContent(string reasoningContent) { DARABONBA_PTR_SET_VALUE(reasoningContent_, reasoningContent) };


    // subkey Field Functions 
    bool hasSubkey() const { return this->subkey_ != nullptr;};
    void deleteSubkey() { this->subkey_ = nullptr;};
    inline string getSubkey() const { DARABONBA_PTR_GET_DEFAULT(subkey_, "") };
    inline EmbedMultiChannelTextWatermarkRequest& setSubkey(string subkey) { DARABONBA_PTR_SET_VALUE(subkey_, subkey) };


  protected:
    // The **Base64-encoded content channel**. At least one of the three channels must be non-empty.
    shared_ptr<string> content_ {};
    // The **Base64-encoded prompt channel**.
    shared_ptr<string> prompt_ {};
    // The **Base64-encoded reasoning channel**.
    shared_ptr<string> reasoningContent_ {};
    // The optional custom key, which must be 4 to 128 characters in length and can contain letters, digits, and hyphens (-). Underscores are not allowed. If this parameter is not specified, the server automatically assigns a key based on the tenant. The same key must be used for embedding and extraction to successfully detect the watermark.
    shared_ptr<string> subkey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIDeepSign20260511
#endif

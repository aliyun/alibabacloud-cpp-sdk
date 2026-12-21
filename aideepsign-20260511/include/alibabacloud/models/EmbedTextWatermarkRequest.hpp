// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EMBEDTEXTWATERMARKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EMBEDTEXTWATERMARKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AIDeepSign20260511
{
namespace Models
{
  class EmbedTextWatermarkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EmbedTextWatermarkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(Subkey, subkey_);
    };
    friend void from_json(const Darabonba::Json& j, EmbedTextWatermarkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(Subkey, subkey_);
    };
    EmbedTextWatermarkRequest() = default ;
    EmbedTextWatermarkRequest(const EmbedTextWatermarkRequest &) = default ;
    EmbedTextWatermarkRequest(EmbedTextWatermarkRequest &&) = default ;
    EmbedTextWatermarkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EmbedTextWatermarkRequest() = default ;
    EmbedTextWatermarkRequest& operator=(const EmbedTextWatermarkRequest &) = default ;
    EmbedTextWatermarkRequest& operator=(EmbedTextWatermarkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->subkey_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline EmbedTextWatermarkRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // subkey Field Functions 
    bool hasSubkey() const { return this->subkey_ != nullptr;};
    void deleteSubkey() { this->subkey_ = nullptr;};
    inline string getSubkey() const { DARABONBA_PTR_GET_DEFAULT(subkey_, "") };
    inline EmbedTextWatermarkRequest& setSubkey(string subkey) { DARABONBA_PTR_SET_VALUE(subkey_, subkey) };


  protected:
    // The Base64-encoded UTF-8 text. The maximum size of the decoded raw UTF-8 bytes is 64 KiB.
    // 
    // This parameter is required.
    shared_ptr<string> content_ {};
    // The optional custom key, which must be 4 to 128 characters in length and can contain only letters, digits, and hyphens. Underscores are not allowed. If this parameter is not specified, the server automatically assigns a key based on the tenant. The same key must be used for embedding and extraction to ensure successful detection.
    shared_ptr<string> subkey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIDeepSign20260511
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXTRACTTEXTWATERMARKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXTRACTTEXTWATERMARKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AIDeepSign20260511
{
namespace Models
{
  class ExtractTextWatermarkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExtractTextWatermarkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FromStart, fromStart_);
      DARABONBA_PTR_TO_JSON(Subkey, subkey_);
      DARABONBA_PTR_TO_JSON(Text, text_);
    };
    friend void from_json(const Darabonba::Json& j, ExtractTextWatermarkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FromStart, fromStart_);
      DARABONBA_PTR_FROM_JSON(Subkey, subkey_);
      DARABONBA_PTR_FROM_JSON(Text, text_);
    };
    ExtractTextWatermarkRequest() = default ;
    ExtractTextWatermarkRequest(const ExtractTextWatermarkRequest &) = default ;
    ExtractTextWatermarkRequest(ExtractTextWatermarkRequest &&) = default ;
    ExtractTextWatermarkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExtractTextWatermarkRequest() = default ;
    ExtractTextWatermarkRequest& operator=(const ExtractTextWatermarkRequest &) = default ;
    ExtractTextWatermarkRequest& operator=(ExtractTextWatermarkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fromStart_ == nullptr
        && this->subkey_ == nullptr && this->text_ == nullptr; };
    // fromStart Field Functions 
    bool hasFromStart() const { return this->fromStart_ != nullptr;};
    void deleteFromStart() { this->fromStart_ = nullptr;};
    inline bool getFromStart() const { DARABONBA_PTR_GET_DEFAULT(fromStart_, false) };
    inline ExtractTextWatermarkRequest& setFromStart(bool fromStart) { DARABONBA_PTR_SET_VALUE(fromStart_, fromStart) };


    // subkey Field Functions 
    bool hasSubkey() const { return this->subkey_ != nullptr;};
    void deleteSubkey() { this->subkey_ = nullptr;};
    inline string getSubkey() const { DARABONBA_PTR_GET_DEFAULT(subkey_, "") };
    inline ExtractTextWatermarkRequest& setSubkey(string subkey) { DARABONBA_PTR_SET_VALUE(subkey_, subkey) };


    // text Field Functions 
    bool hasText() const { return this->text_ != nullptr;};
    void deleteText() { this->text_ = nullptr;};
    inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
    inline ExtractTextWatermarkRequest& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


  protected:
    // Specifies whether to start scanning from the beginning of the text.
    shared_ptr<bool> fromStart_ {};
    // The optional custom key. The key must be 4 to 128 characters in length and can contain letters, digits, and hyphens (-). Underscores are not allowed. If this parameter is not specified, the server automatically assigns a key based on the tenant. The same key must be used for embedding and extraction to detect the watermark.
    shared_ptr<string> subkey_ {};
    // The Base64-encoded UTF-8 text to check. The maximum size is 260 KiB based on the decoded raw UTF-8 byte count.
    // 
    // This parameter is required.
    shared_ptr<string> text_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIDeepSign20260511
#endif

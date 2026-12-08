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
    };
    friend void from_json(const Darabonba::Json& j, EmbedTextWatermarkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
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
    virtual bool empty() const override { return this->content_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline EmbedTextWatermarkRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


  protected:
    // The Base64-encoded UTF-8 text. The maximum size is 64 KiB based on the decoded raw UTF-8 bytes.
    // 
    // This parameter is required.
    shared_ptr<string> content_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIDeepSign20260511
#endif

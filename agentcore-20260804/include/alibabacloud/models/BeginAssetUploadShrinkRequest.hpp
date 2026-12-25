// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BEGINASSETUPLOADSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BEGINASSETUPLOADSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class BeginAssetUploadShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BeginAssetUploadShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, bodyShrink_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, BeginAssetUploadShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, bodyShrink_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    BeginAssetUploadShrinkRequest() = default ;
    BeginAssetUploadShrinkRequest(const BeginAssetUploadShrinkRequest &) = default ;
    BeginAssetUploadShrinkRequest(BeginAssetUploadShrinkRequest &&) = default ;
    BeginAssetUploadShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BeginAssetUploadShrinkRequest() = default ;
    BeginAssetUploadShrinkRequest& operator=(const BeginAssetUploadShrinkRequest &) = default ;
    BeginAssetUploadShrinkRequest& operator=(BeginAssetUploadShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bodyShrink_ == nullptr
        && this->clientToken_ == nullptr; };
    // bodyShrink Field Functions 
    bool hasBodyShrink() const { return this->bodyShrink_ != nullptr;};
    void deleteBodyShrink() { this->bodyShrink_ = nullptr;};
    inline string getBodyShrink() const { DARABONBA_PTR_GET_DEFAULT(bodyShrink_, "") };
    inline BeginAssetUploadShrinkRequest& setBodyShrink(string bodyShrink) { DARABONBA_PTR_SET_VALUE(bodyShrink_, bodyShrink) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline BeginAssetUploadShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // 新建资产或为已有资产申请上传地址。
    // 
    // This parameter is required.
    shared_ptr<string> bodyShrink_ {};
    // 可选的幂等标识，最长 128 个字符，不能仅包含空白。仅对该资产最近一次上传请求有效。以相同标识重试时，请保持所有参数一致，否则返回 409。再次发起上传会替换前一次标识。
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif

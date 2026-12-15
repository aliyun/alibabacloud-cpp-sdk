// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INSTALLMCPMARKETITEMSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INSTALLMCPMARKETITEMSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class InstallMcpMarketItemShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InstallMcpMarketItemShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, bodyShrink_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(templateVersion, templateVersion_);
    };
    friend void from_json(const Darabonba::Json& j, InstallMcpMarketItemShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, bodyShrink_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(templateVersion, templateVersion_);
    };
    InstallMcpMarketItemShrinkRequest() = default ;
    InstallMcpMarketItemShrinkRequest(const InstallMcpMarketItemShrinkRequest &) = default ;
    InstallMcpMarketItemShrinkRequest(InstallMcpMarketItemShrinkRequest &&) = default ;
    InstallMcpMarketItemShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InstallMcpMarketItemShrinkRequest() = default ;
    InstallMcpMarketItemShrinkRequest& operator=(const InstallMcpMarketItemShrinkRequest &) = default ;
    InstallMcpMarketItemShrinkRequest& operator=(InstallMcpMarketItemShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bodyShrink_ == nullptr
        && this->clientToken_ == nullptr && this->templateVersion_ == nullptr; };
    // bodyShrink Field Functions 
    bool hasBodyShrink() const { return this->bodyShrink_ != nullptr;};
    void deleteBodyShrink() { this->bodyShrink_ = nullptr;};
    inline string getBodyShrink() const { DARABONBA_PTR_GET_DEFAULT(bodyShrink_, "") };
    inline InstallMcpMarketItemShrinkRequest& setBodyShrink(string bodyShrink) { DARABONBA_PTR_SET_VALUE(bodyShrink_, bodyShrink) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline InstallMcpMarketItemShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // templateVersion Field Functions 
    bool hasTemplateVersion() const { return this->templateVersion_ != nullptr;};
    void deleteTemplateVersion() { this->templateVersion_ = nullptr;};
    inline string getTemplateVersion() const { DARABONBA_PTR_GET_DEFAULT(templateVersion_, "") };
    inline InstallMcpMarketItemShrinkRequest& setTemplateVersion(string templateVersion) { DARABONBA_PTR_SET_VALUE(templateVersion_, templateVersion) };


  protected:
    // The MCP configuration submitted when you install the template. The configuration must comply with the input schema of the template.
    shared_ptr<string> bodyShrink_ {};
    // The reserved query request identifier. The current console backend does not read this parameter and does not provide idempotency guarantees such as deduplication or restoration of the original processing result based on this identifier.
    shared_ptr<string> clientToken_ {};
    // The template version to install. You can query the version by calling GetMcpMarketItem.
    // 
    // This parameter is required.
    shared_ptr<string> templateVersion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif

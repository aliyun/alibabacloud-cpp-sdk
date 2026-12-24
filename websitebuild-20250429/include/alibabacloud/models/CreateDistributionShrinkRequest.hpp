// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDISTRIBUTIONSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDISTRIBUTIONSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class CreateDistributionShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDistributionShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ArticleId, articleId_);
      DARABONBA_PTR_TO_JSON(Channels, channelsShrink_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ExpectedWebsiteDraftVersion, expectedWebsiteDraftVersion_);
      DARABONBA_PTR_TO_JSON(TakeOverWebsite, takeOverWebsite_);
      DARABONBA_PTR_TO_JSON(WebsiteId, websiteId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDistributionShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ArticleId, articleId_);
      DARABONBA_PTR_FROM_JSON(Channels, channelsShrink_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ExpectedWebsiteDraftVersion, expectedWebsiteDraftVersion_);
      DARABONBA_PTR_FROM_JSON(TakeOverWebsite, takeOverWebsite_);
      DARABONBA_PTR_FROM_JSON(WebsiteId, websiteId_);
    };
    CreateDistributionShrinkRequest() = default ;
    CreateDistributionShrinkRequest(const CreateDistributionShrinkRequest &) = default ;
    CreateDistributionShrinkRequest(CreateDistributionShrinkRequest &&) = default ;
    CreateDistributionShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDistributionShrinkRequest() = default ;
    CreateDistributionShrinkRequest& operator=(const CreateDistributionShrinkRequest &) = default ;
    CreateDistributionShrinkRequest& operator=(CreateDistributionShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->articleId_ == nullptr
        && this->channelsShrink_ == nullptr && this->clientToken_ == nullptr && this->expectedWebsiteDraftVersion_ == nullptr && this->takeOverWebsite_ == nullptr && this->websiteId_ == nullptr; };
    // articleId Field Functions 
    bool hasArticleId() const { return this->articleId_ != nullptr;};
    void deleteArticleId() { this->articleId_ = nullptr;};
    inline string getArticleId() const { DARABONBA_PTR_GET_DEFAULT(articleId_, "") };
    inline CreateDistributionShrinkRequest& setArticleId(string articleId) { DARABONBA_PTR_SET_VALUE(articleId_, articleId) };


    // channelsShrink Field Functions 
    bool hasChannelsShrink() const { return this->channelsShrink_ != nullptr;};
    void deleteChannelsShrink() { this->channelsShrink_ = nullptr;};
    inline string getChannelsShrink() const { DARABONBA_PTR_GET_DEFAULT(channelsShrink_, "") };
    inline CreateDistributionShrinkRequest& setChannelsShrink(string channelsShrink) { DARABONBA_PTR_SET_VALUE(channelsShrink_, channelsShrink) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateDistributionShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // expectedWebsiteDraftVersion Field Functions 
    bool hasExpectedWebsiteDraftVersion() const { return this->expectedWebsiteDraftVersion_ != nullptr;};
    void deleteExpectedWebsiteDraftVersion() { this->expectedWebsiteDraftVersion_ = nullptr;};
    inline int64_t getExpectedWebsiteDraftVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedWebsiteDraftVersion_, 0L) };
    inline CreateDistributionShrinkRequest& setExpectedWebsiteDraftVersion(int64_t expectedWebsiteDraftVersion) { DARABONBA_PTR_SET_VALUE(expectedWebsiteDraftVersion_, expectedWebsiteDraftVersion) };


    // takeOverWebsite Field Functions 
    bool hasTakeOverWebsite() const { return this->takeOverWebsite_ != nullptr;};
    void deleteTakeOverWebsite() { this->takeOverWebsite_ = nullptr;};
    inline bool getTakeOverWebsite() const { DARABONBA_PTR_GET_DEFAULT(takeOverWebsite_, false) };
    inline CreateDistributionShrinkRequest& setTakeOverWebsite(bool takeOverWebsite) { DARABONBA_PTR_SET_VALUE(takeOverWebsite_, takeOverWebsite) };


    // websiteId Field Functions 
    bool hasWebsiteId() const { return this->websiteId_ != nullptr;};
    void deleteWebsiteId() { this->websiteId_ = nullptr;};
    inline string getWebsiteId() const { DARABONBA_PTR_GET_DEFAULT(websiteId_, "") };
    inline CreateDistributionShrinkRequest& setWebsiteId(string websiteId) { DARABONBA_PTR_SET_VALUE(websiteId_, websiteId) };


  protected:
    // The article ID.
    // 
    // This parameter is required.
    shared_ptr<string> articleId_ {};
    // The list of selected channels.
    // 
    // This parameter is required.
    shared_ptr<string> channelsShrink_ {};
    // The website selection request token. Keep this value unchanged for retries of the same request. The length must be 1 to 128 characters.
    shared_ptr<string> clientToken_ {};
    // The expected website draft version. Set this parameter to 0 for the first request, and use the most recently retrieved value for subsequent requests.
    shared_ptr<int64_t> expectedWebsiteDraftVersion_ {};
    // Specifies whether to explicitly take over the automatic delivery of this website, which requires manual submission.
    shared_ptr<bool> takeOverWebsite_ {};
    // The target website ID for the current official website distribution. This does not change the ownership of the main draft, session, or plan.
    shared_ptr<string> websiteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

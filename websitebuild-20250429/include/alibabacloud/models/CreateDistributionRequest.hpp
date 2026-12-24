// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDISTRIBUTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDISTRIBUTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class CreateDistributionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDistributionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ArticleId, articleId_);
      DARABONBA_PTR_TO_JSON(Channels, channels_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ExpectedWebsiteDraftVersion, expectedWebsiteDraftVersion_);
      DARABONBA_PTR_TO_JSON(TakeOverWebsite, takeOverWebsite_);
      DARABONBA_PTR_TO_JSON(WebsiteId, websiteId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDistributionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ArticleId, articleId_);
      DARABONBA_PTR_FROM_JSON(Channels, channels_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ExpectedWebsiteDraftVersion, expectedWebsiteDraftVersion_);
      DARABONBA_PTR_FROM_JSON(TakeOverWebsite, takeOverWebsite_);
      DARABONBA_PTR_FROM_JSON(WebsiteId, websiteId_);
    };
    CreateDistributionRequest() = default ;
    CreateDistributionRequest(const CreateDistributionRequest &) = default ;
    CreateDistributionRequest(CreateDistributionRequest &&) = default ;
    CreateDistributionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDistributionRequest() = default ;
    CreateDistributionRequest& operator=(const CreateDistributionRequest &) = default ;
    CreateDistributionRequest& operator=(CreateDistributionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->articleId_ == nullptr
        && this->channels_ == nullptr && this->clientToken_ == nullptr && this->expectedWebsiteDraftVersion_ == nullptr && this->takeOverWebsite_ == nullptr && this->websiteId_ == nullptr; };
    // articleId Field Functions 
    bool hasArticleId() const { return this->articleId_ != nullptr;};
    void deleteArticleId() { this->articleId_ = nullptr;};
    inline string getArticleId() const { DARABONBA_PTR_GET_DEFAULT(articleId_, "") };
    inline CreateDistributionRequest& setArticleId(string articleId) { DARABONBA_PTR_SET_VALUE(articleId_, articleId) };


    // channels Field Functions 
    bool hasChannels() const { return this->channels_ != nullptr;};
    void deleteChannels() { this->channels_ = nullptr;};
    inline const vector<string> & getChannels() const { DARABONBA_PTR_GET_CONST(channels_, vector<string>) };
    inline vector<string> getChannels() { DARABONBA_PTR_GET(channels_, vector<string>) };
    inline CreateDistributionRequest& setChannels(const vector<string> & channels) { DARABONBA_PTR_SET_VALUE(channels_, channels) };
    inline CreateDistributionRequest& setChannels(vector<string> && channels) { DARABONBA_PTR_SET_RVALUE(channels_, channels) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateDistributionRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // expectedWebsiteDraftVersion Field Functions 
    bool hasExpectedWebsiteDraftVersion() const { return this->expectedWebsiteDraftVersion_ != nullptr;};
    void deleteExpectedWebsiteDraftVersion() { this->expectedWebsiteDraftVersion_ = nullptr;};
    inline int64_t getExpectedWebsiteDraftVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedWebsiteDraftVersion_, 0L) };
    inline CreateDistributionRequest& setExpectedWebsiteDraftVersion(int64_t expectedWebsiteDraftVersion) { DARABONBA_PTR_SET_VALUE(expectedWebsiteDraftVersion_, expectedWebsiteDraftVersion) };


    // takeOverWebsite Field Functions 
    bool hasTakeOverWebsite() const { return this->takeOverWebsite_ != nullptr;};
    void deleteTakeOverWebsite() { this->takeOverWebsite_ = nullptr;};
    inline bool getTakeOverWebsite() const { DARABONBA_PTR_GET_DEFAULT(takeOverWebsite_, false) };
    inline CreateDistributionRequest& setTakeOverWebsite(bool takeOverWebsite) { DARABONBA_PTR_SET_VALUE(takeOverWebsite_, takeOverWebsite) };


    // websiteId Field Functions 
    bool hasWebsiteId() const { return this->websiteId_ != nullptr;};
    void deleteWebsiteId() { this->websiteId_ = nullptr;};
    inline string getWebsiteId() const { DARABONBA_PTR_GET_DEFAULT(websiteId_, "") };
    inline CreateDistributionRequest& setWebsiteId(string websiteId) { DARABONBA_PTR_SET_VALUE(websiteId_, websiteId) };


  protected:
    // The article ID.
    // 
    // This parameter is required.
    shared_ptr<string> articleId_ {};
    // The list of selected channels.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> channels_ {};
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

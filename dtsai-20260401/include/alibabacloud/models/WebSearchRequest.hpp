// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WEBSEARCHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_WEBSEARCHREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DtsAI20260401
{
namespace Models
{
  class WebSearchRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WebSearchRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(IncludeOriginalUrl, includeOriginalUrl_);
      DARABONBA_PTR_TO_JSON(IncludeScreenshot, includeScreenshot_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_ANY_TO_JSON(Reserved, reserved_);
      DARABONBA_PTR_TO_JSON(SearchEngine, searchEngine_);
      DARABONBA_PTR_TO_JSON(UrlScopeDomains, urlScopeDomains_);
      DARABONBA_PTR_TO_JSON(UrlScopeMode, urlScopeMode_);
    };
    friend void from_json(const Darabonba::Json& j, WebSearchRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(IncludeOriginalUrl, includeOriginalUrl_);
      DARABONBA_PTR_FROM_JSON(IncludeScreenshot, includeScreenshot_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_ANY_FROM_JSON(Reserved, reserved_);
      DARABONBA_PTR_FROM_JSON(SearchEngine, searchEngine_);
      DARABONBA_PTR_FROM_JSON(UrlScopeDomains, urlScopeDomains_);
      DARABONBA_PTR_FROM_JSON(UrlScopeMode, urlScopeMode_);
    };
    WebSearchRequest() = default ;
    WebSearchRequest(const WebSearchRequest &) = default ;
    WebSearchRequest(WebSearchRequest &&) = default ;
    WebSearchRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WebSearchRequest() = default ;
    WebSearchRequest& operator=(const WebSearchRequest &) = default ;
    WebSearchRequest& operator=(WebSearchRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->includeOriginalUrl_ == nullptr && this->includeScreenshot_ == nullptr && this->maxResults_ == nullptr && this->query_ == nullptr && this->regionId_ == nullptr
        && this->reserved_ == nullptr && this->searchEngine_ == nullptr && this->urlScopeDomains_ == nullptr && this->urlScopeMode_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline WebSearchRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // includeOriginalUrl Field Functions 
    bool hasIncludeOriginalUrl() const { return this->includeOriginalUrl_ != nullptr;};
    void deleteIncludeOriginalUrl() { this->includeOriginalUrl_ = nullptr;};
    inline bool getIncludeOriginalUrl() const { DARABONBA_PTR_GET_DEFAULT(includeOriginalUrl_, false) };
    inline WebSearchRequest& setIncludeOriginalUrl(bool includeOriginalUrl) { DARABONBA_PTR_SET_VALUE(includeOriginalUrl_, includeOriginalUrl) };


    // includeScreenshot Field Functions 
    bool hasIncludeScreenshot() const { return this->includeScreenshot_ != nullptr;};
    void deleteIncludeScreenshot() { this->includeScreenshot_ = nullptr;};
    inline bool getIncludeScreenshot() const { DARABONBA_PTR_GET_DEFAULT(includeScreenshot_, false) };
    inline WebSearchRequest& setIncludeScreenshot(bool includeScreenshot) { DARABONBA_PTR_SET_VALUE(includeScreenshot_, includeScreenshot) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline WebSearchRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline WebSearchRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline WebSearchRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // reserved Field Functions 
    bool hasReserved() const { return this->reserved_ != nullptr;};
    void deleteReserved() { this->reserved_ = nullptr;};
    inline     const Darabonba::Json & getReserved() const { DARABONBA_GET(reserved_) };
    Darabonba::Json & getReserved() { DARABONBA_GET(reserved_) };
    inline WebSearchRequest& setReserved(const Darabonba::Json & reserved) { DARABONBA_SET_VALUE(reserved_, reserved) };
    inline WebSearchRequest& setReserved(Darabonba::Json && reserved) { DARABONBA_SET_RVALUE(reserved_, reserved) };


    // searchEngine Field Functions 
    bool hasSearchEngine() const { return this->searchEngine_ != nullptr;};
    void deleteSearchEngine() { this->searchEngine_ = nullptr;};
    inline string getSearchEngine() const { DARABONBA_PTR_GET_DEFAULT(searchEngine_, "") };
    inline WebSearchRequest& setSearchEngine(string searchEngine) { DARABONBA_PTR_SET_VALUE(searchEngine_, searchEngine) };


    // urlScopeDomains Field Functions 
    bool hasUrlScopeDomains() const { return this->urlScopeDomains_ != nullptr;};
    void deleteUrlScopeDomains() { this->urlScopeDomains_ = nullptr;};
    inline string getUrlScopeDomains() const { DARABONBA_PTR_GET_DEFAULT(urlScopeDomains_, "") };
    inline WebSearchRequest& setUrlScopeDomains(string urlScopeDomains) { DARABONBA_PTR_SET_VALUE(urlScopeDomains_, urlScopeDomains) };


    // urlScopeMode Field Functions 
    bool hasUrlScopeMode() const { return this->urlScopeMode_ != nullptr;};
    void deleteUrlScopeMode() { this->urlScopeMode_ = nullptr;};
    inline string getUrlScopeMode() const { DARABONBA_PTR_GET_DEFAULT(urlScopeMode_, "") };
    inline WebSearchRequest& setUrlScopeMode(string urlScopeMode) { DARABONBA_PTR_SET_VALUE(urlScopeMode_, urlScopeMode) };


  protected:
    // The name of the agent.
    shared_ptr<string> agentName_ {};
    // Specifies whether to return the original URLs of the search results on the search page. Default value: false. Currently, only Baidu search is supported. When set to true, the original URLs are returned in OriginalUrl if provided by the search engine.
    shared_ptr<bool> includeOriginalUrl_ {};
    // Specifies whether to return screenshots of the search engine result pages. Default value: false. When set to true, you must use an engine that is available in the current region and supports screenshots. If the search is successful, the screenshots are returned in SearchPageScreenshots.
    shared_ptr<bool> includeScreenshot_ {};
    // The maximum number of results to return. Default value: 10. Valid values: 1 to 50.
    shared_ptr<int32_t> maxResults_ {};
    // The search query statement.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
    // The region ID. Supported regions include China North 2 (Beijing, `cn-beijing`) and Hong Kong (China) (`cn-hongkong`).
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // This parameter is reserved. You do not need to specify it.
    Darabonba::Json reserved_ {};
    // Specifies the search engine. Valid values vary by region. If this parameter is omitted, the default search policy of the current region is used.
    shared_ptr<string> searchEngine_ {};
    // A comma-separated list of domain names. The list can contain up to 100 domain names and up to 20,480 characters in total. Subdomains are included by default.
    shared_ptr<string> urlScopeDomains_ {};
    // The domain name scope mode. Valid values: allowOnly and deny. This parameter and UrlScopeDomains must be both omitted or both specified.
    shared_ptr<string> urlScopeMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DtsAI20260401
#endif

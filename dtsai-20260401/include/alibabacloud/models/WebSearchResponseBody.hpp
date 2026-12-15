// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WEBSEARCHRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_WEBSEARCHRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DtsAI20260401
{
namespace Models
{
  class WebSearchResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WebSearchResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SearchPageScreenshots, searchPageScreenshots_);
      DARABONBA_PTR_TO_JSON(SearchResult, searchResult_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalResults, totalResults_);
    };
    friend void from_json(const Darabonba::Json& j, WebSearchResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SearchPageScreenshots, searchPageScreenshots_);
      DARABONBA_PTR_FROM_JSON(SearchResult, searchResult_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalResults, totalResults_);
    };
    WebSearchResponseBody() = default ;
    WebSearchResponseBody(const WebSearchResponseBody &) = default ;
    WebSearchResponseBody(WebSearchResponseBody &&) = default ;
    WebSearchResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WebSearchResponseBody() = default ;
    WebSearchResponseBody& operator=(const WebSearchResponseBody &) = default ;
    WebSearchResponseBody& operator=(WebSearchResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SearchResult : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SearchResult& obj) { 
        DARABONBA_PTR_TO_JSON(OriginalUrl, originalUrl_);
        DARABONBA_PTR_TO_JSON(SearchEngine, searchEngine_);
        DARABONBA_PTR_TO_JSON(SearchEngineUrl, searchEngineUrl_);
        DARABONBA_PTR_TO_JSON(Snippet, snippet_);
        DARABONBA_PTR_TO_JSON(Title, title_);
        DARABONBA_PTR_TO_JSON(Url, url_);
      };
      friend void from_json(const Darabonba::Json& j, SearchResult& obj) { 
        DARABONBA_PTR_FROM_JSON(OriginalUrl, originalUrl_);
        DARABONBA_PTR_FROM_JSON(SearchEngine, searchEngine_);
        DARABONBA_PTR_FROM_JSON(SearchEngineUrl, searchEngineUrl_);
        DARABONBA_PTR_FROM_JSON(Snippet, snippet_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
        DARABONBA_PTR_FROM_JSON(Url, url_);
      };
      SearchResult() = default ;
      SearchResult(const SearchResult &) = default ;
      SearchResult(SearchResult &&) = default ;
      SearchResult(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SearchResult() = default ;
      SearchResult& operator=(const SearchResult &) = default ;
      SearchResult& operator=(SearchResult &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->originalUrl_ == nullptr
        && this->searchEngine_ == nullptr && this->searchEngineUrl_ == nullptr && this->snippet_ == nullptr && this->title_ == nullptr && this->url_ == nullptr; };
      // originalUrl Field Functions 
      bool hasOriginalUrl() const { return this->originalUrl_ != nullptr;};
      void deleteOriginalUrl() { this->originalUrl_ = nullptr;};
      inline string getOriginalUrl() const { DARABONBA_PTR_GET_DEFAULT(originalUrl_, "") };
      inline SearchResult& setOriginalUrl(string originalUrl) { DARABONBA_PTR_SET_VALUE(originalUrl_, originalUrl) };


      // searchEngine Field Functions 
      bool hasSearchEngine() const { return this->searchEngine_ != nullptr;};
      void deleteSearchEngine() { this->searchEngine_ = nullptr;};
      inline string getSearchEngine() const { DARABONBA_PTR_GET_DEFAULT(searchEngine_, "") };
      inline SearchResult& setSearchEngine(string searchEngine) { DARABONBA_PTR_SET_VALUE(searchEngine_, searchEngine) };


      // searchEngineUrl Field Functions 
      bool hasSearchEngineUrl() const { return this->searchEngineUrl_ != nullptr;};
      void deleteSearchEngineUrl() { this->searchEngineUrl_ = nullptr;};
      inline string getSearchEngineUrl() const { DARABONBA_PTR_GET_DEFAULT(searchEngineUrl_, "") };
      inline SearchResult& setSearchEngineUrl(string searchEngineUrl) { DARABONBA_PTR_SET_VALUE(searchEngineUrl_, searchEngineUrl) };


      // snippet Field Functions 
      bool hasSnippet() const { return this->snippet_ != nullptr;};
      void deleteSnippet() { this->snippet_ = nullptr;};
      inline string getSnippet() const { DARABONBA_PTR_GET_DEFAULT(snippet_, "") };
      inline SearchResult& setSnippet(string snippet) { DARABONBA_PTR_SET_VALUE(snippet_, snippet) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline SearchResult& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      // url Field Functions 
      bool hasUrl() const { return this->url_ != nullptr;};
      void deleteUrl() { this->url_ = nullptr;};
      inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
      inline SearchResult& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


    protected:
      // The original URL of the result on the search engine result page, which retains the address before redirection. This parameter is returned when IncludeOriginalUrl is set to true and the search engine provides the URL.
      shared_ptr<string> originalUrl_ {};
      // The search engine from which the result is retrieved.
      shared_ptr<string> searchEngine_ {};
      // The URL of the search engine result page that contains the result.
      shared_ptr<string> searchEngineUrl_ {};
      // The summary of the web page content.
      shared_ptr<string> snippet_ {};
      // The title of the web page.
      shared_ptr<string> title_ {};
      // The URL of the web page.
      shared_ptr<string> url_ {};
    };

    class SearchPageScreenshots : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SearchPageScreenshots& obj) { 
        DARABONBA_PTR_TO_JSON(DataBase64, dataBase64_);
        DARABONBA_PTR_TO_JSON(Error, error_);
        DARABONBA_PTR_TO_JSON(MimeType, mimeType_);
        DARABONBA_PTR_TO_JSON(PageOffset, pageOffset_);
        DARABONBA_PTR_TO_JSON(PageUrl, pageUrl_);
        DARABONBA_PTR_TO_JSON(ResultUrls, resultUrls_);
        DARABONBA_PTR_TO_JSON(SearchEngine, searchEngine_);
      };
      friend void from_json(const Darabonba::Json& j, SearchPageScreenshots& obj) { 
        DARABONBA_PTR_FROM_JSON(DataBase64, dataBase64_);
        DARABONBA_PTR_FROM_JSON(Error, error_);
        DARABONBA_PTR_FROM_JSON(MimeType, mimeType_);
        DARABONBA_PTR_FROM_JSON(PageOffset, pageOffset_);
        DARABONBA_PTR_FROM_JSON(PageUrl, pageUrl_);
        DARABONBA_PTR_FROM_JSON(ResultUrls, resultUrls_);
        DARABONBA_PTR_FROM_JSON(SearchEngine, searchEngine_);
      };
      SearchPageScreenshots() = default ;
      SearchPageScreenshots(const SearchPageScreenshots &) = default ;
      SearchPageScreenshots(SearchPageScreenshots &&) = default ;
      SearchPageScreenshots(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SearchPageScreenshots() = default ;
      SearchPageScreenshots& operator=(const SearchPageScreenshots &) = default ;
      SearchPageScreenshots& operator=(SearchPageScreenshots &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dataBase64_ == nullptr
        && this->error_ == nullptr && this->mimeType_ == nullptr && this->pageOffset_ == nullptr && this->pageUrl_ == nullptr && this->resultUrls_ == nullptr
        && this->searchEngine_ == nullptr; };
      // dataBase64 Field Functions 
      bool hasDataBase64() const { return this->dataBase64_ != nullptr;};
      void deleteDataBase64() { this->dataBase64_ = nullptr;};
      inline string getDataBase64() const { DARABONBA_PTR_GET_DEFAULT(dataBase64_, "") };
      inline SearchPageScreenshots& setDataBase64(string dataBase64) { DARABONBA_PTR_SET_VALUE(dataBase64_, dataBase64) };


      // error Field Functions 
      bool hasError() const { return this->error_ != nullptr;};
      void deleteError() { this->error_ = nullptr;};
      inline string getError() const { DARABONBA_PTR_GET_DEFAULT(error_, "") };
      inline SearchPageScreenshots& setError(string error) { DARABONBA_PTR_SET_VALUE(error_, error) };


      // mimeType Field Functions 
      bool hasMimeType() const { return this->mimeType_ != nullptr;};
      void deleteMimeType() { this->mimeType_ = nullptr;};
      inline string getMimeType() const { DARABONBA_PTR_GET_DEFAULT(mimeType_, "") };
      inline SearchPageScreenshots& setMimeType(string mimeType) { DARABONBA_PTR_SET_VALUE(mimeType_, mimeType) };


      // pageOffset Field Functions 
      bool hasPageOffset() const { return this->pageOffset_ != nullptr;};
      void deletePageOffset() { this->pageOffset_ = nullptr;};
      inline int32_t getPageOffset() const { DARABONBA_PTR_GET_DEFAULT(pageOffset_, 0) };
      inline SearchPageScreenshots& setPageOffset(int32_t pageOffset) { DARABONBA_PTR_SET_VALUE(pageOffset_, pageOffset) };


      // pageUrl Field Functions 
      bool hasPageUrl() const { return this->pageUrl_ != nullptr;};
      void deletePageUrl() { this->pageUrl_ = nullptr;};
      inline string getPageUrl() const { DARABONBA_PTR_GET_DEFAULT(pageUrl_, "") };
      inline SearchPageScreenshots& setPageUrl(string pageUrl) { DARABONBA_PTR_SET_VALUE(pageUrl_, pageUrl) };


      // resultUrls Field Functions 
      bool hasResultUrls() const { return this->resultUrls_ != nullptr;};
      void deleteResultUrls() { this->resultUrls_ = nullptr;};
      inline const vector<string> & getResultUrls() const { DARABONBA_PTR_GET_CONST(resultUrls_, vector<string>) };
      inline vector<string> getResultUrls() { DARABONBA_PTR_GET(resultUrls_, vector<string>) };
      inline SearchPageScreenshots& setResultUrls(const vector<string> & resultUrls) { DARABONBA_PTR_SET_VALUE(resultUrls_, resultUrls) };
      inline SearchPageScreenshots& setResultUrls(vector<string> && resultUrls) { DARABONBA_PTR_SET_RVALUE(resultUrls_, resultUrls) };


      // searchEngine Field Functions 
      bool hasSearchEngine() const { return this->searchEngine_ != nullptr;};
      void deleteSearchEngine() { this->searchEngine_ = nullptr;};
      inline string getSearchEngine() const { DARABONBA_PTR_GET_DEFAULT(searchEngine_, "") };
      inline SearchPageScreenshots& setSearchEngine(string searchEngine) { DARABONBA_PTR_SET_VALUE(searchEngine_, searchEngine) };


    protected:
      // The Base64 encoding of the original screenshot bytes.
      shared_ptr<string> dataBase64_ {};
      // The error message returned when the screenshot generation for the page fails.
      shared_ptr<string> error_ {};
      // The media type of the screenshot data, such as image/jpeg.
      shared_ptr<string> mimeType_ {};
      // The starting offset of the search engine result page, starting from 0.
      shared_ptr<int32_t> pageOffset_ {};
      // The URL of the search engine result page for which the screenshot is generated.
      shared_ptr<string> pageUrl_ {};
      // The list of result URLs on the search result page.
      shared_ptr<vector<string>> resultUrls_ {};
      // The search engine that generated the result page screenshot.
      shared_ptr<string> searchEngine_ {};
    };

    virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->httpStatusCode_ == nullptr && this->query_ == nullptr && this->requestId_ == nullptr && this->searchPageScreenshots_ == nullptr
        && this->searchResult_ == nullptr && this->success_ == nullptr && this->totalResults_ == nullptr; };
    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline WebSearchResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline WebSearchResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline WebSearchResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline WebSearchResponseBody& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline WebSearchResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // searchPageScreenshots Field Functions 
    bool hasSearchPageScreenshots() const { return this->searchPageScreenshots_ != nullptr;};
    void deleteSearchPageScreenshots() { this->searchPageScreenshots_ = nullptr;};
    inline const vector<WebSearchResponseBody::SearchPageScreenshots> & getSearchPageScreenshots() const { DARABONBA_PTR_GET_CONST(searchPageScreenshots_, vector<WebSearchResponseBody::SearchPageScreenshots>) };
    inline vector<WebSearchResponseBody::SearchPageScreenshots> getSearchPageScreenshots() { DARABONBA_PTR_GET(searchPageScreenshots_, vector<WebSearchResponseBody::SearchPageScreenshots>) };
    inline WebSearchResponseBody& setSearchPageScreenshots(const vector<WebSearchResponseBody::SearchPageScreenshots> & searchPageScreenshots) { DARABONBA_PTR_SET_VALUE(searchPageScreenshots_, searchPageScreenshots) };
    inline WebSearchResponseBody& setSearchPageScreenshots(vector<WebSearchResponseBody::SearchPageScreenshots> && searchPageScreenshots) { DARABONBA_PTR_SET_RVALUE(searchPageScreenshots_, searchPageScreenshots) };


    // searchResult Field Functions 
    bool hasSearchResult() const { return this->searchResult_ != nullptr;};
    void deleteSearchResult() { this->searchResult_ = nullptr;};
    inline const vector<WebSearchResponseBody::SearchResult> & getSearchResult() const { DARABONBA_PTR_GET_CONST(searchResult_, vector<WebSearchResponseBody::SearchResult>) };
    inline vector<WebSearchResponseBody::SearchResult> getSearchResult() { DARABONBA_PTR_GET(searchResult_, vector<WebSearchResponseBody::SearchResult>) };
    inline WebSearchResponseBody& setSearchResult(const vector<WebSearchResponseBody::SearchResult> & searchResult) { DARABONBA_PTR_SET_VALUE(searchResult_, searchResult) };
    inline WebSearchResponseBody& setSearchResult(vector<WebSearchResponseBody::SearchResult> && searchResult) { DARABONBA_PTR_SET_RVALUE(searchResult_, searchResult) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline WebSearchResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalResults Field Functions 
    bool hasTotalResults() const { return this->totalResults_ != nullptr;};
    void deleteTotalResults() { this->totalResults_ = nullptr;};
    inline int32_t getTotalResults() const { DARABONBA_PTR_GET_DEFAULT(totalResults_, 0) };
    inline WebSearchResponseBody& setTotalResults(int32_t totalResults) { DARABONBA_PTR_SET_VALUE(totalResults_, totalResults) };


  protected:
    // The error code.
    shared_ptr<string> errorCode_ {};
    // The error message.
    shared_ptr<string> errorMessage_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The search query statement returned when the synchronous search is successful.
    shared_ptr<string> query_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The list of screenshots of the search engine result pages returned when the synchronous search is successful and IncludeScreenshot is set to true. An empty array is returned if no screenshots are available.
    shared_ptr<vector<WebSearchResponseBody::SearchPageScreenshots>> searchPageScreenshots_ {};
    // The list of results returned when the synchronous search is successful.
    shared_ptr<vector<WebSearchResponseBody::SearchResult>> searchResult_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of actual results returned when the synchronous search is successful.
    shared_ptr<int32_t> totalResults_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DtsAI20260401
#endif

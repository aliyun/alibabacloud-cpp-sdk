// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTFEEDBACKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTFEEDBACKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListFeedbackRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListFeedbackRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(ReadStatus, readStatus_);
      DARABONBA_PTR_TO_JSON(UseNextToken, useNextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListFeedbackRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(ReadStatus, readStatus_);
      DARABONBA_PTR_FROM_JSON(UseNextToken, useNextToken_);
    };
    ListFeedbackRequest() = default ;
    ListFeedbackRequest(const ListFeedbackRequest &) = default ;
    ListFeedbackRequest(ListFeedbackRequest &&) = default ;
    ListFeedbackRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListFeedbackRequest() = default ;
    ListFeedbackRequest& operator=(const ListFeedbackRequest &) = default ;
    ListFeedbackRequest& operator=(ListFeedbackRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->currentPage_ == nullptr
        && this->lang_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->readStatus_ == nullptr && this->useNextToken_ == nullptr; };
    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListFeedbackRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListFeedbackRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListFeedbackRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListFeedbackRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // readStatus Field Functions 
    bool hasReadStatus() const { return this->readStatus_ != nullptr;};
    void deleteReadStatus() { this->readStatus_ = nullptr;};
    inline int32_t getReadStatus() const { DARABONBA_PTR_GET_DEFAULT(readStatus_, 0) };
    inline ListFeedbackRequest& setReadStatus(int32_t readStatus) { DARABONBA_PTR_SET_VALUE(readStatus_, readStatus) };


    // useNextToken Field Functions 
    bool hasUseNextToken() const { return this->useNextToken_ != nullptr;};
    void deleteUseNextToken() { this->useNextToken_ = nullptr;};
    inline bool getUseNextToken() const { DARABONBA_PTR_GET_DEFAULT(useNextToken_, false) };
    inline ListFeedbackRequest& setUseNextToken(bool useNextToken) { DARABONBA_PTR_SET_VALUE(useNextToken_, useNextToken) };


  protected:
    // The number of the current page displayed in a paged query. When using paging, if no Settings are specified, page 1 is displayed by default.
    shared_ptr<int32_t> currentPage_ {};
    // The language of the request and response. Default value: **zh**. Valid values:
    // 
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The number of entries to return per page in a paginated query. Valid values: 1 to 100. Default value: 10.
    shared_ptr<int32_t> maxResults_ {};
    // The token that specifies the position from which to start reading. If you leave this parameter empty, the query starts from the beginning.
    // 
    // > You do not need to specify this parameter in the first call. The response includes the NextToken value for the second call. Each subsequent response includes the NextToken value for the next call.
    shared_ptr<string> nextToken_ {};
    // Specifies whether the ticket is read. Valid values:
    // - **1**: Unread.
    // - **2**: Read.
    shared_ptr<int32_t> readStatus_ {};
    // Specifies whether to use the NextToken method to retrieve the feedback ticket list. Default value: **false**. Valid values:
    // - **true**: Use the NextToken method.
    // - **false**: Do not use the NextToken method.
    // 
    // > If **UseNextToken** is set to **true** and **CurrentPage** is not empty, the NextToken method is used.
    shared_ptr<bool> useNextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

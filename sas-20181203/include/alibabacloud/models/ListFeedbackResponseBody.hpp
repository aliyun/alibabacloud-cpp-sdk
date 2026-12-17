// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTFEEDBACKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTFEEDBACKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListFeedbackResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListFeedbackResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Feedbacks, feedbacks_);
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListFeedbackResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Feedbacks, feedbacks_);
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListFeedbackResponseBody() = default ;
    ListFeedbackResponseBody(const ListFeedbackResponseBody &) = default ;
    ListFeedbackResponseBody(ListFeedbackResponseBody &&) = default ;
    ListFeedbackResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListFeedbackResponseBody() = default ;
    ListFeedbackResponseBody& operator=(const ListFeedbackResponseBody &) = default ;
    ListFeedbackResponseBody& operator=(ListFeedbackResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PageInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PageInfo() = default ;
      PageInfo(const PageInfo &) = default ;
      PageInfo(PageInfo &&) = default ;
      PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageInfo() = default ;
      PageInfo& operator=(const PageInfo &) = default ;
      PageInfo& operator=(PageInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->currentPage_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->totalCount_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline PageInfo& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // currentPage Field Functions 
      bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
      void deleteCurrentPage() { this->currentPage_ = nullptr;};
      inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
      inline PageInfo& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline PageInfo& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline PageInfo& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PageInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The number of entries on the current page.
      shared_ptr<int32_t> count_ {};
      // The page number of the current page displayed in a paged query when using paging.
      // 
      // > This parameter is not returned if **UseNextToken** is set to **true**.
      shared_ptr<int32_t> currentPage_ {};
      // The number of entries returned per page.
      shared_ptr<int32_t> maxResults_ {};
      // The NextToken value returned when the NextToken method is used.
      // 
      // > This parameter is returned only when the NextToken method is used. If this parameter is empty, no more data is available.
      shared_ptr<string> nextToken_ {};
      // The total number of entries returned.
      shared_ptr<int32_t> totalCount_ {};
    };

    class Feedbacks : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Feedbacks& obj) { 
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(FeedbackId, feedbackId_);
        DARABONBA_PTR_TO_JSON(ReadStatus, readStatus_);
        DARABONBA_PTR_TO_JSON(ResultUserMessage, resultUserMessage_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UserContent, userContent_);
      };
      friend void from_json(const Darabonba::Json& j, Feedbacks& obj) { 
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(FeedbackId, feedbackId_);
        DARABONBA_PTR_FROM_JSON(ReadStatus, readStatus_);
        DARABONBA_PTR_FROM_JSON(ResultUserMessage, resultUserMessage_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UserContent, userContent_);
      };
      Feedbacks() = default ;
      Feedbacks(const Feedbacks &) = default ;
      Feedbacks(Feedbacks &&) = default ;
      Feedbacks(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Feedbacks() = default ;
      Feedbacks& operator=(const Feedbacks &) = default ;
      Feedbacks& operator=(Feedbacks &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->feedbackId_ == nullptr && this->readStatus_ == nullptr && this->resultUserMessage_ == nullptr && this->status_ == nullptr && this->userContent_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline Feedbacks& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // feedbackId Field Functions 
      bool hasFeedbackId() const { return this->feedbackId_ != nullptr;};
      void deleteFeedbackId() { this->feedbackId_ = nullptr;};
      inline string getFeedbackId() const { DARABONBA_PTR_GET_DEFAULT(feedbackId_, "") };
      inline Feedbacks& setFeedbackId(string feedbackId) { DARABONBA_PTR_SET_VALUE(feedbackId_, feedbackId) };


      // readStatus Field Functions 
      bool hasReadStatus() const { return this->readStatus_ != nullptr;};
      void deleteReadStatus() { this->readStatus_ = nullptr;};
      inline int32_t getReadStatus() const { DARABONBA_PTR_GET_DEFAULT(readStatus_, 0) };
      inline Feedbacks& setReadStatus(int32_t readStatus) { DARABONBA_PTR_SET_VALUE(readStatus_, readStatus) };


      // resultUserMessage Field Functions 
      bool hasResultUserMessage() const { return this->resultUserMessage_ != nullptr;};
      void deleteResultUserMessage() { this->resultUserMessage_ = nullptr;};
      inline string getResultUserMessage() const { DARABONBA_PTR_GET_DEFAULT(resultUserMessage_, "") };
      inline Feedbacks& setResultUserMessage(string resultUserMessage) { DARABONBA_PTR_SET_VALUE(resultUserMessage_, resultUserMessage) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline Feedbacks& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // userContent Field Functions 
      bool hasUserContent() const { return this->userContent_ != nullptr;};
      void deleteUserContent() { this->userContent_ = nullptr;};
      inline string getUserContent() const { DARABONBA_PTR_GET_DEFAULT(userContent_, "") };
      inline Feedbacks& setUserContent(string userContent) { DARABONBA_PTR_SET_VALUE(userContent_, userContent) };


    protected:
      // The time when the feedback ticket was created. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The ID of the feedback ticket.
      shared_ptr<string> feedbackId_ {};
      // Specifies whether the ticket is read. Valid values:
      // - **1**: Unread.
      // - **2**: Read.
      shared_ptr<int32_t> readStatus_ {};
      // The reply message for the feedback ticket.
      shared_ptr<string> resultUserMessage_ {};
      // The status of the feedback ticket. Valid values:
      // 
      // - **1**: Processing.
      // - **2**: Accepted.
      // - **3**: Rejected.
      shared_ptr<int32_t> status_ {};
      // The feedback content.
      shared_ptr<string> userContent_ {};
    };

    virtual bool empty() const override { return this->feedbacks_ == nullptr
        && this->pageInfo_ == nullptr && this->requestId_ == nullptr; };
    // feedbacks Field Functions 
    bool hasFeedbacks() const { return this->feedbacks_ != nullptr;};
    void deleteFeedbacks() { this->feedbacks_ = nullptr;};
    inline const vector<ListFeedbackResponseBody::Feedbacks> & getFeedbacks() const { DARABONBA_PTR_GET_CONST(feedbacks_, vector<ListFeedbackResponseBody::Feedbacks>) };
    inline vector<ListFeedbackResponseBody::Feedbacks> getFeedbacks() { DARABONBA_PTR_GET(feedbacks_, vector<ListFeedbackResponseBody::Feedbacks>) };
    inline ListFeedbackResponseBody& setFeedbacks(const vector<ListFeedbackResponseBody::Feedbacks> & feedbacks) { DARABONBA_PTR_SET_VALUE(feedbacks_, feedbacks) };
    inline ListFeedbackResponseBody& setFeedbacks(vector<ListFeedbackResponseBody::Feedbacks> && feedbacks) { DARABONBA_PTR_SET_RVALUE(feedbacks_, feedbacks) };


    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const ListFeedbackResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, ListFeedbackResponseBody::PageInfo) };
    inline ListFeedbackResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, ListFeedbackResponseBody::PageInfo) };
    inline ListFeedbackResponseBody& setPageInfo(const ListFeedbackResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline ListFeedbackResponseBody& setPageInfo(ListFeedbackResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListFeedbackResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of feedback tickets.
    shared_ptr<vector<ListFeedbackResponseBody::Feedbacks>> feedbacks_ {};
    // The pagination information of the query results.
    shared_ptr<ListFeedbackResponseBody::PageInfo> pageInfo_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

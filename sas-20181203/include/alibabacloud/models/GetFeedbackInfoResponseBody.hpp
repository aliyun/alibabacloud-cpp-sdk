// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFEEDBACKINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETFEEDBACKINFORESPONSEBODY_HPP_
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
  class GetFeedbackInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFeedbackInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(FeedbackInfo, feedbackInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetFeedbackInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(FeedbackInfo, feedbackInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetFeedbackInfoResponseBody() = default ;
    GetFeedbackInfoResponseBody(const GetFeedbackInfoResponseBody &) = default ;
    GetFeedbackInfoResponseBody(GetFeedbackInfoResponseBody &&) = default ;
    GetFeedbackInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFeedbackInfoResponseBody() = default ;
    GetFeedbackInfoResponseBody& operator=(const GetFeedbackInfoResponseBody &) = default ;
    GetFeedbackInfoResponseBody& operator=(GetFeedbackInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class FeedbackInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FeedbackInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Attachments, attachments_);
        DARABONBA_PTR_TO_JSON(Content, content_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(FeedbackId, feedbackId_);
        DARABONBA_PTR_TO_JSON(ReadStatus, readStatus_);
        DARABONBA_PTR_TO_JSON(ResultUserMessage, resultUserMessage_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UserAttachments, userAttachments_);
      };
      friend void from_json(const Darabonba::Json& j, FeedbackInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Attachments, attachments_);
        DARABONBA_PTR_FROM_JSON(Content, content_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(FeedbackId, feedbackId_);
        DARABONBA_PTR_FROM_JSON(ReadStatus, readStatus_);
        DARABONBA_PTR_FROM_JSON(ResultUserMessage, resultUserMessage_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UserAttachments, userAttachments_);
      };
      FeedbackInfo() = default ;
      FeedbackInfo(const FeedbackInfo &) = default ;
      FeedbackInfo(FeedbackInfo &&) = default ;
      FeedbackInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FeedbackInfo() = default ;
      FeedbackInfo& operator=(const FeedbackInfo &) = default ;
      FeedbackInfo& operator=(FeedbackInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->attachments_ == nullptr
        && this->content_ == nullptr && this->createTime_ == nullptr && this->feedbackId_ == nullptr && this->readStatus_ == nullptr && this->resultUserMessage_ == nullptr
        && this->status_ == nullptr && this->userAttachments_ == nullptr; };
      // attachments Field Functions 
      bool hasAttachments() const { return this->attachments_ != nullptr;};
      void deleteAttachments() { this->attachments_ = nullptr;};
      inline const vector<string> & getAttachments() const { DARABONBA_PTR_GET_CONST(attachments_, vector<string>) };
      inline vector<string> getAttachments() { DARABONBA_PTR_GET(attachments_, vector<string>) };
      inline FeedbackInfo& setAttachments(const vector<string> & attachments) { DARABONBA_PTR_SET_VALUE(attachments_, attachments) };
      inline FeedbackInfo& setAttachments(vector<string> && attachments) { DARABONBA_PTR_SET_RVALUE(attachments_, attachments) };


      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline FeedbackInfo& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline FeedbackInfo& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // feedbackId Field Functions 
      bool hasFeedbackId() const { return this->feedbackId_ != nullptr;};
      void deleteFeedbackId() { this->feedbackId_ = nullptr;};
      inline string getFeedbackId() const { DARABONBA_PTR_GET_DEFAULT(feedbackId_, "") };
      inline FeedbackInfo& setFeedbackId(string feedbackId) { DARABONBA_PTR_SET_VALUE(feedbackId_, feedbackId) };


      // readStatus Field Functions 
      bool hasReadStatus() const { return this->readStatus_ != nullptr;};
      void deleteReadStatus() { this->readStatus_ = nullptr;};
      inline int32_t getReadStatus() const { DARABONBA_PTR_GET_DEFAULT(readStatus_, 0) };
      inline FeedbackInfo& setReadStatus(int32_t readStatus) { DARABONBA_PTR_SET_VALUE(readStatus_, readStatus) };


      // resultUserMessage Field Functions 
      bool hasResultUserMessage() const { return this->resultUserMessage_ != nullptr;};
      void deleteResultUserMessage() { this->resultUserMessage_ = nullptr;};
      inline string getResultUserMessage() const { DARABONBA_PTR_GET_DEFAULT(resultUserMessage_, "") };
      inline FeedbackInfo& setResultUserMessage(string resultUserMessage) { DARABONBA_PTR_SET_VALUE(resultUserMessage_, resultUserMessage) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline FeedbackInfo& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // userAttachments Field Functions 
      bool hasUserAttachments() const { return this->userAttachments_ != nullptr;};
      void deleteUserAttachments() { this->userAttachments_ = nullptr;};
      inline const vector<string> & getUserAttachments() const { DARABONBA_PTR_GET_CONST(userAttachments_, vector<string>) };
      inline vector<string> getUserAttachments() { DARABONBA_PTR_GET(userAttachments_, vector<string>) };
      inline FeedbackInfo& setUserAttachments(const vector<string> & userAttachments) { DARABONBA_PTR_SET_VALUE(userAttachments_, userAttachments) };
      inline FeedbackInfo& setUserAttachments(vector<string> && userAttachments) { DARABONBA_PTR_SET_RVALUE(userAttachments_, userAttachments) };


    protected:
      // The list of URLs for the attachments in the reply to the feedback ticket processing result.
      shared_ptr<vector<string>> attachments_ {};
      // The content of the feedback.
      shared_ptr<string> content_ {};
      // The time when the feedback ticket was created. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The ID of the feedback ticket.
      shared_ptr<string> feedbackId_ {};
      // Indicates whether the feedback ticket is read. Valid values:
      // - **1**: unread
      // - **2**: read
      shared_ptr<int32_t> readStatus_ {};
      // The reply message for the feedback ticket.
      shared_ptr<string> resultUserMessage_ {};
      // The status of the feedback ticket. Valid values:
      // 
      // - **1**: processing
      // - **2**: accepted
      // - **3**: rejected
      shared_ptr<int32_t> status_ {};
      // The list of URLs for the uploaded attachments.
      shared_ptr<vector<string>> userAttachments_ {};
    };

    virtual bool empty() const override { return this->feedbackInfo_ == nullptr
        && this->requestId_ == nullptr; };
    // feedbackInfo Field Functions 
    bool hasFeedbackInfo() const { return this->feedbackInfo_ != nullptr;};
    void deleteFeedbackInfo() { this->feedbackInfo_ = nullptr;};
    inline const GetFeedbackInfoResponseBody::FeedbackInfo & getFeedbackInfo() const { DARABONBA_PTR_GET_CONST(feedbackInfo_, GetFeedbackInfoResponseBody::FeedbackInfo) };
    inline GetFeedbackInfoResponseBody::FeedbackInfo getFeedbackInfo() { DARABONBA_PTR_GET(feedbackInfo_, GetFeedbackInfoResponseBody::FeedbackInfo) };
    inline GetFeedbackInfoResponseBody& setFeedbackInfo(const GetFeedbackInfoResponseBody::FeedbackInfo & feedbackInfo) { DARABONBA_PTR_SET_VALUE(feedbackInfo_, feedbackInfo) };
    inline GetFeedbackInfoResponseBody& setFeedbackInfo(GetFeedbackInfoResponseBody::FeedbackInfo && feedbackInfo) { DARABONBA_PTR_SET_RVALUE(feedbackInfo_, feedbackInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetFeedbackInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The feedback ticket information.
    shared_ptr<GetFeedbackInfoResponseBody::FeedbackInfo> feedbackInfo_ {};
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

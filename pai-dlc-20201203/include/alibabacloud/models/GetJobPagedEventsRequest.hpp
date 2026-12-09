// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETJOBPAGEDEVENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETJOBPAGEDEVENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetJobPagedEventsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetJobPagedEventsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(KeyWords, keyWords_);
      DARABONBA_PTR_TO_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_TO_JSON(Offset, offset_);
      DARABONBA_PTR_TO_JSON(Pods, pods_);
      DARABONBA_PTR_TO_JSON(Reverse, reverse_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(Token, token_);
    };
    friend void from_json(const Darabonba::Json& j, GetJobPagedEventsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(KeyWords, keyWords_);
      DARABONBA_PTR_FROM_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_FROM_JSON(Offset, offset_);
      DARABONBA_PTR_FROM_JSON(Pods, pods_);
      DARABONBA_PTR_FROM_JSON(Reverse, reverse_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(Token, token_);
    };
    GetJobPagedEventsRequest() = default ;
    GetJobPagedEventsRequest(const GetJobPagedEventsRequest &) = default ;
    GetJobPagedEventsRequest(GetJobPagedEventsRequest &&) = default ;
    GetJobPagedEventsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetJobPagedEventsRequest() = default ;
    GetJobPagedEventsRequest& operator=(const GetJobPagedEventsRequest &) = default ;
    GetJobPagedEventsRequest& operator=(GetJobPagedEventsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->keyWords_ == nullptr && this->maxLines_ == nullptr && this->offset_ == nullptr && this->pods_ == nullptr && this->reverse_ == nullptr
        && this->startTime_ == nullptr && this->token_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetJobPagedEventsRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // keyWords Field Functions 
    bool hasKeyWords() const { return this->keyWords_ != nullptr;};
    void deleteKeyWords() { this->keyWords_ = nullptr;};
    inline string getKeyWords() const { DARABONBA_PTR_GET_DEFAULT(keyWords_, "") };
    inline GetJobPagedEventsRequest& setKeyWords(string keyWords) { DARABONBA_PTR_SET_VALUE(keyWords_, keyWords) };


    // maxLines Field Functions 
    bool hasMaxLines() const { return this->maxLines_ != nullptr;};
    void deleteMaxLines() { this->maxLines_ = nullptr;};
    inline int32_t getMaxLines() const { DARABONBA_PTR_GET_DEFAULT(maxLines_, 0) };
    inline GetJobPagedEventsRequest& setMaxLines(int32_t maxLines) { DARABONBA_PTR_SET_VALUE(maxLines_, maxLines) };


    // offset Field Functions 
    bool hasOffset() const { return this->offset_ != nullptr;};
    void deleteOffset() { this->offset_ = nullptr;};
    inline int32_t getOffset() const { DARABONBA_PTR_GET_DEFAULT(offset_, 0) };
    inline GetJobPagedEventsRequest& setOffset(int32_t offset) { DARABONBA_PTR_SET_VALUE(offset_, offset) };


    // pods Field Functions 
    bool hasPods() const { return this->pods_ != nullptr;};
    void deletePods() { this->pods_ = nullptr;};
    inline string getPods() const { DARABONBA_PTR_GET_DEFAULT(pods_, "") };
    inline GetJobPagedEventsRequest& setPods(string pods) { DARABONBA_PTR_SET_VALUE(pods_, pods) };


    // reverse Field Functions 
    bool hasReverse() const { return this->reverse_ != nullptr;};
    void deleteReverse() { this->reverse_ = nullptr;};
    inline bool getReverse() const { DARABONBA_PTR_GET_DEFAULT(reverse_, false) };
    inline GetJobPagedEventsRequest& setReverse(bool reverse) { DARABONBA_PTR_SET_VALUE(reverse_, reverse) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetJobPagedEventsRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // token Field Functions 
    bool hasToken() const { return this->token_ != nullptr;};
    void deleteToken() { this->token_ = nullptr;};
    inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
    inline GetJobPagedEventsRequest& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


  protected:
    // The end time of the time range for the query. Events within the [StartTime, EndTime) interval are queried. The time is in UTC. If the job is running, the default value is the current time. If the job has finished or stopped, the default value is the end time of the job.
    shared_ptr<string> endTime_ {};
    // The search keyword. If this parameter is not empty, the searched events are returned. If this parameter is left empty, all events are returned.
    shared_ptr<string> keyWords_ {};
    // The maximum number of events to return.
    shared_ptr<int32_t> maxLines_ {};
    // The offset for paging events. The starting value is 0. Default value: 0.
    shared_ptr<int32_t> offset_ {};
    // The IDs of the job pods to query. Separate multiple pod IDs with commas (,). If this parameter is left empty, events of all nodes are returned.
    shared_ptr<string> pods_ {};
    // Specifies whether to search logs in reverse order. If this parameter is set to true, logs with an offset less than the specified offset are searched, and the returned logs are sorted in reverse chronological order. If this parameter is set to false, logs are returned in normal order.
    shared_ptr<bool> reverse_ {};
    // The start time of the time range for the query. Events within the [StartTime, EndTime) interval are queried. If this parameter is left empty, the start time of the job is used by default.
    shared_ptr<string> startTime_ {};
    // The temporary token used for authentication.
    shared_ptr<string> token_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif

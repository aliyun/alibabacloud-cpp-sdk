// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETJOBPAGEDLOGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETJOBPAGEDLOGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetJobPagedLogsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetJobPagedLogsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Containers, containers_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(IgnoreTruncate, ignoreTruncate_);
      DARABONBA_PTR_TO_JSON(KeyWords, keyWords_);
      DARABONBA_PTR_TO_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_TO_JSON(Offset, offset_);
      DARABONBA_PTR_TO_JSON(Pods, pods_);
      DARABONBA_PTR_TO_JSON(Reverse, reverse_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(Token, token_);
    };
    friend void from_json(const Darabonba::Json& j, GetJobPagedLogsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Containers, containers_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(IgnoreTruncate, ignoreTruncate_);
      DARABONBA_PTR_FROM_JSON(KeyWords, keyWords_);
      DARABONBA_PTR_FROM_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_FROM_JSON(Offset, offset_);
      DARABONBA_PTR_FROM_JSON(Pods, pods_);
      DARABONBA_PTR_FROM_JSON(Reverse, reverse_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(Token, token_);
    };
    GetJobPagedLogsRequest() = default ;
    GetJobPagedLogsRequest(const GetJobPagedLogsRequest &) = default ;
    GetJobPagedLogsRequest(GetJobPagedLogsRequest &&) = default ;
    GetJobPagedLogsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetJobPagedLogsRequest() = default ;
    GetJobPagedLogsRequest& operator=(const GetJobPagedLogsRequest &) = default ;
    GetJobPagedLogsRequest& operator=(GetJobPagedLogsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->containers_ == nullptr
        && this->endTime_ == nullptr && this->ignoreTruncate_ == nullptr && this->keyWords_ == nullptr && this->maxLines_ == nullptr && this->offset_ == nullptr
        && this->pods_ == nullptr && this->reverse_ == nullptr && this->source_ == nullptr && this->startTime_ == nullptr && this->token_ == nullptr; };
    // containers Field Functions 
    bool hasContainers() const { return this->containers_ != nullptr;};
    void deleteContainers() { this->containers_ = nullptr;};
    inline string getContainers() const { DARABONBA_PTR_GET_DEFAULT(containers_, "") };
    inline GetJobPagedLogsRequest& setContainers(string containers) { DARABONBA_PTR_SET_VALUE(containers_, containers) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetJobPagedLogsRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // ignoreTruncate Field Functions 
    bool hasIgnoreTruncate() const { return this->ignoreTruncate_ != nullptr;};
    void deleteIgnoreTruncate() { this->ignoreTruncate_ = nullptr;};
    inline bool getIgnoreTruncate() const { DARABONBA_PTR_GET_DEFAULT(ignoreTruncate_, false) };
    inline GetJobPagedLogsRequest& setIgnoreTruncate(bool ignoreTruncate) { DARABONBA_PTR_SET_VALUE(ignoreTruncate_, ignoreTruncate) };


    // keyWords Field Functions 
    bool hasKeyWords() const { return this->keyWords_ != nullptr;};
    void deleteKeyWords() { this->keyWords_ = nullptr;};
    inline string getKeyWords() const { DARABONBA_PTR_GET_DEFAULT(keyWords_, "") };
    inline GetJobPagedLogsRequest& setKeyWords(string keyWords) { DARABONBA_PTR_SET_VALUE(keyWords_, keyWords) };


    // maxLines Field Functions 
    bool hasMaxLines() const { return this->maxLines_ != nullptr;};
    void deleteMaxLines() { this->maxLines_ = nullptr;};
    inline int32_t getMaxLines() const { DARABONBA_PTR_GET_DEFAULT(maxLines_, 0) };
    inline GetJobPagedLogsRequest& setMaxLines(int32_t maxLines) { DARABONBA_PTR_SET_VALUE(maxLines_, maxLines) };


    // offset Field Functions 
    bool hasOffset() const { return this->offset_ != nullptr;};
    void deleteOffset() { this->offset_ = nullptr;};
    inline int32_t getOffset() const { DARABONBA_PTR_GET_DEFAULT(offset_, 0) };
    inline GetJobPagedLogsRequest& setOffset(int32_t offset) { DARABONBA_PTR_SET_VALUE(offset_, offset) };


    // pods Field Functions 
    bool hasPods() const { return this->pods_ != nullptr;};
    void deletePods() { this->pods_ = nullptr;};
    inline string getPods() const { DARABONBA_PTR_GET_DEFAULT(pods_, "") };
    inline GetJobPagedLogsRequest& setPods(string pods) { DARABONBA_PTR_SET_VALUE(pods_, pods) };


    // reverse Field Functions 
    bool hasReverse() const { return this->reverse_ != nullptr;};
    void deleteReverse() { this->reverse_ = nullptr;};
    inline bool getReverse() const { DARABONBA_PTR_GET_DEFAULT(reverse_, false) };
    inline GetJobPagedLogsRequest& setReverse(bool reverse) { DARABONBA_PTR_SET_VALUE(reverse_, reverse) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline GetJobPagedLogsRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetJobPagedLogsRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // token Field Functions 
    bool hasToken() const { return this->token_ != nullptr;};
    void deleteToken() { this->token_ = nullptr;};
    inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
    inline GetJobPagedLogsRequest& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


  protected:
    // The names of the containers whose logs you want to filter. Separate multiple container names with commas (,).
    shared_ptr<string> containers_ {};
    // The end time of the time range for the query. Logs within the [StartTime, EndTime) range are queried. The time is in UTC. If the job is running, the default value is the current time. If the job has finished or stopped, the default value is the end time of the job.
    shared_ptr<string> endTime_ {};
    // Specifies whether to ignore log truncation. If this parameter is set to false, single log entries that exceed a specific length threshold are truncated in the response. If this parameter is set to true, no logs are truncated, but the logs may be returned early.
    shared_ptr<bool> ignoreTruncate_ {};
    // The search keyword. If this parameter is not empty, only logs that contain the keyword are returned. Default value: empty. If this parameter is left empty, all logs are retrieved. For more information about search rules, see [View task logs of the node](https://www.alibabacloud.com/help/en/pai/view-training-jobs#2d60e12b946si).
    shared_ptr<string> keyWords_ {};
    // The number of logs to return for paging in a paged query. Valid values: 0 to 500. Default value: 100. A larger value results in a longer response time. The recommended value is 100.
    shared_ptr<int32_t> maxLines_ {};
    // The bias value for paging in a paged query of logs. The starting value is 0. Default value: 0.
    shared_ptr<int32_t> offset_ {};
    // The IDs of the pods to be aggregated. Multiple pod IDs are concatenated into a string separated by commas (,). Default value: empty. If this parameter is left empty, the aggregated logs of all nodes are returned.
    shared_ptr<string> pods_ {};
    // Specifies whether to search logs in reverse order. If this parameter is set to true, logs with an offset less than the specified value are searched, and the returned logs are sorted in reverse chronological order. If this parameter is set to false, logs are returned in normal order.
    shared_ptr<bool> reverse_ {};
    // The log source. Valid values:
    // - stdout: standard output 
    // - stderr: standard error
    // - empty: all sources
    shared_ptr<string> source_ {};
    // The start time of the time range for the query. Logs within the [StartTime, EndTime) range are queried. The time is in UTC. If this parameter is left empty, the default value is the start time of the job.
    shared_ptr<string> startTime_ {};
    // The temporary token used for authentication.
    shared_ptr<string> token_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPODPAGEDLOGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETPODPAGEDLOGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetPodPagedLogsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPodPagedLogsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Containers, containers_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(IgnoreTruncate, ignoreTruncate_);
      DARABONBA_PTR_TO_JSON(KeyWords, keyWords_);
      DARABONBA_PTR_TO_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_TO_JSON(Offset, offset_);
      DARABONBA_PTR_TO_JSON(PodUids, podUids_);
      DARABONBA_PTR_TO_JSON(Reverse, reverse_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(Token, token_);
    };
    friend void from_json(const Darabonba::Json& j, GetPodPagedLogsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Containers, containers_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(IgnoreTruncate, ignoreTruncate_);
      DARABONBA_PTR_FROM_JSON(KeyWords, keyWords_);
      DARABONBA_PTR_FROM_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_FROM_JSON(Offset, offset_);
      DARABONBA_PTR_FROM_JSON(PodUids, podUids_);
      DARABONBA_PTR_FROM_JSON(Reverse, reverse_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(Token, token_);
    };
    GetPodPagedLogsRequest() = default ;
    GetPodPagedLogsRequest(const GetPodPagedLogsRequest &) = default ;
    GetPodPagedLogsRequest(GetPodPagedLogsRequest &&) = default ;
    GetPodPagedLogsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPodPagedLogsRequest() = default ;
    GetPodPagedLogsRequest& operator=(const GetPodPagedLogsRequest &) = default ;
    GetPodPagedLogsRequest& operator=(GetPodPagedLogsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->containers_ == nullptr
        && this->endTime_ == nullptr && this->ignoreTruncate_ == nullptr && this->keyWords_ == nullptr && this->maxLines_ == nullptr && this->offset_ == nullptr
        && this->podUids_ == nullptr && this->reverse_ == nullptr && this->source_ == nullptr && this->startTime_ == nullptr && this->token_ == nullptr; };
    // containers Field Functions 
    bool hasContainers() const { return this->containers_ != nullptr;};
    void deleteContainers() { this->containers_ = nullptr;};
    inline string getContainers() const { DARABONBA_PTR_GET_DEFAULT(containers_, "") };
    inline GetPodPagedLogsRequest& setContainers(string containers) { DARABONBA_PTR_SET_VALUE(containers_, containers) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetPodPagedLogsRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // ignoreTruncate Field Functions 
    bool hasIgnoreTruncate() const { return this->ignoreTruncate_ != nullptr;};
    void deleteIgnoreTruncate() { this->ignoreTruncate_ = nullptr;};
    inline bool getIgnoreTruncate() const { DARABONBA_PTR_GET_DEFAULT(ignoreTruncate_, false) };
    inline GetPodPagedLogsRequest& setIgnoreTruncate(bool ignoreTruncate) { DARABONBA_PTR_SET_VALUE(ignoreTruncate_, ignoreTruncate) };


    // keyWords Field Functions 
    bool hasKeyWords() const { return this->keyWords_ != nullptr;};
    void deleteKeyWords() { this->keyWords_ = nullptr;};
    inline string getKeyWords() const { DARABONBA_PTR_GET_DEFAULT(keyWords_, "") };
    inline GetPodPagedLogsRequest& setKeyWords(string keyWords) { DARABONBA_PTR_SET_VALUE(keyWords_, keyWords) };


    // maxLines Field Functions 
    bool hasMaxLines() const { return this->maxLines_ != nullptr;};
    void deleteMaxLines() { this->maxLines_ = nullptr;};
    inline int32_t getMaxLines() const { DARABONBA_PTR_GET_DEFAULT(maxLines_, 0) };
    inline GetPodPagedLogsRequest& setMaxLines(int32_t maxLines) { DARABONBA_PTR_SET_VALUE(maxLines_, maxLines) };


    // offset Field Functions 
    bool hasOffset() const { return this->offset_ != nullptr;};
    void deleteOffset() { this->offset_ = nullptr;};
    inline int32_t getOffset() const { DARABONBA_PTR_GET_DEFAULT(offset_, 0) };
    inline GetPodPagedLogsRequest& setOffset(int32_t offset) { DARABONBA_PTR_SET_VALUE(offset_, offset) };


    // podUids Field Functions 
    bool hasPodUids() const { return this->podUids_ != nullptr;};
    void deletePodUids() { this->podUids_ = nullptr;};
    inline string getPodUids() const { DARABONBA_PTR_GET_DEFAULT(podUids_, "") };
    inline GetPodPagedLogsRequest& setPodUids(string podUids) { DARABONBA_PTR_SET_VALUE(podUids_, podUids) };


    // reverse Field Functions 
    bool hasReverse() const { return this->reverse_ != nullptr;};
    void deleteReverse() { this->reverse_ = nullptr;};
    inline bool getReverse() const { DARABONBA_PTR_GET_DEFAULT(reverse_, false) };
    inline GetPodPagedLogsRequest& setReverse(bool reverse) { DARABONBA_PTR_SET_VALUE(reverse_, reverse) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline GetPodPagedLogsRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetPodPagedLogsRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // token Field Functions 
    bool hasToken() const { return this->token_ != nullptr;};
    void deleteToken() { this->token_ = nullptr;};
    inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
    inline GetPodPagedLogsRequest& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


  protected:
    // The names of the containers whose logs you want to filter. Separate multiple container names with commas (,).
    shared_ptr<string> containers_ {};
    // The end time of the time range for the query. Logs within the [StartTime, EndTime) range are queried. The time is in UTC. If the task is running, the default value is the current time. If the task has finished or stopped, the default value is the end time of the task.
    shared_ptr<string> endTime_ {};
    // Specifies whether to ignore log truncation. If you set this parameter to false, single log entries that exceed a specific length threshold are truncated in the response. If you set this parameter to true, no log entries are truncated, but the logs may be returned in advance.
    shared_ptr<bool> ignoreTruncate_ {};
    // The search keyword. If this parameter is specified, only logs that contain the keyword are returned. By default, this parameter is left empty and all logs are retrieved. For more information about search rules, see [View task logs](https://www.alibabacloud.com/help/en/pai/view-training-jobs#2d60e12b946si).
    shared_ptr<string> keyWords_ {};
    // The number of log lines to return for the paging query of logs. Valid values: 0 to 500. Default value: 100. A larger value results in a longer response time. Recommended value: 100.
    shared_ptr<int32_t> maxLines_ {};
    // The offset for the paging query of logs. The starting value is 0. Default value: 0.
    shared_ptr<int32_t> offset_ {};
    // The list of UIDs of historical nodes to be aggregated. If this parameter is left empty, the aggregated logs of the current pod and historical pods are queried by default. Separate multiple UIDs with commas (,).
    shared_ptr<string> podUids_ {};
    // Specifies whether to search logs in reverse order. If you set this parameter to true, logs with an offset less than the specified value are searched, and the returned logs are sorted in reverse chronological order. If you set this parameter to false, logs are returned in normal chronological order.
    shared_ptr<bool> reverse_ {};
    // The log source. Valid values:
    // - stdout: Standard output. 
    // - stderr: Standard error.
    // If this parameter is left empty, logs from all sources are queried.
    shared_ptr<string> source_ {};
    // The start time of the time range for the query. Logs within the [StartTime, EndTime) range are queried. If this parameter is left empty, the start time of the task is used by default.
    shared_ptr<string> startTime_ {};
    // The temporary token used for authentication.
    shared_ptr<string> token_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif

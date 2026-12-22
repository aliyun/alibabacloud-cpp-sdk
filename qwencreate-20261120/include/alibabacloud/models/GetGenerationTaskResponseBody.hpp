// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGENERATIONTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETGENERATIONTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenCreate20261120
{
namespace Models
{
  class GetGenerationTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGenerationTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetGenerationTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetGenerationTaskResponseBody() = default ;
    GetGenerationTaskResponseBody(const GetGenerationTaskResponseBody &) = default ;
    GetGenerationTaskResponseBody(GetGenerationTaskResponseBody &&) = default ;
    GetGenerationTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGenerationTaskResponseBody() = default ;
    GetGenerationTaskResponseBody& operator=(const GetGenerationTaskResponseBody &) = default ;
    GetGenerationTaskResponseBody& operator=(GetGenerationTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(code, code_);
        DARABONBA_PTR_TO_JSON(endTime, endTime_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(results, results_);
        DARABONBA_PTR_TO_JSON(submitTime, submitTime_);
        DARABONBA_PTR_TO_JSON(taskId, taskId_);
        DARABONBA_PTR_TO_JSON(taskStatus, taskStatus_);
        DARABONBA_PTR_TO_JSON(taskType, taskType_);
        DARABONBA_PTR_TO_JSON(usage, usage_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(code, code_);
        DARABONBA_PTR_FROM_JSON(endTime, endTime_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(results, results_);
        DARABONBA_PTR_FROM_JSON(submitTime, submitTime_);
        DARABONBA_PTR_FROM_JSON(taskId, taskId_);
        DARABONBA_PTR_FROM_JSON(taskStatus, taskStatus_);
        DARABONBA_PTR_FROM_JSON(taskType, taskType_);
        DARABONBA_PTR_FROM_JSON(usage, usage_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Usage : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Usage& obj) { 
          DARABONBA_PTR_TO_JSON(duration, duration_);
          DARABONBA_PTR_TO_JSON(inputVideoDuration, inputVideoDuration_);
          DARABONBA_PTR_TO_JSON(outputVideoDuration, outputVideoDuration_);
          DARABONBA_PTR_TO_JSON(ratio, ratio_);
          DARABONBA_PTR_TO_JSON(sr, sr_);
          DARABONBA_PTR_TO_JSON(videoCount, videoCount_);
        };
        friend void from_json(const Darabonba::Json& j, Usage& obj) { 
          DARABONBA_PTR_FROM_JSON(duration, duration_);
          DARABONBA_PTR_FROM_JSON(inputVideoDuration, inputVideoDuration_);
          DARABONBA_PTR_FROM_JSON(outputVideoDuration, outputVideoDuration_);
          DARABONBA_PTR_FROM_JSON(ratio, ratio_);
          DARABONBA_PTR_FROM_JSON(sr, sr_);
          DARABONBA_PTR_FROM_JSON(videoCount, videoCount_);
        };
        Usage() = default ;
        Usage(const Usage &) = default ;
        Usage(Usage &&) = default ;
        Usage(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Usage() = default ;
        Usage& operator=(const Usage &) = default ;
        Usage& operator=(Usage &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->duration_ == nullptr
        && this->inputVideoDuration_ == nullptr && this->outputVideoDuration_ == nullptr && this->ratio_ == nullptr && this->sr_ == nullptr && this->videoCount_ == nullptr; };
        // duration Field Functions 
        bool hasDuration() const { return this->duration_ != nullptr;};
        void deleteDuration() { this->duration_ = nullptr;};
        inline double getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0.0) };
        inline Usage& setDuration(double duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


        // inputVideoDuration Field Functions 
        bool hasInputVideoDuration() const { return this->inputVideoDuration_ != nullptr;};
        void deleteInputVideoDuration() { this->inputVideoDuration_ = nullptr;};
        inline double getInputVideoDuration() const { DARABONBA_PTR_GET_DEFAULT(inputVideoDuration_, 0.0) };
        inline Usage& setInputVideoDuration(double inputVideoDuration) { DARABONBA_PTR_SET_VALUE(inputVideoDuration_, inputVideoDuration) };


        // outputVideoDuration Field Functions 
        bool hasOutputVideoDuration() const { return this->outputVideoDuration_ != nullptr;};
        void deleteOutputVideoDuration() { this->outputVideoDuration_ = nullptr;};
        inline double getOutputVideoDuration() const { DARABONBA_PTR_GET_DEFAULT(outputVideoDuration_, 0.0) };
        inline Usage& setOutputVideoDuration(double outputVideoDuration) { DARABONBA_PTR_SET_VALUE(outputVideoDuration_, outputVideoDuration) };


        // ratio Field Functions 
        bool hasRatio() const { return this->ratio_ != nullptr;};
        void deleteRatio() { this->ratio_ = nullptr;};
        inline string getRatio() const { DARABONBA_PTR_GET_DEFAULT(ratio_, "") };
        inline Usage& setRatio(string ratio) { DARABONBA_PTR_SET_VALUE(ratio_, ratio) };


        // sr Field Functions 
        bool hasSr() const { return this->sr_ != nullptr;};
        void deleteSr() { this->sr_ = nullptr;};
        inline int32_t getSr() const { DARABONBA_PTR_GET_DEFAULT(sr_, 0) };
        inline Usage& setSr(int32_t sr) { DARABONBA_PTR_SET_VALUE(sr_, sr) };


        // videoCount Field Functions 
        bool hasVideoCount() const { return this->videoCount_ != nullptr;};
        void deleteVideoCount() { this->videoCount_ = nullptr;};
        inline int32_t getVideoCount() const { DARABONBA_PTR_GET_DEFAULT(videoCount_, 0) };
        inline Usage& setVideoCount(int32_t videoCount) { DARABONBA_PTR_SET_VALUE(videoCount_, videoCount) };


      protected:
        // The sum of the input video duration and the output video duration, in seconds.
        shared_ptr<double> duration_ {};
        // The total duration of the input videos, in seconds. For viral video replication, only the main video is counted.
        shared_ptr<double> inputVideoDuration_ {};
        // The total duration of the actually generated videos, in seconds.
        shared_ptr<double> outputVideoDuration_ {};
        // The aspect ratio of the output video.
        shared_ptr<string> ratio_ {};
        // The output resolution tier. For example, 720 indicates 720p.
        shared_ptr<int32_t> sr_ {};
        // The number of generated videos.
        shared_ptr<int32_t> videoCount_ {};
      };

      class Results : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Results& obj) { 
          DARABONBA_PTR_TO_JSON(lastFrameUrl, lastFrameUrl_);
          DARABONBA_PTR_TO_JSON(outputFormat, outputFormat_);
          DARABONBA_PTR_TO_JSON(url, url_);
        };
        friend void from_json(const Darabonba::Json& j, Results& obj) { 
          DARABONBA_PTR_FROM_JSON(lastFrameUrl, lastFrameUrl_);
          DARABONBA_PTR_FROM_JSON(outputFormat, outputFormat_);
          DARABONBA_PTR_FROM_JSON(url, url_);
        };
        Results() = default ;
        Results(const Results &) = default ;
        Results(Results &&) = default ;
        Results(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Results() = default ;
        Results& operator=(const Results &) = default ;
        Results& operator=(Results &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->lastFrameUrl_ == nullptr
        && this->outputFormat_ == nullptr && this->url_ == nullptr; };
        // lastFrameUrl Field Functions 
        bool hasLastFrameUrl() const { return this->lastFrameUrl_ != nullptr;};
        void deleteLastFrameUrl() { this->lastFrameUrl_ = nullptr;};
        inline string getLastFrameUrl() const { DARABONBA_PTR_GET_DEFAULT(lastFrameUrl_, "") };
        inline Results& setLastFrameUrl(string lastFrameUrl) { DARABONBA_PTR_SET_VALUE(lastFrameUrl_, lastFrameUrl) };


        // outputFormat Field Functions 
        bool hasOutputFormat() const { return this->outputFormat_ != nullptr;};
        void deleteOutputFormat() { this->outputFormat_ = nullptr;};
        inline string getOutputFormat() const { DARABONBA_PTR_GET_DEFAULT(outputFormat_, "") };
        inline Results& setOutputFormat(string outputFormat) { DARABONBA_PTR_SET_VALUE(outputFormat_, outputFormat) };


        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline Results& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The URL of the last frame image of the generated video. This field is returned when returnLastFrame is set to true and the last frame is successfully generated.
        shared_ptr<string> lastFrameUrl_ {};
        // The file format of the generated video. Valid values: mp4 and mov.
        shared_ptr<string> outputFormat_ {};
        // The URL of the generated video. You can use this URL to obtain the video file generated by the task.
        shared_ptr<string> url_ {};
      };

      virtual bool empty() const override { return this->code_ == nullptr
        && this->endTime_ == nullptr && this->message_ == nullptr && this->results_ == nullptr && this->submitTime_ == nullptr && this->taskId_ == nullptr
        && this->taskStatus_ == nullptr && this->taskType_ == nullptr && this->usage_ == nullptr; };
      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Data& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
      inline Data& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Data& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // results Field Functions 
      bool hasResults() const { return this->results_ != nullptr;};
      void deleteResults() { this->results_ = nullptr;};
      inline const vector<Data::Results> & getResults() const { DARABONBA_PTR_GET_CONST(results_, vector<Data::Results>) };
      inline vector<Data::Results> getResults() { DARABONBA_PTR_GET(results_, vector<Data::Results>) };
      inline Data& setResults(const vector<Data::Results> & results) { DARABONBA_PTR_SET_VALUE(results_, results) };
      inline Data& setResults(vector<Data::Results> && results) { DARABONBA_PTR_SET_RVALUE(results_, results) };


      // submitTime Field Functions 
      bool hasSubmitTime() const { return this->submitTime_ != nullptr;};
      void deleteSubmitTime() { this->submitTime_ = nullptr;};
      inline string getSubmitTime() const { DARABONBA_PTR_GET_DEFAULT(submitTime_, "") };
      inline Data& setSubmitTime(string submitTime) { DARABONBA_PTR_SET_VALUE(submitTime_, submitTime) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // taskStatus Field Functions 
      bool hasTaskStatus() const { return this->taskStatus_ != nullptr;};
      void deleteTaskStatus() { this->taskStatus_ = nullptr;};
      inline string getTaskStatus() const { DARABONBA_PTR_GET_DEFAULT(taskStatus_, "") };
      inline Data& setTaskStatus(string taskStatus) { DARABONBA_PTR_SET_VALUE(taskStatus_, taskStatus) };


      // taskType Field Functions 
      bool hasTaskType() const { return this->taskType_ != nullptr;};
      void deleteTaskType() { this->taskType_ = nullptr;};
      inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
      inline Data& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


      // usage Field Functions 
      bool hasUsage() const { return this->usage_ != nullptr;};
      void deleteUsage() { this->usage_ = nullptr;};
      inline const Data::Usage & getUsage() const { DARABONBA_PTR_GET_CONST(usage_, Data::Usage) };
      inline Data::Usage getUsage() { DARABONBA_PTR_GET(usage_, Data::Usage) };
      inline Data& setUsage(const Data::Usage & usage) { DARABONBA_PTR_SET_VALUE(usage_, usage) };
      inline Data& setUsage(Data::Usage && usage) { DARABONBA_PTR_SET_RVALUE(usage_, usage) };


    protected:
      // The error code returned when the task execution fails. This code is used to locate the cause of the task failure. The top-level code field indicates the result of the API call. For the task status, see data.taskStatus.
      shared_ptr<string> code_ {};
      // The time when the task ended. The time is in ISO 8601 format with the UTC+8 offset. This field is omitted if the task has not ended.
      shared_ptr<string> endTime_ {};
      // The cause description returned when the task execution fails. You can use this description together with data.code for troubleshooting. The top-level message field describes the result of the API call.
      shared_ptr<string> message_ {};
      // The list of generation results. This field is returned only when taskStatus is SUCCEEDED. Each item contains the URL of a generated video.
      shared_ptr<vector<Data::Results>> results_ {};
      // The time when the task was submitted. The time is in ISO 8601 format with the UTC+8 offset, such as 2026-11-19T00:00:00+08:00.
      shared_ptr<string> submitTime_ {};
      // The ID of the task corresponding to this query. This value corresponds to the data.taskId returned by the create operation.
      shared_ptr<string> taskId_ {};
      // The status of the task. Valid values: PENDING: The task is waiting to be processed. RUNNING: The task is being processed. SUCCEEDED: The task is successful. FAILED: The task failed. CANCELED: The task is canceled.
      shared_ptr<string> taskStatus_ {};
      // The type of the task. A value of VIDEO_GENERATION indicates video generation, and a value of VIRAL_REPLICA indicates viral video replication.
      shared_ptr<string> taskType_ {};
      // The usage information returned after a video is generated or a viral video is successfully replicated. Durations are rounded to two decimal places, and fields that cannot be retrieved are omitted.
      shared_ptr<Data::Usage> usage_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetGenerationTaskResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetGenerationTaskResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetGenerationTaskResponseBody::Data) };
    inline GetGenerationTaskResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetGenerationTaskResponseBody::Data) };
    inline GetGenerationTaskResponseBody& setData(const GetGenerationTaskResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetGenerationTaskResponseBody& setData(GetGenerationTaskResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetGenerationTaskResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetGenerationTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The result code of the request. A value of OK indicates that the call is successful, and the task progress is subject to data.taskStatus. If the call fails, the corresponding error code is returned.
    shared_ptr<string> code_ {};
    // The current status and time information of the queried task. If the task is successful, this field also contains the list of generation results. If the call fails, the value is null.
    shared_ptr<GetGenerationTaskResponseBody::Data> data_ {};
    // The result description of the API call. The value is SUCCESS if the call is successful, or the cause of the failure if the call fails.
    shared_ptr<string> message_ {};
    // The request ID of the API call. Provide this value when you troubleshoot call issues. To query the task progress, use data.taskId.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenCreate20261120
#endif

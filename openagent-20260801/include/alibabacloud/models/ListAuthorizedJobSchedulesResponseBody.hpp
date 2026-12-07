// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAUTHORIZEDJOBSCHEDULESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAUTHORIZEDJOBSCHEDULESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{
namespace Models
{
  class ListAuthorizedJobSchedulesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAuthorizedJobSchedulesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListAuthorizedJobSchedulesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    ListAuthorizedJobSchedulesResponseBody() = default ;
    ListAuthorizedJobSchedulesResponseBody(const ListAuthorizedJobSchedulesResponseBody &) = default ;
    ListAuthorizedJobSchedulesResponseBody(ListAuthorizedJobSchedulesResponseBody &&) = default ;
    ListAuthorizedJobSchedulesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAuthorizedJobSchedulesResponseBody() = default ;
    ListAuthorizedJobSchedulesResponseBody& operator=(const ListAuthorizedJobSchedulesResponseBody &) = default ;
    ListAuthorizedJobSchedulesResponseBody& operator=(ListAuthorizedJobSchedulesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(jobSchedules, jobSchedules_);
        DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(jobSchedules, jobSchedules_);
        DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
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
      class JobSchedules : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const JobSchedules& obj) { 
          DARABONBA_PTR_TO_JSON(jobScheduleId, jobScheduleId_);
          DARABONBA_PTR_TO_JSON(jobScheduleName, jobScheduleName_);
          DARABONBA_PTR_TO_JSON(scheduleExpression, scheduleExpression_);
          DARABONBA_PTR_TO_JSON(scheduleType, scheduleType_);
          DARABONBA_PTR_TO_JSON(startTime, startTime_);
          DARABONBA_PTR_TO_JSON(status, status_);
        };
        friend void from_json(const Darabonba::Json& j, JobSchedules& obj) { 
          DARABONBA_PTR_FROM_JSON(jobScheduleId, jobScheduleId_);
          DARABONBA_PTR_FROM_JSON(jobScheduleName, jobScheduleName_);
          DARABONBA_PTR_FROM_JSON(scheduleExpression, scheduleExpression_);
          DARABONBA_PTR_FROM_JSON(scheduleType, scheduleType_);
          DARABONBA_PTR_FROM_JSON(startTime, startTime_);
          DARABONBA_PTR_FROM_JSON(status, status_);
        };
        JobSchedules() = default ;
        JobSchedules(const JobSchedules &) = default ;
        JobSchedules(JobSchedules &&) = default ;
        JobSchedules(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~JobSchedules() = default ;
        JobSchedules& operator=(const JobSchedules &) = default ;
        JobSchedules& operator=(JobSchedules &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->jobScheduleId_ == nullptr
        && this->jobScheduleName_ == nullptr && this->scheduleExpression_ == nullptr && this->scheduleType_ == nullptr && this->startTime_ == nullptr && this->status_ == nullptr; };
        // jobScheduleId Field Functions 
        bool hasJobScheduleId() const { return this->jobScheduleId_ != nullptr;};
        void deleteJobScheduleId() { this->jobScheduleId_ = nullptr;};
        inline string getJobScheduleId() const { DARABONBA_PTR_GET_DEFAULT(jobScheduleId_, "") };
        inline JobSchedules& setJobScheduleId(string jobScheduleId) { DARABONBA_PTR_SET_VALUE(jobScheduleId_, jobScheduleId) };


        // jobScheduleName Field Functions 
        bool hasJobScheduleName() const { return this->jobScheduleName_ != nullptr;};
        void deleteJobScheduleName() { this->jobScheduleName_ = nullptr;};
        inline string getJobScheduleName() const { DARABONBA_PTR_GET_DEFAULT(jobScheduleName_, "") };
        inline JobSchedules& setJobScheduleName(string jobScheduleName) { DARABONBA_PTR_SET_VALUE(jobScheduleName_, jobScheduleName) };


        // scheduleExpression Field Functions 
        bool hasScheduleExpression() const { return this->scheduleExpression_ != nullptr;};
        void deleteScheduleExpression() { this->scheduleExpression_ = nullptr;};
        inline string getScheduleExpression() const { DARABONBA_PTR_GET_DEFAULT(scheduleExpression_, "") };
        inline JobSchedules& setScheduleExpression(string scheduleExpression) { DARABONBA_PTR_SET_VALUE(scheduleExpression_, scheduleExpression) };


        // scheduleType Field Functions 
        bool hasScheduleType() const { return this->scheduleType_ != nullptr;};
        void deleteScheduleType() { this->scheduleType_ = nullptr;};
        inline string getScheduleType() const { DARABONBA_PTR_GET_DEFAULT(scheduleType_, "") };
        inline JobSchedules& setScheduleType(string scheduleType) { DARABONBA_PTR_SET_VALUE(scheduleType_, scheduleType) };


        // startTime Field Functions 
        bool hasStartTime() const { return this->startTime_ != nullptr;};
        void deleteStartTime() { this->startTime_ = nullptr;};
        inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
        inline JobSchedules& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline JobSchedules& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The ID of the scheduled task. You can pass this ID to ListJobScheduleArtifacts to query the list of artifacts under this task.
        // 
        // This parameter is required.
        shared_ptr<string> jobScheduleId_ {};
        // The current name of the scheduled task.
        // 
        // This parameter is required.
        shared_ptr<string> jobScheduleName_ {};
        // The current scheduling expression of the scheduled task, such as a Cron expression, rate(...), or at(...).
        // 
        // This parameter is required.
        shared_ptr<string> scheduleExpression_ {};
        // The scheduling type. Valid values: CRON (Cron expression scheduling), RATE (fixed-interval scheduling), and AT (one-time trigger scheduling).
        // 
        // This parameter is required.
        shared_ptr<string> scheduleType_ {};
        // The start time when the schedule takes effect, in ISO 8601 format with a time zone. If no start time is configured, null is returned.
        // 
        // This parameter is required.
        shared_ptr<string> startTime_ {};
        // The enablement status of the scheduled task. Valid values:
        // - Enabled: The task is enabled.
        // - Disabled: The task is disabled.
        // Enabled and disabled tasks are returned as long as they have valid artifacts.
        // 
        // This parameter is required.
        shared_ptr<string> status_ {};
      };

      virtual bool empty() const override { return this->jobSchedules_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
      // jobSchedules Field Functions 
      bool hasJobSchedules() const { return this->jobSchedules_ != nullptr;};
      void deleteJobSchedules() { this->jobSchedules_ = nullptr;};
      inline const vector<Data::JobSchedules> & getJobSchedules() const { DARABONBA_PTR_GET_CONST(jobSchedules_, vector<Data::JobSchedules>) };
      inline vector<Data::JobSchedules> getJobSchedules() { DARABONBA_PTR_GET(jobSchedules_, vector<Data::JobSchedules>) };
      inline Data& setJobSchedules(const vector<Data::JobSchedules> & jobSchedules) { DARABONBA_PTR_SET_VALUE(jobSchedules_, jobSchedules) };
      inline Data& setJobSchedules(vector<Data::JobSchedules> && jobSchedules) { DARABONBA_PTR_SET_RVALUE(jobSchedules_, jobSchedules) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline Data& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    protected:
      // The list of scheduled tasks for which you have artifact viewing permissions and that have valid artifacts.
      // 
      // This parameter is required.
      shared_ptr<vector<Data::JobSchedules>> jobSchedules_ {};
      // The maximum number of entries per page that takes effect for this query.
      // 
      // This parameter is required.
      shared_ptr<int32_t> maxResults_ {};
      // The pagination cursor for the next page. If the last page is reached or the result is empty, null is returned.
      // 
      // This parameter is required.
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAuthorizedJobSchedulesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAuthorizedJobSchedulesResponseBody::Data) };
    inline ListAuthorizedJobSchedulesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAuthorizedJobSchedulesResponseBody::Data) };
    inline ListAuthorizedJobSchedulesResponseBody& setData(const ListAuthorizedJobSchedulesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAuthorizedJobSchedulesResponseBody& setData(ListAuthorizedJobSchedulesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListAuthorizedJobSchedulesResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListAuthorizedJobSchedulesResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListAuthorizedJobSchedulesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAuthorizedJobSchedulesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListAuthorizedJobSchedulesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The paginated list of scheduled tasks for which you have artifact viewing permissions.
    // 
    // This parameter is required.
    shared_ptr<ListAuthorizedJobSchedulesResponseBody::Data> data_ {};
    // The business error code. This field is not returned when the request is successful.
    shared_ptr<string> errorCode_ {};
    // The HTTP status code. This field is not returned when the request is successful.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message. This field is not returned when the request is successful.
    shared_ptr<string> message_ {};
    // The request ID, which is used to locate and troubleshoot issues.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. A value of true indicates success.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
#endif

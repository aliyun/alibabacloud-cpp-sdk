// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINTELLIGENTGUARDTASKINSTANCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINTELLIGENTGUARDTASKINSTANCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DescribeIntelligentGuardTaskInstanceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeIntelligentGuardTaskInstanceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(Total, total_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeIntelligentGuardTaskInstanceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(Total, total_);
    };
    DescribeIntelligentGuardTaskInstanceResponseBody() = default ;
    DescribeIntelligentGuardTaskInstanceResponseBody(const DescribeIntelligentGuardTaskInstanceResponseBody &) = default ;
    DescribeIntelligentGuardTaskInstanceResponseBody(DescribeIntelligentGuardTaskInstanceResponseBody &&) = default ;
    DescribeIntelligentGuardTaskInstanceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeIntelligentGuardTaskInstanceResponseBody() = default ;
    DescribeIntelligentGuardTaskInstanceResponseBody& operator=(const DescribeIntelligentGuardTaskInstanceResponseBody &) = default ;
    DescribeIntelligentGuardTaskInstanceResponseBody& operator=(DescribeIntelligentGuardTaskInstanceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Category, category_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(GuardStatus, guardStatus_);
        DARABONBA_PTR_TO_JSON(Instance, instance_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Category, category_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(GuardStatus, guardStatus_);
        DARABONBA_PTR_FROM_JSON(Instance, instance_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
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
      class GuardStatus : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const GuardStatus& obj) { 
          DARABONBA_PTR_TO_JSON(GuardType, guardType_);
          DARABONBA_PTR_TO_JSON(JobId, jobId_);
          DARABONBA_PTR_TO_JSON(Status, status_);
        };
        friend void from_json(const Darabonba::Json& j, GuardStatus& obj) { 
          DARABONBA_PTR_FROM_JSON(GuardType, guardType_);
          DARABONBA_PTR_FROM_JSON(JobId, jobId_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
        };
        GuardStatus() = default ;
        GuardStatus(const GuardStatus &) = default ;
        GuardStatus(GuardStatus &&) = default ;
        GuardStatus(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~GuardStatus() = default ;
        GuardStatus& operator=(const GuardStatus &) = default ;
        GuardStatus& operator=(GuardStatus &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->guardType_ == nullptr
        && this->jobId_ == nullptr && this->status_ == nullptr; };
        // guardType Field Functions 
        bool hasGuardType() const { return this->guardType_ != nullptr;};
        void deleteGuardType() { this->guardType_ = nullptr;};
        inline string getGuardType() const { DARABONBA_PTR_GET_DEFAULT(guardType_, "") };
        inline GuardStatus& setGuardType(string guardType) { DARABONBA_PTR_SET_VALUE(guardType_, guardType) };


        // jobId Field Functions 
        bool hasJobId() const { return this->jobId_ != nullptr;};
        void deleteJobId() { this->jobId_ = nullptr;};
        inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
        inline GuardStatus& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline GuardStatus& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The identifier of the protection type corresponding to the status record.
        shared_ptr<string> guardType_ {};
        // The ID of the downstream protection job corresponding to the protection type.
        shared_ptr<string> jobId_ {};
        // The task status of the protection type. A value of `running` indicates that the task is running, `stop` indicates that the task is stopped, and `fail` indicates that the task failed.
        shared_ptr<string> status_ {};
      };

      virtual bool empty() const override { return this->category_ == nullptr
        && this->description_ == nullptr && this->guardStatus_ == nullptr && this->instance_ == nullptr && this->regionId_ == nullptr && this->taskId_ == nullptr; };
      // category Field Functions 
      bool hasCategory() const { return this->category_ != nullptr;};
      void deleteCategory() { this->category_ = nullptr;};
      inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
      inline Data& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // guardStatus Field Functions 
      bool hasGuardStatus() const { return this->guardStatus_ != nullptr;};
      void deleteGuardStatus() { this->guardStatus_ = nullptr;};
      inline const vector<Data::GuardStatus> & getGuardStatus() const { DARABONBA_PTR_GET_CONST(guardStatus_, vector<Data::GuardStatus>) };
      inline vector<Data::GuardStatus> getGuardStatus() { DARABONBA_PTR_GET(guardStatus_, vector<Data::GuardStatus>) };
      inline Data& setGuardStatus(const vector<Data::GuardStatus> & guardStatus) { DARABONBA_PTR_SET_VALUE(guardStatus_, guardStatus) };
      inline Data& setGuardStatus(vector<Data::GuardStatus> && guardStatus) { DARABONBA_PTR_SET_RVALUE(guardStatus_, guardStatus) };


      // instance Field Functions 
      bool hasInstance() const { return this->instance_ != nullptr;};
      void deleteInstance() { this->instance_ = nullptr;};
      inline string getInstance() const { DARABONBA_PTR_GET_DEFAULT(instance_, "") };
      inline Data& setInstance(string instance) { DARABONBA_PTR_SET_VALUE(instance_, instance) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Data& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    protected:
      // The category of the Alibaba Cloud service to which the instance belongs.
      shared_ptr<string> category_ {};
      // The description of the instance recorded when the instance is added to the intelligent protection task.
      shared_ptr<string> description_ {};
      // The list of protection statuses for the instance under the task. Each item corresponds to a protection type.
      shared_ptr<vector<Data::GuardStatus>> guardStatus_ {};
      // The ID of the instance protected by the intelligent protection task.
      shared_ptr<string> instance_ {};
      // The ID of the region where the instance resides.
      shared_ptr<string> regionId_ {};
      // The ID (UUID) of the intelligent protection task to which the instance belongs. You can use this value as the `TaskId` in a query request.
      shared_ptr<string> taskId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->total_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeIntelligentGuardTaskInstanceResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<DescribeIntelligentGuardTaskInstanceResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<DescribeIntelligentGuardTaskInstanceResponseBody::Data>) };
    inline vector<DescribeIntelligentGuardTaskInstanceResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<DescribeIntelligentGuardTaskInstanceResponseBody::Data>) };
    inline DescribeIntelligentGuardTaskInstanceResponseBody& setData(const vector<DescribeIntelligentGuardTaskInstanceResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeIntelligentGuardTaskInstanceResponseBody& setData(vector<DescribeIntelligentGuardTaskInstanceResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeIntelligentGuardTaskInstanceResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeIntelligentGuardTaskInstanceResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeIntelligentGuardTaskInstanceResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeIntelligentGuardTaskInstanceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeIntelligentGuardTaskInstanceResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline DescribeIntelligentGuardTaskInstanceResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The business status code. The value is `200` if the query is successful.
    shared_ptr<string> code_ {};
    // The list of instances protected by the intelligent protection task returned on the current page. Each record contains the instance information and the task status for each protection type.
    shared_ptr<vector<DescribeIntelligentGuardTaskInstanceResponseBody::Data>> data_ {};
    // The message returned by the API. The value is `success` if the query is successful.
    shared_ptr<string> message_ {};
    // The page number returned in the current query.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries returned per page in the current query. The instance IDs are deduplicated.
    shared_ptr<int32_t> pageSize_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the query is successful. A value of `true` indicates success, and a value of `false` indicates failure.
    shared_ptr<bool> success_ {};
    // The total number of instances that meet the filter conditions. The instance IDs are deduplicated.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif

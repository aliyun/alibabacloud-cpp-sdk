// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFORECASTAGENTINSTANCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETFORECASTAGENTINSTANCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class GetForecastAgentInstanceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetForecastAgentInstanceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Root, root_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetForecastAgentInstanceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Root, root_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetForecastAgentInstanceResponseBody() = default ;
    GetForecastAgentInstanceResponseBody(const GetForecastAgentInstanceResponseBody &) = default ;
    GetForecastAgentInstanceResponseBody(GetForecastAgentInstanceResponseBody &&) = default ;
    GetForecastAgentInstanceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetForecastAgentInstanceResponseBody() = default ;
    GetForecastAgentInstanceResponseBody& operator=(const GetForecastAgentInstanceResponseBody &) = default ;
    GetForecastAgentInstanceResponseBody& operator=(GetForecastAgentInstanceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Root : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Root& obj) { 
        DARABONBA_PTR_TO_JSON(Exists, exists_);
        DARABONBA_PTR_TO_JSON(Instances, instances_);
      };
      friend void from_json(const Darabonba::Json& j, Root& obj) { 
        DARABONBA_PTR_FROM_JSON(Exists, exists_);
        DARABONBA_PTR_FROM_JSON(Instances, instances_);
      };
      Root() = default ;
      Root(const Root &) = default ;
      Root(Root &&) = default ;
      Root(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Root() = default ;
      Root& operator=(const Root &) = default ;
      Root& operator=(Root &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Instances : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Instances& obj) { 
          DARABONBA_PTR_TO_JSON(CurrentStep, currentStep_);
          DARABONBA_PTR_TO_JSON(FailureMessage, failureMessage_);
          DARABONBA_PTR_TO_JSON(ImageVersion, imageVersion_);
          DARABONBA_PTR_TO_JSON(InstanceUuid, instanceUuid_);
          DARABONBA_PTR_TO_JSON(RegionId, regionId_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        };
        friend void from_json(const Darabonba::Json& j, Instances& obj) { 
          DARABONBA_PTR_FROM_JSON(CurrentStep, currentStep_);
          DARABONBA_PTR_FROM_JSON(FailureMessage, failureMessage_);
          DARABONBA_PTR_FROM_JSON(ImageVersion, imageVersion_);
          DARABONBA_PTR_FROM_JSON(InstanceUuid, instanceUuid_);
          DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        };
        Instances() = default ;
        Instances(const Instances &) = default ;
        Instances(Instances &&) = default ;
        Instances(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Instances() = default ;
        Instances& operator=(const Instances &) = default ;
        Instances& operator=(Instances &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->currentStep_ == nullptr
        && this->failureMessage_ == nullptr && this->imageVersion_ == nullptr && this->instanceUuid_ == nullptr && this->regionId_ == nullptr && this->status_ == nullptr
        && this->taskId_ == nullptr; };
        // currentStep Field Functions 
        bool hasCurrentStep() const { return this->currentStep_ != nullptr;};
        void deleteCurrentStep() { this->currentStep_ = nullptr;};
        inline string getCurrentStep() const { DARABONBA_PTR_GET_DEFAULT(currentStep_, "") };
        inline Instances& setCurrentStep(string currentStep) { DARABONBA_PTR_SET_VALUE(currentStep_, currentStep) };


        // failureMessage Field Functions 
        bool hasFailureMessage() const { return this->failureMessage_ != nullptr;};
        void deleteFailureMessage() { this->failureMessage_ = nullptr;};
        inline string getFailureMessage() const { DARABONBA_PTR_GET_DEFAULT(failureMessage_, "") };
        inline Instances& setFailureMessage(string failureMessage) { DARABONBA_PTR_SET_VALUE(failureMessage_, failureMessage) };


        // imageVersion Field Functions 
        bool hasImageVersion() const { return this->imageVersion_ != nullptr;};
        void deleteImageVersion() { this->imageVersion_ = nullptr;};
        inline string getImageVersion() const { DARABONBA_PTR_GET_DEFAULT(imageVersion_, "") };
        inline Instances& setImageVersion(string imageVersion) { DARABONBA_PTR_SET_VALUE(imageVersion_, imageVersion) };


        // instanceUuid Field Functions 
        bool hasInstanceUuid() const { return this->instanceUuid_ != nullptr;};
        void deleteInstanceUuid() { this->instanceUuid_ = nullptr;};
        inline string getInstanceUuid() const { DARABONBA_PTR_GET_DEFAULT(instanceUuid_, "") };
        inline Instances& setInstanceUuid(string instanceUuid) { DARABONBA_PTR_SET_VALUE(instanceUuid_, instanceUuid) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline Instances& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Instances& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // taskId Field Functions 
        bool hasTaskId() const { return this->taskId_ != nullptr;};
        void deleteTaskId() { this->taskId_ = nullptr;};
        inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
        inline Instances& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      protected:
        // The current step number of the task.
        shared_ptr<string> currentStep_ {};
        // The failure message. This field is returned if the creation failed.
        shared_ptr<string> failureMessage_ {};
        // The image version.
        shared_ptr<string> imageVersion_ {};
        // The unique identifier of the database backup client on the destination server for restoration.
        // >You can call the [DescribeUniBackupDatabase](~~DescribeUniBackupDatabase~~) operation to obtain this parameter.
        shared_ptr<string> instanceUuid_ {};
        // The DMS service region. For valid values, see [RegionID parameter description](https://help.aliyun.com/document_detail/198107.html).
        // > Select the region closest to your application.
        shared_ptr<string> regionId_ {};
        // The filter condition for task running status groups.
        shared_ptr<string> status_ {};
        // The task ID.
        shared_ptr<string> taskId_ {};
      };

      virtual bool empty() const override { return this->exists_ == nullptr
        && this->instances_ == nullptr; };
      // exists Field Functions 
      bool hasExists() const { return this->exists_ != nullptr;};
      void deleteExists() { this->exists_ = nullptr;};
      inline bool getExists() const { DARABONBA_PTR_GET_DEFAULT(exists_, false) };
      inline Root& setExists(bool exists) { DARABONBA_PTR_SET_VALUE(exists_, exists) };


      // instances Field Functions 
      bool hasInstances() const { return this->instances_ != nullptr;};
      void deleteInstances() { this->instances_ = nullptr;};
      inline const vector<Root::Instances> & getInstances() const { DARABONBA_PTR_GET_CONST(instances_, vector<Root::Instances>) };
      inline vector<Root::Instances> getInstances() { DARABONBA_PTR_GET(instances_, vector<Root::Instances>) };
      inline Root& setInstances(const vector<Root::Instances> & instances) { DARABONBA_PTR_SET_VALUE(instances_, instances) };
      inline Root& setInstances(vector<Root::Instances> && instances) { DARABONBA_PTR_SET_RVALUE(instances_, instances) };


    protected:
      // Indicates whether the budget name already exists.
      shared_ptr<bool> exists_ {};
      // The instance alias.
      shared_ptr<vector<Root::Instances>> instances_ {};
    };

    virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->root_ == nullptr && this->success_ == nullptr; };
    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetForecastAgentInstanceResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetForecastAgentInstanceResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetForecastAgentInstanceResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetForecastAgentInstanceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // root Field Functions 
    bool hasRoot() const { return this->root_ != nullptr;};
    void deleteRoot() { this->root_ = nullptr;};
    inline const GetForecastAgentInstanceResponseBody::Root & getRoot() const { DARABONBA_PTR_GET_CONST(root_, GetForecastAgentInstanceResponseBody::Root) };
    inline GetForecastAgentInstanceResponseBody::Root getRoot() { DARABONBA_PTR_GET(root_, GetForecastAgentInstanceResponseBody::Root) };
    inline GetForecastAgentInstanceResponseBody& setRoot(const GetForecastAgentInstanceResponseBody::Root & root) { DARABONBA_PTR_SET_VALUE(root_, root) };
    inline GetForecastAgentInstanceResponseBody& setRoot(GetForecastAgentInstanceResponseBody::Root && root) { DARABONBA_PTR_SET_RVALUE(root_, root) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetForecastAgentInstanceResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code.
    shared_ptr<string> errorCode_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message returned if the request failed.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The Dify-related information.
    shared_ptr<GetForecastAgentInstanceResponseBody::Root> root_ {};
    // Indicates whether the request was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif

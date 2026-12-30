// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSTACKTRIGGERRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSTACKTRIGGERRESULTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace IaCService20210806
{
namespace Models
{
  class GetStackTriggerResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetStackTriggerResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(stackResult, stackResult_);
      DARABONBA_PTR_TO_JSON(triggerId, triggerId_);
    };
    friend void from_json(const Darabonba::Json& j, GetStackTriggerResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(stackResult, stackResult_);
      DARABONBA_PTR_FROM_JSON(triggerId, triggerId_);
    };
    GetStackTriggerResultResponseBody() = default ;
    GetStackTriggerResultResponseBody(const GetStackTriggerResultResponseBody &) = default ;
    GetStackTriggerResultResponseBody(GetStackTriggerResultResponseBody &&) = default ;
    GetStackTriggerResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetStackTriggerResultResponseBody() = default ;
    GetStackTriggerResultResponseBody& operator=(const GetStackTriggerResultResponseBody &) = default ;
    GetStackTriggerResultResponseBody& operator=(GetStackTriggerResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class StackResult : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const StackResult& obj) { 
        DARABONBA_PTR_TO_JSON(deployments, deployments_);
        DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(stackId, stackId_);
        DARABONBA_PTR_TO_JSON(stackName, stackName_);
        DARABONBA_PTR_TO_JSON(stackStatus, stackStatus_);
        DARABONBA_PTR_TO_JSON(triggeredStatus, triggeredStatus_);
      };
      friend void from_json(const Darabonba::Json& j, StackResult& obj) { 
        DARABONBA_PTR_FROM_JSON(deployments, deployments_);
        DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(stackId, stackId_);
        DARABONBA_PTR_FROM_JSON(stackName, stackName_);
        DARABONBA_PTR_FROM_JSON(stackStatus, stackStatus_);
        DARABONBA_PTR_FROM_JSON(triggeredStatus, triggeredStatus_);
      };
      StackResult() = default ;
      StackResult(const StackResult &) = default ;
      StackResult(StackResult &&) = default ;
      StackResult(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~StackResult() = default ;
      StackResult& operator=(const StackResult &) = default ;
      StackResult& operator=(StackResult &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Deployments : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Deployments& obj) { 
          DARABONBA_PTR_TO_JSON(deploymentName, deploymentName_);
          DARABONBA_PTR_TO_JSON(jobResult, jobResult_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(url, url_);
        };
        friend void from_json(const Darabonba::Json& j, Deployments& obj) { 
          DARABONBA_PTR_FROM_JSON(deploymentName, deploymentName_);
          DARABONBA_PTR_FROM_JSON(jobResult, jobResult_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(url, url_);
        };
        Deployments() = default ;
        Deployments(const Deployments &) = default ;
        Deployments(Deployments &&) = default ;
        Deployments(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Deployments() = default ;
        Deployments& operator=(const Deployments &) = default ;
        Deployments& operator=(Deployments &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->deploymentName_ == nullptr
        && this->jobResult_ == nullptr && this->status_ == nullptr && this->url_ == nullptr; };
        // deploymentName Field Functions 
        bool hasDeploymentName() const { return this->deploymentName_ != nullptr;};
        void deleteDeploymentName() { this->deploymentName_ = nullptr;};
        inline string getDeploymentName() const { DARABONBA_PTR_GET_DEFAULT(deploymentName_, "") };
        inline Deployments& setDeploymentName(string deploymentName) { DARABONBA_PTR_SET_VALUE(deploymentName_, deploymentName) };


        // jobResult Field Functions 
        bool hasJobResult() const { return this->jobResult_ != nullptr;};
        void deleteJobResult() { this->jobResult_ = nullptr;};
        inline string getJobResult() const { DARABONBA_PTR_GET_DEFAULT(jobResult_, "") };
        inline Deployments& setJobResult(string jobResult) { DARABONBA_PTR_SET_VALUE(jobResult_, jobResult) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Deployments& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline Deployments& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The name of the deployment.
        shared_ptr<string> deploymentName_ {};
        // The execution results or failure cause returned by the job.
        shared_ptr<string> jobResult_ {};
        // The job status corresponding to the deployment. For example, `Planning` indicates that a plan is being generated, `Planned` indicates that the plan has been generated, and `Applied` indicates that the changes have been applied.
        shared_ptr<string> status_ {};
        // The URL used to view the execution details of the deployment.
        shared_ptr<string> url_ {};
      };

      virtual bool empty() const override { return this->deployments_ == nullptr
        && this->errorCode_ == nullptr && this->message_ == nullptr && this->stackId_ == nullptr && this->stackName_ == nullptr && this->stackStatus_ == nullptr
        && this->triggeredStatus_ == nullptr; };
      // deployments Field Functions 
      bool hasDeployments() const { return this->deployments_ != nullptr;};
      void deleteDeployments() { this->deployments_ = nullptr;};
      inline const vector<StackResult::Deployments> & getDeployments() const { DARABONBA_PTR_GET_CONST(deployments_, vector<StackResult::Deployments>) };
      inline vector<StackResult::Deployments> getDeployments() { DARABONBA_PTR_GET(deployments_, vector<StackResult::Deployments>) };
      inline StackResult& setDeployments(const vector<StackResult::Deployments> & deployments) { DARABONBA_PTR_SET_VALUE(deployments_, deployments) };
      inline StackResult& setDeployments(vector<StackResult::Deployments> && deployments) { DARABONBA_PTR_SET_RVALUE(deployments_, deployments) };


      // errorCode Field Functions 
      bool hasErrorCode() const { return this->errorCode_ != nullptr;};
      void deleteErrorCode() { this->errorCode_ = nullptr;};
      inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
      inline StackResult& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline StackResult& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // stackId Field Functions 
      bool hasStackId() const { return this->stackId_ != nullptr;};
      void deleteStackId() { this->stackId_ = nullptr;};
      inline string getStackId() const { DARABONBA_PTR_GET_DEFAULT(stackId_, "") };
      inline StackResult& setStackId(string stackId) { DARABONBA_PTR_SET_VALUE(stackId_, stackId) };


      // stackName Field Functions 
      bool hasStackName() const { return this->stackName_ != nullptr;};
      void deleteStackName() { this->stackName_ = nullptr;};
      inline string getStackName() const { DARABONBA_PTR_GET_DEFAULT(stackName_, "") };
      inline StackResult& setStackName(string stackName) { DARABONBA_PTR_SET_VALUE(stackName_, stackName) };


      // stackStatus Field Functions 
      bool hasStackStatus() const { return this->stackStatus_ != nullptr;};
      void deleteStackStatus() { this->stackStatus_ = nullptr;};
      inline string getStackStatus() const { DARABONBA_PTR_GET_DEFAULT(stackStatus_, "") };
      inline StackResult& setStackStatus(string stackStatus) { DARABONBA_PTR_SET_VALUE(stackStatus_, stackStatus) };


      // triggeredStatus Field Functions 
      bool hasTriggeredStatus() const { return this->triggeredStatus_ != nullptr;};
      void deleteTriggeredStatus() { this->triggeredStatus_ = nullptr;};
      inline string getTriggeredStatus() const { DARABONBA_PTR_GET_DEFAULT(triggeredStatus_, "") };
      inline StackResult& setTriggeredStatus(string triggeredStatus) { DARABONBA_PTR_SET_VALUE(triggeredStatus_, triggeredStatus) };


    protected:
      // The list of deployment details for the current stack. This list may be empty if the deployment records have not been generated.
      shared_ptr<vector<StackResult::Deployments>> deployments_ {};
      // The error code returned when the execution of the current stack fails. For example, `StackDeployment.NotFound` may be returned if no deployment records are found.
      shared_ptr<string> errorCode_ {};
      // The description of the execution results for the current stack. If the execution fails, you can troubleshoot the cause by checking the error code and deployment details.
      shared_ptr<string> message_ {};
      // The ID of the stack. You must use the stack ID specified during the trigger operation to query the results.
      shared_ptr<string> stackId_ {};
      // The name of the stack.
      shared_ptr<string> stackName_ {};
      // The execution status of the current stack. For example, `Waiting` indicates that the execution is pending, `Deploying` indicates that the execution is in progress, `Deployed` indicates that the current operation is complete, and `Errored` indicates that the execution failed. `Deployed` may also be returned when a plan is complete. Check the deployment details to determine whether the resource changes have been executed.
      shared_ptr<string> stackStatus_ {};
      // The overall status of the trigger event. For example, `Running` indicates that the event continues to execute, `Success` indicates success, `Errored` indicates that the event failed, and `Canceled` indicates that the event was canceled. This field may not be returned for a historical record.
      shared_ptr<string> triggeredStatus_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->stackResult_ == nullptr && this->triggerId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetStackTriggerResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // stackResult Field Functions 
    bool hasStackResult() const { return this->stackResult_ != nullptr;};
    void deleteStackResult() { this->stackResult_ = nullptr;};
    inline const GetStackTriggerResultResponseBody::StackResult & getStackResult() const { DARABONBA_PTR_GET_CONST(stackResult_, GetStackTriggerResultResponseBody::StackResult) };
    inline GetStackTriggerResultResponseBody::StackResult getStackResult() { DARABONBA_PTR_GET(stackResult_, GetStackTriggerResultResponseBody::StackResult) };
    inline GetStackTriggerResultResponseBody& setStackResult(const GetStackTriggerResultResponseBody::StackResult & stackResult) { DARABONBA_PTR_SET_VALUE(stackResult_, stackResult) };
    inline GetStackTriggerResultResponseBody& setStackResult(GetStackTriggerResultResponseBody::StackResult && stackResult) { DARABONBA_PTR_SET_RVALUE(stackResult_, stackResult) };


    // triggerId Field Functions 
    bool hasTriggerId() const { return this->triggerId_ != nullptr;};
    void deleteTriggerId() { this->triggerId_ = nullptr;};
    inline string getTriggerId() const { DARABONBA_PTR_GET_DEFAULT(triggerId_, "") };
    inline GetStackTriggerResultResponseBody& setTriggerId(string triggerId) { DARABONBA_PTR_SET_VALUE(triggerId_, triggerId) };


  protected:
    // The unique identifier of the request, which is used for troubleshooting.
    shared_ptr<string> requestId_ {};
    // The execution results of the specified stack in the current trigger operation.
    shared_ptr<GetStackTriggerResultResponseBody::StackResult> stackResult_ {};
    // The ID of the trigger operation. This ID is used together with the stack ID to query the execution results.
    shared_ptr<string> triggerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace IaCService20210806
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMULTIMODALTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEMULTIMODALTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class CreateMultiModalTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateMultiModalTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
      DARABONBA_ANY_TO_JSON(args, args_);
      DARABONBA_PTR_TO_JSON(arn, arn_);
      DARABONBA_PTR_TO_JSON(evaluatorRef, evaluatorRef_);
      DARABONBA_PTR_TO_JSON(ossRegion, ossRegion_);
      DARABONBA_PTR_TO_JSON(prompt, prompt_);
      DARABONBA_PTR_TO_JSON(taskName, taskName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateMultiModalTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
      DARABONBA_ANY_FROM_JSON(args, args_);
      DARABONBA_PTR_FROM_JSON(arn, arn_);
      DARABONBA_PTR_FROM_JSON(evaluatorRef, evaluatorRef_);
      DARABONBA_PTR_FROM_JSON(ossRegion, ossRegion_);
      DARABONBA_PTR_FROM_JSON(prompt, prompt_);
      DARABONBA_PTR_FROM_JSON(taskName, taskName_);
    };
    CreateMultiModalTaskRequest() = default ;
    CreateMultiModalTaskRequest(const CreateMultiModalTaskRequest &) = default ;
    CreateMultiModalTaskRequest(CreateMultiModalTaskRequest &&) = default ;
    CreateMultiModalTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateMultiModalTaskRequest() = default ;
    CreateMultiModalTaskRequest& operator=(const CreateMultiModalTaskRequest &) = default ;
    CreateMultiModalTaskRequest& operator=(CreateMultiModalTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentSpace_ == nullptr
        && this->args_ == nullptr && this->arn_ == nullptr && this->evaluatorRef_ == nullptr && this->ossRegion_ == nullptr && this->prompt_ == nullptr
        && this->taskName_ == nullptr; };
    // agentSpace Field Functions 
    bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
    void deleteAgentSpace() { this->agentSpace_ = nullptr;};
    inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
    inline CreateMultiModalTaskRequest& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


    // args Field Functions 
    bool hasArgs() const { return this->args_ != nullptr;};
    void deleteArgs() { this->args_ = nullptr;};
    inline     const Darabonba::Json & getArgs() const { DARABONBA_GET(args_) };
    Darabonba::Json & getArgs() { DARABONBA_GET(args_) };
    inline CreateMultiModalTaskRequest& setArgs(const Darabonba::Json & args) { DARABONBA_SET_VALUE(args_, args) };
    inline CreateMultiModalTaskRequest& setArgs(Darabonba::Json && args) { DARABONBA_SET_RVALUE(args_, args) };


    // arn Field Functions 
    bool hasArn() const { return this->arn_ != nullptr;};
    void deleteArn() { this->arn_ = nullptr;};
    inline string getArn() const { DARABONBA_PTR_GET_DEFAULT(arn_, "") };
    inline CreateMultiModalTaskRequest& setArn(string arn) { DARABONBA_PTR_SET_VALUE(arn_, arn) };


    // evaluatorRef Field Functions 
    bool hasEvaluatorRef() const { return this->evaluatorRef_ != nullptr;};
    void deleteEvaluatorRef() { this->evaluatorRef_ = nullptr;};
    inline string getEvaluatorRef() const { DARABONBA_PTR_GET_DEFAULT(evaluatorRef_, "") };
    inline CreateMultiModalTaskRequest& setEvaluatorRef(string evaluatorRef) { DARABONBA_PTR_SET_VALUE(evaluatorRef_, evaluatorRef) };


    // ossRegion Field Functions 
    bool hasOssRegion() const { return this->ossRegion_ != nullptr;};
    void deleteOssRegion() { this->ossRegion_ = nullptr;};
    inline string getOssRegion() const { DARABONBA_PTR_GET_DEFAULT(ossRegion_, "") };
    inline CreateMultiModalTaskRequest& setOssRegion(string ossRegion) { DARABONBA_PTR_SET_VALUE(ossRegion_, ossRegion) };


    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline CreateMultiModalTaskRequest& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    // taskName Field Functions 
    bool hasTaskName() const { return this->taskName_ != nullptr;};
    void deleteTaskName() { this->taskName_ = nullptr;};
    inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
    inline CreateMultiModalTaskRequest& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


  protected:
    // The AgentSpace name. It must be 3 to 63 characters in length and can contain only lowercase letters, digits, and hyphens. It must start and end with a letter or a digit.
    // 
    // This parameter is required.
    shared_ptr<string> agentSpace_ {};
    // The input parameters for the evaluator. The keys are defined by the evaluator specified by evaluatorRef. Example for national subsidy image inspection: {"imageUrl":"https://example.com/label.jpg"}.
    // 
    // This parameter is required.
    Darabonba::Json args_ {};
    // The ARN of the role used to access OSS or SLS, such as acs:ram::<accountId>:role/<roleName>. It is used to derive the signature region.
    shared_ptr<string> arn_ {};
    // The name of the evaluator registered as a public API. If the evaluator is not registered, not exposed as a public API, or the current version is invalid, a 400 error is returned.
    // 
    // This parameter is required.
    shared_ptr<string> evaluatorRef_ {};
    // The signature region when the media is stored in OSS or SLS, such as cn-hangzhou. This parameter is used only when the region cannot be determined from the URL itself.
    shared_ptr<string> ossRegion_ {};
    // The evaluation prompt. If omitted, it is processed as an empty string. The maximum length is 2,000 characters, counted by Unicode code points.
    shared_ptr<string> prompt_ {};
    // The task name, used to group multiple calls of the same business line in the console. If omitted or empty, agentloop-media-process is used. The maximum length is 128 characters. Control characters are not allowed.
    shared_ptr<string> taskName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

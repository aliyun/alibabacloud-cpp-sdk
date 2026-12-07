// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEWORKSPACECROSSACCOUNTACRCONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEWORKSPACECROSSACCOUNTACRCONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateWorkspaceCrossAccountAcrConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateWorkspaceCrossAccountAcrConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateWorkspaceCrossAccountAcrConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    CreateWorkspaceCrossAccountAcrConfigResponseBody() = default ;
    CreateWorkspaceCrossAccountAcrConfigResponseBody(const CreateWorkspaceCrossAccountAcrConfigResponseBody &) = default ;
    CreateWorkspaceCrossAccountAcrConfigResponseBody(CreateWorkspaceCrossAccountAcrConfigResponseBody &&) = default ;
    CreateWorkspaceCrossAccountAcrConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateWorkspaceCrossAccountAcrConfigResponseBody() = default ;
    CreateWorkspaceCrossAccountAcrConfigResponseBody& operator=(const CreateWorkspaceCrossAccountAcrConfigResponseBody &) = default ;
    CreateWorkspaceCrossAccountAcrConfigResponseBody& operator=(CreateWorkspaceCrossAccountAcrConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(instanceName, instanceName_);
        DARABONBA_PTR_TO_JSON(pullRoleArn, pullRoleArn_);
        DARABONBA_PTR_TO_JSON(relatedAgentCount, relatedAgentCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(instanceName, instanceName_);
        DARABONBA_PTR_FROM_JSON(pullRoleArn, pullRoleArn_);
        DARABONBA_PTR_FROM_JSON(relatedAgentCount, relatedAgentCount_);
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
      virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->instanceName_ == nullptr && this->pullRoleArn_ == nullptr && this->relatedAgentCount_ == nullptr; };
      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Data& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // instanceName Field Functions 
      bool hasInstanceName() const { return this->instanceName_ != nullptr;};
      void deleteInstanceName() { this->instanceName_ = nullptr;};
      inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
      inline Data& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


      // pullRoleArn Field Functions 
      bool hasPullRoleArn() const { return this->pullRoleArn_ != nullptr;};
      void deletePullRoleArn() { this->pullRoleArn_ = nullptr;};
      inline string getPullRoleArn() const { DARABONBA_PTR_GET_DEFAULT(pullRoleArn_, "") };
      inline Data& setPullRoleArn(string pullRoleArn) { DARABONBA_PTR_SET_VALUE(pullRoleArn_, pullRoleArn) };


      // relatedAgentCount Field Functions 
      bool hasRelatedAgentCount() const { return this->relatedAgentCount_ != nullptr;};
      void deleteRelatedAgentCount() { this->relatedAgentCount_ = nullptr;};
      inline int64_t getRelatedAgentCount() const { DARABONBA_PTR_GET_DEFAULT(relatedAgentCount_, 0L) };
      inline Data& setRelatedAgentCount(int64_t relatedAgentCount) { DARABONBA_PTR_SET_VALUE(relatedAgentCount_, relatedAgentCount) };


    protected:
      // The ACR Enterprise instance ID of the account that owns the image. The instance must be in the same region as the current workspace.
      // 
      // This parameter is required.
      shared_ptr<string> instanceId_ {};
      // The ACR instance name.
      // 
      // This parameter is required.
      shared_ptr<string> instanceName_ {};
      // The RAM pull role ARN of the account that owns the image. The role must trust agentcore.aliyuncs.com and have permissions to query the instance.
      // 
      // This parameter is required.
      shared_ptr<string> pullRoleArn_ {};
      // The number of agents that use this instance and have at least one running version in the current workspace. The count is deduplicated by agentId and includes agents that pull images directly and agents that have caching enabled.
      // 
      // This parameter is required.
      shared_ptr<int64_t> relatedAgentCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateWorkspaceCrossAccountAcrConfigResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateWorkspaceCrossAccountAcrConfigResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateWorkspaceCrossAccountAcrConfigResponseBody::Data) };
    inline CreateWorkspaceCrossAccountAcrConfigResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateWorkspaceCrossAccountAcrConfigResponseBody::Data) };
    inline CreateWorkspaceCrossAccountAcrConfigResponseBody& setData(const CreateWorkspaceCrossAccountAcrConfigResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateWorkspaceCrossAccountAcrConfigResponseBody& setData(CreateWorkspaceCrossAccountAcrConfigResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline CreateWorkspaceCrossAccountAcrConfigResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateWorkspaceCrossAccountAcrConfigResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateWorkspaceCrossAccountAcrConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateWorkspaceCrossAccountAcrConfigResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business status code.
    // 
    // This parameter is required.
    shared_ptr<string> code_ {};
    // The saved cross-account ACR configuration for the workspace.
    // 
    // This parameter is required.
    shared_ptr<CreateWorkspaceCrossAccountAcrConfigResponseBody::Data> data_ {};
    // The HTTP status code.
    // 
    // This parameter is required.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The response message.
    // 
    // This parameter is required.
    shared_ptr<string> message_ {};
    // The request ID.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif

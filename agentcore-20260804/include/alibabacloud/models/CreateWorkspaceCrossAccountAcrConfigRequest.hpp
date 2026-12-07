// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEWORKSPACECROSSACCOUNTACRCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEWORKSPACECROSSACCOUNTACRCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateWorkspaceCrossAccountAcrConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateWorkspaceCrossAccountAcrConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, CreateWorkspaceCrossAccountAcrConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    CreateWorkspaceCrossAccountAcrConfigRequest() = default ;
    CreateWorkspaceCrossAccountAcrConfigRequest(const CreateWorkspaceCrossAccountAcrConfigRequest &) = default ;
    CreateWorkspaceCrossAccountAcrConfigRequest(CreateWorkspaceCrossAccountAcrConfigRequest &&) = default ;
    CreateWorkspaceCrossAccountAcrConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateWorkspaceCrossAccountAcrConfigRequest() = default ;
    CreateWorkspaceCrossAccountAcrConfigRequest& operator=(const CreateWorkspaceCrossAccountAcrConfigRequest &) = default ;
    CreateWorkspaceCrossAccountAcrConfigRequest& operator=(CreateWorkspaceCrossAccountAcrConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(pullRoleArn, pullRoleArn_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(pullRoleArn, pullRoleArn_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->pullRoleArn_ == nullptr; };
      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Body& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // pullRoleArn Field Functions 
      bool hasPullRoleArn() const { return this->pullRoleArn_ != nullptr;};
      void deletePullRoleArn() { this->pullRoleArn_ = nullptr;};
      inline string getPullRoleArn() const { DARABONBA_PTR_GET_DEFAULT(pullRoleArn_, "") };
      inline Body& setPullRoleArn(string pullRoleArn) { DARABONBA_PTR_SET_VALUE(pullRoleArn_, pullRoleArn) };


    protected:
      // The ACR Enterprise instance ID of the account that owns the image. The instance must be in the same region as the current workspace.
      // 
      // This parameter is required.
      shared_ptr<string> instanceId_ {};
      // The RAM pull role ARN of the account that owns the image. The role must trust agentcore.aliyuncs.com and have permissions to query the instance.
      // 
      // This parameter is required.
      shared_ptr<string> pullRoleArn_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CreateWorkspaceCrossAccountAcrConfigRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CreateWorkspaceCrossAccountAcrConfigRequest::Body) };
    inline CreateWorkspaceCrossAccountAcrConfigRequest::Body getBody() { DARABONBA_PTR_GET(body_, CreateWorkspaceCrossAccountAcrConfigRequest::Body) };
    inline CreateWorkspaceCrossAccountAcrConfigRequest& setBody(const CreateWorkspaceCrossAccountAcrConfigRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CreateWorkspaceCrossAccountAcrConfigRequest& setBody(CreateWorkspaceCrossAccountAcrConfigRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // Specifies the ACR Enterprise instance ID and RAM pull role ARN of the account that owns the image for shared use in the current workspace.
    // 
    // This parameter is required.
    shared_ptr<CreateWorkspaceCrossAccountAcrConfigRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif

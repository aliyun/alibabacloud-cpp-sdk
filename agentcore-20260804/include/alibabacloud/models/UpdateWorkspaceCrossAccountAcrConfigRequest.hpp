// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEWORKSPACECROSSACCOUNTACRCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEWORKSPACECROSSACCOUNTACRCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class UpdateWorkspaceCrossAccountAcrConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateWorkspaceCrossAccountAcrConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateWorkspaceCrossAccountAcrConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    UpdateWorkspaceCrossAccountAcrConfigRequest() = default ;
    UpdateWorkspaceCrossAccountAcrConfigRequest(const UpdateWorkspaceCrossAccountAcrConfigRequest &) = default ;
    UpdateWorkspaceCrossAccountAcrConfigRequest(UpdateWorkspaceCrossAccountAcrConfigRequest &&) = default ;
    UpdateWorkspaceCrossAccountAcrConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateWorkspaceCrossAccountAcrConfigRequest() = default ;
    UpdateWorkspaceCrossAccountAcrConfigRequest& operator=(const UpdateWorkspaceCrossAccountAcrConfigRequest &) = default ;
    UpdateWorkspaceCrossAccountAcrConfigRequest& operator=(UpdateWorkspaceCrossAccountAcrConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(impactToken, impactToken_);
        DARABONBA_PTR_TO_JSON(pullRoleArn, pullRoleArn_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(impactToken, impactToken_);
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
      virtual bool empty() const override { return this->impactToken_ == nullptr
        && this->pullRoleArn_ == nullptr; };
      // impactToken Field Functions 
      bool hasImpactToken() const { return this->impactToken_ != nullptr;};
      void deleteImpactToken() { this->impactToken_ = nullptr;};
      inline string getImpactToken() const { DARABONBA_PTR_GET_DEFAULT(impactToken_, "") };
      inline Body& setImpactToken(string impactToken) { DARABONBA_PTR_SET_VALUE(impactToken_, impactToken) };


      // pullRoleArn Field Functions 
      bool hasPullRoleArn() const { return this->pullRoleArn_ != nullptr;};
      void deletePullRoleArn() { this->pullRoleArn_ = nullptr;};
      inline string getPullRoleArn() const { DARABONBA_PTR_GET_DEFAULT(pullRoleArn_, "") };
      inline Body& setPullRoleArn(string pullRoleArn) { DARABONBA_PTR_SET_VALUE(pullRoleArn_, pullRoleArn) };


    protected:
      // The original credential obtained from the associated agent list upon user confirmation. This parameter is required even if the number of associated agents is zero.
      // 
      // This parameter is required.
      shared_ptr<string> impactToken_ {};
      // The RAM pull role ARN of the account that owns the image. The role must trust agentcore.aliyuncs.com and have permissions to query the instance.
      // 
      // This parameter is required.
      shared_ptr<string> pullRoleArn_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const UpdateWorkspaceCrossAccountAcrConfigRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, UpdateWorkspaceCrossAccountAcrConfigRequest::Body) };
    inline UpdateWorkspaceCrossAccountAcrConfigRequest::Body getBody() { DARABONBA_PTR_GET(body_, UpdateWorkspaceCrossAccountAcrConfigRequest::Body) };
    inline UpdateWorkspaceCrossAccountAcrConfigRequest& setBody(const UpdateWorkspaceCrossAccountAcrConfigRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UpdateWorkspaceCrossAccountAcrConfigRequest& setBody(UpdateWorkspaceCrossAccountAcrConfigRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // Specifies the new RAM pull role ARN and the impactToken obtained when the user confirms the list of associated agents. This credential is required even if the list is empty.
    // 
    // This parameter is required.
    shared_ptr<UpdateWorkspaceCrossAccountAcrConfigRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif

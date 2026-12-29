// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEIDENTITYPROVIDERSCIMREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEIDENTITYPROVIDERSCIMREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class UpdateIdentityProviderSCIMRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateIdentityProviderSCIMRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateIdentityProviderSCIMRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    UpdateIdentityProviderSCIMRequest() = default ;
    UpdateIdentityProviderSCIMRequest(const UpdateIdentityProviderSCIMRequest &) = default ;
    UpdateIdentityProviderSCIMRequest(UpdateIdentityProviderSCIMRequest &&) = default ;
    UpdateIdentityProviderSCIMRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateIdentityProviderSCIMRequest() = default ;
    UpdateIdentityProviderSCIMRequest& operator=(const UpdateIdentityProviderSCIMRequest &) = default ;
    UpdateIdentityProviderSCIMRequest& operator=(UpdateIdentityProviderSCIMRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(clearSource, clearSource_);
        DARABONBA_PTR_TO_JSON(confirmation, confirmation_);
        DARABONBA_PTR_TO_JSON(syncEnabled, syncEnabled_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(clearSource, clearSource_);
        DARABONBA_PTR_FROM_JSON(confirmation, confirmation_);
        DARABONBA_PTR_FROM_JSON(syncEnabled, syncEnabled_);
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
      virtual bool empty() const override { return this->clearSource_ == nullptr
        && this->confirmation_ == nullptr && this->syncEnabled_ == nullptr; };
      // clearSource Field Functions 
      bool hasClearSource() const { return this->clearSource_ != nullptr;};
      void deleteClearSource() { this->clearSource_ = nullptr;};
      inline string getClearSource() const { DARABONBA_PTR_GET_DEFAULT(clearSource_, "") };
      inline Body& setClearSource(string clearSource) { DARABONBA_PTR_SET_VALUE(clearSource_, clearSource) };


      // confirmation Field Functions 
      bool hasConfirmation() const { return this->confirmation_ != nullptr;};
      void deleteConfirmation() { this->confirmation_ = nullptr;};
      inline string getConfirmation() const { DARABONBA_PTR_GET_DEFAULT(confirmation_, "") };
      inline Body& setConfirmation(string confirmation) { DARABONBA_PTR_SET_VALUE(confirmation_, confirmation) };


      // syncEnabled Field Functions 
      bool hasSyncEnabled() const { return this->syncEnabled_ != nullptr;};
      void deleteSyncEnabled() { this->syncEnabled_ = nullptr;};
      inline bool getSyncEnabled() const { DARABONBA_PTR_GET_DEFAULT(syncEnabled_, false) };
      inline Body& setSyncEnabled(bool syncEnabled) { DARABONBA_PTR_SET_VALUE(syncEnabled_, syncEnabled) };


    protected:
      // When switching methods, set this parameter to JIT or SCIM based on the conflict prompt. You must also pass syncEnabled=false and confirmation. Omit this parameter for normal disabling to retain existing users.
      shared_ptr<string> clearSource_ {};
      // Pass the summary from the conflict prompt only after confirming deletion. If the user set changes, you must confirm again. Submit the target configuration only after the cleanup task succeeds.
      shared_ptr<string> confirmation_ {};
      // Do not set this parameter to true during CustomSSO initialization. You can only update this parameter later by calling UpdateIdentityProviderSCIM. Determine the result based on operationStatus.
      // 
      // This parameter is required.
      shared_ptr<bool> syncEnabled_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const UpdateIdentityProviderSCIMRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, UpdateIdentityProviderSCIMRequest::Body) };
    inline UpdateIdentityProviderSCIMRequest::Body getBody() { DARABONBA_PTR_GET(body_, UpdateIdentityProviderSCIMRequest::Body) };
    inline UpdateIdentityProviderSCIMRequest& setBody(const UpdateIdentityProviderSCIMRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UpdateIdentityProviderSCIMRequest& setBody(UpdateIdentityProviderSCIMRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // Submit business parameters as described in this operation. The body parameters of public APIs are mapped to backend wrappers by the gateway. Do not mix them with direct backend body wrappers.
    // 
    // This parameter is required.
    shared_ptr<UpdateIdentityProviderSCIMRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFILESTORAGECREDENTIALWITHENVREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETFILESTORAGECREDENTIALWITHENVREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class GetFileStorageCredentialWithEnvRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFileStorageCredentialWithEnvRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(Purpose, purpose_);
      DARABONBA_PTR_TO_JSON(UseVpcEndpoint, useVpcEndpoint_);
    };
    friend void from_json(const Darabonba::Json& j, GetFileStorageCredentialWithEnvRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(Purpose, purpose_);
      DARABONBA_PTR_FROM_JSON(UseVpcEndpoint, useVpcEndpoint_);
    };
    GetFileStorageCredentialWithEnvRequest() = default ;
    GetFileStorageCredentialWithEnvRequest(const GetFileStorageCredentialWithEnvRequest &) = default ;
    GetFileStorageCredentialWithEnvRequest(GetFileStorageCredentialWithEnvRequest &&) = default ;
    GetFileStorageCredentialWithEnvRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFileStorageCredentialWithEnvRequest() = default ;
    GetFileStorageCredentialWithEnvRequest& operator=(const GetFileStorageCredentialWithEnvRequest &) = default ;
    GetFileStorageCredentialWithEnvRequest& operator=(GetFileStorageCredentialWithEnvRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->env_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr && this->purpose_ == nullptr && this->useVpcEndpoint_ == nullptr; };
    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline GetFileStorageCredentialWithEnvRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline GetFileStorageCredentialWithEnvRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline GetFileStorageCredentialWithEnvRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline GetFileStorageCredentialWithEnvRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // purpose Field Functions 
    bool hasPurpose() const { return this->purpose_ != nullptr;};
    void deletePurpose() { this->purpose_ = nullptr;};
    inline string getPurpose() const { DARABONBA_PTR_GET_DEFAULT(purpose_, "") };
    inline GetFileStorageCredentialWithEnvRequest& setPurpose(string purpose) { DARABONBA_PTR_SET_VALUE(purpose_, purpose) };


    // useVpcEndpoint Field Functions 
    bool hasUseVpcEndpoint() const { return this->useVpcEndpoint_ != nullptr;};
    void deleteUseVpcEndpoint() { this->useVpcEndpoint_ = nullptr;};
    inline bool getUseVpcEndpoint() const { DARABONBA_PTR_GET_DEFAULT(useVpcEndpoint_, false) };
    inline GetFileStorageCredentialWithEnvRequest& setUseVpcEndpoint(bool useVpcEndpoint) { DARABONBA_PTR_SET_VALUE(useVpcEndpoint_, useVpcEndpoint) };


  protected:
    // The environment identifier. Valid values: DEV and PROD. If this parameter is not specified, the default environment logic of the project is used.
    shared_ptr<string> env_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator user ID.
    shared_ptr<string> opUserId_ {};
    // The project ID. This parameter is required when the temporary authorization is used to create a resource file.
    shared_ptr<int64_t> projectId_ {};
    // The purpose of the authorization. Valid values: RESOURCE (used to create a resource file), COMPUTE_SOURCE_SETTING (used to store compute source configurations), and NONE (no specific purpose). Default value: NONE.
    shared_ptr<string> purpose_ {};
    // Specifies whether to use the internal endpoint. Default value: false.
    shared_ptr<bool> useVpcEndpoint_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif

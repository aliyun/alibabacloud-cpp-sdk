// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATETENANTROLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATETENANTROLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class CreateTenantRoleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateTenantRoleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateTenantRoleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    CreateTenantRoleRequest() = default ;
    CreateTenantRoleRequest(const CreateTenantRoleRequest &) = default ;
    CreateTenantRoleRequest(CreateTenantRoleRequest &&) = default ;
    CreateTenantRoleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateTenantRoleRequest() = default ;
    CreateTenantRoleRequest& operator=(const CreateTenantRoleRequest &) = default ;
    CreateTenantRoleRequest& operator=(CreateTenantRoleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->region_ == nullptr && this->tenantId_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline CreateTenantRoleRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline CreateTenantRoleRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateTenantRoleRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The JSON request body. The name field specifies the name of the new tenant role, and the policy field specifies an optional JSON string for the policy.
    shared_ptr<string> body_ {};
    // The region ID. If you do not specify this parameter, the region of the current request is used.
    shared_ptr<string> region_ {};
    // The ID of the MaxCompute tenant. If you do not specify this parameter, the tenant to which the current caller belongs is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

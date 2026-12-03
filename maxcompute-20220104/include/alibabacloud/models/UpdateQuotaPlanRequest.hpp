// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEQUOTAPLANREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEQUOTAPLANREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class UpdateQuotaPlanRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateQuotaPlanRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateQuotaPlanRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    UpdateQuotaPlanRequest() = default ;
    UpdateQuotaPlanRequest(const UpdateQuotaPlanRequest &) = default ;
    UpdateQuotaPlanRequest(UpdateQuotaPlanRequest &&) = default ;
    UpdateQuotaPlanRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateQuotaPlanRequest() = default ;
    UpdateQuotaPlanRequest& operator=(const UpdateQuotaPlanRequest &) = default ;
    UpdateQuotaPlanRequest& operator=(UpdateQuotaPlanRequest &&) = default ;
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
    inline UpdateQuotaPlanRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline UpdateQuotaPlanRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline UpdateQuotaPlanRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The JSON object that contains the plan name and quota configurations. Each item in quota.subQuotaInfoList must include the nickName of the secondary quota. If the request body contains a tenant ID or region ID, it must match the tenant ID and region ID of the current request. Replace the quota and CU values in the example with the current configurations of the target plan.
    shared_ptr<string> body_ {};
    // The region ID.
    shared_ptr<string> region_ {};
    // The tenant ID.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

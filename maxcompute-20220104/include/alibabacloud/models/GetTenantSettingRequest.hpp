// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTENANTSETTINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETTENANTSETTINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetTenantSettingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTenantSettingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTenantSettingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    GetTenantSettingRequest() = default ;
    GetTenantSettingRequest(const GetTenantSettingRequest &) = default ;
    GetTenantSettingRequest(GetTenantSettingRequest &&) = default ;
    GetTenantSettingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTenantSettingRequest() = default ;
    GetTenantSettingRequest& operator=(const GetTenantSettingRequest &) = default ;
    GetTenantSettingRequest& operator=(GetTenantSettingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->region_ == nullptr
        && this->tenantId_ == nullptr; };
    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline GetTenantSettingRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline GetTenantSettingRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The region ID. If omitted, the region of the current request is used.
    shared_ptr<string> region_ {};
    // The MaxCompute tenant ID. If omitted, the tenant to which the current caller belongs is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

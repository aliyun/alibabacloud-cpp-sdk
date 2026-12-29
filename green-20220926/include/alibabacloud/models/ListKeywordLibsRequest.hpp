// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTKEYWORDLIBSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTKEYWORDLIBSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Green20220926
{
namespace Models
{
  class ListKeywordLibsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListKeywordLibsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ServiceCode, serviceCode_);
      DARABONBA_PTR_TO_JSON(TenantCode, tenantCode_);
    };
    friend void from_json(const Darabonba::Json& j, ListKeywordLibsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ServiceCode, serviceCode_);
      DARABONBA_PTR_FROM_JSON(TenantCode, tenantCode_);
    };
    ListKeywordLibsRequest() = default ;
    ListKeywordLibsRequest(const ListKeywordLibsRequest &) = default ;
    ListKeywordLibsRequest(ListKeywordLibsRequest &&) = default ;
    ListKeywordLibsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListKeywordLibsRequest() = default ;
    ListKeywordLibsRequest& operator=(const ListKeywordLibsRequest &) = default ;
    ListKeywordLibsRequest& operator=(ListKeywordLibsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->regionId_ == nullptr
        && this->serviceCode_ == nullptr && this->tenantCode_ == nullptr; };
    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListKeywordLibsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // serviceCode Field Functions 
    bool hasServiceCode() const { return this->serviceCode_ != nullptr;};
    void deleteServiceCode() { this->serviceCode_ = nullptr;};
    inline string getServiceCode() const { DARABONBA_PTR_GET_DEFAULT(serviceCode_, "") };
    inline ListKeywordLibsRequest& setServiceCode(string serviceCode) { DARABONBA_PTR_SET_VALUE(serviceCode_, serviceCode) };


    // tenantCode Field Functions 
    bool hasTenantCode() const { return this->tenantCode_ != nullptr;};
    void deleteTenantCode() { this->tenantCode_ = nullptr;};
    inline string getTenantCode() const { DARABONBA_PTR_GET_DEFAULT(tenantCode_, "") };
    inline ListKeywordLibsRequest& setTenantCode(string tenantCode) { DARABONBA_PTR_SET_VALUE(tenantCode_, tenantCode) };


  protected:
    // The region ID.
    shared_ptr<string> regionId_ {};
    // The service code. If specified, the PreprocessList for each library under this service dimension is returned.
    shared_ptr<string> serviceCode_ {};
    // The library code.
    // 
    // - desensitize: desensitization keyword library.
    shared_ptr<string> tenantCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220926
#endif

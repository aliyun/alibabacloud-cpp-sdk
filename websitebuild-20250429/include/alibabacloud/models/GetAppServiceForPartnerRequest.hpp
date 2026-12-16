// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAPPSERVICEFORPARTNERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAPPSERVICEFORPARTNERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GetAppServiceForPartnerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAppServiceForPartnerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAppServiceForPartnerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
    };
    GetAppServiceForPartnerRequest() = default ;
    GetAppServiceForPartnerRequest(const GetAppServiceForPartnerRequest &) = default ;
    GetAppServiceForPartnerRequest(GetAppServiceForPartnerRequest &&) = default ;
    GetAppServiceForPartnerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAppServiceForPartnerRequest() = default ;
    GetAppServiceForPartnerRequest& operator=(const GetAppServiceForPartnerRequest &) = default ;
    GetAppServiceForPartnerRequest& operator=(GetAppServiceForPartnerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->instanceId_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline GetAppServiceForPartnerRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline GetAppServiceForPartnerRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


  protected:
    // Required. The ID of the original Wanxiaozhi design service order. The ID starts with WD. Pass this parameter as an RPC query parameter to query the design service order.
    // 
    // This parameter is required.
    shared_ptr<string> bizId_ {};
    // Optional. The ID of the website instance. The ID starts with WS. Pass this parameter as an RPC query parameter. If provided, the instance must match the website attached to the design service order.
    shared_ptr<string> instanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

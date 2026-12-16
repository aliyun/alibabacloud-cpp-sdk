// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDESIGNLOGINTICKETFORPARTNERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDESIGNLOGINTICKETFORPARTNERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class CreateDesignLoginTicketForPartnerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDesignLoginTicketForPartnerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DeliveryFlowId, deliveryFlowId_);
      DARABONBA_PTR_TO_JSON(DesignerId, designerId_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(ServiceBizId, serviceBizId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDesignLoginTicketForPartnerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DeliveryFlowId, deliveryFlowId_);
      DARABONBA_PTR_FROM_JSON(DesignerId, designerId_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(ServiceBizId, serviceBizId_);
    };
    CreateDesignLoginTicketForPartnerRequest() = default ;
    CreateDesignLoginTicketForPartnerRequest(const CreateDesignLoginTicketForPartnerRequest &) = default ;
    CreateDesignLoginTicketForPartnerRequest(CreateDesignLoginTicketForPartnerRequest &&) = default ;
    CreateDesignLoginTicketForPartnerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDesignLoginTicketForPartnerRequest() = default ;
    CreateDesignLoginTicketForPartnerRequest& operator=(const CreateDesignLoginTicketForPartnerRequest &) = default ;
    CreateDesignLoginTicketForPartnerRequest& operator=(CreateDesignLoginTicketForPartnerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deliveryFlowId_ == nullptr
        && this->designerId_ == nullptr && this->instanceId_ == nullptr && this->serviceBizId_ == nullptr; };
    // deliveryFlowId Field Functions 
    bool hasDeliveryFlowId() const { return this->deliveryFlowId_ != nullptr;};
    void deleteDeliveryFlowId() { this->deliveryFlowId_ = nullptr;};
    inline string getDeliveryFlowId() const { DARABONBA_PTR_GET_DEFAULT(deliveryFlowId_, "") };
    inline CreateDesignLoginTicketForPartnerRequest& setDeliveryFlowId(string deliveryFlowId) { DARABONBA_PTR_SET_VALUE(deliveryFlowId_, deliveryFlowId) };


    // designerId Field Functions 
    bool hasDesignerId() const { return this->designerId_ != nullptr;};
    void deleteDesignerId() { this->designerId_ = nullptr;};
    inline string getDesignerId() const { DARABONBA_PTR_GET_DEFAULT(designerId_, "") };
    inline CreateDesignLoginTicketForPartnerRequest& setDesignerId(string designerId) { DARABONBA_PTR_SET_VALUE(designerId_, designerId) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline CreateDesignLoginTicketForPartnerRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // serviceBizId Field Functions 
    bool hasServiceBizId() const { return this->serviceBizId_ != nullptr;};
    void deleteServiceBizId() { this->serviceBizId_ = nullptr;};
    inline string getServiceBizId() const { DARABONBA_PTR_GET_DEFAULT(serviceBizId_, "") };
    inline CreateDesignLoginTicketForPartnerRequest& setServiceBizId(string serviceBizId) { DARABONBA_PTR_SET_VALUE(serviceBizId_, serviceBizId) };


  protected:
    // Required. The ID of the delivery flow bound to the original design service order. This ID corresponds to the slug returned when querying the details of the design service order. Pass this parameter as an RPC query parameter. The value can be up to 128 characters in length and can contain only letters, digits, underscores (_), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> deliveryFlowId_ {};
    // Required. The identifier of the currently assigned designer verified by the partner server. Pass this parameter as an RPC query parameter. The value can be up to 128 characters in length and can contain only letters, digits, underscores (_), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> designerId_ {};
    // Required. The ID of the website instance associated with the original design service order. The ID must start with WS. Pass this parameter as an RPC query parameter. The value can be up to 64 characters in length and can contain only letters, digits, underscores (_), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // Required. The ID of the original service order generated by Wanxiaozhi for the current design service. The ID must start with WD. Pass this parameter as an RPC query parameter. The value can be up to 64 characters in length and can contain only letters, digits, underscores (_), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> serviceBizId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESERVICELINKEDROLEFORPRODUCTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESERVICELINKEDROLEFORPRODUCTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class CreateServiceLinkedRoleForProductRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateServiceLinkedRoleForProductRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ProductName, productName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateServiceLinkedRoleForProductRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ProductName, productName_);
    };
    CreateServiceLinkedRoleForProductRequest() = default ;
    CreateServiceLinkedRoleForProductRequest(const CreateServiceLinkedRoleForProductRequest &) = default ;
    CreateServiceLinkedRoleForProductRequest(CreateServiceLinkedRoleForProductRequest &&) = default ;
    CreateServiceLinkedRoleForProductRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateServiceLinkedRoleForProductRequest() = default ;
    CreateServiceLinkedRoleForProductRequest& operator=(const CreateServiceLinkedRoleForProductRequest &) = default ;
    CreateServiceLinkedRoleForProductRequest& operator=(CreateServiceLinkedRoleForProductRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->productName_ == nullptr; };
    // productName Field Functions 
    bool hasProductName() const { return this->productName_ != nullptr;};
    void deleteProductName() { this->productName_ = nullptr;};
    inline string getProductName() const { DARABONBA_PTR_GET_DEFAULT(productName_, "") };
    inline CreateServiceLinkedRoleForProductRequest& setProductName(string productName) { DARABONBA_PTR_SET_VALUE(productName_, productName) };


  protected:
    // The name of the cloud service or the name of the service-linked role associated with the cloud service.
    // 
    // - AliyunServiceRoleForEventBridgeSendToFC: Performs event delivery to Function Compute.
    // - AliyunServiceRoleForEventBridgeSendToSMS: Performs event delivery as text messages to Alibaba Cloud Short Message Service.
    // - AliyunServiceRoleForEventBridgeSendToDirectMail: Performs event delivery as emails to Alibaba Cloud Direct Mail.
    // - AliyunServiceRoleForEventBridgeSourceRocketMQ: Integrates consumed messages from Message Queue for RocketMQ instances into EventBridge.
    // - AliyunServiceRoleForEventBridgeSourceMNS: Integrates Alibaba Cloud Message Service (MNS) into EventBridge.
    // - AliyunServiceRoleForEventBridgeConnectVPC: Allows EventBridge to access your VPC.
    // - AliyunServiceRoleForEventBridgeSourceActionTrail: Retrieves operation records from ActionTrail as event sources.
    // - AliyunServiceRoleForEventBridgeSourceRabbitMQ: Integrates Message Queue for RabbitMQ instances into EventBridge.
    // - AliyunServiceRoleForEventBridgeSendToRabbitMQ: Performs event delivery of EventBridge events to Message Queue for RabbitMQ instances.
    // - AliyunServiceRoleForEventBridgeSendToRocketMQ: Performs event delivery of EventBridge events to Message Queue for RocketMQ instances.
    // - AliyunServiceRoleForEventBridgeSourceCMS: Integrates Alibaba Cloud monitoring (CMS) into EventBridge.
    // - AliyunServiceRoleForEventBridgeSendToKafka: Performs event delivery of EventBridge events to Message Queue for Apache Kafka clusters.
    // - AliyunServiceRoleForEventBridgeSourceKafka: Integrates Message Queue for Apache Kafka into EventBridge.
    // - AliyunServiceRoleForEventBridgeSendToRDS: Performs event delivery of EventBridge events to Relational Database Service (RDS) instances.
    // - AliyunServiceRoleForEventBridgeSendToSAE: Performs event delivery of EventBridge events to Serverless App DPI engine (SAE) applications.
    // - AliyunServiceRoleForEventBridgeSourceMqtt: Integrates Micro MSMQ for MQTT into EventBridge.
    // - AliyunServiceRoleForEventBridgeSourceSLS: Integrates Simple Log Service into EventBridge.
    // 
    // This parameter is required.
    shared_ptr<string> productName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

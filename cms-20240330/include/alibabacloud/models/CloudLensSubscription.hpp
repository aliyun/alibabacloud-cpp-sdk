// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLOUDLENSSUBSCRIPTION_HPP_
#define ALIBABACLOUD_MODELS_CLOUDLENSSUBSCRIPTION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CloudLensSubscription : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CloudLensSubscription& obj) { 
      DARABONBA_PTR_TO_JSON(autoIntegration, autoIntegration_);
      DARABONBA_PTR_TO_JSON(bindStorageInstanceId, bindStorageInstanceId_);
      DARABONBA_PTR_TO_JSON(edition, edition_);
      DARABONBA_PTR_TO_JSON(entityType, entityType_);
      DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(ownerInstanceId, ownerInstanceId_);
      DARABONBA_PTR_TO_JSON(product, product_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
      DARABONBA_PTR_TO_JSON(scope, scope_);
      DARABONBA_PTR_TO_JSON(source, source_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(subscriptionId, subscriptionId_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, CloudLensSubscription& obj) { 
      DARABONBA_PTR_FROM_JSON(autoIntegration, autoIntegration_);
      DARABONBA_PTR_FROM_JSON(bindStorageInstanceId, bindStorageInstanceId_);
      DARABONBA_PTR_FROM_JSON(edition, edition_);
      DARABONBA_PTR_FROM_JSON(entityType, entityType_);
      DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(ownerInstanceId, ownerInstanceId_);
      DARABONBA_PTR_FROM_JSON(product, product_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
      DARABONBA_PTR_FROM_JSON(scope, scope_);
      DARABONBA_PTR_FROM_JSON(source, source_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(subscriptionId, subscriptionId_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    CloudLensSubscription() = default ;
    CloudLensSubscription(const CloudLensSubscription &) = default ;
    CloudLensSubscription(CloudLensSubscription &&) = default ;
    CloudLensSubscription(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CloudLensSubscription() = default ;
    CloudLensSubscription& operator=(const CloudLensSubscription &) = default ;
    CloudLensSubscription& operator=(CloudLensSubscription &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoIntegration_ == nullptr
        && this->bindStorageInstanceId_ == nullptr && this->edition_ == nullptr && this->entityType_ == nullptr && this->instanceId_ == nullptr && this->ownerInstanceId_ == nullptr
        && this->product_ == nullptr && this->regionId_ == nullptr && this->scope_ == nullptr && this->source_ == nullptr && this->status_ == nullptr
        && this->subscriptionId_ == nullptr && this->workspace_ == nullptr; };
    // autoIntegration Field Functions 
    bool hasAutoIntegration() const { return this->autoIntegration_ != nullptr;};
    void deleteAutoIntegration() { this->autoIntegration_ = nullptr;};
    inline bool getAutoIntegration() const { DARABONBA_PTR_GET_DEFAULT(autoIntegration_, false) };
    inline CloudLensSubscription& setAutoIntegration(bool autoIntegration) { DARABONBA_PTR_SET_VALUE(autoIntegration_, autoIntegration) };


    // bindStorageInstanceId Field Functions 
    bool hasBindStorageInstanceId() const { return this->bindStorageInstanceId_ != nullptr;};
    void deleteBindStorageInstanceId() { this->bindStorageInstanceId_ = nullptr;};
    inline string getBindStorageInstanceId() const { DARABONBA_PTR_GET_DEFAULT(bindStorageInstanceId_, "") };
    inline CloudLensSubscription& setBindStorageInstanceId(string bindStorageInstanceId) { DARABONBA_PTR_SET_VALUE(bindStorageInstanceId_, bindStorageInstanceId) };


    // edition Field Functions 
    bool hasEdition() const { return this->edition_ != nullptr;};
    void deleteEdition() { this->edition_ = nullptr;};
    inline string getEdition() const { DARABONBA_PTR_GET_DEFAULT(edition_, "") };
    inline CloudLensSubscription& setEdition(string edition) { DARABONBA_PTR_SET_VALUE(edition_, edition) };


    // entityType Field Functions 
    bool hasEntityType() const { return this->entityType_ != nullptr;};
    void deleteEntityType() { this->entityType_ = nullptr;};
    inline string getEntityType() const { DARABONBA_PTR_GET_DEFAULT(entityType_, "") };
    inline CloudLensSubscription& setEntityType(string entityType) { DARABONBA_PTR_SET_VALUE(entityType_, entityType) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline CloudLensSubscription& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // ownerInstanceId Field Functions 
    bool hasOwnerInstanceId() const { return this->ownerInstanceId_ != nullptr;};
    void deleteOwnerInstanceId() { this->ownerInstanceId_ = nullptr;};
    inline string getOwnerInstanceId() const { DARABONBA_PTR_GET_DEFAULT(ownerInstanceId_, "") };
    inline CloudLensSubscription& setOwnerInstanceId(string ownerInstanceId) { DARABONBA_PTR_SET_VALUE(ownerInstanceId_, ownerInstanceId) };


    // product Field Functions 
    bool hasProduct() const { return this->product_ != nullptr;};
    void deleteProduct() { this->product_ = nullptr;};
    inline string getProduct() const { DARABONBA_PTR_GET_DEFAULT(product_, "") };
    inline CloudLensSubscription& setProduct(string product) { DARABONBA_PTR_SET_VALUE(product_, product) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CloudLensSubscription& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // scope Field Functions 
    bool hasScope() const { return this->scope_ != nullptr;};
    void deleteScope() { this->scope_ = nullptr;};
    inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
    inline CloudLensSubscription& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline CloudLensSubscription& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CloudLensSubscription& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // subscriptionId Field Functions 
    bool hasSubscriptionId() const { return this->subscriptionId_ != nullptr;};
    void deleteSubscriptionId() { this->subscriptionId_ = nullptr;};
    inline string getSubscriptionId() const { DARABONBA_PTR_GET_DEFAULT(subscriptionId_, "") };
    inline CloudLensSubscription& setSubscriptionId(string subscriptionId) { DARABONBA_PTR_SET_VALUE(subscriptionId_, subscriptionId) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline CloudLensSubscription& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    shared_ptr<bool> autoIntegration_ {};
    shared_ptr<string> bindStorageInstanceId_ {};
    shared_ptr<string> edition_ {};
    shared_ptr<string> entityType_ {};
    shared_ptr<string> instanceId_ {};
    shared_ptr<string> ownerInstanceId_ {};
    shared_ptr<string> product_ {};
    shared_ptr<string> regionId_ {};
    shared_ptr<string> scope_ {};
    shared_ptr<string> source_ {};
    shared_ptr<string> status_ {};
    shared_ptr<string> subscriptionId_ {};
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

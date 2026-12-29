// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_APPLYCERTIFICATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_APPLYCERTIFICATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200407
{
namespace Models
{
  class ApplyCertificateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ApplyCertificateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
    };
    friend void from_json(const Darabonba::Json& j, ApplyCertificateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
    };
    ApplyCertificateRequest() = default ;
    ApplyCertificateRequest(const ApplyCertificateRequest &) = default ;
    ApplyCertificateRequest(ApplyCertificateRequest &&) = default ;
    ApplyCertificateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ApplyCertificateRequest() = default ;
    ApplyCertificateRequest& operator=(const ApplyCertificateRequest &) = default ;
    ApplyCertificateRequest& operator=(ApplyCertificateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dryRun_ == nullptr
        && this->instanceId_ == nullptr; };
    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ApplyCertificateRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ApplyCertificateRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


  protected:
    // Specifies whether to only precheck the request. Valid values:
    // 
    // - true: sends a check request without creating an instance. The check items include whether the required parameters are specified, the request format, service limits, and ECS inventory. If the check fails, the corresponding error is returned. If the check succeeds, the DryRunOperation error code is returned.
    // - false: sends a regular request. If the check succeeds, the instance is directly created.
    // 
    // Default value: false.
    shared_ptr<bool> dryRun_ {};
    // The ID of the instance. You must first obtain an instance by subscribing to it in the Alibaba Cloud Management Console, and then invoke the UpdateInstance operation to ensure that all application information of the instance is updated and filled in before you can apply for a certificate by invoking the ApplyCertificate operation. <props="intl">You can subscribe to an instance in the [Digital Certificate Management Service console](https://common-buy-intl.alibabacloud.com/?commodityCode=cas_intl).
    // <props="china">You can subscribe to an instance in the [Digital Certificate Management Service console](https://common-buy.aliyun.com/?commodityCode=cas_dv_public_cn).
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif

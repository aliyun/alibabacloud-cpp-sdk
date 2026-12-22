// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULECODECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULECODECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeProtectionModuleCodeConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionModuleCodeConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CodeType, codeType_);
      DARABONBA_PTR_TO_JSON(CodeValue, codeValue_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionModuleCodeConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CodeType, codeType_);
      DARABONBA_PTR_FROM_JSON(CodeValue, codeValue_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
    };
    DescribeProtectionModuleCodeConfigRequest() = default ;
    DescribeProtectionModuleCodeConfigRequest(const DescribeProtectionModuleCodeConfigRequest &) = default ;
    DescribeProtectionModuleCodeConfigRequest(DescribeProtectionModuleCodeConfigRequest &&) = default ;
    DescribeProtectionModuleCodeConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionModuleCodeConfigRequest() = default ;
    DescribeProtectionModuleCodeConfigRequest& operator=(const DescribeProtectionModuleCodeConfigRequest &) = default ;
    DescribeProtectionModuleCodeConfigRequest& operator=(DescribeProtectionModuleCodeConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->codeType_ == nullptr
        && this->codeValue_ == nullptr && this->instanceId_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr; };
    // codeType Field Functions 
    bool hasCodeType() const { return this->codeType_ != nullptr;};
    void deleteCodeType() { this->codeType_ = nullptr;};
    inline int32_t getCodeType() const { DARABONBA_PTR_GET_DEFAULT(codeType_, 0) };
    inline DescribeProtectionModuleCodeConfigRequest& setCodeType(int32_t codeType) { DARABONBA_PTR_SET_VALUE(codeType_, codeType) };


    // codeValue Field Functions 
    bool hasCodeValue() const { return this->codeValue_ != nullptr;};
    void deleteCodeValue() { this->codeValue_ = nullptr;};
    inline int32_t getCodeValue() const { DARABONBA_PTR_GET_DEFAULT(codeValue_, 0) };
    inline DescribeProtectionModuleCodeConfigRequest& setCodeValue(int32_t codeValue) { DARABONBA_PTR_SET_VALUE(codeValue_, codeValue) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeProtectionModuleCodeConfigRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeProtectionModuleCodeConfigRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline DescribeProtectionModuleCodeConfigRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


  protected:
    // The type of code to query. Set the value to **14**, which indicates region codes applicable to the region-level IP blacklist configuration of WAF.
    // 
    // This parameter is required.
    shared_ptr<int32_t> codeType_ {};
    // The type of region code to query. Valid values:
    // - **0**: queries region codes for regions inside the Chinese mainland.
    // - **1**: queries region codes for regions outside the Chinese mainland.
    // 
    // If you do not specify this parameter, region codes of all types are queried.
    shared_ptr<int32_t> codeValue_ {};
    // The ID of the WAF instance.
    // 
    // > You can call the [DescribeInstanceInfo](https://help.aliyun.com/document_detail/140857.html) operation to query the ID of the WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The region where the WAF instance resides. Valid values: cn-hangzhou for the Chinese mainland, and ap-southeast-1 for regions outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group to which the website domain name belongs in Resource Management. If you do not specify this parameter, the default resource group is used.
    shared_ptr<string> resourceGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif

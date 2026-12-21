// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETVENDORMODULESPERMISSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETVENDORMODULESPERMISSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetVendorModulesPermissionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetVendorModulesPermissionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Vendor, vendor_);
    };
    friend void from_json(const Darabonba::Json& j, GetVendorModulesPermissionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
    };
    GetVendorModulesPermissionRequest() = default ;
    GetVendorModulesPermissionRequest(const GetVendorModulesPermissionRequest &) = default ;
    GetVendorModulesPermissionRequest(GetVendorModulesPermissionRequest &&) = default ;
    GetVendorModulesPermissionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetVendorModulesPermissionRequest() = default ;
    GetVendorModulesPermissionRequest& operator=(const GetVendorModulesPermissionRequest &) = default ;
    GetVendorModulesPermissionRequest& operator=(GetVendorModulesPermissionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->vendor_ == nullptr; };
    // vendor Field Functions 
    bool hasVendor() const { return this->vendor_ != nullptr;};
    void deleteVendor() { this->vendor_ = nullptr;};
    inline string getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, "") };
    inline GetVendorModulesPermissionRequest& setVendor(string vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


  protected:
    // The cloud provider identifier. Required. The value is validated against the provider enumeration in a case-insensitive manner. If the value is invalid, the error code -101 (InvalidParameter) is returned. Valid values:
    // - **ALIYUN**: Alibaba Cloud
    // - **OUT**: Off-cloud
    // - **IDC**: IDC
    // - **Tencent**: Tencent Cloud
    // - **HUAWEICLOUD**: Huawei Cloud
    // - **Azure**: Microsoft Azure
    // - **IMPORT**: Import
    // - **AWS**: AWS
    // - **TRIPARTITE**: Third-party
    // - **SAE**: SAE
    // - **PAI**: PAI
    // - **FLINK**: FLINK
    // - **CHAITIN**: Chaitin Technology
    // - **FORTINET**: Fortinet
    // - **THREATBOOK**: ThreatBook
    // - **APACHE**: APACHE
    // - **AWS_S3**: AWS_S3
    // - **SALESFORCE**: SALESFORCE
    // - **LARK**: LARK
    // - **AKAMAI**: AKAMAI
    // - **SERVICENOW**: SERVICENOW
    // - **ATLASSIAN**: ATLASSIAN
    // - **AZURE_BLOB**: AZURE_BLOB
    // - **WIZ**: Wiz
    // - **CROWDSTRIKE**: CROWDSTRIKE
    // - **OPENCTI**: OPENCTI
    // - **ECD**: WUYING Workspace
    // - **WUYING_WORKSTATION_JVS_CLAW**: WUYING Workstation
    // - **BM_LINGJUN**: Lingjun
    // - **SASE_EDR**: SASE_EDR
    // - **ACS**: ACS
    // - **VOLCENGINE**: Volcengine
    // - **RDS_CUSTOM**: Semi-managed RDS
    // - **google**: Google Cloud
    // - **StateCloud**: e-Surfing Cloud
    // - **BaiduCloud**: Baidu AI Cloud
    // - **UCloud**: UCloud
    // - **KingsoftCloud**: Kingsoft Cloud
    // - **OracleCloud**: Oracle Cloud
    // - **ALIYUN_ENS**: Alibaba Cloud ENS
    // - **Dify**: Dify
    // - **Bailian**: Bailian
    // - **PAIAgent**: PAIAgent
    // - **VolcanoCloud**: VolcanoCloud
    // - **OpenClaw**: OpenClaw
    // - **AgentRun**: AgentRun
    // Permission data is returned only for providers configured in the server-side permission configuration for multi-cloud authorization scenarios. For other valid values, the Data parameter is empty.
    // 
    // This parameter is required.
    shared_ptr<string> vendor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

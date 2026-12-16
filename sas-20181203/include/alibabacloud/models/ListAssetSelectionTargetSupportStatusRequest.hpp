// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTASSETSELECTIONTARGETSUPPORTSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTASSETSELECTIONTARGETSUPPORTSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListAssetSelectionTargetSupportStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAssetSelectionTargetSupportStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessType, businessType_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(TargetList, targetList_);
    };
    friend void from_json(const Darabonba::Json& j, ListAssetSelectionTargetSupportStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessType, businessType_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(TargetList, targetList_);
    };
    ListAssetSelectionTargetSupportStatusRequest() = default ;
    ListAssetSelectionTargetSupportStatusRequest(const ListAssetSelectionTargetSupportStatusRequest &) = default ;
    ListAssetSelectionTargetSupportStatusRequest(ListAssetSelectionTargetSupportStatusRequest &&) = default ;
    ListAssetSelectionTargetSupportStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAssetSelectionTargetSupportStatusRequest() = default ;
    ListAssetSelectionTargetSupportStatusRequest& operator=(const ListAssetSelectionTargetSupportStatusRequest &) = default ;
    ListAssetSelectionTargetSupportStatusRequest& operator=(ListAssetSelectionTargetSupportStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessType_ == nullptr
        && this->lang_ == nullptr && this->targetList_ == nullptr; };
    // businessType Field Functions 
    bool hasBusinessType() const { return this->businessType_ != nullptr;};
    void deleteBusinessType() { this->businessType_ = nullptr;};
    inline string getBusinessType() const { DARABONBA_PTR_GET_DEFAULT(businessType_, "") };
    inline ListAssetSelectionTargetSupportStatusRequest& setBusinessType(string businessType) { DARABONBA_PTR_SET_VALUE(businessType_, businessType) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListAssetSelectionTargetSupportStatusRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // targetList Field Functions 
    bool hasTargetList() const { return this->targetList_ != nullptr;};
    void deleteTargetList() { this->targetList_ = nullptr;};
    inline const vector<string> & getTargetList() const { DARABONBA_PTR_GET_CONST(targetList_, vector<string>) };
    inline vector<string> getTargetList() { DARABONBA_PTR_GET(targetList_, vector<string>) };
    inline ListAssetSelectionTargetSupportStatusRequest& setTargetList(const vector<string> & targetList) { DARABONBA_PTR_SET_VALUE(targetList_, targetList) };
    inline ListAssetSelectionTargetSupportStatusRequest& setTargetList(vector<string> && targetList) { DARABONBA_PTR_SET_RVALUE(targetList_, targetList) };


  protected:
    // The business type of asset selection. Valid values:
    // - **TEST**: Testing.
    // - **AGENTLESS_CYCLE_CONFIG**: Agentless periodic scan configuration.
    // - **VIRUS_SCAN_CYCLE_CONFIG**: Periodic virus scan configuration.
    // - **VIRUS_SCAN_CYCLE_SYSTEM_CONFIG**: Periodic virus scan configuration for system paths.
    // - **VIRUS_SCAN_CYCLE_CUSTOM_CONFIG**: Periodic virus scan configuration for custom paths.
    // - **VIRUS_SCAN_ONCE_TASK**: One-time virus scan task.
    // - **COMMON_GT_BASIC_ONCE_SELECTION**: General paid asset selection.
    // - **FILE_PROTECT_RULE_SWITCH_TYPE_[ID]**: Core file monitoring.
    // - **AGENTLESS_SCAN_CYCLE_CONFIG_INSTANCE**: Agentless detection configuration.
    // - **CSPM_CHECK_SCOPE_CONFIG**: Cloud Security Posture Management (CSPM) check scope configuration.
    // - **AGENTLESS_SCAN_ONCE_TASK_[ID]**: One-time agentless detection task.
    // - **UNKNOWN_THREAT_DETECT_CONFIG_[ID]**: Unknown threat detection (EDR) configuration.
    // For values with [ID], append the specific configuration ID. Currently, support verification applies only to the UNKNOWN_THREAT_DETECT_CONFIG_ prefix. All other types are supported by default.
    shared_ptr<string> businessType_ {};
    // The language of the request and response. Default value: **zh**. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The list of assets to query. You can specify up to 100 assets. If this parameter is empty, an empty list is returned. The assets must belong to the current account.
    shared_ptr<vector<string>> targetList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

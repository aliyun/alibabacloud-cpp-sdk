// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FIXCHECKWARNINGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FIXCHECKWARNINGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class FixCheckWarningsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FixCheckWarningsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CheckParams, checkParams_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(RetentionDays, retentionDays_);
      DARABONBA_PTR_TO_JSON(RiskId, riskId_);
      DARABONBA_PTR_TO_JSON(SnapshotName, snapshotName_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(Uuids, uuids_);
    };
    friend void from_json(const Darabonba::Json& j, FixCheckWarningsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CheckParams, checkParams_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(RetentionDays, retentionDays_);
      DARABONBA_PTR_FROM_JSON(RiskId, riskId_);
      DARABONBA_PTR_FROM_JSON(SnapshotName, snapshotName_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(Uuids, uuids_);
    };
    FixCheckWarningsRequest() = default ;
    FixCheckWarningsRequest(const FixCheckWarningsRequest &) = default ;
    FixCheckWarningsRequest(FixCheckWarningsRequest &&) = default ;
    FixCheckWarningsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FixCheckWarningsRequest() = default ;
    FixCheckWarningsRequest& operator=(const FixCheckWarningsRequest &) = default ;
    FixCheckWarningsRequest& operator=(FixCheckWarningsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->checkParams_ == nullptr
        && this->lang_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->retentionDays_ == nullptr && this->riskId_ == nullptr && this->snapshotName_ == nullptr
        && this->sourceIp_ == nullptr && this->uuids_ == nullptr; };
    // checkParams Field Functions 
    bool hasCheckParams() const { return this->checkParams_ != nullptr;};
    void deleteCheckParams() { this->checkParams_ = nullptr;};
    inline string getCheckParams() const { DARABONBA_PTR_GET_DEFAULT(checkParams_, "") };
    inline FixCheckWarningsRequest& setCheckParams(string checkParams) { DARABONBA_PTR_SET_VALUE(checkParams_, checkParams) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline FixCheckWarningsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline FixCheckWarningsRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // retentionDays Field Functions 
    bool hasRetentionDays() const { return this->retentionDays_ != nullptr;};
    void deleteRetentionDays() { this->retentionDays_ = nullptr;};
    inline int32_t getRetentionDays() const { DARABONBA_PTR_GET_DEFAULT(retentionDays_, 0) };
    inline FixCheckWarningsRequest& setRetentionDays(int32_t retentionDays) { DARABONBA_PTR_SET_VALUE(retentionDays_, retentionDays) };


    // riskId Field Functions 
    bool hasRiskId() const { return this->riskId_ != nullptr;};
    void deleteRiskId() { this->riskId_ = nullptr;};
    inline int64_t getRiskId() const { DARABONBA_PTR_GET_DEFAULT(riskId_, 0L) };
    inline FixCheckWarningsRequest& setRiskId(int64_t riskId) { DARABONBA_PTR_SET_VALUE(riskId_, riskId) };


    // snapshotName Field Functions 
    bool hasSnapshotName() const { return this->snapshotName_ != nullptr;};
    void deleteSnapshotName() { this->snapshotName_ = nullptr;};
    inline string getSnapshotName() const { DARABONBA_PTR_GET_DEFAULT(snapshotName_, "") };
    inline FixCheckWarningsRequest& setSnapshotName(string snapshotName) { DARABONBA_PTR_SET_VALUE(snapshotName_, snapshotName) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline FixCheckWarningsRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // uuids Field Functions 
    bool hasUuids() const { return this->uuids_ != nullptr;};
    void deleteUuids() { this->uuids_ = nullptr;};
    inline string getUuids() const { DARABONBA_PTR_GET_DEFAULT(uuids_, "") };
    inline FixCheckWarningsRequest& setUuids(string uuids) { DARABONBA_PTR_SET_VALUE(uuids_, uuids) };


  protected:
    // The parameters of the baseline check items to be fixed. The parameters are described as follows:
    // - **checkId**: the ID of the check item.
    // - **rules**: the fix rules. This parameter is an array.
    //     - **value**: specifies whether the fix method is selected. Valid values: **0** (not selected) and **1** (selected).
    //     - **ruleId**: the ID of the fix method.
    //     - **paramList**: the list of fix methods. This parameter is an array.  
    //                 • **paramName**: the name of the fix method.  
    //                 • **value**: the specific value of the fix method.
    // 
    // This parameter is required.
    shared_ptr<string> checkParams_ {};
    // The language of the request and response. Valid values:
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud accounts).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The retention period of the snapshot created when the baseline fix operation is performed. Valid values: 1 to 365. Unit: days.
    shared_ptr<int32_t> retentionDays_ {};
    // The ID of the risk item.
    // 
    // > To query the check item information for a specified risk item and server, you must provide the risk item ID. You can call the [DescribeCheckWarningSummary](~~DescribeCheckWarningSummary~~) operation to obtain the ID.
    shared_ptr<int64_t> riskId_ {};
    // The name of the snapshot created when the baseline fix operation is performed.
    shared_ptr<string> snapshotName_ {};
    // The source IP address.
    shared_ptr<string> sourceIp_ {};
    // The UUIDs of the asset instances to be fixed. You can call the [DescribeWarningMachines](~~DescribeWarningMachines~~) operation to obtain the UUIDs.
    shared_ptr<string> uuids_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

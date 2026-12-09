// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPOLICYBINDINGSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPOLICYBINDINGSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hbr20170908
{
namespace Models
{
  class UpdatePolicyBindingShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdatePolicyBindingShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AdvancedOptions, advancedOptionsShrink_);
      DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_TO_JSON(Disabled, disabled_);
      DARABONBA_PTR_TO_JSON(Exclude, exclude_);
      DARABONBA_PTR_TO_JSON(Include, include_);
      DARABONBA_PTR_TO_JSON(PolicyBindingDescription, policyBindingDescription_);
      DARABONBA_PTR_TO_JSON(PolicyId, policyId_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(SpeedLimit, speedLimit_);
    };
    friend void from_json(const Darabonba::Json& j, UpdatePolicyBindingShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AdvancedOptions, advancedOptionsShrink_);
      DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_FROM_JSON(Disabled, disabled_);
      DARABONBA_PTR_FROM_JSON(Exclude, exclude_);
      DARABONBA_PTR_FROM_JSON(Include, include_);
      DARABONBA_PTR_FROM_JSON(PolicyBindingDescription, policyBindingDescription_);
      DARABONBA_PTR_FROM_JSON(PolicyId, policyId_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(SpeedLimit, speedLimit_);
    };
    UpdatePolicyBindingShrinkRequest() = default ;
    UpdatePolicyBindingShrinkRequest(const UpdatePolicyBindingShrinkRequest &) = default ;
    UpdatePolicyBindingShrinkRequest(UpdatePolicyBindingShrinkRequest &&) = default ;
    UpdatePolicyBindingShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdatePolicyBindingShrinkRequest() = default ;
    UpdatePolicyBindingShrinkRequest& operator=(const UpdatePolicyBindingShrinkRequest &) = default ;
    UpdatePolicyBindingShrinkRequest& operator=(UpdatePolicyBindingShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->advancedOptionsShrink_ == nullptr
        && this->dataSourceId_ == nullptr && this->disabled_ == nullptr && this->exclude_ == nullptr && this->include_ == nullptr && this->policyBindingDescription_ == nullptr
        && this->policyId_ == nullptr && this->source_ == nullptr && this->sourceType_ == nullptr && this->speedLimit_ == nullptr; };
    // advancedOptionsShrink Field Functions 
    bool hasAdvancedOptionsShrink() const { return this->advancedOptionsShrink_ != nullptr;};
    void deleteAdvancedOptionsShrink() { this->advancedOptionsShrink_ = nullptr;};
    inline string getAdvancedOptionsShrink() const { DARABONBA_PTR_GET_DEFAULT(advancedOptionsShrink_, "") };
    inline UpdatePolicyBindingShrinkRequest& setAdvancedOptionsShrink(string advancedOptionsShrink) { DARABONBA_PTR_SET_VALUE(advancedOptionsShrink_, advancedOptionsShrink) };


    // dataSourceId Field Functions 
    bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
    void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
    inline string getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, "") };
    inline UpdatePolicyBindingShrinkRequest& setDataSourceId(string dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


    // disabled Field Functions 
    bool hasDisabled() const { return this->disabled_ != nullptr;};
    void deleteDisabled() { this->disabled_ = nullptr;};
    inline bool getDisabled() const { DARABONBA_PTR_GET_DEFAULT(disabled_, false) };
    inline UpdatePolicyBindingShrinkRequest& setDisabled(bool disabled) { DARABONBA_PTR_SET_VALUE(disabled_, disabled) };


    // exclude Field Functions 
    bool hasExclude() const { return this->exclude_ != nullptr;};
    void deleteExclude() { this->exclude_ = nullptr;};
    inline string getExclude() const { DARABONBA_PTR_GET_DEFAULT(exclude_, "") };
    inline UpdatePolicyBindingShrinkRequest& setExclude(string exclude) { DARABONBA_PTR_SET_VALUE(exclude_, exclude) };


    // include Field Functions 
    bool hasInclude() const { return this->include_ != nullptr;};
    void deleteInclude() { this->include_ = nullptr;};
    inline string getInclude() const { DARABONBA_PTR_GET_DEFAULT(include_, "") };
    inline UpdatePolicyBindingShrinkRequest& setInclude(string include) { DARABONBA_PTR_SET_VALUE(include_, include) };


    // policyBindingDescription Field Functions 
    bool hasPolicyBindingDescription() const { return this->policyBindingDescription_ != nullptr;};
    void deletePolicyBindingDescription() { this->policyBindingDescription_ = nullptr;};
    inline string getPolicyBindingDescription() const { DARABONBA_PTR_GET_DEFAULT(policyBindingDescription_, "") };
    inline UpdatePolicyBindingShrinkRequest& setPolicyBindingDescription(string policyBindingDescription) { DARABONBA_PTR_SET_VALUE(policyBindingDescription_, policyBindingDescription) };


    // policyId Field Functions 
    bool hasPolicyId() const { return this->policyId_ != nullptr;};
    void deletePolicyId() { this->policyId_ = nullptr;};
    inline string getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, "") };
    inline UpdatePolicyBindingShrinkRequest& setPolicyId(string policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline UpdatePolicyBindingShrinkRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline UpdatePolicyBindingShrinkRequest& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // speedLimit Field Functions 
    bool hasSpeedLimit() const { return this->speedLimit_ != nullptr;};
    void deleteSpeedLimit() { this->speedLimit_ = nullptr;};
    inline string getSpeedLimit() const { DARABONBA_PTR_GET_DEFAULT(speedLimit_, "") };
    inline UpdatePolicyBindingShrinkRequest& setSpeedLimit(string speedLimit) { DARABONBA_PTR_SET_VALUE(speedLimit_, speedLimit) };


  protected:
    // The advanced options.
    shared_ptr<string> advancedOptionsShrink_ {};
    // The data source ID.
    // 
    // This parameter is required.
    shared_ptr<string> dataSourceId_ {};
    // Specifies whether the policy is suspended for the data source. Valid values:
    // - true: Suspended.
    // - false: Not suspended.
    shared_ptr<bool> disabled_ {};
    // The file types to back up. This parameter is available when **SourceType** is set to **ECS_FILE**, **File**, **NAS**, **COMMON_NAS**, **COMMON_FILE_SYSTEM**, or **CPFS**. All files of the specified types are backed up. The value can be up to 255 characters in length.
    shared_ptr<string> exclude_ {};
    // The file types to back up. This parameter is available when **SourceType** is set to **ECS_FILE**, **File**, **NAS**, **COMMON_NAS**, **COMMON_FILE_SYSTEM**, or **CPFS**. All files of the specified types are backed up. The value can be up to 255 characters in length.
    shared_ptr<string> include_ {};
    // The description of the policy binding.
    shared_ptr<string> policyBindingDescription_ {};
    // The policy ID.
    // 
    // This parameter is required.
    shared_ptr<string> policyId_ {};
    // The source path or object to back up. The meaning varies based on the value of SourceType.
    // - **OSS**: The prefix to back up. If not specified, the entire root directory of the bucket is backed up. Only a single prefix is supported. To back up objects with the data prefix, enter data instead of /data.
    // - **ECS_FILE**: The file directories to back up. If not specified, all directories are backed up. Multiple directories can be specified at the same time. To back up files in the /a and /b directories, enter ["/a", "/b"].
    // - **File**: The file directories to back up. If not specified, all directories are backed up. Multiple directories can be specified at the same time. To back up files in the /a and /b directories, enter ["/a", "/b"].
    // - **COMMON_FILE_SYSTEM**: Required. The backup paths. Multiple paths can be specified at the same time. To back up the /a and /b paths, enter ["/a", "/b"]. To back up the root path, enter ["/"].
    // - **COMMON_NAS**: Required. The backup path. Only a single path is supported. To back up the /a path, enter ["/a"]. To back up the root path, enter ["/"].
    // - **NAS**: Required. The backup path. Only a single path is supported. To back up the /a path, enter /a. To back up the root path, enter /.
    // - **OTS**: The data tables to back up. If not specified, all data tables are backed up. Multiple data tables can be specified at the same time. To back up data table a and data table b, enter ["a", "b"].
    // - **CPFS**: Required. The backup paths. Multiple paths can be specified at the same time. To back up the /a and /b paths, enter ["/a", "/b"]. To back up the root path, enter ["/"].
    shared_ptr<string> source_ {};
    // The data source type. Valid values:
    // - **UDM_ECS**: ECS instance backup.
    // - **OSS**: OSS backup.
    // - **NAS**: Alibaba Cloud NAS backup.
    // - **COMMON_NAS**: On-premises NAS backup.
    // - **ECS_FILE**: ECS File Backup Standard Edition.
    // - **File**: On-premises file backup.
    // - **COMMON_FILE_SYSTEM**: CPFS agent-based backup.
    // - **OTS**: Tablestore backup.
    // - **CPFS**: CPFS agentless backup.
    // 
    // This parameter is required.
    shared_ptr<string> sourceType_ {};
    // The backup traffic throttling. This parameter is required when **SourceType** is set to **ECS_FILE** or **File**. The format is `{start}{end}{bandwidth}`. Multiple traffic throttling configurations are separated by commas, and the configured time periods cannot overlap.
    // 
    // - **start**: The start hour.
    // - **end**: The end hour.
    // - **bandwidth**: The bandwidth limit. Unit: KB/s.
    shared_ptr<string> speedLimit_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hbr20170908
#endif

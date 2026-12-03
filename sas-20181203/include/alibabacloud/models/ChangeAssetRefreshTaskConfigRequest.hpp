// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHANGEASSETREFRESHTASKCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHANGEASSETREFRESHTASKCONFIGREQUEST_HPP_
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
  class ChangeAssetRefreshTaskConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChangeAssetRefreshTaskConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssetRefreshConfigs, assetRefreshConfigs_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, ChangeAssetRefreshTaskConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssetRefreshConfigs, assetRefreshConfigs_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    ChangeAssetRefreshTaskConfigRequest() = default ;
    ChangeAssetRefreshTaskConfigRequest(const ChangeAssetRefreshTaskConfigRequest &) = default ;
    ChangeAssetRefreshTaskConfigRequest(ChangeAssetRefreshTaskConfigRequest &&) = default ;
    ChangeAssetRefreshTaskConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ChangeAssetRefreshTaskConfigRequest() = default ;
    ChangeAssetRefreshTaskConfigRequest& operator=(const ChangeAssetRefreshTaskConfigRequest &) = default ;
    ChangeAssetRefreshTaskConfigRequest& operator=(ChangeAssetRefreshTaskConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AssetRefreshConfigs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AssetRefreshConfigs& obj) { 
        DARABONBA_PTR_TO_JSON(RefreshConfigType, refreshConfigType_);
        DARABONBA_PTR_TO_JSON(SchedulePeriod, schedulePeriod_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TargetId, targetId_);
        DARABONBA_PTR_TO_JSON(Vendor, vendor_);
      };
      friend void from_json(const Darabonba::Json& j, AssetRefreshConfigs& obj) { 
        DARABONBA_PTR_FROM_JSON(RefreshConfigType, refreshConfigType_);
        DARABONBA_PTR_FROM_JSON(SchedulePeriod, schedulePeriod_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
        DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
      };
      AssetRefreshConfigs() = default ;
      AssetRefreshConfigs(const AssetRefreshConfigs &) = default ;
      AssetRefreshConfigs(AssetRefreshConfigs &&) = default ;
      AssetRefreshConfigs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AssetRefreshConfigs() = default ;
      AssetRefreshConfigs& operator=(const AssetRefreshConfigs &) = default ;
      AssetRefreshConfigs& operator=(AssetRefreshConfigs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->refreshConfigType_ == nullptr
        && this->schedulePeriod_ == nullptr && this->status_ == nullptr && this->targetId_ == nullptr && this->vendor_ == nullptr; };
      // refreshConfigType Field Functions 
      bool hasRefreshConfigType() const { return this->refreshConfigType_ != nullptr;};
      void deleteRefreshConfigType() { this->refreshConfigType_ = nullptr;};
      inline int32_t getRefreshConfigType() const { DARABONBA_PTR_GET_DEFAULT(refreshConfigType_, 0) };
      inline AssetRefreshConfigs& setRefreshConfigType(int32_t refreshConfigType) { DARABONBA_PTR_SET_VALUE(refreshConfigType_, refreshConfigType) };


      // schedulePeriod Field Functions 
      bool hasSchedulePeriod() const { return this->schedulePeriod_ != nullptr;};
      void deleteSchedulePeriod() { this->schedulePeriod_ = nullptr;};
      inline int32_t getSchedulePeriod() const { DARABONBA_PTR_GET_DEFAULT(schedulePeriod_, 0) };
      inline AssetRefreshConfigs& setSchedulePeriod(int32_t schedulePeriod) { DARABONBA_PTR_SET_VALUE(schedulePeriod_, schedulePeriod) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline AssetRefreshConfigs& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // targetId Field Functions 
      bool hasTargetId() const { return this->targetId_ != nullptr;};
      void deleteTargetId() { this->targetId_ = nullptr;};
      inline int64_t getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, 0L) };
      inline AssetRefreshConfigs& setTargetId(int64_t targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


      // vendor Field Functions 
      bool hasVendor() const { return this->vendor_ != nullptr;};
      void deleteVendor() { this->vendor_ = nullptr;};
      inline int32_t getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, 0) };
      inline AssetRefreshConfigs& setVendor(int32_t vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


    protected:
      // The configuration type. Valid values:
      // - **0**: Host refresh task
      // - **1**: Cloud service refresh task
      // - **2**: Scheduled AccessKey (AK) verification task
      shared_ptr<int32_t> refreshConfigType_ {};
      // The synchronization cycle. Valid values:
      // 
      //  - **60**: 60 minutes
      //  - **180**: 3 hours
      //  - **360**: 6 hours
      //  - **720**: 12 hours
      //  - **1440**: 1 day
      //  - **10080**: 7 days
      shared_ptr<int32_t> schedulePeriod_ {};
      // The enabling status of the configuration. Valid values:
      //  - **1**: Enabled
      // - **0**: Disabled
      shared_ptr<int32_t> status_ {};
      // The ID of the specified AccessKey (AK) record when a scheduled AK verification task is configured.
      shared_ptr<int64_t> targetId_ {};
      // The cloud asset vendor. Valid values:
      // 
      // - **3**: Tencent Cloud
      // - **4**: Huawei Cloud
      // - **7**: Amazon Web Services
      shared_ptr<int32_t> vendor_ {};
    };

    virtual bool empty() const override { return this->assetRefreshConfigs_ == nullptr
        && this->regionId_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // assetRefreshConfigs Field Functions 
    bool hasAssetRefreshConfigs() const { return this->assetRefreshConfigs_ != nullptr;};
    void deleteAssetRefreshConfigs() { this->assetRefreshConfigs_ = nullptr;};
    inline const vector<ChangeAssetRefreshTaskConfigRequest::AssetRefreshConfigs> & getAssetRefreshConfigs() const { DARABONBA_PTR_GET_CONST(assetRefreshConfigs_, vector<ChangeAssetRefreshTaskConfigRequest::AssetRefreshConfigs>) };
    inline vector<ChangeAssetRefreshTaskConfigRequest::AssetRefreshConfigs> getAssetRefreshConfigs() { DARABONBA_PTR_GET(assetRefreshConfigs_, vector<ChangeAssetRefreshTaskConfigRequest::AssetRefreshConfigs>) };
    inline ChangeAssetRefreshTaskConfigRequest& setAssetRefreshConfigs(const vector<ChangeAssetRefreshTaskConfigRequest::AssetRefreshConfigs> & assetRefreshConfigs) { DARABONBA_PTR_SET_VALUE(assetRefreshConfigs_, assetRefreshConfigs) };
    inline ChangeAssetRefreshTaskConfigRequest& setAssetRefreshConfigs(vector<ChangeAssetRefreshTaskConfigRequest::AssetRefreshConfigs> && assetRefreshConfigs) { DARABONBA_PTR_SET_RVALUE(assetRefreshConfigs_, assetRefreshConfigs) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ChangeAssetRefreshTaskConfigRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ChangeAssetRefreshTaskConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The list of asset refresh configurations.
    shared_ptr<vector<ChangeAssetRefreshTaskConfigRequest::AssetRefreshConfigs>> assetRefreshConfigs_ {};
    // The region ID of the Security Center instance.
    shared_ptr<string> regionId_ {};
    // The ID of the member accounts in the resource folder. The member accounts are Alibaba Cloud accounts.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

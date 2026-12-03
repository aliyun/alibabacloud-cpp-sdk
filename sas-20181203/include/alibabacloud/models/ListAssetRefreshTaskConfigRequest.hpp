// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTASSETREFRESHTASKCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTASSETREFRESHTASKCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListAssetRefreshTaskConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAssetRefreshTaskConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RefreshConfigType, refreshConfigType_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(TargetId, targetId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAssetRefreshTaskConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RefreshConfigType, refreshConfigType_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
    };
    ListAssetRefreshTaskConfigRequest() = default ;
    ListAssetRefreshTaskConfigRequest(const ListAssetRefreshTaskConfigRequest &) = default ;
    ListAssetRefreshTaskConfigRequest(ListAssetRefreshTaskConfigRequest &&) = default ;
    ListAssetRefreshTaskConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAssetRefreshTaskConfigRequest() = default ;
    ListAssetRefreshTaskConfigRequest& operator=(const ListAssetRefreshTaskConfigRequest &) = default ;
    ListAssetRefreshTaskConfigRequest& operator=(ListAssetRefreshTaskConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->refreshConfigType_ == nullptr
        && this->regionId_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->targetId_ == nullptr; };
    // refreshConfigType Field Functions 
    bool hasRefreshConfigType() const { return this->refreshConfigType_ != nullptr;};
    void deleteRefreshConfigType() { this->refreshConfigType_ = nullptr;};
    inline int32_t getRefreshConfigType() const { DARABONBA_PTR_GET_DEFAULT(refreshConfigType_, 0) };
    inline ListAssetRefreshTaskConfigRequest& setRefreshConfigType(int32_t refreshConfigType) { DARABONBA_PTR_SET_VALUE(refreshConfigType_, refreshConfigType) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListAssetRefreshTaskConfigRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ListAssetRefreshTaskConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // targetId Field Functions 
    bool hasTargetId() const { return this->targetId_ != nullptr;};
    void deleteTargetId() { this->targetId_ = nullptr;};
    inline int64_t getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, 0L) };
    inline ListAssetRefreshTaskConfigRequest& setTargetId(int64_t targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


  protected:
    // The configuration type. Valid values:
    // - **0**: host refresh task
    // - **1**: cloud service refresh task
    // - **2**: AccessKey scheduled verification task
    shared_ptr<int32_t> refreshConfigType_ {};
    // The region of the Security Center instance.
    shared_ptr<string> regionId_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // >You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The ID of the specified AccessKey record when querying the AccessKey scheduled verification task.
    shared_ptr<int64_t> targetId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

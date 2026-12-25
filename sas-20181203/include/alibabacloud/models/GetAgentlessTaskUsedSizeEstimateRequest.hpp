// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTLESSTASKUSEDSIZEESTIMATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTLESSTASKUSEDSIZEESTIMATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetAgentlessTaskUsedSizeEstimateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentlessTaskUsedSizeEstimateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssetSelectionType, assetSelectionType_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentlessTaskUsedSizeEstimateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssetSelectionType, assetSelectionType_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    GetAgentlessTaskUsedSizeEstimateRequest() = default ;
    GetAgentlessTaskUsedSizeEstimateRequest(const GetAgentlessTaskUsedSizeEstimateRequest &) = default ;
    GetAgentlessTaskUsedSizeEstimateRequest(GetAgentlessTaskUsedSizeEstimateRequest &&) = default ;
    GetAgentlessTaskUsedSizeEstimateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentlessTaskUsedSizeEstimateRequest() = default ;
    GetAgentlessTaskUsedSizeEstimateRequest& operator=(const GetAgentlessTaskUsedSizeEstimateRequest &) = default ;
    GetAgentlessTaskUsedSizeEstimateRequest& operator=(GetAgentlessTaskUsedSizeEstimateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assetSelectionType_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // assetSelectionType Field Functions 
    bool hasAssetSelectionType() const { return this->assetSelectionType_ != nullptr;};
    void deleteAssetSelectionType() { this->assetSelectionType_ = nullptr;};
    inline string getAssetSelectionType() const { DARABONBA_PTR_GET_DEFAULT(assetSelectionType_, "") };
    inline GetAgentlessTaskUsedSizeEstimateRequest& setAssetSelectionType(string assetSelectionType) { DARABONBA_PTR_SET_VALUE(assetSelectionType_, assetSelectionType) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GetAgentlessTaskUsedSizeEstimateRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The asset selection identifier.
    // 
    // This parameter is required.
    shared_ptr<string> assetSelectionType_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // >Invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

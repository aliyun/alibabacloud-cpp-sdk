// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDISKPOOLATTRIBUTEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDISKPOOLATTRIBUTEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
namespace Models
{
  class ModifyDiskPoolAttributeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDiskPoolAttributeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DiskPoolId, diskPoolId_);
      DARABONBA_PTR_TO_JSON(DiskPoolName, diskPoolName_);
      DARABONBA_PTR_TO_JSON(EnableAutoExpand, enableAutoExpand_);
      DARABONBA_PTR_TO_JSON(ExpandTargetThreshold, expandTargetThreshold_);
      DARABONBA_PTR_TO_JSON(ExpandTriggerFreeThreshold, expandTriggerFreeThreshold_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDiskPoolAttributeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DiskPoolId, diskPoolId_);
      DARABONBA_PTR_FROM_JSON(DiskPoolName, diskPoolName_);
      DARABONBA_PTR_FROM_JSON(EnableAutoExpand, enableAutoExpand_);
      DARABONBA_PTR_FROM_JSON(ExpandTargetThreshold, expandTargetThreshold_);
      DARABONBA_PTR_FROM_JSON(ExpandTriggerFreeThreshold, expandTriggerFreeThreshold_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ModifyDiskPoolAttributeRequest() = default ;
    ModifyDiskPoolAttributeRequest(const ModifyDiskPoolAttributeRequest &) = default ;
    ModifyDiskPoolAttributeRequest(ModifyDiskPoolAttributeRequest &&) = default ;
    ModifyDiskPoolAttributeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDiskPoolAttributeRequest() = default ;
    ModifyDiskPoolAttributeRequest& operator=(const ModifyDiskPoolAttributeRequest &) = default ;
    ModifyDiskPoolAttributeRequest& operator=(ModifyDiskPoolAttributeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->diskPoolId_ == nullptr && this->diskPoolName_ == nullptr && this->enableAutoExpand_ == nullptr && this->expandTargetThreshold_ == nullptr && this->expandTriggerFreeThreshold_ == nullptr
        && this->regionId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ModifyDiskPoolAttributeRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // diskPoolId Field Functions 
    bool hasDiskPoolId() const { return this->diskPoolId_ != nullptr;};
    void deleteDiskPoolId() { this->diskPoolId_ = nullptr;};
    inline string getDiskPoolId() const { DARABONBA_PTR_GET_DEFAULT(diskPoolId_, "") };
    inline ModifyDiskPoolAttributeRequest& setDiskPoolId(string diskPoolId) { DARABONBA_PTR_SET_VALUE(diskPoolId_, diskPoolId) };


    // diskPoolName Field Functions 
    bool hasDiskPoolName() const { return this->diskPoolName_ != nullptr;};
    void deleteDiskPoolName() { this->diskPoolName_ = nullptr;};
    inline string getDiskPoolName() const { DARABONBA_PTR_GET_DEFAULT(diskPoolName_, "") };
    inline ModifyDiskPoolAttributeRequest& setDiskPoolName(string diskPoolName) { DARABONBA_PTR_SET_VALUE(diskPoolName_, diskPoolName) };


    // enableAutoExpand Field Functions 
    bool hasEnableAutoExpand() const { return this->enableAutoExpand_ != nullptr;};
    void deleteEnableAutoExpand() { this->enableAutoExpand_ = nullptr;};
    inline bool getEnableAutoExpand() const { DARABONBA_PTR_GET_DEFAULT(enableAutoExpand_, false) };
    inline ModifyDiskPoolAttributeRequest& setEnableAutoExpand(bool enableAutoExpand) { DARABONBA_PTR_SET_VALUE(enableAutoExpand_, enableAutoExpand) };


    // expandTargetThreshold Field Functions 
    bool hasExpandTargetThreshold() const { return this->expandTargetThreshold_ != nullptr;};
    void deleteExpandTargetThreshold() { this->expandTargetThreshold_ = nullptr;};
    inline double getExpandTargetThreshold() const { DARABONBA_PTR_GET_DEFAULT(expandTargetThreshold_, 0.0) };
    inline ModifyDiskPoolAttributeRequest& setExpandTargetThreshold(double expandTargetThreshold) { DARABONBA_PTR_SET_VALUE(expandTargetThreshold_, expandTargetThreshold) };


    // expandTriggerFreeThreshold Field Functions 
    bool hasExpandTriggerFreeThreshold() const { return this->expandTriggerFreeThreshold_ != nullptr;};
    void deleteExpandTriggerFreeThreshold() { this->expandTriggerFreeThreshold_ = nullptr;};
    inline double getExpandTriggerFreeThreshold() const { DARABONBA_PTR_GET_DEFAULT(expandTriggerFreeThreshold_, 0.0) };
    inline ModifyDiskPoolAttributeRequest& setExpandTriggerFreeThreshold(double expandTriggerFreeThreshold) { DARABONBA_PTR_SET_VALUE(expandTriggerFreeThreshold_, expandTriggerFreeThreshold) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyDiskPoolAttributeRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The client token that uniquely identifies the request.
    shared_ptr<string> clientToken_ {};
    // The ID of the disk pool.
    // 
    // This parameter is required.
    shared_ptr<string> diskPoolId_ {};
    // The name of the disk pool.
    shared_ptr<string> diskPoolName_ {};
    // Specifies whether to enable automatic capacity expansion.
    shared_ptr<bool> enableAutoExpand_ {};
    // The expansion step for automatic capacity expansion. The expanded capacity equals the total capacity of the disk pool multiplied by the expansion step. Valid values: 0.1 to 1, which indicates 10% to 100%.
    shared_ptr<double> expandTargetThreshold_ {};
    // The percentage of remaining capacity in the disk pool that triggers automatic expansion. When the remaining capacity percentage is less than or equal to this threshold, automatic expansion is triggered. Valid values: 0.1 to 0.5, which indicates 10% to 50%.
    shared_ptr<double> expandTriggerFreeThreshold_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif

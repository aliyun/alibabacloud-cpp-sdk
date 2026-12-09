// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDNSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDNSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class ModifyDnsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDnsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(HostAliases, hostAliasesShrink_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDnsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(HostAliases, hostAliasesShrink_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ModifyDnsShrinkRequest() = default ;
    ModifyDnsShrinkRequest(const ModifyDnsShrinkRequest &) = default ;
    ModifyDnsShrinkRequest(ModifyDnsShrinkRequest &&) = default ;
    ModifyDnsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDnsShrinkRequest() = default ;
    ModifyDnsShrinkRequest& operator=(const ModifyDnsShrinkRequest &) = default ;
    ModifyDnsShrinkRequest& operator=(ModifyDnsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->hostAliasesShrink_ == nullptr && this->instanceId_ == nullptr && this->regionId_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline ModifyDnsShrinkRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // hostAliasesShrink Field Functions 
    bool hasHostAliasesShrink() const { return this->hostAliasesShrink_ != nullptr;};
    void deleteHostAliasesShrink() { this->hostAliasesShrink_ = nullptr;};
    inline string getHostAliasesShrink() const { DARABONBA_PTR_GET_DEFAULT(hostAliasesShrink_, "") };
    inline ModifyDnsShrinkRequest& setHostAliasesShrink(string hostAliasesShrink) { DARABONBA_PTR_SET_VALUE(hostAliasesShrink_, hostAliasesShrink) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyDnsShrinkRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyDnsShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The cluster ID.
    shared_ptr<string> clusterId_ {};
    // The list of mappings between hostnames and IP addresses.
    // 
    // This parameter is required.
    shared_ptr<string> hostAliasesShrink_ {};
    // The workspace ID.
    shared_ptr<string> instanceId_ {};
    // The region ID of the workspace.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Foasconsole20211028
#endif

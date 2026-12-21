// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYP2PDESKTOPEGRESSMODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYP2PDESKTOPEGRESSMODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class ModifyP2pDesktopEgressModeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyP2pDesktopEgressModeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DesktopId, desktopId_);
      DARABONBA_PTR_TO_JSON(EgressMode, egressMode_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyP2pDesktopEgressModeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DesktopId, desktopId_);
      DARABONBA_PTR_FROM_JSON(EgressMode, egressMode_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ModifyP2pDesktopEgressModeRequest() = default ;
    ModifyP2pDesktopEgressModeRequest(const ModifyP2pDesktopEgressModeRequest &) = default ;
    ModifyP2pDesktopEgressModeRequest(ModifyP2pDesktopEgressModeRequest &&) = default ;
    ModifyP2pDesktopEgressModeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyP2pDesktopEgressModeRequest() = default ;
    ModifyP2pDesktopEgressModeRequest& operator=(const ModifyP2pDesktopEgressModeRequest &) = default ;
    ModifyP2pDesktopEgressModeRequest& operator=(ModifyP2pDesktopEgressModeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->desktopId_ == nullptr
        && this->egressMode_ == nullptr && this->regionId_ == nullptr; };
    // desktopId Field Functions 
    bool hasDesktopId() const { return this->desktopId_ != nullptr;};
    void deleteDesktopId() { this->desktopId_ = nullptr;};
    inline string getDesktopId() const { DARABONBA_PTR_GET_DEFAULT(desktopId_, "") };
    inline ModifyP2pDesktopEgressModeRequest& setDesktopId(string desktopId) { DARABONBA_PTR_SET_VALUE(desktopId_, desktopId) };


    // egressMode Field Functions 
    bool hasEgressMode() const { return this->egressMode_ != nullptr;};
    void deleteEgressMode() { this->egressMode_ = nullptr;};
    inline string getEgressMode() const { DARABONBA_PTR_GET_DEFAULT(egressMode_, "") };
    inline ModifyP2pDesktopEgressModeRequest& setEgressMode(string egressMode) { DARABONBA_PTR_SET_VALUE(egressMode_, egressMode) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyP2pDesktopEgressModeRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The instance ID of the cloud desktop.
    // 
    // This parameter is required.
    shared_ptr<string> desktopId_ {};
    // The egress mode for a single P2P desktop. Valid values: DIRECT (direct cloud egress) and BACKFLOW (user backflow).
    // 
    // This parameter is required.
    shared_ptr<string> egressMode_ {};
    // The region ID of the cloud desktop, such as cn-hangzhou.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif

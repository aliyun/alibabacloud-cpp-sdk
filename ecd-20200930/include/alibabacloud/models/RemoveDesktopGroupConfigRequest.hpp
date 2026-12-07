// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEDESKTOPGROUPCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVEDESKTOPGROUPCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class RemoveDesktopGroupConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveDesktopGroupConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ConfigName, configName_);
      DARABONBA_PTR_TO_JSON(DesktopGroupId, desktopGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveDesktopGroupConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ConfigName, configName_);
      DARABONBA_PTR_FROM_JSON(DesktopGroupId, desktopGroupId_);
    };
    RemoveDesktopGroupConfigRequest() = default ;
    RemoveDesktopGroupConfigRequest(const RemoveDesktopGroupConfigRequest &) = default ;
    RemoveDesktopGroupConfigRequest(RemoveDesktopGroupConfigRequest &&) = default ;
    RemoveDesktopGroupConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveDesktopGroupConfigRequest() = default ;
    RemoveDesktopGroupConfigRequest& operator=(const RemoveDesktopGroupConfigRequest &) = default ;
    RemoveDesktopGroupConfigRequest& operator=(RemoveDesktopGroupConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->configName_ == nullptr
        && this->desktopGroupId_ == nullptr; };
    // configName Field Functions 
    bool hasConfigName() const { return this->configName_ != nullptr;};
    void deleteConfigName() { this->configName_ = nullptr;};
    inline string getConfigName() const { DARABONBA_PTR_GET_DEFAULT(configName_, "") };
    inline RemoveDesktopGroupConfigRequest& setConfigName(string configName) { DARABONBA_PTR_SET_VALUE(configName_, configName) };


    // desktopGroupId Field Functions 
    bool hasDesktopGroupId() const { return this->desktopGroupId_ != nullptr;};
    void deleteDesktopGroupId() { this->desktopGroupId_ = nullptr;};
    inline string getDesktopGroupId() const { DARABONBA_PTR_GET_DEFAULT(desktopGroupId_, "") };
    inline RemoveDesktopGroupConfigRequest& setDesktopGroupId(string desktopGroupId) { DARABONBA_PTR_SET_VALUE(desktopGroupId_, desktopGroupId) };


  protected:
    // The name of the cloud desktop group configuration to remove.
    shared_ptr<string> configName_ {};
    // The ID of the cloud desktop group.
    shared_ptr<string> desktopGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEADDONRELEASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEADDONRELEASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteAddonReleaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAddonReleaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(addonName, addonName_);
      DARABONBA_PTR_TO_JSON(dryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(force, force_);
      DARABONBA_PTR_TO_JSON(releaseName, releaseName_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAddonReleaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(addonName, addonName_);
      DARABONBA_PTR_FROM_JSON(dryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(force, force_);
      DARABONBA_PTR_FROM_JSON(releaseName, releaseName_);
    };
    DeleteAddonReleaseRequest() = default ;
    DeleteAddonReleaseRequest(const DeleteAddonReleaseRequest &) = default ;
    DeleteAddonReleaseRequest(DeleteAddonReleaseRequest &&) = default ;
    DeleteAddonReleaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAddonReleaseRequest() = default ;
    DeleteAddonReleaseRequest& operator=(const DeleteAddonReleaseRequest &) = default ;
    DeleteAddonReleaseRequest& operator=(DeleteAddonReleaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->addonName_ == nullptr
        && this->dryRun_ == nullptr && this->force_ == nullptr && this->releaseName_ == nullptr; };
    // addonName Field Functions 
    bool hasAddonName() const { return this->addonName_ != nullptr;};
    void deleteAddonName() { this->addonName_ = nullptr;};
    inline string getAddonName() const { DARABONBA_PTR_GET_DEFAULT(addonName_, "") };
    inline DeleteAddonReleaseRequest& setAddonName(string addonName) { DARABONBA_PTR_SET_VALUE(addonName_, addonName) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline DeleteAddonReleaseRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // force Field Functions 
    bool hasForce() const { return this->force_ != nullptr;};
    void deleteForce() { this->force_ = nullptr;};
    inline bool getForce() const { DARABONBA_PTR_GET_DEFAULT(force_, false) };
    inline DeleteAddonReleaseRequest& setForce(bool force) { DARABONBA_PTR_SET_VALUE(force_, force) };


    // releaseName Field Functions 
    bool hasReleaseName() const { return this->releaseName_ != nullptr;};
    void deleteReleaseName() { this->releaseName_ = nullptr;};
    inline string getReleaseName() const { DARABONBA_PTR_GET_DEFAULT(releaseName_, "") };
    inline DeleteAddonReleaseRequest& setReleaseName(string releaseName) { DARABONBA_PTR_SET_VALUE(releaseName_, releaseName) };


  protected:
    // The Addon name. When AddonName is specified, the ReleaseName parameter is ignored, and all AddonReleases belonging to the same Addon are uninstalled in bulk.
    shared_ptr<string> addonName_ {};
    // Specifies whether to perform only pre-checks. Default value: false. If set to true, parameter, permission, and resource read checks are performed, but the Release or associated resources are not deleted, no data is written to the business database, and no uninstallation task is delivered. Deletion is not executed even if force is set to true. If this parameter is not specified or is set to false, the normal process is executed.
    shared_ptr<bool> dryRun_ {};
    // Specifies whether to force delete the addon release. Default value: false.
    shared_ptr<bool> force_ {};
    // The name of the AddonRelease.
    shared_ptr<string> releaseName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

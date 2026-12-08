// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COPYPLAYBOOKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_COPYPLAYBOOKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sophonsoar20220728
{
namespace Models
{
  class CopyPlaybookRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CopyPlaybookRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(ReleaseVersion, releaseVersion_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(RoleType, roleType_);
      DARABONBA_PTR_TO_JSON(SourcePlaybookUuid, sourcePlaybookUuid_);
    };
    friend void from_json(const Darabonba::Json& j, CopyPlaybookRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(ReleaseVersion, releaseVersion_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(RoleType, roleType_);
      DARABONBA_PTR_FROM_JSON(SourcePlaybookUuid, sourcePlaybookUuid_);
    };
    CopyPlaybookRequest() = default ;
    CopyPlaybookRequest(const CopyPlaybookRequest &) = default ;
    CopyPlaybookRequest(CopyPlaybookRequest &&) = default ;
    CopyPlaybookRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CopyPlaybookRequest() = default ;
    CopyPlaybookRequest& operator=(const CopyPlaybookRequest &) = default ;
    CopyPlaybookRequest& operator=(CopyPlaybookRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->displayName_ == nullptr && this->lang_ == nullptr && this->releaseVersion_ == nullptr && this->roleFor_ == nullptr && this->roleType_ == nullptr
        && this->sourcePlaybookUuid_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CopyPlaybookRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline CopyPlaybookRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CopyPlaybookRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // releaseVersion Field Functions 
    bool hasReleaseVersion() const { return this->releaseVersion_ != nullptr;};
    void deleteReleaseVersion() { this->releaseVersion_ = nullptr;};
    inline string getReleaseVersion() const { DARABONBA_PTR_GET_DEFAULT(releaseVersion_, "") };
    inline CopyPlaybookRequest& setReleaseVersion(string releaseVersion) { DARABONBA_PTR_SET_VALUE(releaseVersion_, releaseVersion) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline CopyPlaybookRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // roleType Field Functions 
    bool hasRoleType() const { return this->roleType_ != nullptr;};
    void deleteRoleType() { this->roleType_ = nullptr;};
    inline string getRoleType() const { DARABONBA_PTR_GET_DEFAULT(roleType_, "") };
    inline CopyPlaybookRequest& setRoleType(string roleType) { DARABONBA_PTR_SET_VALUE(roleType_, roleType) };


    // sourcePlaybookUuid Field Functions 
    bool hasSourcePlaybookUuid() const { return this->sourcePlaybookUuid_ != nullptr;};
    void deleteSourcePlaybookUuid() { this->sourcePlaybookUuid_ = nullptr;};
    inline string getSourcePlaybookUuid() const { DARABONBA_PTR_GET_DEFAULT(sourcePlaybookUuid_, "") };
    inline CopyPlaybookRequest& setSourcePlaybookUuid(string sourcePlaybookUuid) { DARABONBA_PTR_SET_VALUE(sourcePlaybookUuid_, sourcePlaybookUuid) };


  protected:
    // The description of the playbook.
    shared_ptr<string> description_ {};
    // The display name of the playbook.
    // 
    // This parameter is required.
    shared_ptr<string> displayName_ {};
    // The language type for the request and response messages. Valid values:
    // 
    // - **zh** (default): Chinese.
    // 
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The release version of the playbook to copy. Default value: 0. Valid values:
    // - -1: the version currently being edited.
    // 
    // - 0: the latest published version of the playbook.
    // When SourcePlaybookUuid points to a preset-type playbook (which you can verify by checking the OwnType field returned by DescribePlaybooks), use ReleaseVersion=0. Preset playbooks do not have editable draft versions. Setting ReleaseVersion=-1 causes the request to fail.
    shared_ptr<string> releaseVersion_ {};
    // The user ID of the member to which the administrator switches the view.
    shared_ptr<int64_t> roleFor_ {};
    // The view type. Valid values:
    // 
    // - **0** (default): the current account view.
    // 
    // - **1**: the global account view.
    shared_ptr<string> roleType_ {};
    // The UUID of the playbook to copy.
    // >You can call the [DescribePlaybooks](https://help.aliyun.com/document_detail/3000306.html) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> sourcePlaybookUuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sophonsoar20220728
#endif

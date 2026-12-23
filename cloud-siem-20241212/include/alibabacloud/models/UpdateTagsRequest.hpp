// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATETAGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATETAGSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class UpdateTagsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateTagsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(RoleType, roleType_);
      DARABONBA_PTR_TO_JSON(Tags, tags_);
      DARABONBA_PTR_TO_JSON(TargetRelation, targetRelation_);
      DARABONBA_PTR_TO_JSON(TargetType, targetType_);
      DARABONBA_PTR_TO_JSON(TargetUuid, targetUuid_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateTagsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(RoleType, roleType_);
      DARABONBA_PTR_FROM_JSON(Tags, tags_);
      DARABONBA_PTR_FROM_JSON(TargetRelation, targetRelation_);
      DARABONBA_PTR_FROM_JSON(TargetType, targetType_);
      DARABONBA_PTR_FROM_JSON(TargetUuid, targetUuid_);
    };
    UpdateTagsRequest() = default ;
    UpdateTagsRequest(const UpdateTagsRequest &) = default ;
    UpdateTagsRequest(UpdateTagsRequest &&) = default ;
    UpdateTagsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateTagsRequest() = default ;
    UpdateTagsRequest& operator=(const UpdateTagsRequest &) = default ;
    UpdateTagsRequest& operator=(UpdateTagsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->lang_ == nullptr
        && this->regionId_ == nullptr && this->remark_ == nullptr && this->roleFor_ == nullptr && this->roleType_ == nullptr && this->tags_ == nullptr
        && this->targetRelation_ == nullptr && this->targetType_ == nullptr && this->targetUuid_ == nullptr; };
    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline UpdateTagsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline UpdateTagsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline UpdateTagsRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline UpdateTagsRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // roleType Field Functions 
    bool hasRoleType() const { return this->roleType_ != nullptr;};
    void deleteRoleType() { this->roleType_ = nullptr;};
    inline int32_t getRoleType() const { DARABONBA_PTR_GET_DEFAULT(roleType_, 0) };
    inline UpdateTagsRequest& setRoleType(int32_t roleType) { DARABONBA_PTR_SET_VALUE(roleType_, roleType) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<string>) };
    inline vector<string> getTags() { DARABONBA_PTR_GET(tags_, vector<string>) };
    inline UpdateTagsRequest& setTags(const vector<string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline UpdateTagsRequest& setTags(vector<string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // targetRelation Field Functions 
    bool hasTargetRelation() const { return this->targetRelation_ != nullptr;};
    void deleteTargetRelation() { this->targetRelation_ = nullptr;};
    inline string getTargetRelation() const { DARABONBA_PTR_GET_DEFAULT(targetRelation_, "") };
    inline UpdateTagsRequest& setTargetRelation(string targetRelation) { DARABONBA_PTR_SET_VALUE(targetRelation_, targetRelation) };


    // targetType Field Functions 
    bool hasTargetType() const { return this->targetType_ != nullptr;};
    void deleteTargetType() { this->targetType_ = nullptr;};
    inline string getTargetType() const { DARABONBA_PTR_GET_DEFAULT(targetType_, "") };
    inline UpdateTagsRequest& setTargetType(string targetType) { DARABONBA_PTR_SET_VALUE(targetType_, targetType) };


    // targetUuid Field Functions 
    bool hasTargetUuid() const { return this->targetUuid_ != nullptr;};
    void deleteTargetUuid() { this->targetUuid_ = nullptr;};
    inline string getTargetUuid() const { DARABONBA_PTR_GET_DEFAULT(targetUuid_, "") };
    inline UpdateTagsRequest& setTargetUuid(string targetUuid) { DARABONBA_PTR_SET_VALUE(targetUuid_, targetUuid) };


  protected:
    // The language of the returned message. Set the value to zh for Chinese or en for English. Explicitly specify this parameter.
    shared_ptr<string> lang_ {};
    // The region where the data management center of Cloud Threat Detection and Response (CTDR) is located. Use cn-hangzhou for the Chinese mainland and ap-southeast-1 for regions outside China.
    shared_ptr<string> regionId_ {};
    // The remark for this tag update.
    shared_ptr<string> remark_ {};
    // The UID of the member accounts specified when the administrator switches to the member accounts perspective.
    shared_ptr<int64_t> roleFor_ {};
    // The operation perspective. A value of 0 indicates the current account, and a value of 1 indicates all accounts in the enterprise.
    shared_ptr<int32_t> roleType_ {};
    // The list of custom tags to be retained after the update. The service removes leading and trailing spaces, empty tags, and duplicates. Passing an empty list clears the custom tags of the target.
    shared_ptr<vector<string>> tags_ {};
    // The association information of the target. When updating entity tags, pass a JSON object string containing incident_uuid to specify the incident to which the entity belongs. If the associated incident is missing, the entity tags are not updated.
    shared_ptr<string> targetRelation_ {};
    // The object type associated with the label. alert indicates alerting, incident indicates an event, and entity indicates an entity.
    shared_ptr<string> targetType_ {};
    // The UUID of the object whose tags are to be updated. Specify the UUID of the alert, incident, or entity based on TargetType.
    shared_ptr<string> targetUuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif

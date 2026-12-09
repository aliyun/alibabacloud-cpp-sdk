// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATENACOSSKILLBIZTAGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATENACOSSKILLBIZTAGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mse20190531
{
namespace Models
{
  class UpdateNacosSkillBizTagsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateNacosSkillBizTagsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizTags, bizTags_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(NamespaceId, namespaceId_);
      DARABONBA_PTR_TO_JSON(SkillName, skillName_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateNacosSkillBizTagsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizTags, bizTags_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(NamespaceId, namespaceId_);
      DARABONBA_PTR_FROM_JSON(SkillName, skillName_);
    };
    UpdateNacosSkillBizTagsRequest() = default ;
    UpdateNacosSkillBizTagsRequest(const UpdateNacosSkillBizTagsRequest &) = default ;
    UpdateNacosSkillBizTagsRequest(UpdateNacosSkillBizTagsRequest &&) = default ;
    UpdateNacosSkillBizTagsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateNacosSkillBizTagsRequest() = default ;
    UpdateNacosSkillBizTagsRequest& operator=(const UpdateNacosSkillBizTagsRequest &) = default ;
    UpdateNacosSkillBizTagsRequest& operator=(UpdateNacosSkillBizTagsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizTags_ == nullptr
        && this->instanceId_ == nullptr && this->namespaceId_ == nullptr && this->skillName_ == nullptr; };
    // bizTags Field Functions 
    bool hasBizTags() const { return this->bizTags_ != nullptr;};
    void deleteBizTags() { this->bizTags_ = nullptr;};
    inline string getBizTags() const { DARABONBA_PTR_GET_DEFAULT(bizTags_, "") };
    inline UpdateNacosSkillBizTagsRequest& setBizTags(string bizTags) { DARABONBA_PTR_SET_VALUE(bizTags_, bizTags) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline UpdateNacosSkillBizTagsRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // namespaceId Field Functions 
    bool hasNamespaceId() const { return this->namespaceId_ != nullptr;};
    void deleteNamespaceId() { this->namespaceId_ = nullptr;};
    inline string getNamespaceId() const { DARABONBA_PTR_GET_DEFAULT(namespaceId_, "") };
    inline UpdateNacosSkillBizTagsRequest& setNamespaceId(string namespaceId) { DARABONBA_PTR_SET_VALUE(namespaceId_, namespaceId) };


    // skillName Field Functions 
    bool hasSkillName() const { return this->skillName_ != nullptr;};
    void deleteSkillName() { this->skillName_ = nullptr;};
    inline string getSkillName() const { DARABONBA_PTR_GET_DEFAULT(skillName_, "") };
    inline UpdateNacosSkillBizTagsRequest& setSkillName(string skillName) { DARABONBA_PTR_SET_VALUE(skillName_, skillName) };


  protected:
    // The JSON array string of business tags.
    // 
    // This parameter is required.
    shared_ptr<string> bizTags_ {};
    // The ID of the Nacos instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The namespace ID of the destination Nacos instance. Explicitly pass public for the default namespace.
    // 
    // This parameter is required.
    shared_ptr<string> namespaceId_ {};
    // The name of the skill.
    // 
    // This parameter is required.
    shared_ptr<string> skillName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mse20190531
#endif

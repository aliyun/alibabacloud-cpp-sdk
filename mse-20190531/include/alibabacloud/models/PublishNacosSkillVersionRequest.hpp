// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUBLISHNACOSSKILLVERSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUBLISHNACOSSKILLVERSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mse20190531
{
namespace Models
{
  class PublishNacosSkillVersionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PublishNacosSkillVersionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(NamespaceId, namespaceId_);
      DARABONBA_PTR_TO_JSON(SkillName, skillName_);
      DARABONBA_PTR_TO_JSON(SkillVersion, skillVersion_);
      DARABONBA_PTR_TO_JSON(UpdateLatestLabel, updateLatestLabel_);
    };
    friend void from_json(const Darabonba::Json& j, PublishNacosSkillVersionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(NamespaceId, namespaceId_);
      DARABONBA_PTR_FROM_JSON(SkillName, skillName_);
      DARABONBA_PTR_FROM_JSON(SkillVersion, skillVersion_);
      DARABONBA_PTR_FROM_JSON(UpdateLatestLabel, updateLatestLabel_);
    };
    PublishNacosSkillVersionRequest() = default ;
    PublishNacosSkillVersionRequest(const PublishNacosSkillVersionRequest &) = default ;
    PublishNacosSkillVersionRequest(PublishNacosSkillVersionRequest &&) = default ;
    PublishNacosSkillVersionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PublishNacosSkillVersionRequest() = default ;
    PublishNacosSkillVersionRequest& operator=(const PublishNacosSkillVersionRequest &) = default ;
    PublishNacosSkillVersionRequest& operator=(PublishNacosSkillVersionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->namespaceId_ == nullptr && this->skillName_ == nullptr && this->skillVersion_ == nullptr && this->updateLatestLabel_ == nullptr; };
    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline PublishNacosSkillVersionRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // namespaceId Field Functions 
    bool hasNamespaceId() const { return this->namespaceId_ != nullptr;};
    void deleteNamespaceId() { this->namespaceId_ = nullptr;};
    inline string getNamespaceId() const { DARABONBA_PTR_GET_DEFAULT(namespaceId_, "") };
    inline PublishNacosSkillVersionRequest& setNamespaceId(string namespaceId) { DARABONBA_PTR_SET_VALUE(namespaceId_, namespaceId) };


    // skillName Field Functions 
    bool hasSkillName() const { return this->skillName_ != nullptr;};
    void deleteSkillName() { this->skillName_ = nullptr;};
    inline string getSkillName() const { DARABONBA_PTR_GET_DEFAULT(skillName_, "") };
    inline PublishNacosSkillVersionRequest& setSkillName(string skillName) { DARABONBA_PTR_SET_VALUE(skillName_, skillName) };


    // skillVersion Field Functions 
    bool hasSkillVersion() const { return this->skillVersion_ != nullptr;};
    void deleteSkillVersion() { this->skillVersion_ = nullptr;};
    inline string getSkillVersion() const { DARABONBA_PTR_GET_DEFAULT(skillVersion_, "") };
    inline PublishNacosSkillVersionRequest& setSkillVersion(string skillVersion) { DARABONBA_PTR_SET_VALUE(skillVersion_, skillVersion) };


    // updateLatestLabel Field Functions 
    bool hasUpdateLatestLabel() const { return this->updateLatestLabel_ != nullptr;};
    void deleteUpdateLatestLabel() { this->updateLatestLabel_ = nullptr;};
    inline bool getUpdateLatestLabel() const { DARABONBA_PTR_GET_DEFAULT(updateLatestLabel_, false) };
    inline PublishNacosSkillVersionRequest& setUpdateLatestLabel(bool updateLatestLabel) { DARABONBA_PTR_SET_VALUE(updateLatestLabel_, updateLatestLabel) };


  protected:
    // The Nacos instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The namespace ID of the target Nacos instance. Explicitly pass public for the default namespace.
    // 
    // This parameter is required.
    shared_ptr<string> namespaceId_ {};
    // The skill name.
    // 
    // This parameter is required.
    shared_ptr<string> skillName_ {};
    // The version number.
    // 
    // This parameter is required.
    shared_ptr<string> skillVersion_ {};
    // Specifies whether to update the latest label.
    shared_ptr<bool> updateLatestLabel_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mse20190531
#endif

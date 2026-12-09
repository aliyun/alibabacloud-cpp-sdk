// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATENACOSSKILLDRAFTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATENACOSSKILLDRAFTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mse20190531
{
namespace Models
{
  class CreateNacosSkillDraftRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateNacosSkillDraftRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BasedOnVersion, basedOnVersion_);
      DARABONBA_PTR_TO_JSON(CommitMsg, commitMsg_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(NamespaceId, namespaceId_);
      DARABONBA_PTR_TO_JSON(SkillCard, skillCard_);
      DARABONBA_PTR_TO_JSON(SkillName, skillName_);
      DARABONBA_PTR_TO_JSON(TargetVersion, targetVersion_);
    };
    friend void from_json(const Darabonba::Json& j, CreateNacosSkillDraftRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BasedOnVersion, basedOnVersion_);
      DARABONBA_PTR_FROM_JSON(CommitMsg, commitMsg_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(NamespaceId, namespaceId_);
      DARABONBA_PTR_FROM_JSON(SkillCard, skillCard_);
      DARABONBA_PTR_FROM_JSON(SkillName, skillName_);
      DARABONBA_PTR_FROM_JSON(TargetVersion, targetVersion_);
    };
    CreateNacosSkillDraftRequest() = default ;
    CreateNacosSkillDraftRequest(const CreateNacosSkillDraftRequest &) = default ;
    CreateNacosSkillDraftRequest(CreateNacosSkillDraftRequest &&) = default ;
    CreateNacosSkillDraftRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateNacosSkillDraftRequest() = default ;
    CreateNacosSkillDraftRequest& operator=(const CreateNacosSkillDraftRequest &) = default ;
    CreateNacosSkillDraftRequest& operator=(CreateNacosSkillDraftRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->basedOnVersion_ == nullptr
        && this->commitMsg_ == nullptr && this->instanceId_ == nullptr && this->namespaceId_ == nullptr && this->skillCard_ == nullptr && this->skillName_ == nullptr
        && this->targetVersion_ == nullptr; };
    // basedOnVersion Field Functions 
    bool hasBasedOnVersion() const { return this->basedOnVersion_ != nullptr;};
    void deleteBasedOnVersion() { this->basedOnVersion_ = nullptr;};
    inline string getBasedOnVersion() const { DARABONBA_PTR_GET_DEFAULT(basedOnVersion_, "") };
    inline CreateNacosSkillDraftRequest& setBasedOnVersion(string basedOnVersion) { DARABONBA_PTR_SET_VALUE(basedOnVersion_, basedOnVersion) };


    // commitMsg Field Functions 
    bool hasCommitMsg() const { return this->commitMsg_ != nullptr;};
    void deleteCommitMsg() { this->commitMsg_ = nullptr;};
    inline string getCommitMsg() const { DARABONBA_PTR_GET_DEFAULT(commitMsg_, "") };
    inline CreateNacosSkillDraftRequest& setCommitMsg(string commitMsg) { DARABONBA_PTR_SET_VALUE(commitMsg_, commitMsg) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline CreateNacosSkillDraftRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // namespaceId Field Functions 
    bool hasNamespaceId() const { return this->namespaceId_ != nullptr;};
    void deleteNamespaceId() { this->namespaceId_ = nullptr;};
    inline string getNamespaceId() const { DARABONBA_PTR_GET_DEFAULT(namespaceId_, "") };
    inline CreateNacosSkillDraftRequest& setNamespaceId(string namespaceId) { DARABONBA_PTR_SET_VALUE(namespaceId_, namespaceId) };


    // skillCard Field Functions 
    bool hasSkillCard() const { return this->skillCard_ != nullptr;};
    void deleteSkillCard() { this->skillCard_ = nullptr;};
    inline string getSkillCard() const { DARABONBA_PTR_GET_DEFAULT(skillCard_, "") };
    inline CreateNacosSkillDraftRequest& setSkillCard(string skillCard) { DARABONBA_PTR_SET_VALUE(skillCard_, skillCard) };


    // skillName Field Functions 
    bool hasSkillName() const { return this->skillName_ != nullptr;};
    void deleteSkillName() { this->skillName_ = nullptr;};
    inline string getSkillName() const { DARABONBA_PTR_GET_DEFAULT(skillName_, "") };
    inline CreateNacosSkillDraftRequest& setSkillName(string skillName) { DARABONBA_PTR_SET_VALUE(skillName_, skillName) };


    // targetVersion Field Functions 
    bool hasTargetVersion() const { return this->targetVersion_ != nullptr;};
    void deleteTargetVersion() { this->targetVersion_ = nullptr;};
    inline string getTargetVersion() const { DARABONBA_PTR_GET_DEFAULT(targetVersion_, "") };
    inline CreateNacosSkillDraftRequest& setTargetVersion(string targetVersion) { DARABONBA_PTR_SET_VALUE(targetVersion_, targetVersion) };


  protected:
    // The version based on which the skill is forked. If you do not specify this parameter, a new skill is created.
    shared_ptr<string> basedOnVersion_ {};
    // The commit message.
    shared_ptr<string> commitMsg_ {};
    // The ID of the Nacos instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The ID of the namespace in the specified Nacos instance. To use the default namespace, explicitly specify public.
    // 
    // This parameter is required.
    shared_ptr<string> namespaceId_ {};
    // The JSON string of the skill card, which contains the complete skill information.
    shared_ptr<string> skillCard_ {};
    // The name of the skill.
    // 
    // This parameter is required.
    shared_ptr<string> skillName_ {};
    // The specified draft version number. If you do not specify this parameter, the version number is automatically incremented.
    shared_ptr<string> targetVersion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mse20190531
#endif

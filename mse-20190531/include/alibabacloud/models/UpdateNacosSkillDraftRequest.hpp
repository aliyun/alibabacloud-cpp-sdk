// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATENACOSSKILLDRAFTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATENACOSSKILLDRAFTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mse20190531
{
namespace Models
{
  class UpdateNacosSkillDraftRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateNacosSkillDraftRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CommitMsg, commitMsg_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(NamespaceId, namespaceId_);
      DARABONBA_PTR_TO_JSON(SkillCard, skillCard_);
      DARABONBA_PTR_TO_JSON(SkillName, skillName_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateNacosSkillDraftRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CommitMsg, commitMsg_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(NamespaceId, namespaceId_);
      DARABONBA_PTR_FROM_JSON(SkillCard, skillCard_);
      DARABONBA_PTR_FROM_JSON(SkillName, skillName_);
    };
    UpdateNacosSkillDraftRequest() = default ;
    UpdateNacosSkillDraftRequest(const UpdateNacosSkillDraftRequest &) = default ;
    UpdateNacosSkillDraftRequest(UpdateNacosSkillDraftRequest &&) = default ;
    UpdateNacosSkillDraftRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateNacosSkillDraftRequest() = default ;
    UpdateNacosSkillDraftRequest& operator=(const UpdateNacosSkillDraftRequest &) = default ;
    UpdateNacosSkillDraftRequest& operator=(UpdateNacosSkillDraftRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commitMsg_ == nullptr
        && this->instanceId_ == nullptr && this->namespaceId_ == nullptr && this->skillCard_ == nullptr && this->skillName_ == nullptr; };
    // commitMsg Field Functions 
    bool hasCommitMsg() const { return this->commitMsg_ != nullptr;};
    void deleteCommitMsg() { this->commitMsg_ = nullptr;};
    inline string getCommitMsg() const { DARABONBA_PTR_GET_DEFAULT(commitMsg_, "") };
    inline UpdateNacosSkillDraftRequest& setCommitMsg(string commitMsg) { DARABONBA_PTR_SET_VALUE(commitMsg_, commitMsg) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline UpdateNacosSkillDraftRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // namespaceId Field Functions 
    bool hasNamespaceId() const { return this->namespaceId_ != nullptr;};
    void deleteNamespaceId() { this->namespaceId_ = nullptr;};
    inline string getNamespaceId() const { DARABONBA_PTR_GET_DEFAULT(namespaceId_, "") };
    inline UpdateNacosSkillDraftRequest& setNamespaceId(string namespaceId) { DARABONBA_PTR_SET_VALUE(namespaceId_, namespaceId) };


    // skillCard Field Functions 
    bool hasSkillCard() const { return this->skillCard_ != nullptr;};
    void deleteSkillCard() { this->skillCard_ = nullptr;};
    inline string getSkillCard() const { DARABONBA_PTR_GET_DEFAULT(skillCard_, "") };
    inline UpdateNacosSkillDraftRequest& setSkillCard(string skillCard) { DARABONBA_PTR_SET_VALUE(skillCard_, skillCard) };


    // skillName Field Functions 
    bool hasSkillName() const { return this->skillName_ != nullptr;};
    void deleteSkillName() { this->skillName_ = nullptr;};
    inline string getSkillName() const { DARABONBA_PTR_GET_DEFAULT(skillName_, "") };
    inline UpdateNacosSkillDraftRequest& setSkillName(string skillName) { DARABONBA_PTR_SET_VALUE(skillName_, skillName) };


  protected:
    // The commit message.
    shared_ptr<string> commitMsg_ {};
    // The Nacos instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The namespace ID of the target Nacos instance. Explicitly pass public for the default namespace.
    // 
    // This parameter is required.
    shared_ptr<string> namespaceId_ {};
    // The JSON string of the skill card, which contains the complete skill information.
    // 
    // This parameter is required.
    shared_ptr<string> skillCard_ {};
    // The skill name.
    // 
    // This parameter is required.
    shared_ptr<string> skillName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mse20190531
#endif

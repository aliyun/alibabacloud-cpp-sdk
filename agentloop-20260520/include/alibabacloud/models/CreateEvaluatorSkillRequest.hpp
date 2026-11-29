// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEEVALUATORSKILLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEEVALUATORSKILLREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class CreateEvaluatorSkillRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateEvaluatorSkillRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(enable, enable_);
      DARABONBA_PTR_TO_JSON(evaluatorVersion, evaluatorVersion_);
      DARABONBA_PTR_TO_JSON(files, files_);
      DARABONBA_PTR_TO_JSON(skillName, skillName_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, CreateEvaluatorSkillRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(enable, enable_);
      DARABONBA_PTR_FROM_JSON(evaluatorVersion, evaluatorVersion_);
      DARABONBA_PTR_FROM_JSON(files, files_);
      DARABONBA_PTR_FROM_JSON(skillName, skillName_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    CreateEvaluatorSkillRequest() = default ;
    CreateEvaluatorSkillRequest(const CreateEvaluatorSkillRequest &) = default ;
    CreateEvaluatorSkillRequest(CreateEvaluatorSkillRequest &&) = default ;
    CreateEvaluatorSkillRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateEvaluatorSkillRequest() = default ;
    CreateEvaluatorSkillRequest& operator=(const CreateEvaluatorSkillRequest &) = default ;
    CreateEvaluatorSkillRequest& operator=(CreateEvaluatorSkillRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Files : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Files& obj) { 
        DARABONBA_PTR_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(remark, remark_);
      };
      friend void from_json(const Darabonba::Json& j, Files& obj) { 
        DARABONBA_PTR_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(remark, remark_);
      };
      Files() = default ;
      Files(const Files &) = default ;
      Files(Files &&) = default ;
      Files(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Files() = default ;
      Files& operator=(const Files &) = default ;
      Files& operator=(Files &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->content_ == nullptr
        && this->name_ == nullptr && this->remark_ == nullptr; };
      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Files& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Files& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // remark Field Functions 
      bool hasRemark() const { return this->remark_ != nullptr;};
      void deleteRemark() { this->remark_ = nullptr;};
      inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
      inline Files& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    protected:
      // The content of the skill file.
      // 
      // This parameter is required.
      shared_ptr<string> content_ {};
      // The name of the skill file.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // The remark of the file.
      shared_ptr<string> remark_ {};
    };

    virtual bool empty() const override { return this->agentSpace_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->enable_ == nullptr && this->evaluatorVersion_ == nullptr && this->files_ == nullptr
        && this->skillName_ == nullptr && this->clientToken_ == nullptr; };
    // agentSpace Field Functions 
    bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
    void deleteAgentSpace() { this->agentSpace_ = nullptr;};
    inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
    inline CreateEvaluatorSkillRequest& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateEvaluatorSkillRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline CreateEvaluatorSkillRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // enable Field Functions 
    bool hasEnable() const { return this->enable_ != nullptr;};
    void deleteEnable() { this->enable_ = nullptr;};
    inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
    inline CreateEvaluatorSkillRequest& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


    // evaluatorVersion Field Functions 
    bool hasEvaluatorVersion() const { return this->evaluatorVersion_ != nullptr;};
    void deleteEvaluatorVersion() { this->evaluatorVersion_ = nullptr;};
    inline string getEvaluatorVersion() const { DARABONBA_PTR_GET_DEFAULT(evaluatorVersion_, "") };
    inline CreateEvaluatorSkillRequest& setEvaluatorVersion(string evaluatorVersion) { DARABONBA_PTR_SET_VALUE(evaluatorVersion_, evaluatorVersion) };


    // files Field Functions 
    bool hasFiles() const { return this->files_ != nullptr;};
    void deleteFiles() { this->files_ = nullptr;};
    inline const vector<CreateEvaluatorSkillRequest::Files> & getFiles() const { DARABONBA_PTR_GET_CONST(files_, vector<CreateEvaluatorSkillRequest::Files>) };
    inline vector<CreateEvaluatorSkillRequest::Files> getFiles() { DARABONBA_PTR_GET(files_, vector<CreateEvaluatorSkillRequest::Files>) };
    inline CreateEvaluatorSkillRequest& setFiles(const vector<CreateEvaluatorSkillRequest::Files> & files) { DARABONBA_PTR_SET_VALUE(files_, files) };
    inline CreateEvaluatorSkillRequest& setFiles(vector<CreateEvaluatorSkillRequest::Files> && files) { DARABONBA_PTR_SET_RVALUE(files_, files) };


    // skillName Field Functions 
    bool hasSkillName() const { return this->skillName_ != nullptr;};
    void deleteSkillName() { this->skillName_ = nullptr;};
    inline string getSkillName() const { DARABONBA_PTR_GET_DEFAULT(skillName_, "") };
    inline CreateEvaluatorSkillRequest& setSkillName(string skillName) { DARABONBA_PTR_SET_VALUE(skillName_, skillName) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateEvaluatorSkillRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The name of the AgentSpace.
    // 
    // This parameter is required.
    shared_ptr<string> agentSpace_ {};
    // The description of the skill.
    shared_ptr<string> description_ {};
    // The display name of the skill.
    shared_ptr<string> displayName_ {};
    // Specifies whether to enable the skill.
    shared_ptr<bool> enable_ {};
    // The target evaluator version number for creating the skill. If omitted, the latestVersion of the evaluator is used.
    shared_ptr<string> evaluatorVersion_ {};
    // The list of skill files.
    // 
    // This parameter is required.
    shared_ptr<vector<CreateEvaluatorSkillRequest::Files>> files_ {};
    // The name of the skill.
    // 
    // This parameter is required.
    shared_ptr<string> skillName_ {};
    // The idempotency token. CloudSpec declares this query parameter, but the backend does not currently perform idempotency checks.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

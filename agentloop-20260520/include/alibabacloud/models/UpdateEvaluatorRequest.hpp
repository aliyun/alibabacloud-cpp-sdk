// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEEVALUATORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEEVALUATORREQUEST_HPP_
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
  class UpdateEvaluatorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateEvaluatorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(annotations, annotations_);
      DARABONBA_ANY_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(createVersion, createVersion_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_ANY_TO_JSON(properties, properties_);
      DARABONBA_PTR_TO_JSON(skills, skills_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(version, version_);
      DARABONBA_PTR_TO_JSON(versionDescription, versionDescription_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateEvaluatorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(annotations, annotations_);
      DARABONBA_ANY_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(createVersion, createVersion_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_ANY_FROM_JSON(properties, properties_);
      DARABONBA_PTR_FROM_JSON(skills, skills_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(version, version_);
      DARABONBA_PTR_FROM_JSON(versionDescription, versionDescription_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    UpdateEvaluatorRequest() = default ;
    UpdateEvaluatorRequest(const UpdateEvaluatorRequest &) = default ;
    UpdateEvaluatorRequest(UpdateEvaluatorRequest &&) = default ;
    UpdateEvaluatorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateEvaluatorRequest() = default ;
    UpdateEvaluatorRequest& operator=(const UpdateEvaluatorRequest &) = default ;
    UpdateEvaluatorRequest& operator=(UpdateEvaluatorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Skills : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Skills& obj) { 
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(enable, enable_);
        DARABONBA_PTR_TO_JSON(files, files_);
        DARABONBA_PTR_TO_JSON(skillName, skillName_);
      };
      friend void from_json(const Darabonba::Json& j, Skills& obj) { 
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
        DARABONBA_PTR_FROM_JSON(enable, enable_);
        DARABONBA_PTR_FROM_JSON(files, files_);
        DARABONBA_PTR_FROM_JSON(skillName, skillName_);
      };
      Skills() = default ;
      Skills(const Skills &) = default ;
      Skills(Skills &&) = default ;
      Skills(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Skills() = default ;
      Skills& operator=(const Skills &) = default ;
      Skills& operator=(Skills &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Files : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Files& obj) { 
          DARABONBA_PTR_TO_JSON(content, content_);
          DARABONBA_PTR_TO_JSON(name, name_);
        };
        friend void from_json(const Darabonba::Json& j, Files& obj) { 
          DARABONBA_PTR_FROM_JSON(content, content_);
          DARABONBA_PTR_FROM_JSON(name, name_);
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
        && this->name_ == nullptr; };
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


      protected:
        // The text content of the file.
        shared_ptr<string> content_ {};
        // The path of the file relative to the root directory of the skill.
        shared_ptr<string> name_ {};
      };

      virtual bool empty() const override { return this->description_ == nullptr
        && this->displayName_ == nullptr && this->enable_ == nullptr && this->files_ == nullptr && this->skillName_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Skills& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Skills& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // enable Field Functions 
      bool hasEnable() const { return this->enable_ != nullptr;};
      void deleteEnable() { this->enable_ = nullptr;};
      inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
      inline Skills& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


      // files Field Functions 
      bool hasFiles() const { return this->files_ != nullptr;};
      void deleteFiles() { this->files_ = nullptr;};
      inline const vector<Skills::Files> & getFiles() const { DARABONBA_PTR_GET_CONST(files_, vector<Skills::Files>) };
      inline vector<Skills::Files> getFiles() { DARABONBA_PTR_GET(files_, vector<Skills::Files>) };
      inline Skills& setFiles(const vector<Skills::Files> & files) { DARABONBA_PTR_SET_VALUE(files_, files) };
      inline Skills& setFiles(vector<Skills::Files> && files) { DARABONBA_PTR_SET_RVALUE(files_, files) };


      // skillName Field Functions 
      bool hasSkillName() const { return this->skillName_ != nullptr;};
      void deleteSkillName() { this->skillName_ = nullptr;};
      inline string getSkillName() const { DARABONBA_PTR_GET_DEFAULT(skillName_, "") };
      inline Skills& setSkillName(string skillName) { DARABONBA_PTR_SET_VALUE(skillName_, skillName) };


    protected:
      // The description of the skill purpose.
      shared_ptr<string> description_ {};
      // The display name of the skill.
      shared_ptr<string> displayName_ {};
      // Specifies whether to enable the skill. Default value: true.
      shared_ptr<bool> enable_ {};
      // The complete list of files for the skill, which must include SKILL.md in the root directory.
      shared_ptr<vector<Skills::Files>> files_ {};
      // The name of the skill, which must be unique within the list of skills submitted in this request.
      shared_ptr<string> skillName_ {};
    };

    virtual bool empty() const override { return this->annotations_ == nullptr
        && this->config_ == nullptr && this->createVersion_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->properties_ == nullptr
        && this->skills_ == nullptr && this->status_ == nullptr && this->version_ == nullptr && this->versionDescription_ == nullptr && this->clientToken_ == nullptr; };
    // annotations Field Functions 
    bool hasAnnotations() const { return this->annotations_ != nullptr;};
    void deleteAnnotations() { this->annotations_ = nullptr;};
    inline const vector<string> & getAnnotations() const { DARABONBA_PTR_GET_CONST(annotations_, vector<string>) };
    inline vector<string> getAnnotations() { DARABONBA_PTR_GET(annotations_, vector<string>) };
    inline UpdateEvaluatorRequest& setAnnotations(const vector<string> & annotations) { DARABONBA_PTR_SET_VALUE(annotations_, annotations) };
    inline UpdateEvaluatorRequest& setAnnotations(vector<string> && annotations) { DARABONBA_PTR_SET_RVALUE(annotations_, annotations) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline     const Darabonba::Json & getConfig() const { DARABONBA_GET(config_) };
    Darabonba::Json & getConfig() { DARABONBA_GET(config_) };
    inline UpdateEvaluatorRequest& setConfig(const Darabonba::Json & config) { DARABONBA_SET_VALUE(config_, config) };
    inline UpdateEvaluatorRequest& setConfig(Darabonba::Json && config) { DARABONBA_SET_RVALUE(config_, config) };


    // createVersion Field Functions 
    bool hasCreateVersion() const { return this->createVersion_ != nullptr;};
    void deleteCreateVersion() { this->createVersion_ = nullptr;};
    inline bool getCreateVersion() const { DARABONBA_PTR_GET_DEFAULT(createVersion_, false) };
    inline UpdateEvaluatorRequest& setCreateVersion(bool createVersion) { DARABONBA_PTR_SET_VALUE(createVersion_, createVersion) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateEvaluatorRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline UpdateEvaluatorRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // properties Field Functions 
    bool hasProperties() const { return this->properties_ != nullptr;};
    void deleteProperties() { this->properties_ = nullptr;};
    inline     const Darabonba::Json & getProperties() const { DARABONBA_GET(properties_) };
    Darabonba::Json & getProperties() { DARABONBA_GET(properties_) };
    inline UpdateEvaluatorRequest& setProperties(const Darabonba::Json & properties) { DARABONBA_SET_VALUE(properties_, properties) };
    inline UpdateEvaluatorRequest& setProperties(Darabonba::Json && properties) { DARABONBA_SET_RVALUE(properties_, properties) };


    // skills Field Functions 
    bool hasSkills() const { return this->skills_ != nullptr;};
    void deleteSkills() { this->skills_ = nullptr;};
    inline const vector<UpdateEvaluatorRequest::Skills> & getSkills() const { DARABONBA_PTR_GET_CONST(skills_, vector<UpdateEvaluatorRequest::Skills>) };
    inline vector<UpdateEvaluatorRequest::Skills> getSkills() { DARABONBA_PTR_GET(skills_, vector<UpdateEvaluatorRequest::Skills>) };
    inline UpdateEvaluatorRequest& setSkills(const vector<UpdateEvaluatorRequest::Skills> & skills) { DARABONBA_PTR_SET_VALUE(skills_, skills) };
    inline UpdateEvaluatorRequest& setSkills(vector<UpdateEvaluatorRequest::Skills> && skills) { DARABONBA_PTR_SET_RVALUE(skills_, skills) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateEvaluatorRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline UpdateEvaluatorRequest& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    // versionDescription Field Functions 
    bool hasVersionDescription() const { return this->versionDescription_ != nullptr;};
    void deleteVersionDescription() { this->versionDescription_ = nullptr;};
    inline string getVersionDescription() const { DARABONBA_PTR_GET_DEFAULT(versionDescription_, "") };
    inline UpdateEvaluatorRequest& setVersionDescription(string versionDescription) { DARABONBA_PTR_SET_VALUE(versionDescription_, versionDescription) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateEvaluatorRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The list of annotation tags.
    shared_ptr<vector<string>> annotations_ {};
    // The configuration for the new version. This parameter is typically required when `version` is specified.
    Darabonba::Json config_ {};
    // Specifies whether to create a new draft. A value of true creates a new draft, and a value of false updates a specified existing draft. When this parameter is specified, the version status defaults to DRAFT.
    shared_ptr<bool> createVersion_ {};
    // The description of the evaluator.
    shared_ptr<string> description_ {};
    // The display name.
    shared_ptr<string> displayName_ {};
    // The evaluator properties.
    Darabonba::Json properties_ {};
    // The complete list of business skills saved for the standard agent evaluator in this request. Pass an empty array to clear the business skills for this version.
    shared_ptr<vector<UpdateEvaluatorRequest::Skills>> skills_ {};
    // The status of the evaluator version to be written. Only DRAFT is supported when explicitly specified. To publish a draft, call UpdateEvaluatorVersionStatus.
    shared_ptr<string> status_ {};
    // The new version number. A new version is created when this parameter is specified.
    shared_ptr<string> version_ {};
    // The version description.
    shared_ptr<string> versionDescription_ {};
    // The idempotency token. CloudSpec declares this query parameter, but the backend does not currently perform idempotency checks.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

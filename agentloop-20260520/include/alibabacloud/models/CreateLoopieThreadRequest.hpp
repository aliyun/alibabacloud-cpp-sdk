// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATELOOPIETHREADREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATELOOPIETHREADREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class CreateLoopieThreadRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateLoopieThreadRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentspace, agentspace_);
      DARABONBA_PTR_TO_JSON(attributes, attributes_);
      DARABONBA_PTR_TO_JSON(title, title_);
      DARABONBA_PTR_TO_JSON(variables, variables_);
    };
    friend void from_json(const Darabonba::Json& j, CreateLoopieThreadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentspace, agentspace_);
      DARABONBA_PTR_FROM_JSON(attributes, attributes_);
      DARABONBA_PTR_FROM_JSON(title, title_);
      DARABONBA_PTR_FROM_JSON(variables, variables_);
    };
    CreateLoopieThreadRequest() = default ;
    CreateLoopieThreadRequest(const CreateLoopieThreadRequest &) = default ;
    CreateLoopieThreadRequest(CreateLoopieThreadRequest &&) = default ;
    CreateLoopieThreadRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateLoopieThreadRequest() = default ;
    CreateLoopieThreadRequest& operator=(const CreateLoopieThreadRequest &) = default ;
    CreateLoopieThreadRequest& operator=(CreateLoopieThreadRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Variables : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Variables& obj) { 
        DARABONBA_PTR_TO_JSON(project, project_);
        DARABONBA_PTR_TO_JSON(workspace, workspace_);
      };
      friend void from_json(const Darabonba::Json& j, Variables& obj) { 
        DARABONBA_PTR_FROM_JSON(project, project_);
        DARABONBA_PTR_FROM_JSON(workspace, workspace_);
      };
      Variables() = default ;
      Variables(const Variables &) = default ;
      Variables(Variables &&) = default ;
      Variables(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Variables() = default ;
      Variables& operator=(const Variables &) = default ;
      Variables& operator=(Variables &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->project_ == nullptr
        && this->workspace_ == nullptr; };
      // project Field Functions 
      bool hasProject() const { return this->project_ != nullptr;};
      void deleteProject() { this->project_ = nullptr;};
      inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
      inline Variables& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


      // workspace Field Functions 
      bool hasWorkspace() const { return this->workspace_ != nullptr;};
      void deleteWorkspace() { this->workspace_ = nullptr;};
      inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
      inline Variables& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    protected:
      // The name of the Simple Log Service project.
      shared_ptr<string> project_ {};
      // The name of the workspace.
      shared_ptr<string> workspace_ {};
    };

    virtual bool empty() const override { return this->agentspace_ == nullptr
        && this->attributes_ == nullptr && this->title_ == nullptr && this->variables_ == nullptr; };
    // agentspace Field Functions 
    bool hasAgentspace() const { return this->agentspace_ != nullptr;};
    void deleteAgentspace() { this->agentspace_ = nullptr;};
    inline string getAgentspace() const { DARABONBA_PTR_GET_DEFAULT(agentspace_, "") };
    inline CreateLoopieThreadRequest& setAgentspace(string agentspace) { DARABONBA_PTR_SET_VALUE(agentspace_, agentspace) };


    // attributes Field Functions 
    bool hasAttributes() const { return this->attributes_ != nullptr;};
    void deleteAttributes() { this->attributes_ = nullptr;};
    inline const map<string, string> & getAttributes() const { DARABONBA_PTR_GET_CONST(attributes_, map<string, string>) };
    inline map<string, string> getAttributes() { DARABONBA_PTR_GET(attributes_, map<string, string>) };
    inline CreateLoopieThreadRequest& setAttributes(const map<string, string> & attributes) { DARABONBA_PTR_SET_VALUE(attributes_, attributes) };
    inline CreateLoopieThreadRequest& setAttributes(map<string, string> && attributes) { DARABONBA_PTR_SET_RVALUE(attributes_, attributes) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline CreateLoopieThreadRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // variables Field Functions 
    bool hasVariables() const { return this->variables_ != nullptr;};
    void deleteVariables() { this->variables_ = nullptr;};
    inline const CreateLoopieThreadRequest::Variables & getVariables() const { DARABONBA_PTR_GET_CONST(variables_, CreateLoopieThreadRequest::Variables) };
    inline CreateLoopieThreadRequest::Variables getVariables() { DARABONBA_PTR_GET(variables_, CreateLoopieThreadRequest::Variables) };
    inline CreateLoopieThreadRequest& setVariables(const CreateLoopieThreadRequest::Variables & variables) { DARABONBA_PTR_SET_VALUE(variables_, variables) };
    inline CreateLoopieThreadRequest& setVariables(CreateLoopieThreadRequest::Variables && variables) { DARABONBA_PTR_SET_RVALUE(variables_, variables) };


  protected:
    // **[Deprecated]** This parameter does not take effect. Specify the AgentSpace to which the session belongs by using attributes.agentspace.
    shared_ptr<string> agentspace_ {};
    // The attributes of the session. For a global assistant session, you must set agentspace to the name of the AgentSpace, entry_type to global_assistant, and business_region to the ID of the region where your business is located.
    shared_ptr<map<string, string>> attributes_ {};
    // The title of the session, which helps identify the session in the session list.
    shared_ptr<string> title_ {};
    // Optional. The workspace and Simple Log Service project associated with the session. You do not need to specify this parameter when you use the global assistant.
    shared_ptr<CreateLoopieThreadRequest::Variables> variables_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

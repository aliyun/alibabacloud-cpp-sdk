// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAGENTDIRECTORYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAGENTDIRECTORYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateAgentDirectoryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAgentDirectoryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(serviceEndpointId, serviceEndpointId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAgentDirectoryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(serviceEndpointId, serviceEndpointId_);
    };
    CreateAgentDirectoryRequest() = default ;
    CreateAgentDirectoryRequest(const CreateAgentDirectoryRequest &) = default ;
    CreateAgentDirectoryRequest(CreateAgentDirectoryRequest &&) = default ;
    CreateAgentDirectoryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAgentDirectoryRequest() = default ;
    CreateAgentDirectoryRequest& operator=(const CreateAgentDirectoryRequest &) = default ;
    CreateAgentDirectoryRequest& operator=(CreateAgentDirectoryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(directory, directory_);
        DARABONBA_PTR_TO_JSON(name, name_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(directory, directory_);
        DARABONBA_PTR_FROM_JSON(name, name_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->directory_ == nullptr
        && this->name_ == nullptr; };
      // directory Field Functions 
      bool hasDirectory() const { return this->directory_ != nullptr;};
      void deleteDirectory() { this->directory_ = nullptr;};
      inline string getDirectory() const { DARABONBA_PTR_GET_DEFAULT(directory_, "") };
      inline Body& setDirectory(string directory) { DARABONBA_PTR_SET_VALUE(directory_, directory) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Body& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // The path of the parent directory in the selected file space. The root directory is /, and subdirectories end with /.
      // 
      // This parameter is required.
      shared_ptr<string> directory_ {};
      // The name of the new subdirectory, excluding the parent directory path.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->serviceEndpointId_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CreateAgentDirectoryRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CreateAgentDirectoryRequest::Body) };
    inline CreateAgentDirectoryRequest::Body getBody() { DARABONBA_PTR_GET(body_, CreateAgentDirectoryRequest::Body) };
    inline CreateAgentDirectoryRequest& setBody(const CreateAgentDirectoryRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CreateAgentDirectoryRequest& setBody(CreateAgentDirectoryRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // serviceEndpointId Field Functions 
    bool hasServiceEndpointId() const { return this->serviceEndpointId_ != nullptr;};
    void deleteServiceEndpointId() { this->serviceEndpointId_ = nullptr;};
    inline string getServiceEndpointId() const { DARABONBA_PTR_GET_DEFAULT(serviceEndpointId_, "") };
    inline CreateAgentDirectoryRequest& setServiceEndpointId(string serviceEndpointId) { DARABONBA_PTR_SET_VALUE(serviceEndpointId_, serviceEndpointId) };


  protected:
    // The request parameters for creating an agent file directory.
    // 
    // This parameter is required.
    shared_ptr<CreateAgentDirectoryRequest::Body> body_ {};
    // The optional service endpoint ID. If omitted, the workspace of the current agent is selected. If specified, the file space of the endpoint is selected.
    shared_ptr<string> serviceEndpointId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif

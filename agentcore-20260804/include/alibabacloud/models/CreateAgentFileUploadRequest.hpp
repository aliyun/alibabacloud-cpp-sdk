// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAGENTFILEUPLOADREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAGENTFILEUPLOADREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateAgentFileUploadRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAgentFileUploadRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(serviceEndpointId, serviceEndpointId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAgentFileUploadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(serviceEndpointId, serviceEndpointId_);
    };
    CreateAgentFileUploadRequest() = default ;
    CreateAgentFileUploadRequest(const CreateAgentFileUploadRequest &) = default ;
    CreateAgentFileUploadRequest(CreateAgentFileUploadRequest &&) = default ;
    CreateAgentFileUploadRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAgentFileUploadRequest() = default ;
    CreateAgentFileUploadRequest& operator=(const CreateAgentFileUploadRequest &) = default ;
    CreateAgentFileUploadRequest& operator=(CreateAgentFileUploadRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(directory, directory_);
        DARABONBA_PTR_TO_JSON(files, files_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(directory, directory_);
        DARABONBA_PTR_FROM_JSON(files, files_);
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
      class Files : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Files& obj) { 
          DARABONBA_PTR_TO_JSON(clientFileId, clientFileId_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(sizeBytes, sizeBytes_);
        };
        friend void from_json(const Darabonba::Json& j, Files& obj) { 
          DARABONBA_PTR_FROM_JSON(clientFileId, clientFileId_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(sizeBytes, sizeBytes_);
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
        virtual bool empty() const override { return this->clientFileId_ == nullptr
        && this->name_ == nullptr && this->sizeBytes_ == nullptr; };
        // clientFileId Field Functions 
        bool hasClientFileId() const { return this->clientFileId_ != nullptr;};
        void deleteClientFileId() { this->clientFileId_ = nullptr;};
        inline string getClientFileId() const { DARABONBA_PTR_GET_DEFAULT(clientFileId_, "") };
        inline Files& setClientFileId(string clientFileId) { DARABONBA_PTR_SET_VALUE(clientFileId_, clientFileId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Files& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // sizeBytes Field Functions 
        bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
        void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
        inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
        inline Files& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


      protected:
        // The unique identifier assigned to the file by the caller in this upload batch. This ID is used to match the returned upload session.
        // 
        // This parameter is required.
        shared_ptr<string> clientFileId_ {};
        // The name of the file to upload.
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // The size of the file in bytes. A single file can be 0 to 5,000,000,000 bytes.
        // 
        // This parameter is required.
        shared_ptr<int64_t> sizeBytes_ {};
      };

      virtual bool empty() const override { return this->directory_ == nullptr
        && this->files_ == nullptr; };
      // directory Field Functions 
      bool hasDirectory() const { return this->directory_ != nullptr;};
      void deleteDirectory() { this->directory_ = nullptr;};
      inline string getDirectory() const { DARABONBA_PTR_GET_DEFAULT(directory_, "") };
      inline Body& setDirectory(string directory) { DARABONBA_PTR_SET_VALUE(directory_, directory) };


      // files Field Functions 
      bool hasFiles() const { return this->files_ != nullptr;};
      void deleteFiles() { this->files_ = nullptr;};
      inline const vector<Body::Files> & getFiles() const { DARABONBA_PTR_GET_CONST(files_, vector<Body::Files>) };
      inline vector<Body::Files> getFiles() { DARABONBA_PTR_GET(files_, vector<Body::Files>) };
      inline Body& setFiles(const vector<Body::Files> & files) { DARABONBA_PTR_SET_VALUE(files_, files) };
      inline Body& setFiles(vector<Body::Files> && files) { DARABONBA_PTR_SET_RVALUE(files_, files) };


    protected:
      // The path of the parent directory in the selected file space. The root directory is /, and subdirectories must end with /.
      // 
      // This parameter is required.
      shared_ptr<string> directory_ {};
      // The list of files to upload. Specify one item for a single file or multiple items for batch upload.
      // 
      // This parameter is required.
      shared_ptr<vector<Body::Files>> files_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->serviceEndpointId_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CreateAgentFileUploadRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CreateAgentFileUploadRequest::Body) };
    inline CreateAgentFileUploadRequest::Body getBody() { DARABONBA_PTR_GET(body_, CreateAgentFileUploadRequest::Body) };
    inline CreateAgentFileUploadRequest& setBody(const CreateAgentFileUploadRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CreateAgentFileUploadRequest& setBody(CreateAgentFileUploadRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // serviceEndpointId Field Functions 
    bool hasServiceEndpointId() const { return this->serviceEndpointId_ != nullptr;};
    void deleteServiceEndpointId() { this->serviceEndpointId_ = nullptr;};
    inline string getServiceEndpointId() const { DARABONBA_PTR_GET_DEFAULT(serviceEndpointId_, "") };
    inline CreateAgentFileUploadRequest& setServiceEndpointId(string serviceEndpointId) { DARABONBA_PTR_SET_VALUE(serviceEndpointId_, serviceEndpointId) };


  protected:
    // The request parameters for initiating an agent file upload.
    // 
    // This parameter is required.
    shared_ptr<CreateAgentFileUploadRequest::Body> body_ {};
    // The optional service endpoint ID. If omitted, the workspace of the current agent is selected. If provided, the file space of the specified endpoint is selected.
    shared_ptr<string> serviceEndpointId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEREFERENCEFILEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEREFERENCEFILEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class CreateReferenceFileRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateReferenceFileRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(ResourceFile, resourceFile_);
    };
    friend void from_json(const Darabonba::Json& j, CreateReferenceFileRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(ResourceFile, resourceFile_);
    };
    CreateReferenceFileRequest() = default ;
    CreateReferenceFileRequest(const CreateReferenceFileRequest &) = default ;
    CreateReferenceFileRequest(CreateReferenceFileRequest &&) = default ;
    CreateReferenceFileRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateReferenceFileRequest() = default ;
    CreateReferenceFileRequest& operator=(const CreateReferenceFileRequest &) = default ;
    CreateReferenceFileRequest& operator=(CreateReferenceFileRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->fileName_ == nullptr && this->objectId_ == nullptr && this->projectId_ == nullptr && this->resourceFile_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateReferenceFileRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline CreateReferenceFileRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // objectId Field Functions 
    bool hasObjectId() const { return this->objectId_ != nullptr;};
    void deleteObjectId() { this->objectId_ = nullptr;};
    inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
    inline CreateReferenceFileRequest& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateReferenceFileRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // resourceFile Field Functions 
    bool hasResourceFile() const { return this->resourceFile_ != nullptr;};
    void deleteResourceFile() { this->resourceFile_ = nullptr;};
    inline string getResourceFile() const { DARABONBA_PTR_GET_DEFAULT(resourceFile_, "") };
    inline CreateReferenceFileRequest& setResourceFile(string resourceFile) { DARABONBA_PTR_SET_VALUE(resourceFile_, resourceFile) };


  protected:
    // The client request identifier.
    shared_ptr<string> clientToken_ {};
    // The name of the reference file in the object, excluding the directory.
    // 
    // This parameter is required.
    shared_ptr<string> fileName_ {};
    // The ID of the node or workflow.
    // 
    // This parameter is required.
    shared_ptr<string> objectId_ {};
    // The ID of the workspace.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // The reference file. The file is uploaded by using POP file transfer. The maximum size is 10 MiB.
    // 
    // This parameter is required.
    shared_ptr<string> resourceFile_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif

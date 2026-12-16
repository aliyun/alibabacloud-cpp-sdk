// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEREFERENCEFILEADVANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEREFERENCEFILEADVANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class CreateReferenceFileAdvanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateReferenceFileAdvanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      // resourceFileObject_ is stream
    };
    friend void from_json(const Darabonba::Json& j, CreateReferenceFileAdvanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      // resourceFileObject_ is stream
    };
    CreateReferenceFileAdvanceRequest() = default ;
    CreateReferenceFileAdvanceRequest(const CreateReferenceFileAdvanceRequest &) = default ;
    CreateReferenceFileAdvanceRequest(CreateReferenceFileAdvanceRequest &&) = default ;
    CreateReferenceFileAdvanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateReferenceFileAdvanceRequest() = default ;
    CreateReferenceFileAdvanceRequest& operator=(const CreateReferenceFileAdvanceRequest &) = default ;
    CreateReferenceFileAdvanceRequest& operator=(CreateReferenceFileAdvanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->fileName_ == nullptr && this->objectId_ == nullptr && this->projectId_ == nullptr && this->resourceFileObject_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateReferenceFileAdvanceRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline CreateReferenceFileAdvanceRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // objectId Field Functions 
    bool hasObjectId() const { return this->objectId_ != nullptr;};
    void deleteObjectId() { this->objectId_ = nullptr;};
    inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
    inline CreateReferenceFileAdvanceRequest& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateReferenceFileAdvanceRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // resourceFileObject Field Functions 
    bool hasResourceFileObject() const { return this->resourceFileObject_ != nullptr;};
    void deleteResourceFileObject() { this->resourceFileObject_ = nullptr;};
    inline shared_ptr<Darabonba::IStream> getResourceFileObject() const { DARABONBA_GET(resourceFileObject_) };
    inline CreateReferenceFileAdvanceRequest& setResourceFileObject(shared_ptr<Darabonba::IStream> resourceFileObject) { DARABONBA_SET_VALUE(resourceFileObject_, resourceFileObject) };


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
    shared_ptr<Darabonba::IStream> resourceFileObject_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEREFERENCEFILEADVANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEREFERENCEFILEADVANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class UpdateReferenceFileAdvanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateReferenceFileAdvanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      // resourceFileObject_ is stream
    };
    friend void from_json(const Darabonba::Json& j, UpdateReferenceFileAdvanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      // resourceFileObject_ is stream
    };
    UpdateReferenceFileAdvanceRequest() = default ;
    UpdateReferenceFileAdvanceRequest(const UpdateReferenceFileAdvanceRequest &) = default ;
    UpdateReferenceFileAdvanceRequest(UpdateReferenceFileAdvanceRequest &&) = default ;
    UpdateReferenceFileAdvanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateReferenceFileAdvanceRequest() = default ;
    UpdateReferenceFileAdvanceRequest& operator=(const UpdateReferenceFileAdvanceRequest &) = default ;
    UpdateReferenceFileAdvanceRequest& operator=(UpdateReferenceFileAdvanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileName_ == nullptr
        && this->objectId_ == nullptr && this->projectId_ == nullptr && this->resourceFileObject_ == nullptr; };
    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline UpdateReferenceFileAdvanceRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // objectId Field Functions 
    bool hasObjectId() const { return this->objectId_ != nullptr;};
    void deleteObjectId() { this->objectId_ = nullptr;};
    inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
    inline UpdateReferenceFileAdvanceRequest& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline UpdateReferenceFileAdvanceRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // resourceFileObject Field Functions 
    bool hasResourceFileObject() const { return this->resourceFileObject_ != nullptr;};
    void deleteResourceFileObject() { this->resourceFileObject_ = nullptr;};
    inline shared_ptr<Darabonba::IStream> getResourceFileObject() const { DARABONBA_GET(resourceFileObject_) };
    inline UpdateReferenceFileAdvanceRequest& setResourceFileObject(shared_ptr<Darabonba::IStream> resourceFileObject) { DARABONBA_SET_VALUE(resourceFileObject_, resourceFileObject) };


  protected:
    // The name of the resource file in the object, excluding the directory path.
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
    // The resource file. The file is uploaded by using POP file transfer. The maximum size is 10 MiB.
    // 
    // This parameter is required.
    shared_ptr<Darabonba::IStream> resourceFileObject_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif

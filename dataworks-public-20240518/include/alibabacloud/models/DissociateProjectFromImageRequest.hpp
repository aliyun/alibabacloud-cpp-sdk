// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DISSOCIATEPROJECTFROMIMAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DISSOCIATEPROJECTFROMIMAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class DissociateProjectFromImageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DissociateProjectFromImageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, DissociateProjectFromImageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    DissociateProjectFromImageRequest() = default ;
    DissociateProjectFromImageRequest(const DissociateProjectFromImageRequest &) = default ;
    DissociateProjectFromImageRequest(DissociateProjectFromImageRequest &&) = default ;
    DissociateProjectFromImageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DissociateProjectFromImageRequest() = default ;
    DissociateProjectFromImageRequest& operator=(const DissociateProjectFromImageRequest &) = default ;
    DissociateProjectFromImageRequest& operator=(DissociateProjectFromImageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->id_ == nullptr
        && this->projectId_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline DissociateProjectFromImageRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline DissociateProjectFromImageRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The image ID. You can only dissociate custom images from workspaces. You can identify the image type based on the Official field returned by ListImages. A value of false indicates a non-official image. To create a custom image, use the DataWorks console.
    // 
    // This parameter is required.
    shared_ptr<string> id_ {};
    // The workspace ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif

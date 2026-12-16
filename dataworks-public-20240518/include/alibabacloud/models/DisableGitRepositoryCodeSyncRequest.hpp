// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DISABLEGITREPOSITORYCODESYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DISABLEGITREPOSITORYCODESYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class DisableGitRepositoryCodeSyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DisableGitRepositoryCodeSyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, DisableGitRepositoryCodeSyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    DisableGitRepositoryCodeSyncRequest() = default ;
    DisableGitRepositoryCodeSyncRequest(const DisableGitRepositoryCodeSyncRequest &) = default ;
    DisableGitRepositoryCodeSyncRequest(DisableGitRepositoryCodeSyncRequest &&) = default ;
    DisableGitRepositoryCodeSyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DisableGitRepositoryCodeSyncRequest() = default ;
    DisableGitRepositoryCodeSyncRequest& operator=(const DisableGitRepositoryCodeSyncRequest &) = default ;
    DisableGitRepositoryCodeSyncRequest& operator=(DisableGitRepositoryCodeSyncRequest &&) = default ;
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
    inline DisableGitRepositoryCodeSyncRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline DisableGitRepositoryCodeSyncRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The resource ID.
    // 
    // This parameter is required.
    shared_ptr<string> id_ {};
    // The workspace ID used for execution context and permission checks.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif

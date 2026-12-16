// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETETASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETETASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class DeleteTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(ProjectEnv, projectEnv_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(ProjectEnv, projectEnv_);
    };
    DeleteTaskRequest() = default ;
    DeleteTaskRequest(const DeleteTaskRequest &) = default ;
    DeleteTaskRequest(DeleteTaskRequest &&) = default ;
    DeleteTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteTaskRequest() = default ;
    DeleteTaskRequest& operator=(const DeleteTaskRequest &) = default ;
    DeleteTaskRequest& operator=(DeleteTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->id_ == nullptr
        && this->projectEnv_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline DeleteTaskRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // projectEnv Field Functions 
    bool hasProjectEnv() const { return this->projectEnv_ != nullptr;};
    void deleteProjectEnv() { this->projectEnv_ = nullptr;};
    inline string getProjectEnv() const { DARABONBA_PTR_GET_DEFAULT(projectEnv_, "") };
    inline DeleteTaskRequest& setProjectEnv(string projectEnv) { DARABONBA_PTR_SET_VALUE(projectEnv_, projectEnv) };


  protected:
    // The ID of the task to delete. You can obtain the ID from the `PagingInfo.Tasks[].Id` field returned by the [ListTasks](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListTasks) operation.
    // 
    // This parameter is required.
    shared_ptr<int64_t> id_ {};
    // The workspace environment of the task. A value of `Prod` indicates the production environment, and a value of `Dev` indicates the development environment. Default value: `Prod`.
    shared_ptr<string> projectEnv_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPROJECTSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPROJECTSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class UpdateProjectStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateProjectStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(status, status_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateProjectStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(status, status_);
    };
    UpdateProjectStatusRequest() = default ;
    UpdateProjectStatusRequest(const UpdateProjectStatusRequest &) = default ;
    UpdateProjectStatusRequest(UpdateProjectStatusRequest &&) = default ;
    UpdateProjectStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateProjectStatusRequest() = default ;
    UpdateProjectStatusRequest& operator=(const UpdateProjectStatusRequest &) = default ;
    UpdateProjectStatusRequest& operator=(UpdateProjectStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->status_ == nullptr; };
    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateProjectStatusRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The target status of the project. Set this parameter to READONLY to set the project to read-only. Set this parameter to AVAILABLE to restore a user-frozen project. If you specify FROZEN, the project is frozen by the user and the status is recorded as FROZEN_BY_USER. You cannot use this API operation to unfreeze a project that is frozen by the system.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

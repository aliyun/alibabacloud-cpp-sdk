// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEGYMREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEGYMREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class DeleteGymRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteGymRequest& obj) { 
      DARABONBA_PTR_TO_JSON(force, force_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteGymRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(force, force_);
    };
    DeleteGymRequest() = default ;
    DeleteGymRequest(const DeleteGymRequest &) = default ;
    DeleteGymRequest(DeleteGymRequest &&) = default ;
    DeleteGymRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteGymRequest() = default ;
    DeleteGymRequest& operator=(const DeleteGymRequest &) = default ;
    DeleteGymRequest& operator=(DeleteGymRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->force_ == nullptr; };
    // force Field Functions 
    bool hasForce() const { return this->force_ != nullptr;};
    void deleteForce() { this->force_ = nullptr;};
    inline bool getForce() const { DARABONBA_PTR_GET_DEFAULT(force_, false) };
    inline DeleteGymRequest& setForce(bool force) { DARABONBA_PTR_SET_VALUE(force_, force) };


  protected:
    // Specifies whether to skip the occupancy check before deletion. Default value: false. If there are in-progress tasks or unrestored baselines, a 409 GymInUse error is returned.
    shared_ptr<bool> force_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETESUBSCRIPTIONANDNOTIFYSTRATEGYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETESUBSCRIPTIONANDNOTIFYSTRATEGYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteSubscriptionAndNotifyStrategyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteSubscriptionAndNotifyStrategyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(uuid, uuid_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteSubscriptionAndNotifyStrategyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(uuid, uuid_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    DeleteSubscriptionAndNotifyStrategyRequest() = default ;
    DeleteSubscriptionAndNotifyStrategyRequest(const DeleteSubscriptionAndNotifyStrategyRequest &) = default ;
    DeleteSubscriptionAndNotifyStrategyRequest(DeleteSubscriptionAndNotifyStrategyRequest &&) = default ;
    DeleteSubscriptionAndNotifyStrategyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteSubscriptionAndNotifyStrategyRequest() = default ;
    DeleteSubscriptionAndNotifyStrategyRequest& operator=(const DeleteSubscriptionAndNotifyStrategyRequest &) = default ;
    DeleteSubscriptionAndNotifyStrategyRequest& operator=(DeleteSubscriptionAndNotifyStrategyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->uuid_ == nullptr
        && this->workspace_ == nullptr; };
    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline DeleteSubscriptionAndNotifyStrategyRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline DeleteSubscriptionAndNotifyStrategyRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The UUID of the subscription and notification policy to be deleted. The policy must belong to the workspace specified by workspace. The value cannot be empty and can be up to 64 characters in length. It can contain only letters, digits, underscores (_), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> uuid_ {};
    // The identifier of the workspace to which the policy to be deleted belongs. The value can be up to 64 characters in length and can contain only letters, digits, underscores (_), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECLOUDACCOUNTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECLOUDACCOUNTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eiam20211201
{
namespace Models
{
  class UpdateCloudAccountRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateCloudAccountRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(CloudAccountId, cloudAccountId_);
      DARABONBA_PTR_TO_JSON(CloudAccountName, cloudAccountName_);
      DARABONBA_PTR_TO_JSON(CloudAccountOwner, cloudAccountOwner_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateCloudAccountRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(CloudAccountId, cloudAccountId_);
      DARABONBA_PTR_FROM_JSON(CloudAccountName, cloudAccountName_);
      DARABONBA_PTR_FROM_JSON(CloudAccountOwner, cloudAccountOwner_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
    };
    UpdateCloudAccountRequest() = default ;
    UpdateCloudAccountRequest(const UpdateCloudAccountRequest &) = default ;
    UpdateCloudAccountRequest(UpdateCloudAccountRequest &&) = default ;
    UpdateCloudAccountRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateCloudAccountRequest() = default ;
    UpdateCloudAccountRequest& operator=(const UpdateCloudAccountRequest &) = default ;
    UpdateCloudAccountRequest& operator=(UpdateCloudAccountRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CloudAccountOwner : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CloudAccountOwner& obj) { 
        DARABONBA_PTR_TO_JSON(UserIds, userIds_);
      };
      friend void from_json(const Darabonba::Json& j, CloudAccountOwner& obj) { 
        DARABONBA_PTR_FROM_JSON(UserIds, userIds_);
      };
      CloudAccountOwner() = default ;
      CloudAccountOwner(const CloudAccountOwner &) = default ;
      CloudAccountOwner(CloudAccountOwner &&) = default ;
      CloudAccountOwner(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CloudAccountOwner() = default ;
      CloudAccountOwner& operator=(const CloudAccountOwner &) = default ;
      CloudAccountOwner& operator=(CloudAccountOwner &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->userIds_ == nullptr; };
      // userIds Field Functions 
      bool hasUserIds() const { return this->userIds_ != nullptr;};
      void deleteUserIds() { this->userIds_ = nullptr;};
      inline const vector<string> & getUserIds() const { DARABONBA_PTR_GET_CONST(userIds_, vector<string>) };
      inline vector<string> getUserIds() { DARABONBA_PTR_GET(userIds_, vector<string>) };
      inline CloudAccountOwner& setUserIds(const vector<string> & userIds) { DARABONBA_PTR_SET_VALUE(userIds_, userIds) };
      inline CloudAccountOwner& setUserIds(vector<string> && userIds) { DARABONBA_PTR_SET_RVALUE(userIds_, userIds) };


    protected:
      // The list of owner user IDs.
      shared_ptr<vector<string>> userIds_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->cloudAccountId_ == nullptr && this->cloudAccountName_ == nullptr && this->cloudAccountOwner_ == nullptr && this->instanceId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateCloudAccountRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // cloudAccountId Field Functions 
    bool hasCloudAccountId() const { return this->cloudAccountId_ != nullptr;};
    void deleteCloudAccountId() { this->cloudAccountId_ = nullptr;};
    inline string getCloudAccountId() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountId_, "") };
    inline UpdateCloudAccountRequest& setCloudAccountId(string cloudAccountId) { DARABONBA_PTR_SET_VALUE(cloudAccountId_, cloudAccountId) };


    // cloudAccountName Field Functions 
    bool hasCloudAccountName() const { return this->cloudAccountName_ != nullptr;};
    void deleteCloudAccountName() { this->cloudAccountName_ = nullptr;};
    inline string getCloudAccountName() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountName_, "") };
    inline UpdateCloudAccountRequest& setCloudAccountName(string cloudAccountName) { DARABONBA_PTR_SET_VALUE(cloudAccountName_, cloudAccountName) };


    // cloudAccountOwner Field Functions 
    bool hasCloudAccountOwner() const { return this->cloudAccountOwner_ != nullptr;};
    void deleteCloudAccountOwner() { this->cloudAccountOwner_ = nullptr;};
    inline const UpdateCloudAccountRequest::CloudAccountOwner & getCloudAccountOwner() const { DARABONBA_PTR_GET_CONST(cloudAccountOwner_, UpdateCloudAccountRequest::CloudAccountOwner) };
    inline UpdateCloudAccountRequest::CloudAccountOwner getCloudAccountOwner() { DARABONBA_PTR_GET(cloudAccountOwner_, UpdateCloudAccountRequest::CloudAccountOwner) };
    inline UpdateCloudAccountRequest& setCloudAccountOwner(const UpdateCloudAccountRequest::CloudAccountOwner & cloudAccountOwner) { DARABONBA_PTR_SET_VALUE(cloudAccountOwner_, cloudAccountOwner) };
    inline UpdateCloudAccountRequest& setCloudAccountOwner(UpdateCloudAccountRequest::CloudAccountOwner && cloudAccountOwner) { DARABONBA_PTR_SET_RVALUE(cloudAccountOwner_, cloudAccountOwner) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline UpdateCloudAccountRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


  protected:
    // Ensures the idempotence of the request. You can generate a parameter value from your client to ensure that the parameter value is unique among different requests. The ClientToken can contain only ASCII characters and cannot exceed 64 characters in length. For more information, see References: [How to ensure idempotence](https://www.alibabacloud.com/help/zh/ecs/developer-reference/how-to-ensure-idempotence).
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // The cloud account ID.
    // 
    // This parameter is required.
    shared_ptr<string> cloudAccountId_ {};
    // The cloud account name.
    shared_ptr<string> cloudAccountName_ {};
    // The cloud account approval owner.
    shared_ptr<UpdateCloudAccountRequest::CloudAccountOwner> cloudAccountOwner_ {};
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eiam20211201
#endif

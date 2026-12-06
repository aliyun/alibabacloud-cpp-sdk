// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REPLACESERVERSINSERVERGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REPLACESERVERSINSERVERGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alb20200616
{
namespace Models
{
  class ReplaceServersInServerGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReplaceServersInServerGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AddedServers, addedServers_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(RemovedServers, removedServers_);
      DARABONBA_PTR_TO_JSON(ServerGroupId, serverGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, ReplaceServersInServerGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AddedServers, addedServers_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(RemovedServers, removedServers_);
      DARABONBA_PTR_FROM_JSON(ServerGroupId, serverGroupId_);
    };
    ReplaceServersInServerGroupRequest() = default ;
    ReplaceServersInServerGroupRequest(const ReplaceServersInServerGroupRequest &) = default ;
    ReplaceServersInServerGroupRequest(ReplaceServersInServerGroupRequest &&) = default ;
    ReplaceServersInServerGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReplaceServersInServerGroupRequest() = default ;
    ReplaceServersInServerGroupRequest& operator=(const ReplaceServersInServerGroupRequest &) = default ;
    ReplaceServersInServerGroupRequest& operator=(ReplaceServersInServerGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RemovedServers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RemovedServers& obj) { 
        DARABONBA_PTR_TO_JSON(Port, port_);
        DARABONBA_PTR_TO_JSON(ServerId, serverId_);
        DARABONBA_PTR_TO_JSON(ServerIp, serverIp_);
        DARABONBA_PTR_TO_JSON(ServerType, serverType_);
      };
      friend void from_json(const Darabonba::Json& j, RemovedServers& obj) { 
        DARABONBA_PTR_FROM_JSON(Port, port_);
        DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
        DARABONBA_PTR_FROM_JSON(ServerIp, serverIp_);
        DARABONBA_PTR_FROM_JSON(ServerType, serverType_);
      };
      RemovedServers() = default ;
      RemovedServers(const RemovedServers &) = default ;
      RemovedServers(RemovedServers &&) = default ;
      RemovedServers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RemovedServers() = default ;
      RemovedServers& operator=(const RemovedServers &) = default ;
      RemovedServers& operator=(RemovedServers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->port_ == nullptr
        && this->serverId_ == nullptr && this->serverIp_ == nullptr && this->serverType_ == nullptr; };
      // port Field Functions 
      bool hasPort() const { return this->port_ != nullptr;};
      void deletePort() { this->port_ = nullptr;};
      inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
      inline RemovedServers& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


      // serverId Field Functions 
      bool hasServerId() const { return this->serverId_ != nullptr;};
      void deleteServerId() { this->serverId_ = nullptr;};
      inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
      inline RemovedServers& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


      // serverIp Field Functions 
      bool hasServerIp() const { return this->serverIp_ != nullptr;};
      void deleteServerIp() { this->serverIp_ = nullptr;};
      inline string getServerIp() const { DARABONBA_PTR_GET_DEFAULT(serverIp_, "") };
      inline RemovedServers& setServerIp(string serverIp) { DARABONBA_PTR_SET_VALUE(serverIp_, serverIp) };


      // serverType Field Functions 
      bool hasServerType() const { return this->serverType_ != nullptr;};
      void deleteServerType() { this->serverType_ = nullptr;};
      inline string getServerType() const { DARABONBA_PTR_GET_DEFAULT(serverType_, "") };
      inline RemovedServers& setServerType(string serverType) { DARABONBA_PTR_SET_VALUE(serverType_, serverType) };


    protected:
      // The port used by the backend server. Valid values: **1** to **65535**. You can specify up to 200 servers in a single request.
      shared_ptr<int32_t> port_ {};
      // The backend server ID. You can specify up to 200 servers in a single request.
      // 
      // - If the server group type is **Instance**, set this parameter to the ID of an **Ecs**, **Eni**, or **Eci** resource.
      // 
      // - If the server group type is **Ip**, set this parameter to an IP address.
      // 
      // >Server groups of the Function Compute type do not support replacing backend servers. You can call [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) to query the server group type.
      // 
      // This parameter is required.
      shared_ptr<string> serverId_ {};
      // The IP address.
      // 
      // If **ServerType** is set to **Eni**, you can specify the primary private IP address or a secondary private IP address of the ENI.
      shared_ptr<string> serverIp_ {};
      // The backend server type. You can specify up to 200 servers in a single call. Valid values:
      // 
      // - **Ecs**: ECS instance.
      // - **Eni**: ENI network interface controller (NIC) instance.
      // - **Eci**: ECI elastic container.
      // - **Ip**: IP address.
      shared_ptr<string> serverType_ {};
    };

    class AddedServers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AddedServers& obj) { 
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Port, port_);
        DARABONBA_PTR_TO_JSON(ServerId, serverId_);
        DARABONBA_PTR_TO_JSON(ServerIp, serverIp_);
        DARABONBA_PTR_TO_JSON(ServerType, serverType_);
        DARABONBA_PTR_TO_JSON(Weight, weight_);
      };
      friend void from_json(const Darabonba::Json& j, AddedServers& obj) { 
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Port, port_);
        DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
        DARABONBA_PTR_FROM_JSON(ServerIp, serverIp_);
        DARABONBA_PTR_FROM_JSON(ServerType, serverType_);
        DARABONBA_PTR_FROM_JSON(Weight, weight_);
      };
      AddedServers() = default ;
      AddedServers(const AddedServers &) = default ;
      AddedServers(AddedServers &&) = default ;
      AddedServers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AddedServers() = default ;
      AddedServers& operator=(const AddedServers &) = default ;
      AddedServers& operator=(AddedServers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->description_ == nullptr
        && this->port_ == nullptr && this->serverId_ == nullptr && this->serverIp_ == nullptr && this->serverType_ == nullptr && this->weight_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline AddedServers& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // port Field Functions 
      bool hasPort() const { return this->port_ != nullptr;};
      void deletePort() { this->port_ = nullptr;};
      inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
      inline AddedServers& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


      // serverId Field Functions 
      bool hasServerId() const { return this->serverId_ != nullptr;};
      void deleteServerId() { this->serverId_ = nullptr;};
      inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
      inline AddedServers& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


      // serverIp Field Functions 
      bool hasServerIp() const { return this->serverIp_ != nullptr;};
      void deleteServerIp() { this->serverIp_ = nullptr;};
      inline string getServerIp() const { DARABONBA_PTR_GET_DEFAULT(serverIp_, "") };
      inline AddedServers& setServerIp(string serverIp) { DARABONBA_PTR_SET_VALUE(serverIp_, serverIp) };


      // serverType Field Functions 
      bool hasServerType() const { return this->serverType_ != nullptr;};
      void deleteServerType() { this->serverType_ = nullptr;};
      inline string getServerType() const { DARABONBA_PTR_GET_DEFAULT(serverType_, "") };
      inline AddedServers& setServerType(string serverType) { DARABONBA_PTR_SET_VALUE(serverType_, serverType) };


      // weight Field Functions 
      bool hasWeight() const { return this->weight_ != nullptr;};
      void deleteWeight() { this->weight_ = nullptr;};
      inline int32_t getWeight() const { DARABONBA_PTR_GET_DEFAULT(weight_, 0) };
      inline AddedServers& setWeight(int32_t weight) { DARABONBA_PTR_SET_VALUE(weight_, weight) };


    protected:
      // The description of the backend server. The description must be 2 to 256 characters in length and cannot start with http:// or https://.
      shared_ptr<string> description_ {};
      // The port used by the backend server group. Valid values: **1** to **65535**. You can specify up to 200 servers in a single request.
      shared_ptr<int32_t> port_ {};
      // The backend server ID. You can specify up to 200 servers in a single request.
      // 
      // - If the server group type is **Instance**, set this parameter to the ID of an **Ecs**, **Eni**, or **Eci** resource.
      // 
      // - If the server group type is **Ip**, set this parameter to an IP address.
      // 
      // >Server groups of the Function Compute type do not support replacing backend servers. You can call [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) to query the server group type.
      shared_ptr<string> serverId_ {};
      // The IP address.
      // 
      // If **ServerType** is set to **Eni**, you can specify the primary private IP address or a secondary private IP address of the ENI.
      shared_ptr<string> serverIp_ {};
      // The backend server type. You can specify up to 200 servers in a single call. Valid values:
      // - **Ecs**: ECS instance.
      // - **Eni**: ENI network interface controller (NIC) instance.
      // - **Eci**: ECI elastic container.
      // - **Ip**: IP address.
      // - **Fc**: Function Compute.
      shared_ptr<string> serverType_ {};
      // The weight of the backend server. You can specify up to 200 servers in a single request.
      // 
      // Valid values: **0** to **100**. Default value: **100**. If the weight is set to **0**, no requests are forwarded to the backend server.
      shared_ptr<int32_t> weight_ {};
    };

    virtual bool empty() const override { return this->addedServers_ == nullptr
        && this->clientToken_ == nullptr && this->dryRun_ == nullptr && this->removedServers_ == nullptr && this->serverGroupId_ == nullptr; };
    // addedServers Field Functions 
    bool hasAddedServers() const { return this->addedServers_ != nullptr;};
    void deleteAddedServers() { this->addedServers_ = nullptr;};
    inline const vector<ReplaceServersInServerGroupRequest::AddedServers> & getAddedServers() const { DARABONBA_PTR_GET_CONST(addedServers_, vector<ReplaceServersInServerGroupRequest::AddedServers>) };
    inline vector<ReplaceServersInServerGroupRequest::AddedServers> getAddedServers() { DARABONBA_PTR_GET(addedServers_, vector<ReplaceServersInServerGroupRequest::AddedServers>) };
    inline ReplaceServersInServerGroupRequest& setAddedServers(const vector<ReplaceServersInServerGroupRequest::AddedServers> & addedServers) { DARABONBA_PTR_SET_VALUE(addedServers_, addedServers) };
    inline ReplaceServersInServerGroupRequest& setAddedServers(vector<ReplaceServersInServerGroupRequest::AddedServers> && addedServers) { DARABONBA_PTR_SET_RVALUE(addedServers_, addedServers) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ReplaceServersInServerGroupRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ReplaceServersInServerGroupRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // removedServers Field Functions 
    bool hasRemovedServers() const { return this->removedServers_ != nullptr;};
    void deleteRemovedServers() { this->removedServers_ = nullptr;};
    inline const vector<ReplaceServersInServerGroupRequest::RemovedServers> & getRemovedServers() const { DARABONBA_PTR_GET_CONST(removedServers_, vector<ReplaceServersInServerGroupRequest::RemovedServers>) };
    inline vector<ReplaceServersInServerGroupRequest::RemovedServers> getRemovedServers() { DARABONBA_PTR_GET(removedServers_, vector<ReplaceServersInServerGroupRequest::RemovedServers>) };
    inline ReplaceServersInServerGroupRequest& setRemovedServers(const vector<ReplaceServersInServerGroupRequest::RemovedServers> & removedServers) { DARABONBA_PTR_SET_VALUE(removedServers_, removedServers) };
    inline ReplaceServersInServerGroupRequest& setRemovedServers(vector<ReplaceServersInServerGroupRequest::RemovedServers> && removedServers) { DARABONBA_PTR_SET_RVALUE(removedServers_, removedServers) };


    // serverGroupId Field Functions 
    bool hasServerGroupId() const { return this->serverGroupId_ != nullptr;};
    void deleteServerGroupId() { this->serverGroupId_ = nullptr;};
    inline string getServerGroupId() const { DARABONBA_PTR_GET_DEFAULT(serverGroupId_, "") };
    inline ReplaceServersInServerGroupRequest& setServerGroupId(string serverGroupId) { DARABONBA_PTR_SET_VALUE(serverGroupId_, serverGroupId) };


  protected:
    // The list of backend servers to add. You can specify up to 200 servers in a single request.
    // 
    // This parameter is required.
    shared_ptr<vector<ReplaceServersInServerGroupRequest::AddedServers>> addedServers_ {};
    // The client token that is used to ensure the idempotence of the request.
    // 
    // Generate a parameter value from your client to ensure uniqueness across different requests. ClientToken supports only ASCII characters.
    // 
    // > If you do not specify this parameter, the system uses the **RequestId** of the API request as the **ClientToken**. The **RequestId** may differ for each API request.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to perform a dry run. Valid values:
    // 
    // - **true**: performs a dry run without replacing backend servers in the server group. The system checks the required parameters, request syntax, and business limitations. If the check fails, the corresponding error is returned. If the check succeeds, the error code `DryRunOperation` is returned.
    // - **false** (default): performs a dry run and sends the request. If the check succeeds, an `HTTP 2xx` status code is returned and the operation is performed.
    shared_ptr<bool> dryRun_ {};
    // The backend servers to remove.
    // 
    // This parameter is required.
    shared_ptr<vector<ReplaceServersInServerGroupRequest::RemovedServers>> removedServers_ {};
    // The server group ID.
    // 
    // >Server groups of the Function Compute type do not support replacing backend servers.
    // 
    // This parameter is required.
    shared_ptr<string> serverGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alb20200616
#endif

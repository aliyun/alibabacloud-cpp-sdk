// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDBCLUSTERENDPOINTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDBCLUSTERENDPOINTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class ModifyDBClusterEndpointRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDBClusterEndpointRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoAddNewNodes, autoAddNewNodes_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(DBEndpointDescription, DBEndpointDescription_);
      DARABONBA_PTR_TO_JSON(DBEndpointId, DBEndpointId_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EndpointConfig, endpointConfig_);
      DARABONBA_PTR_TO_JSON(Nodes, nodes_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PolarSccTimeoutAction, polarSccTimeoutAction_);
      DARABONBA_PTR_TO_JSON(PolarSccWaitTimeout, polarSccWaitTimeout_);
      DARABONBA_PTR_TO_JSON(ReadWriteMode, readWriteMode_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(SccMode, sccMode_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDBClusterEndpointRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoAddNewNodes, autoAddNewNodes_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(DBEndpointDescription, DBEndpointDescription_);
      DARABONBA_PTR_FROM_JSON(DBEndpointId, DBEndpointId_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EndpointConfig, endpointConfig_);
      DARABONBA_PTR_FROM_JSON(Nodes, nodes_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PolarSccTimeoutAction, polarSccTimeoutAction_);
      DARABONBA_PTR_FROM_JSON(PolarSccWaitTimeout, polarSccWaitTimeout_);
      DARABONBA_PTR_FROM_JSON(ReadWriteMode, readWriteMode_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(SccMode, sccMode_);
    };
    ModifyDBClusterEndpointRequest() = default ;
    ModifyDBClusterEndpointRequest(const ModifyDBClusterEndpointRequest &) = default ;
    ModifyDBClusterEndpointRequest(ModifyDBClusterEndpointRequest &&) = default ;
    ModifyDBClusterEndpointRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDBClusterEndpointRequest() = default ;
    ModifyDBClusterEndpointRequest& operator=(const ModifyDBClusterEndpointRequest &) = default ;
    ModifyDBClusterEndpointRequest& operator=(ModifyDBClusterEndpointRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoAddNewNodes_ == nullptr
        && this->clientToken_ == nullptr && this->DBClusterId_ == nullptr && this->DBEndpointDescription_ == nullptr && this->DBEndpointId_ == nullptr && this->dryRun_ == nullptr
        && this->endpointConfig_ == nullptr && this->nodes_ == nullptr && this->ownerAccount_ == nullptr && this->ownerId_ == nullptr && this->polarSccTimeoutAction_ == nullptr
        && this->polarSccWaitTimeout_ == nullptr && this->readWriteMode_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->sccMode_ == nullptr; };
    // autoAddNewNodes Field Functions 
    bool hasAutoAddNewNodes() const { return this->autoAddNewNodes_ != nullptr;};
    void deleteAutoAddNewNodes() { this->autoAddNewNodes_ = nullptr;};
    inline string getAutoAddNewNodes() const { DARABONBA_PTR_GET_DEFAULT(autoAddNewNodes_, "") };
    inline ModifyDBClusterEndpointRequest& setAutoAddNewNodes(string autoAddNewNodes) { DARABONBA_PTR_SET_VALUE(autoAddNewNodes_, autoAddNewNodes) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ModifyDBClusterEndpointRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline ModifyDBClusterEndpointRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // DBEndpointDescription Field Functions 
    bool hasDBEndpointDescription() const { return this->DBEndpointDescription_ != nullptr;};
    void deleteDBEndpointDescription() { this->DBEndpointDescription_ = nullptr;};
    inline string getDBEndpointDescription() const { DARABONBA_PTR_GET_DEFAULT(DBEndpointDescription_, "") };
    inline ModifyDBClusterEndpointRequest& setDBEndpointDescription(string DBEndpointDescription) { DARABONBA_PTR_SET_VALUE(DBEndpointDescription_, DBEndpointDescription) };


    // DBEndpointId Field Functions 
    bool hasDBEndpointId() const { return this->DBEndpointId_ != nullptr;};
    void deleteDBEndpointId() { this->DBEndpointId_ = nullptr;};
    inline string getDBEndpointId() const { DARABONBA_PTR_GET_DEFAULT(DBEndpointId_, "") };
    inline ModifyDBClusterEndpointRequest& setDBEndpointId(string DBEndpointId) { DARABONBA_PTR_SET_VALUE(DBEndpointId_, DBEndpointId) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ModifyDBClusterEndpointRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // endpointConfig Field Functions 
    bool hasEndpointConfig() const { return this->endpointConfig_ != nullptr;};
    void deleteEndpointConfig() { this->endpointConfig_ = nullptr;};
    inline string getEndpointConfig() const { DARABONBA_PTR_GET_DEFAULT(endpointConfig_, "") };
    inline ModifyDBClusterEndpointRequest& setEndpointConfig(string endpointConfig) { DARABONBA_PTR_SET_VALUE(endpointConfig_, endpointConfig) };


    // nodes Field Functions 
    bool hasNodes() const { return this->nodes_ != nullptr;};
    void deleteNodes() { this->nodes_ = nullptr;};
    inline string getNodes() const { DARABONBA_PTR_GET_DEFAULT(nodes_, "") };
    inline ModifyDBClusterEndpointRequest& setNodes(string nodes) { DARABONBA_PTR_SET_VALUE(nodes_, nodes) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline ModifyDBClusterEndpointRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline ModifyDBClusterEndpointRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // polarSccTimeoutAction Field Functions 
    bool hasPolarSccTimeoutAction() const { return this->polarSccTimeoutAction_ != nullptr;};
    void deletePolarSccTimeoutAction() { this->polarSccTimeoutAction_ = nullptr;};
    inline string getPolarSccTimeoutAction() const { DARABONBA_PTR_GET_DEFAULT(polarSccTimeoutAction_, "") };
    inline ModifyDBClusterEndpointRequest& setPolarSccTimeoutAction(string polarSccTimeoutAction) { DARABONBA_PTR_SET_VALUE(polarSccTimeoutAction_, polarSccTimeoutAction) };


    // polarSccWaitTimeout Field Functions 
    bool hasPolarSccWaitTimeout() const { return this->polarSccWaitTimeout_ != nullptr;};
    void deletePolarSccWaitTimeout() { this->polarSccWaitTimeout_ = nullptr;};
    inline string getPolarSccWaitTimeout() const { DARABONBA_PTR_GET_DEFAULT(polarSccWaitTimeout_, "") };
    inline ModifyDBClusterEndpointRequest& setPolarSccWaitTimeout(string polarSccWaitTimeout) { DARABONBA_PTR_SET_VALUE(polarSccWaitTimeout_, polarSccWaitTimeout) };


    // readWriteMode Field Functions 
    bool hasReadWriteMode() const { return this->readWriteMode_ != nullptr;};
    void deleteReadWriteMode() { this->readWriteMode_ = nullptr;};
    inline string getReadWriteMode() const { DARABONBA_PTR_GET_DEFAULT(readWriteMode_, "") };
    inline ModifyDBClusterEndpointRequest& setReadWriteMode(string readWriteMode) { DARABONBA_PTR_SET_VALUE(readWriteMode_, readWriteMode) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline ModifyDBClusterEndpointRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline ModifyDBClusterEndpointRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // sccMode Field Functions 
    bool hasSccMode() const { return this->sccMode_ != nullptr;};
    void deleteSccMode() { this->sccMode_ = nullptr;};
    inline string getSccMode() const { DARABONBA_PTR_GET_DEFAULT(sccMode_, "") };
    inline ModifyDBClusterEndpointRequest& setSccMode(string sccMode) { DARABONBA_PTR_SET_VALUE(sccMode_, sccMode) };


  protected:
    // Specifies whether to automatically add new nodes to the endpoint. Valid values: 
    // 
    // - **Enable**: yes
    // - **Disable**: no (default)
    shared_ptr<string> autoAddNewNodes_ {};
    // The client token that is used to ensure the idempotence of the request. The token is generated by the client and must be unique across different requests. The token can be up to 64 ASCII characters in length and is case-sensitive.
    shared_ptr<string> clientToken_ {};
    // The cluster ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The endpoint name.
    shared_ptr<string> DBEndpointDescription_ {};
    // The cluster endpoint ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBEndpointId_ {};
    // Specifies whether to perform a dry run. Valid values: true and false (default). If you set this parameter to true, the system checks your identity and permissions, and validates the request parameters, destination cluster, endpoint type, and specified nodes. If the dry run succeeds, the system returns the DryRunOperation error code and does not perform the actual resource changes or tasks. If the dry run fails, the system returns a corresponding error code, such as InvalidEndpointConfig.Malformed. Example: If DryRun is set to true and the checks succeed, the system returns Code=DryRunOperation. If the checks fail, the system returns Code=InvalidEndpointConfig.Malformed. A successful dry run does not guarantee that the subsequent actual execution will succeed, because the dry run does not cover all quota, dependency, or conflict checks in the actual execution phase. If you set this parameter to false, the system performs the actual execution.
    shared_ptr<bool> dryRun_ {};
    // The advanced configurations of the cluster endpoint in JSON format. You can configure the consistency level, transaction splitting, whether the primary database accepts read requests, and connection pool settings.
    // 
    // * Load balancing policy. Format: `{"LoadBalancePolicy":"load balancing policy"}`. Valid values:   
    //     * **0**: Connections-based load balancing (default)
    //     * **1**: active request-based load balancing
    // 
    // * Whether the primary database accepts read requests. Format: `{"MasterAcceptsReads":"whether the primary database accepts read requests"}`. Valid values:
    //     * **on**: the primary database accepts read requests (default)
    //     * **off**: offload reads from primary node
    // 
    // * Transaction splitting. This is configured by two parameters based on convention. Format: `{"DistributedTransaction":"transaction splitting","TrxSplitAggressive":"transaction splitting"}`. Valid values:
    //     * **Disabled**: DistributedTransaction=off, TrxSplitAggressive=off
    //     * **Read request splitting before first write request**: DistributedTransaction=on, TrxSplitAggressive=off
    //     * **Full transaction splitting**: DistributedTransaction=on, TrxSplitAggressive=on
    // 
    // * Consistency level. Format: `{"ConsistLevel":"consistency level"}`. Valid values:
    //     * **0**: eventual consistency (weak)
    //     * **1**: session consistency (medium) (default)
    //     * **2**: global consistency (strong)
    // 
    // * Global consistency read timeout period. Format: `{"ConsistTimeout":"global consistency read timeout period"}`. Valid values: 0 to 60000. Default value: 20. Unit: milliseconds.
    // 
    // * Session consistency read timeout period. Format: `{"ConsistSessionTimeout":"session consistency read timeout period"}`. Valid values: 0 to 60000. Default value: 0. Unit: milliseconds.
    // 
    // * Global (or session) consistency read timeout policy. Format: `{"ConsistTimeoutAction":"global consistency read timeout policy"}`. Valid values:
    //     * **0**: send read requests to the primary node (default)
    //     * **1**: the proxy returns an error message "wait replication complete timeout, please retry" to the application
    // 
    // * Connection pool. Format: `{"ConnectionPersist":"connection pool"}`. Valid values:
    //     * **off**: disable the connection pool (default)
    //     * **Session**: enables session-level connection pooling
    //     * **Transaction**: enables transaction-level connection pooling
    // 
    // * On-demand connection establishment. Format: `{"ConnectAllBackends":"on-demand connection establishment"}`. Valid values:
    //     * **on**: enabled
    //     * **off**: disabled (default)
    // 
    // * Parallel query. Format: `{"MaxParallelDegree":"parallel query"}`. Valid values:
    //     * **on**: enables parallel query
    //     * **off**: disable parallel query (default)
    // 
    // * Automatic traffic routing between row store and column store. Format: `{"EnableHtapImci":"automatic traffic routing between row store and column store"}`. Valid values:
    //     * **on**: enables the automatic traffic routing between row store and column store feature
    //     * **off**: disable the automatic traffic routing between row store and column store feature (default)
    // 
    // 
    // * Overload protection. Format: `{"EnableOverloadThrottle":"overload protection"}`. Valid values:
    //     * **on**: enables the overload protection feature
    //     * **off**: disable the overload protection feature (default)
    // 
    // * Node weight. Format: `{"NodesWeight":{"node ID":"node weight"}}`.
    // 
    // > * Transaction splitting, whether the primary database accepts read requests, connection pool, and overload protection can be configured only when the read/write mode of the PolarDB for MySQL cluster endpoint is set to **read/write (automatic read/write splitting)**.
    // > * When the read/write mode of the PolarDB for MySQL cluster endpoint is set to **read-only**, both **Connections-based load balancing** and **active request-based load balancing** policies are supported. Cluster endpoints in the **read/write (automatic read/write splitting)** pattern support only the **active request-based load balancing** policy.
    // > * Automatic traffic routing between row store and column store can be configured when the read/write mode of the PolarDB for MySQL cluster endpoint is set to **read/write (automatic read/write splitting)**, or when the read/write mode is set to **read-only** and the load balancing policy is set to **active request-based load balancing**.
    // > * Only PolarDB for MySQL supports setting the consistency level to global consistency.
    // > * If the **ReadWriteMode** parameter is set to **ReadOnly**, the consistency level can only be set to **0**.
    // > * You can configure the consistency level, transaction splitting, whether the primary database accepts read requests, and connection pool at the same time. Example: `{"ConsistLevel":"1","DistributedTransaction":"on","ConnectionPersist":"Session","MasterAcceptReads":"on"}`.
    // > * The transaction splitting configuration is restricted by the consistency level configuration. For example, if the consistency level is set to **0**, transaction splitting cannot be enabled. If the consistency level is set to **1** or **2**, transaction splitting can be enabled.
    shared_ptr<string> endpointConfig_ {};
    // The nodes for read traffic to be added to the destination endpoint. Separate multiple nodes with commas (,). Default value: the original nodes.
    // 
    // > * For PolarDB for MySQL, you must specify node IDs.
    // > * For PolarDB for PostgreSQL and PolarDB for PostgreSQL (Compatible with Oracle), you must specify node role names, such as `Writer,Reader1,Reader2`.
    // > * If **ReadWriteMode** is set to **ReadOnly**, you can add only one node. However, if this node fails, the endpoint may be unavailable for up to one hour. Do not use this configuration in production environments. Select at least two nodes to improve availability.
    // > * If **ReadWriteMode** is set to **ReadWrite**, you must select at least two nodes.
    //     * For PolarDB for MySQL, you can select any two nodes. If both nodes are read-only nodes, write requests are forwarded to the primary node.
    //     * For PolarDB for PostgreSQL and PolarDB for PostgreSQL (Compatible with Oracle), the primary node must be included.
    shared_ptr<string> nodes_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The global consistency timeout policy. Valid values:
    // 
    // - **0**: send the request to the primary node
    // 
    // - **2**: timeout degradation. If a global consistency read times out, the current query operation is automatically degraded to regular requests, and the client does not receive an error message.
    shared_ptr<string> polarSccTimeoutAction_ {};
    // The global consistency timeout period.
    shared_ptr<string> polarSccWaitTimeout_ {};
    // The read/write mode. Valid values:
    // 
    // - **ReadWrite**: read/write (automatic read/write splitting)
    // - **ReadOnly**: read-only
    shared_ptr<string> readWriteMode_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // Specifies whether to enable the global consistency (high-performance mode) feature for the node. Valid values:
    // 
    // - **ON**: enabled
    // 
    // - **OFF**: disabled
    shared_ptr<string> sccMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif

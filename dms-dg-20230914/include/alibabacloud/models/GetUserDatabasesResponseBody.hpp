// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETUSERDATABASESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETUSERDATABASESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class GetUserDatabasesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetUserDatabasesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Count, count_);
      DARABONBA_PTR_TO_JSON(DbInstanceList, dbInstanceList_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetUserDatabasesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Count, count_);
      DARABONBA_PTR_FROM_JSON(DbInstanceList, dbInstanceList_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetUserDatabasesResponseBody() = default ;
    GetUserDatabasesResponseBody(const GetUserDatabasesResponseBody &) = default ;
    GetUserDatabasesResponseBody(GetUserDatabasesResponseBody &&) = default ;
    GetUserDatabasesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetUserDatabasesResponseBody() = default ;
    GetUserDatabasesResponseBody& operator=(const GetUserDatabasesResponseBody &) = default ;
    GetUserDatabasesResponseBody& operator=(GetUserDatabasesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DbInstanceList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DbInstanceList& obj) { 
        DARABONBA_PTR_TO_JSON(DbInstance, dbInstance_);
      };
      friend void from_json(const Darabonba::Json& j, DbInstanceList& obj) { 
        DARABONBA_PTR_FROM_JSON(DbInstance, dbInstance_);
      };
      DbInstanceList() = default ;
      DbInstanceList(const DbInstanceList &) = default ;
      DbInstanceList(DbInstanceList &&) = default ;
      DbInstanceList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DbInstanceList() = default ;
      DbInstanceList& operator=(const DbInstanceList &) = default ;
      DbInstanceList& operator=(DbInstanceList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class DbInstance : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DbInstance& obj) { 
          DARABONBA_PTR_TO_JSON(ConnectHost, connectHost_);
          DARABONBA_PTR_TO_JSON(ConnectPort, connectPort_);
          DARABONBA_PTR_TO_JSON(DbDescription, dbDescription_);
          DARABONBA_PTR_TO_JSON(DbType, dbType_);
          DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
          DARABONBA_PTR_TO_JSON(GatewayName, gatewayName_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(Host, host_);
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(InstanceStatus, instanceStatus_);
          DARABONBA_PTR_TO_JSON(NetworkType, networkType_);
          DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
          DARABONBA_PTR_TO_JSON(ParentId, parentId_);
          DARABONBA_PTR_TO_JSON(Port, port_);
          DARABONBA_PTR_TO_JSON(RegionId, regionId_);
          DARABONBA_PTR_TO_JSON(ServiceType, serviceType_);
          DARABONBA_PTR_TO_JSON(UserId, userId_);
          DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
          DARABONBA_PTR_TO_JSON(VpcInstanceId, vpcInstanceId_);
        };
        friend void from_json(const Darabonba::Json& j, DbInstance& obj) { 
          DARABONBA_PTR_FROM_JSON(ConnectHost, connectHost_);
          DARABONBA_PTR_FROM_JSON(ConnectPort, connectPort_);
          DARABONBA_PTR_FROM_JSON(DbDescription, dbDescription_);
          DARABONBA_PTR_FROM_JSON(DbType, dbType_);
          DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
          DARABONBA_PTR_FROM_JSON(GatewayName, gatewayName_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(Host, host_);
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(InstanceStatus, instanceStatus_);
          DARABONBA_PTR_FROM_JSON(NetworkType, networkType_);
          DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
          DARABONBA_PTR_FROM_JSON(ParentId, parentId_);
          DARABONBA_PTR_FROM_JSON(Port, port_);
          DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
          DARABONBA_PTR_FROM_JSON(ServiceType, serviceType_);
          DARABONBA_PTR_FROM_JSON(UserId, userId_);
          DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
          DARABONBA_PTR_FROM_JSON(VpcInstanceId, vpcInstanceId_);
        };
        DbInstance() = default ;
        DbInstance(const DbInstance &) = default ;
        DbInstance(DbInstance &&) = default ;
        DbInstance(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DbInstance() = default ;
        DbInstance& operator=(const DbInstance &) = default ;
        DbInstance& operator=(DbInstance &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->connectHost_ == nullptr
        && this->connectPort_ == nullptr && this->dbDescription_ == nullptr && this->dbType_ == nullptr && this->gatewayId_ == nullptr && this->gatewayName_ == nullptr
        && this->gmtCreate_ == nullptr && this->host_ == nullptr && this->instanceId_ == nullptr && this->instanceStatus_ == nullptr && this->networkType_ == nullptr
        && this->nodeId_ == nullptr && this->parentId_ == nullptr && this->port_ == nullptr && this->regionId_ == nullptr && this->serviceType_ == nullptr
        && this->userId_ == nullptr && this->vpcId_ == nullptr && this->vpcInstanceId_ == nullptr; };
        // connectHost Field Functions 
        bool hasConnectHost() const { return this->connectHost_ != nullptr;};
        void deleteConnectHost() { this->connectHost_ = nullptr;};
        inline string getConnectHost() const { DARABONBA_PTR_GET_DEFAULT(connectHost_, "") };
        inline DbInstance& setConnectHost(string connectHost) { DARABONBA_PTR_SET_VALUE(connectHost_, connectHost) };


        // connectPort Field Functions 
        bool hasConnectPort() const { return this->connectPort_ != nullptr;};
        void deleteConnectPort() { this->connectPort_ = nullptr;};
        inline int32_t getConnectPort() const { DARABONBA_PTR_GET_DEFAULT(connectPort_, 0) };
        inline DbInstance& setConnectPort(int32_t connectPort) { DARABONBA_PTR_SET_VALUE(connectPort_, connectPort) };


        // dbDescription Field Functions 
        bool hasDbDescription() const { return this->dbDescription_ != nullptr;};
        void deleteDbDescription() { this->dbDescription_ = nullptr;};
        inline string getDbDescription() const { DARABONBA_PTR_GET_DEFAULT(dbDescription_, "") };
        inline DbInstance& setDbDescription(string dbDescription) { DARABONBA_PTR_SET_VALUE(dbDescription_, dbDescription) };


        // dbType Field Functions 
        bool hasDbType() const { return this->dbType_ != nullptr;};
        void deleteDbType() { this->dbType_ = nullptr;};
        inline string getDbType() const { DARABONBA_PTR_GET_DEFAULT(dbType_, "") };
        inline DbInstance& setDbType(string dbType) { DARABONBA_PTR_SET_VALUE(dbType_, dbType) };


        // gatewayId Field Functions 
        bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
        void deleteGatewayId() { this->gatewayId_ = nullptr;};
        inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
        inline DbInstance& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


        // gatewayName Field Functions 
        bool hasGatewayName() const { return this->gatewayName_ != nullptr;};
        void deleteGatewayName() { this->gatewayName_ = nullptr;};
        inline string getGatewayName() const { DARABONBA_PTR_GET_DEFAULT(gatewayName_, "") };
        inline DbInstance& setGatewayName(string gatewayName) { DARABONBA_PTR_SET_VALUE(gatewayName_, gatewayName) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
        inline DbInstance& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // host Field Functions 
        bool hasHost() const { return this->host_ != nullptr;};
        void deleteHost() { this->host_ = nullptr;};
        inline string getHost() const { DARABONBA_PTR_GET_DEFAULT(host_, "") };
        inline DbInstance& setHost(string host) { DARABONBA_PTR_SET_VALUE(host_, host) };


        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline DbInstance& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // instanceStatus Field Functions 
        bool hasInstanceStatus() const { return this->instanceStatus_ != nullptr;};
        void deleteInstanceStatus() { this->instanceStatus_ = nullptr;};
        inline string getInstanceStatus() const { DARABONBA_PTR_GET_DEFAULT(instanceStatus_, "") };
        inline DbInstance& setInstanceStatus(string instanceStatus) { DARABONBA_PTR_SET_VALUE(instanceStatus_, instanceStatus) };


        // networkType Field Functions 
        bool hasNetworkType() const { return this->networkType_ != nullptr;};
        void deleteNetworkType() { this->networkType_ = nullptr;};
        inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
        inline DbInstance& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


        // nodeId Field Functions 
        bool hasNodeId() const { return this->nodeId_ != nullptr;};
        void deleteNodeId() { this->nodeId_ = nullptr;};
        inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
        inline DbInstance& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


        // parentId Field Functions 
        bool hasParentId() const { return this->parentId_ != nullptr;};
        void deleteParentId() { this->parentId_ = nullptr;};
        inline string getParentId() const { DARABONBA_PTR_GET_DEFAULT(parentId_, "") };
        inline DbInstance& setParentId(string parentId) { DARABONBA_PTR_SET_VALUE(parentId_, parentId) };


        // port Field Functions 
        bool hasPort() const { return this->port_ != nullptr;};
        void deletePort() { this->port_ = nullptr;};
        inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
        inline DbInstance& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline DbInstance& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


        // serviceType Field Functions 
        bool hasServiceType() const { return this->serviceType_ != nullptr;};
        void deleteServiceType() { this->serviceType_ = nullptr;};
        inline string getServiceType() const { DARABONBA_PTR_GET_DEFAULT(serviceType_, "") };
        inline DbInstance& setServiceType(string serviceType) { DARABONBA_PTR_SET_VALUE(serviceType_, serviceType) };


        // userId Field Functions 
        bool hasUserId() const { return this->userId_ != nullptr;};
        void deleteUserId() { this->userId_ = nullptr;};
        inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
        inline DbInstance& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline DbInstance& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


        // vpcInstanceId Field Functions 
        bool hasVpcInstanceId() const { return this->vpcInstanceId_ != nullptr;};
        void deleteVpcInstanceId() { this->vpcInstanceId_ = nullptr;};
        inline string getVpcInstanceId() const { DARABONBA_PTR_GET_DEFAULT(vpcInstanceId_, "") };
        inline DbInstance& setVpcInstanceId(string vpcInstanceId) { DARABONBA_PTR_SET_VALUE(vpcInstanceId_, vpcInstanceId) };


      protected:
        // 连接使用的主机
        shared_ptr<string> connectHost_ {};
        shared_ptr<int32_t> connectPort_ {};
        // 备注信息
        shared_ptr<string> dbDescription_ {};
        // 数据库类型。
        shared_ptr<string> dbType_ {};
        // 数据库所在网关ID。
        // 
        // This parameter is required.
        shared_ptr<string> gatewayId_ {};
        // 网关名称
        shared_ptr<string> gatewayName_ {};
        // 创建时间
        shared_ptr<int64_t> gmtCreate_ {};
        // 通过网关所在宿主机去访问数据库的地址。
        // 
        // This parameter is required.
        shared_ptr<string> host_ {};
        // 数据库实例ID
        shared_ptr<string> instanceId_ {};
        // 当前实例的状态
        shared_ptr<string> instanceStatus_ {};
        // 网络类型
        shared_ptr<string> networkType_ {};
        // 节点的ID
        shared_ptr<string> nodeId_ {};
        // 归属主账号ID
        shared_ptr<string> parentId_ {};
        // 通过网关所在宿主机去访问数据库的端口。
        // 
        // This parameter is required.
        shared_ptr<int32_t> port_ {};
        // 所在的地域编号
        // 
        // This parameter is required.
        shared_ptr<string> regionId_ {};
        // 服务类型
        shared_ptr<string> serviceType_ {};
        // 用户ID
        shared_ptr<string> userId_ {};
        // VpcId
        shared_ptr<string> vpcId_ {};
        // VpcInstanceId
        shared_ptr<string> vpcInstanceId_ {};
      };

      virtual bool empty() const override { return this->dbInstance_ == nullptr; };
      // dbInstance Field Functions 
      bool hasDbInstance() const { return this->dbInstance_ != nullptr;};
      void deleteDbInstance() { this->dbInstance_ = nullptr;};
      inline const vector<DbInstanceList::DbInstance> & getDbInstance() const { DARABONBA_PTR_GET_CONST(dbInstance_, vector<DbInstanceList::DbInstance>) };
      inline vector<DbInstanceList::DbInstance> getDbInstance() { DARABONBA_PTR_GET(dbInstance_, vector<DbInstanceList::DbInstance>) };
      inline DbInstanceList& setDbInstance(const vector<DbInstanceList::DbInstance> & dbInstance) { DARABONBA_PTR_SET_VALUE(dbInstance_, dbInstance) };
      inline DbInstanceList& setDbInstance(vector<DbInstanceList::DbInstance> && dbInstance) { DARABONBA_PTR_SET_RVALUE(dbInstance_, dbInstance) };


    protected:
      shared_ptr<vector<DbInstanceList::DbInstance>> dbInstance_ {};
    };

    class AccessDeniedDetail : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AccessDeniedDetail& obj) { 
        DARABONBA_PTR_TO_JSON(AuthAction, authAction_);
        DARABONBA_PTR_TO_JSON(AuthPrincipalDisplayName, authPrincipalDisplayName_);
        DARABONBA_PTR_TO_JSON(AuthPrincipalOwnerId, authPrincipalOwnerId_);
        DARABONBA_PTR_TO_JSON(AuthPrincipalType, authPrincipalType_);
        DARABONBA_PTR_TO_JSON(EncodedDiagnosticMessage, encodedDiagnosticMessage_);
        DARABONBA_PTR_TO_JSON(NoPermissionType, noPermissionType_);
        DARABONBA_PTR_TO_JSON(PolicyType, policyType_);
      };
      friend void from_json(const Darabonba::Json& j, AccessDeniedDetail& obj) { 
        DARABONBA_PTR_FROM_JSON(AuthAction, authAction_);
        DARABONBA_PTR_FROM_JSON(AuthPrincipalDisplayName, authPrincipalDisplayName_);
        DARABONBA_PTR_FROM_JSON(AuthPrincipalOwnerId, authPrincipalOwnerId_);
        DARABONBA_PTR_FROM_JSON(AuthPrincipalType, authPrincipalType_);
        DARABONBA_PTR_FROM_JSON(EncodedDiagnosticMessage, encodedDiagnosticMessage_);
        DARABONBA_PTR_FROM_JSON(NoPermissionType, noPermissionType_);
        DARABONBA_PTR_FROM_JSON(PolicyType, policyType_);
      };
      AccessDeniedDetail() = default ;
      AccessDeniedDetail(const AccessDeniedDetail &) = default ;
      AccessDeniedDetail(AccessDeniedDetail &&) = default ;
      AccessDeniedDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AccessDeniedDetail() = default ;
      AccessDeniedDetail& operator=(const AccessDeniedDetail &) = default ;
      AccessDeniedDetail& operator=(AccessDeniedDetail &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->authAction_ == nullptr
        && this->authPrincipalDisplayName_ == nullptr && this->authPrincipalOwnerId_ == nullptr && this->authPrincipalType_ == nullptr && this->encodedDiagnosticMessage_ == nullptr && this->noPermissionType_ == nullptr
        && this->policyType_ == nullptr; };
      // authAction Field Functions 
      bool hasAuthAction() const { return this->authAction_ != nullptr;};
      void deleteAuthAction() { this->authAction_ = nullptr;};
      inline string getAuthAction() const { DARABONBA_PTR_GET_DEFAULT(authAction_, "") };
      inline AccessDeniedDetail& setAuthAction(string authAction) { DARABONBA_PTR_SET_VALUE(authAction_, authAction) };


      // authPrincipalDisplayName Field Functions 
      bool hasAuthPrincipalDisplayName() const { return this->authPrincipalDisplayName_ != nullptr;};
      void deleteAuthPrincipalDisplayName() { this->authPrincipalDisplayName_ = nullptr;};
      inline string getAuthPrincipalDisplayName() const { DARABONBA_PTR_GET_DEFAULT(authPrincipalDisplayName_, "") };
      inline AccessDeniedDetail& setAuthPrincipalDisplayName(string authPrincipalDisplayName) { DARABONBA_PTR_SET_VALUE(authPrincipalDisplayName_, authPrincipalDisplayName) };


      // authPrincipalOwnerId Field Functions 
      bool hasAuthPrincipalOwnerId() const { return this->authPrincipalOwnerId_ != nullptr;};
      void deleteAuthPrincipalOwnerId() { this->authPrincipalOwnerId_ = nullptr;};
      inline string getAuthPrincipalOwnerId() const { DARABONBA_PTR_GET_DEFAULT(authPrincipalOwnerId_, "") };
      inline AccessDeniedDetail& setAuthPrincipalOwnerId(string authPrincipalOwnerId) { DARABONBA_PTR_SET_VALUE(authPrincipalOwnerId_, authPrincipalOwnerId) };


      // authPrincipalType Field Functions 
      bool hasAuthPrincipalType() const { return this->authPrincipalType_ != nullptr;};
      void deleteAuthPrincipalType() { this->authPrincipalType_ = nullptr;};
      inline string getAuthPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(authPrincipalType_, "") };
      inline AccessDeniedDetail& setAuthPrincipalType(string authPrincipalType) { DARABONBA_PTR_SET_VALUE(authPrincipalType_, authPrincipalType) };


      // encodedDiagnosticMessage Field Functions 
      bool hasEncodedDiagnosticMessage() const { return this->encodedDiagnosticMessage_ != nullptr;};
      void deleteEncodedDiagnosticMessage() { this->encodedDiagnosticMessage_ = nullptr;};
      inline string getEncodedDiagnosticMessage() const { DARABONBA_PTR_GET_DEFAULT(encodedDiagnosticMessage_, "") };
      inline AccessDeniedDetail& setEncodedDiagnosticMessage(string encodedDiagnosticMessage) { DARABONBA_PTR_SET_VALUE(encodedDiagnosticMessage_, encodedDiagnosticMessage) };


      // noPermissionType Field Functions 
      bool hasNoPermissionType() const { return this->noPermissionType_ != nullptr;};
      void deleteNoPermissionType() { this->noPermissionType_ = nullptr;};
      inline string getNoPermissionType() const { DARABONBA_PTR_GET_DEFAULT(noPermissionType_, "") };
      inline AccessDeniedDetail& setNoPermissionType(string noPermissionType) { DARABONBA_PTR_SET_VALUE(noPermissionType_, noPermissionType) };


      // policyType Field Functions 
      bool hasPolicyType() const { return this->policyType_ != nullptr;};
      void deletePolicyType() { this->policyType_ = nullptr;};
      inline string getPolicyType() const { DARABONBA_PTR_GET_DEFAULT(policyType_, "") };
      inline AccessDeniedDetail& setPolicyType(string policyType) { DARABONBA_PTR_SET_VALUE(policyType_, policyType) };


    protected:
      // The name of the API operation.
      shared_ptr<string> authAction_ {};
      // The identity used for authentication in the request.
      shared_ptr<string> authPrincipalDisplayName_ {};
      // The owner ID of the authorization principal.
      shared_ptr<string> authPrincipalOwnerId_ {};
      // The type of the authorization principal.
      shared_ptr<string> authPrincipalType_ {};
      // The complete encoded diagnostic message.
      shared_ptr<string> encodedDiagnosticMessage_ {};
      // The reason for the authentication failure.
      shared_ptr<string> noPermissionType_ {};
      // The type of the policy that caused the authentication failure.
      shared_ptr<string> policyType_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->count_ == nullptr && this->dbInstanceList_ == nullptr && this->errorMsg_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline const GetUserDatabasesResponseBody::AccessDeniedDetail & getAccessDeniedDetail() const { DARABONBA_PTR_GET_CONST(accessDeniedDetail_, GetUserDatabasesResponseBody::AccessDeniedDetail) };
    inline GetUserDatabasesResponseBody::AccessDeniedDetail getAccessDeniedDetail() { DARABONBA_PTR_GET(accessDeniedDetail_, GetUserDatabasesResponseBody::AccessDeniedDetail) };
    inline GetUserDatabasesResponseBody& setAccessDeniedDetail(const GetUserDatabasesResponseBody::AccessDeniedDetail & accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };
    inline GetUserDatabasesResponseBody& setAccessDeniedDetail(GetUserDatabasesResponseBody::AccessDeniedDetail && accessDeniedDetail) { DARABONBA_PTR_SET_RVALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetUserDatabasesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // count Field Functions 
    bool hasCount() const { return this->count_ != nullptr;};
    void deleteCount() { this->count_ = nullptr;};
    inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
    inline GetUserDatabasesResponseBody& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


    // dbInstanceList Field Functions 
    bool hasDbInstanceList() const { return this->dbInstanceList_ != nullptr;};
    void deleteDbInstanceList() { this->dbInstanceList_ = nullptr;};
    inline const GetUserDatabasesResponseBody::DbInstanceList & getDbInstanceList() const { DARABONBA_PTR_GET_CONST(dbInstanceList_, GetUserDatabasesResponseBody::DbInstanceList) };
    inline GetUserDatabasesResponseBody::DbInstanceList getDbInstanceList() { DARABONBA_PTR_GET(dbInstanceList_, GetUserDatabasesResponseBody::DbInstanceList) };
    inline GetUserDatabasesResponseBody& setDbInstanceList(const GetUserDatabasesResponseBody::DbInstanceList & dbInstanceList) { DARABONBA_PTR_SET_VALUE(dbInstanceList_, dbInstanceList) };
    inline GetUserDatabasesResponseBody& setDbInstanceList(GetUserDatabasesResponseBody::DbInstanceList && dbInstanceList) { DARABONBA_PTR_SET_RVALUE(dbInstanceList_, dbInstanceList) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetUserDatabasesResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetUserDatabasesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline string getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, "") };
    inline GetUserDatabasesResponseBody& setSuccess(string success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the request failure.
    shared_ptr<GetUserDatabasesResponseBody::AccessDeniedDetail> accessDeniedDetail_ {};
    // The response code.
    shared_ptr<string> code_ {};
    // The number of added databases.
    shared_ptr<int32_t> count_ {};
    shared_ptr<GetUserDatabasesResponseBody::DbInstanceList> dbInstanceList_ {};
    // The error message.
    shared_ptr<string> errorMsg_ {};
    // The request ID, which is used to locate logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // 
    // - **true**: The request is successful.                                 
    // - **false**: The request fails.
    shared_ptr<string> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif

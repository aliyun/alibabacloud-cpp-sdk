// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDBINSTANCESSLRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDBINSTANCESSLRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class DescribeDBInstanceSSLResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDBInstanceSSLResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ACL, ACL_);
      DARABONBA_PTR_TO_JSON(CAType, CAType_);
      DARABONBA_PTR_TO_JSON(ClientCACert, clientCACert_);
      DARABONBA_PTR_TO_JSON(ClientCACertExpireTime, clientCACertExpireTime_);
      DARABONBA_PTR_TO_JSON(ClientCertRevocationList, clientCertRevocationList_);
      DARABONBA_PTR_TO_JSON(ConnectionString, connectionString_);
      DARABONBA_PTR_TO_JSON(ForceEncryption, forceEncryption_);
      DARABONBA_PTR_TO_JSON(LastModifyStatus, lastModifyStatus_);
      DARABONBA_PTR_TO_JSON(ModifyStatusReason, modifyStatusReason_);
      DARABONBA_PTR_TO_JSON(ReplicationACL, replicationACL_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RequireUpdate, requireUpdate_);
      DARABONBA_PTR_TO_JSON(RequireUpdateItem, requireUpdateItem_);
      DARABONBA_PTR_TO_JSON(RequireUpdateReason, requireUpdateReason_);
      DARABONBA_PTR_TO_JSON(SSLCreateTime, SSLCreateTime_);
      DARABONBA_PTR_TO_JSON(SSLEnabled, SSLEnabled_);
      DARABONBA_PTR_TO_JSON(SSLExpireTime, SSLExpireTime_);
      DARABONBA_PTR_TO_JSON(ServerCAUrl, serverCAUrl_);
      DARABONBA_PTR_TO_JSON(ServerCert, serverCert_);
      DARABONBA_PTR_TO_JSON(ServerKey, serverKey_);
      DARABONBA_PTR_TO_JSON(TlsVersion, tlsVersion_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDBInstanceSSLResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ACL, ACL_);
      DARABONBA_PTR_FROM_JSON(CAType, CAType_);
      DARABONBA_PTR_FROM_JSON(ClientCACert, clientCACert_);
      DARABONBA_PTR_FROM_JSON(ClientCACertExpireTime, clientCACertExpireTime_);
      DARABONBA_PTR_FROM_JSON(ClientCertRevocationList, clientCertRevocationList_);
      DARABONBA_PTR_FROM_JSON(ConnectionString, connectionString_);
      DARABONBA_PTR_FROM_JSON(ForceEncryption, forceEncryption_);
      DARABONBA_PTR_FROM_JSON(LastModifyStatus, lastModifyStatus_);
      DARABONBA_PTR_FROM_JSON(ModifyStatusReason, modifyStatusReason_);
      DARABONBA_PTR_FROM_JSON(ReplicationACL, replicationACL_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RequireUpdate, requireUpdate_);
      DARABONBA_PTR_FROM_JSON(RequireUpdateItem, requireUpdateItem_);
      DARABONBA_PTR_FROM_JSON(RequireUpdateReason, requireUpdateReason_);
      DARABONBA_PTR_FROM_JSON(SSLCreateTime, SSLCreateTime_);
      DARABONBA_PTR_FROM_JSON(SSLEnabled, SSLEnabled_);
      DARABONBA_PTR_FROM_JSON(SSLExpireTime, SSLExpireTime_);
      DARABONBA_PTR_FROM_JSON(ServerCAUrl, serverCAUrl_);
      DARABONBA_PTR_FROM_JSON(ServerCert, serverCert_);
      DARABONBA_PTR_FROM_JSON(ServerKey, serverKey_);
      DARABONBA_PTR_FROM_JSON(TlsVersion, tlsVersion_);
    };
    DescribeDBInstanceSSLResponseBody() = default ;
    DescribeDBInstanceSSLResponseBody(const DescribeDBInstanceSSLResponseBody &) = default ;
    DescribeDBInstanceSSLResponseBody(DescribeDBInstanceSSLResponseBody &&) = default ;
    DescribeDBInstanceSSLResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDBInstanceSSLResponseBody() = default ;
    DescribeDBInstanceSSLResponseBody& operator=(const DescribeDBInstanceSSLResponseBody &) = default ;
    DescribeDBInstanceSSLResponseBody& operator=(DescribeDBInstanceSSLResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ACL_ == nullptr
        && this->CAType_ == nullptr && this->clientCACert_ == nullptr && this->clientCACertExpireTime_ == nullptr && this->clientCertRevocationList_ == nullptr && this->connectionString_ == nullptr
        && this->forceEncryption_ == nullptr && this->lastModifyStatus_ == nullptr && this->modifyStatusReason_ == nullptr && this->replicationACL_ == nullptr && this->requestId_ == nullptr
        && this->requireUpdate_ == nullptr && this->requireUpdateItem_ == nullptr && this->requireUpdateReason_ == nullptr && this->SSLCreateTime_ == nullptr && this->SSLEnabled_ == nullptr
        && this->SSLExpireTime_ == nullptr && this->serverCAUrl_ == nullptr && this->serverCert_ == nullptr && this->serverKey_ == nullptr && this->tlsVersion_ == nullptr; };
    // ACL Field Functions 
    bool hasACL() const { return this->ACL_ != nullptr;};
    void deleteACL() { this->ACL_ = nullptr;};
    inline string getACL() const { DARABONBA_PTR_GET_DEFAULT(ACL_, "") };
    inline DescribeDBInstanceSSLResponseBody& setACL(string ACL) { DARABONBA_PTR_SET_VALUE(ACL_, ACL) };


    // CAType Field Functions 
    bool hasCAType() const { return this->CAType_ != nullptr;};
    void deleteCAType() { this->CAType_ = nullptr;};
    inline string getCAType() const { DARABONBA_PTR_GET_DEFAULT(CAType_, "") };
    inline DescribeDBInstanceSSLResponseBody& setCAType(string CAType) { DARABONBA_PTR_SET_VALUE(CAType_, CAType) };


    // clientCACert Field Functions 
    bool hasClientCACert() const { return this->clientCACert_ != nullptr;};
    void deleteClientCACert() { this->clientCACert_ = nullptr;};
    inline string getClientCACert() const { DARABONBA_PTR_GET_DEFAULT(clientCACert_, "") };
    inline DescribeDBInstanceSSLResponseBody& setClientCACert(string clientCACert) { DARABONBA_PTR_SET_VALUE(clientCACert_, clientCACert) };


    // clientCACertExpireTime Field Functions 
    bool hasClientCACertExpireTime() const { return this->clientCACertExpireTime_ != nullptr;};
    void deleteClientCACertExpireTime() { this->clientCACertExpireTime_ = nullptr;};
    inline string getClientCACertExpireTime() const { DARABONBA_PTR_GET_DEFAULT(clientCACertExpireTime_, "") };
    inline DescribeDBInstanceSSLResponseBody& setClientCACertExpireTime(string clientCACertExpireTime) { DARABONBA_PTR_SET_VALUE(clientCACertExpireTime_, clientCACertExpireTime) };


    // clientCertRevocationList Field Functions 
    bool hasClientCertRevocationList() const { return this->clientCertRevocationList_ != nullptr;};
    void deleteClientCertRevocationList() { this->clientCertRevocationList_ = nullptr;};
    inline string getClientCertRevocationList() const { DARABONBA_PTR_GET_DEFAULT(clientCertRevocationList_, "") };
    inline DescribeDBInstanceSSLResponseBody& setClientCertRevocationList(string clientCertRevocationList) { DARABONBA_PTR_SET_VALUE(clientCertRevocationList_, clientCertRevocationList) };


    // connectionString Field Functions 
    bool hasConnectionString() const { return this->connectionString_ != nullptr;};
    void deleteConnectionString() { this->connectionString_ = nullptr;};
    inline string getConnectionString() const { DARABONBA_PTR_GET_DEFAULT(connectionString_, "") };
    inline DescribeDBInstanceSSLResponseBody& setConnectionString(string connectionString) { DARABONBA_PTR_SET_VALUE(connectionString_, connectionString) };


    // forceEncryption Field Functions 
    bool hasForceEncryption() const { return this->forceEncryption_ != nullptr;};
    void deleteForceEncryption() { this->forceEncryption_ = nullptr;};
    inline string getForceEncryption() const { DARABONBA_PTR_GET_DEFAULT(forceEncryption_, "") };
    inline DescribeDBInstanceSSLResponseBody& setForceEncryption(string forceEncryption) { DARABONBA_PTR_SET_VALUE(forceEncryption_, forceEncryption) };


    // lastModifyStatus Field Functions 
    bool hasLastModifyStatus() const { return this->lastModifyStatus_ != nullptr;};
    void deleteLastModifyStatus() { this->lastModifyStatus_ = nullptr;};
    inline string getLastModifyStatus() const { DARABONBA_PTR_GET_DEFAULT(lastModifyStatus_, "") };
    inline DescribeDBInstanceSSLResponseBody& setLastModifyStatus(string lastModifyStatus) { DARABONBA_PTR_SET_VALUE(lastModifyStatus_, lastModifyStatus) };


    // modifyStatusReason Field Functions 
    bool hasModifyStatusReason() const { return this->modifyStatusReason_ != nullptr;};
    void deleteModifyStatusReason() { this->modifyStatusReason_ = nullptr;};
    inline string getModifyStatusReason() const { DARABONBA_PTR_GET_DEFAULT(modifyStatusReason_, "") };
    inline DescribeDBInstanceSSLResponseBody& setModifyStatusReason(string modifyStatusReason) { DARABONBA_PTR_SET_VALUE(modifyStatusReason_, modifyStatusReason) };


    // replicationACL Field Functions 
    bool hasReplicationACL() const { return this->replicationACL_ != nullptr;};
    void deleteReplicationACL() { this->replicationACL_ = nullptr;};
    inline string getReplicationACL() const { DARABONBA_PTR_GET_DEFAULT(replicationACL_, "") };
    inline DescribeDBInstanceSSLResponseBody& setReplicationACL(string replicationACL) { DARABONBA_PTR_SET_VALUE(replicationACL_, replicationACL) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeDBInstanceSSLResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // requireUpdate Field Functions 
    bool hasRequireUpdate() const { return this->requireUpdate_ != nullptr;};
    void deleteRequireUpdate() { this->requireUpdate_ = nullptr;};
    inline string getRequireUpdate() const { DARABONBA_PTR_GET_DEFAULT(requireUpdate_, "") };
    inline DescribeDBInstanceSSLResponseBody& setRequireUpdate(string requireUpdate) { DARABONBA_PTR_SET_VALUE(requireUpdate_, requireUpdate) };


    // requireUpdateItem Field Functions 
    bool hasRequireUpdateItem() const { return this->requireUpdateItem_ != nullptr;};
    void deleteRequireUpdateItem() { this->requireUpdateItem_ = nullptr;};
    inline string getRequireUpdateItem() const { DARABONBA_PTR_GET_DEFAULT(requireUpdateItem_, "") };
    inline DescribeDBInstanceSSLResponseBody& setRequireUpdateItem(string requireUpdateItem) { DARABONBA_PTR_SET_VALUE(requireUpdateItem_, requireUpdateItem) };


    // requireUpdateReason Field Functions 
    bool hasRequireUpdateReason() const { return this->requireUpdateReason_ != nullptr;};
    void deleteRequireUpdateReason() { this->requireUpdateReason_ = nullptr;};
    inline string getRequireUpdateReason() const { DARABONBA_PTR_GET_DEFAULT(requireUpdateReason_, "") };
    inline DescribeDBInstanceSSLResponseBody& setRequireUpdateReason(string requireUpdateReason) { DARABONBA_PTR_SET_VALUE(requireUpdateReason_, requireUpdateReason) };


    // SSLCreateTime Field Functions 
    bool hasSSLCreateTime() const { return this->SSLCreateTime_ != nullptr;};
    void deleteSSLCreateTime() { this->SSLCreateTime_ = nullptr;};
    inline string getSSLCreateTime() const { DARABONBA_PTR_GET_DEFAULT(SSLCreateTime_, "") };
    inline DescribeDBInstanceSSLResponseBody& setSSLCreateTime(string SSLCreateTime) { DARABONBA_PTR_SET_VALUE(SSLCreateTime_, SSLCreateTime) };


    // SSLEnabled Field Functions 
    bool hasSSLEnabled() const { return this->SSLEnabled_ != nullptr;};
    void deleteSSLEnabled() { this->SSLEnabled_ = nullptr;};
    inline string getSSLEnabled() const { DARABONBA_PTR_GET_DEFAULT(SSLEnabled_, "") };
    inline DescribeDBInstanceSSLResponseBody& setSSLEnabled(string SSLEnabled) { DARABONBA_PTR_SET_VALUE(SSLEnabled_, SSLEnabled) };


    // SSLExpireTime Field Functions 
    bool hasSSLExpireTime() const { return this->SSLExpireTime_ != nullptr;};
    void deleteSSLExpireTime() { this->SSLExpireTime_ = nullptr;};
    inline string getSSLExpireTime() const { DARABONBA_PTR_GET_DEFAULT(SSLExpireTime_, "") };
    inline DescribeDBInstanceSSLResponseBody& setSSLExpireTime(string SSLExpireTime) { DARABONBA_PTR_SET_VALUE(SSLExpireTime_, SSLExpireTime) };


    // serverCAUrl Field Functions 
    bool hasServerCAUrl() const { return this->serverCAUrl_ != nullptr;};
    void deleteServerCAUrl() { this->serverCAUrl_ = nullptr;};
    inline string getServerCAUrl() const { DARABONBA_PTR_GET_DEFAULT(serverCAUrl_, "") };
    inline DescribeDBInstanceSSLResponseBody& setServerCAUrl(string serverCAUrl) { DARABONBA_PTR_SET_VALUE(serverCAUrl_, serverCAUrl) };


    // serverCert Field Functions 
    bool hasServerCert() const { return this->serverCert_ != nullptr;};
    void deleteServerCert() { this->serverCert_ = nullptr;};
    inline string getServerCert() const { DARABONBA_PTR_GET_DEFAULT(serverCert_, "") };
    inline DescribeDBInstanceSSLResponseBody& setServerCert(string serverCert) { DARABONBA_PTR_SET_VALUE(serverCert_, serverCert) };


    // serverKey Field Functions 
    bool hasServerKey() const { return this->serverKey_ != nullptr;};
    void deleteServerKey() { this->serverKey_ = nullptr;};
    inline string getServerKey() const { DARABONBA_PTR_GET_DEFAULT(serverKey_, "") };
    inline DescribeDBInstanceSSLResponseBody& setServerKey(string serverKey) { DARABONBA_PTR_SET_VALUE(serverKey_, serverKey) };


    // tlsVersion Field Functions 
    bool hasTlsVersion() const { return this->tlsVersion_ != nullptr;};
    void deleteTlsVersion() { this->tlsVersion_ = nullptr;};
    inline string getTlsVersion() const { DARABONBA_PTR_GET_DEFAULT(tlsVersion_, "") };
    inline DescribeDBInstanceSSLResponseBody& setTlsVersion(string tlsVersion) { DARABONBA_PTR_SET_VALUE(tlsVersion_, tlsVersion) };


  protected:
    // The authentication method for an ApsaraDB RDS for PostgreSQL instance with cloud disks. Valid values:
    // - **cert**
    // - **prefer**
    // - **verify-ca**
    // - **verify-full**: Supported by ApsaraDB RDS for PostgreSQL 12 and later.
    shared_ptr<string> ACL_ {};
    // The server certificate type for an ApsaraDB RDS for PostgreSQL instance with cloud disks. Valid values:
    // - **aliyun**: Cloud certificate.
    // - **custom**: Custom certificate.
    // - **self-signed**: self-signing certificate. This value is returned for existing instances that use self-signing certificates.
    shared_ptr<string> CAType_ {};
    // The public key of the client certificate authority (CA) for an ApsaraDB RDS for PostgreSQL instance with cloud disks.
    shared_ptr<string> clientCACert_ {};
    // The expiration time of the public key of the client certificate authority (CA) for an ApsaraDB RDS for PostgreSQL instance with cloud disks. The time follows the ISO 8601 standard in the yyyy-MM-ddTHH:mm:ssZ format. The time is displayed in UTC.
    // 
    // This parameter is not supported. You can ignore this parameter.
    shared_ptr<string> clientCACertExpireTime_ {};
    // The client certificate revocation list file for an ApsaraDB RDS for PostgreSQL instance with cloud disks.
    shared_ptr<string> clientCertRevocationList_ {};
    // The SSL-protected endpoint.
    shared_ptr<string> connectionString_ {};
    // Specifies whether the [forced SSL encryption](https://help.aliyun.com/document_detail/95715.html) feature is enabled for an ApsaraDB RDS for SQL Server instance. Valid values:
    // 
    // - **1**: Enabled.
    // - **0**: Disabled.
    shared_ptr<string> forceEncryption_ {};
    // The current SSL link configuration status for an ApsaraDB RDS for PostgreSQL instance with cloud disks. Valid values:
    // 
    // - **success**: Successful.
    // - **setting**: Configuring.
    // - **failed**: Failed.
    shared_ptr<string> lastModifyStatus_ {};
    // The reason for the current SSL link configuration status of an ApsaraDB RDS for PostgreSQL instance with cloud disks.
    shared_ptr<string> modifyStatusReason_ {};
    // The authentication method for the replication permission of an ApsaraDB RDS for PostgreSQL instance with cloud disks. Valid values:
    // - **cert**
    // - **prefer**
    // - **verify-ca**
    // - **verify-full**: Supported by ApsaraDB RDS for PostgreSQL 12 and later.
    shared_ptr<string> replicationACL_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Specifies whether the SSL certificate needs to be updated. Valid values:
    // 
    // > An SSL certificate is valid for one year. If the certificate is not updated after it expires, client programs that use encrypted connections cannot connect to the instance.
    // <details>
    // <summary>MySQL and SQL Server</summary>
    // 
    // - **No**: No update is required.
    // - **Yes**: An update is required.
    // </details>
    // 
    // <details>
    // <summary>PostgreSQL</summary>
    // 
    // - **0**: No update is required.
    // - **1**: An update is required.
    // 
    // </details>
    shared_ptr<string> requireUpdate_ {};
    // The server certificate item that needs to be updated for an ApsaraDB RDS for PostgreSQL instance with cloud disks. If an update is required, ServerCert is returned. If no update is required, this parameter is empty.
    shared_ptr<string> requireUpdateItem_ {};
    // The reason why the certificate needs to be updated for an ApsaraDB RDS for PostgreSQL instance with cloud disks.
    shared_ptr<string> requireUpdateReason_ {};
    // The time when the server certificate was created for an ApsaraDB RDS for PostgreSQL instance with cloud disks. This parameter is valid only when CAType is set to aliyun. The time follows the ISO 8601 standard in the yyyy-MM-ddTHH:mm:ssZ format. The time is displayed in UTC.
    shared_ptr<string> SSLCreateTime_ {};
    // The SSL encryption status. Valid values:
    // <details>
    // <summary>MySQL and SQL Server</summary>
    // 
    // - **Yes**: Enabled.
    // - **No**: Disabled.
    // </details>
    // 
    // <details>
    // <summary>PostgreSQL</summary>
    // 
    // - **on**: Enabled.
    // - **off**: Disabled.
    // 
    // </details>
    shared_ptr<string> SSLEnabled_ {};
    // The expiration time of the SSL certificate. The time follows the ISO 8601 standard in the yyyy-MM-ddTHH:mm:ssZ format. The time is displayed in UTC.
    shared_ptr<string> SSLExpireTime_ {};
    // The URL of the CA certificate that issued the server certificate for an ApsaraDB RDS for PostgreSQL instance with cloud disks.
    shared_ptr<string> serverCAUrl_ {};
    // The content of the server certificate for an ApsaraDB RDS for PostgreSQL instance with cloud disks.
    shared_ptr<string> serverCert_ {};
    // The private key of the server certificate for an ApsaraDB RDS for PostgreSQL instance with cloud disks.
    shared_ptr<string> serverKey_ {};
    // The specified [minimum TLS version](https://help.aliyun.com/document_detail/95715.html) for an ApsaraDB RDS for SQL Server instance. Valid values: 1.0, 1.1, and 1.2.
    shared_ptr<string> tlsVersion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif

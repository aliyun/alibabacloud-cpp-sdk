// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RETRYDATABASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RETRYDATABASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class RetryDatabaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RetryDatabaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DbDescription, dbDescription_);
      DARABONBA_PTR_TO_JSON(DbName, dbName_);
      DARABONBA_PTR_TO_JSON(DbPassword, dbPassword_);
      DARABONBA_PTR_TO_JSON(DbType, dbType_);
      DARABONBA_PTR_TO_JSON(DbUserName, dbUserName_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(Host, host_);
      DARABONBA_PTR_TO_JSON(Port, port_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, RetryDatabaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DbDescription, dbDescription_);
      DARABONBA_PTR_FROM_JSON(DbName, dbName_);
      DARABONBA_PTR_FROM_JSON(DbPassword, dbPassword_);
      DARABONBA_PTR_FROM_JSON(DbType, dbType_);
      DARABONBA_PTR_FROM_JSON(DbUserName, dbUserName_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(Host, host_);
      DARABONBA_PTR_FROM_JSON(Port, port_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    RetryDatabaseRequest() = default ;
    RetryDatabaseRequest(const RetryDatabaseRequest &) = default ;
    RetryDatabaseRequest(RetryDatabaseRequest &&) = default ;
    RetryDatabaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RetryDatabaseRequest() = default ;
    RetryDatabaseRequest& operator=(const RetryDatabaseRequest &) = default ;
    RetryDatabaseRequest& operator=(RetryDatabaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->dbDescription_ == nullptr && this->dbName_ == nullptr && this->dbPassword_ == nullptr && this->dbType_ == nullptr && this->dbUserName_ == nullptr
        && this->gatewayId_ == nullptr && this->host_ == nullptr && this->port_ == nullptr && this->regionId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline RetryDatabaseRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dbDescription Field Functions 
    bool hasDbDescription() const { return this->dbDescription_ != nullptr;};
    void deleteDbDescription() { this->dbDescription_ = nullptr;};
    inline string getDbDescription() const { DARABONBA_PTR_GET_DEFAULT(dbDescription_, "") };
    inline RetryDatabaseRequest& setDbDescription(string dbDescription) { DARABONBA_PTR_SET_VALUE(dbDescription_, dbDescription) };


    // dbName Field Functions 
    bool hasDbName() const { return this->dbName_ != nullptr;};
    void deleteDbName() { this->dbName_ = nullptr;};
    inline string getDbName() const { DARABONBA_PTR_GET_DEFAULT(dbName_, "") };
    inline RetryDatabaseRequest& setDbName(string dbName) { DARABONBA_PTR_SET_VALUE(dbName_, dbName) };


    // dbPassword Field Functions 
    bool hasDbPassword() const { return this->dbPassword_ != nullptr;};
    void deleteDbPassword() { this->dbPassword_ = nullptr;};
    inline string getDbPassword() const { DARABONBA_PTR_GET_DEFAULT(dbPassword_, "") };
    inline RetryDatabaseRequest& setDbPassword(string dbPassword) { DARABONBA_PTR_SET_VALUE(dbPassword_, dbPassword) };


    // dbType Field Functions 
    bool hasDbType() const { return this->dbType_ != nullptr;};
    void deleteDbType() { this->dbType_ = nullptr;};
    inline string getDbType() const { DARABONBA_PTR_GET_DEFAULT(dbType_, "") };
    inline RetryDatabaseRequest& setDbType(string dbType) { DARABONBA_PTR_SET_VALUE(dbType_, dbType) };


    // dbUserName Field Functions 
    bool hasDbUserName() const { return this->dbUserName_ != nullptr;};
    void deleteDbUserName() { this->dbUserName_ = nullptr;};
    inline string getDbUserName() const { DARABONBA_PTR_GET_DEFAULT(dbUserName_, "") };
    inline RetryDatabaseRequest& setDbUserName(string dbUserName) { DARABONBA_PTR_SET_VALUE(dbUserName_, dbUserName) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline RetryDatabaseRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // host Field Functions 
    bool hasHost() const { return this->host_ != nullptr;};
    void deleteHost() { this->host_ = nullptr;};
    inline string getHost() const { DARABONBA_PTR_GET_DEFAULT(host_, "") };
    inline RetryDatabaseRequest& setHost(string host) { DARABONBA_PTR_SET_VALUE(host_, host) };


    // port Field Functions 
    bool hasPort() const { return this->port_ != nullptr;};
    void deletePort() { this->port_ = nullptr;};
    inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
    inline RetryDatabaseRequest& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline RetryDatabaseRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // A client-generated token to ensure the idempotence of the request. The token must be unique across requests and is case-sensitive. It can contain up to 64 ASCII characters.
    shared_ptr<string> clientToken_ {};
    // The description of the database.
    shared_ptr<string> dbDescription_ {};
    // The name of the database.
    shared_ptr<string> dbName_ {};
    // The password used to access the database.
    shared_ptr<string> dbPassword_ {};
    // The type of the database.
    shared_ptr<string> dbType_ {};
    // The username used to access the database.
    shared_ptr<string> dbUserName_ {};
    // The ID of the database gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The hostname or IP address of the database.
    // 
    // This parameter is required.
    shared_ptr<string> host_ {};
    // The port number of the database.
    // 
    // This parameter is required.
    shared_ptr<int32_t> port_ {};
    // The ID of the region.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif

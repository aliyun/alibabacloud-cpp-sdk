// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CONNECTDATABASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CONNECTDATABASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class ConnectDatabaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ConnectDatabaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DbName, dbName_);
      DARABONBA_PTR_TO_JSON(DbPassword, dbPassword_);
      DARABONBA_PTR_TO_JSON(DbType, dbType_);
      DARABONBA_PTR_TO_JSON(DbUserName, dbUserName_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(Host, host_);
      DARABONBA_PTR_TO_JSON(Port, port_);
    };
    friend void from_json(const Darabonba::Json& j, ConnectDatabaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DbName, dbName_);
      DARABONBA_PTR_FROM_JSON(DbPassword, dbPassword_);
      DARABONBA_PTR_FROM_JSON(DbType, dbType_);
      DARABONBA_PTR_FROM_JSON(DbUserName, dbUserName_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(Host, host_);
      DARABONBA_PTR_FROM_JSON(Port, port_);
    };
    ConnectDatabaseRequest() = default ;
    ConnectDatabaseRequest(const ConnectDatabaseRequest &) = default ;
    ConnectDatabaseRequest(ConnectDatabaseRequest &&) = default ;
    ConnectDatabaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ConnectDatabaseRequest() = default ;
    ConnectDatabaseRequest& operator=(const ConnectDatabaseRequest &) = default ;
    ConnectDatabaseRequest& operator=(ConnectDatabaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dbName_ == nullptr
        && this->dbPassword_ == nullptr && this->dbType_ == nullptr && this->dbUserName_ == nullptr && this->gatewayId_ == nullptr && this->host_ == nullptr
        && this->port_ == nullptr; };
    // dbName Field Functions 
    bool hasDbName() const { return this->dbName_ != nullptr;};
    void deleteDbName() { this->dbName_ = nullptr;};
    inline string getDbName() const { DARABONBA_PTR_GET_DEFAULT(dbName_, "") };
    inline ConnectDatabaseRequest& setDbName(string dbName) { DARABONBA_PTR_SET_VALUE(dbName_, dbName) };


    // dbPassword Field Functions 
    bool hasDbPassword() const { return this->dbPassword_ != nullptr;};
    void deleteDbPassword() { this->dbPassword_ = nullptr;};
    inline string getDbPassword() const { DARABONBA_PTR_GET_DEFAULT(dbPassword_, "") };
    inline ConnectDatabaseRequest& setDbPassword(string dbPassword) { DARABONBA_PTR_SET_VALUE(dbPassword_, dbPassword) };


    // dbType Field Functions 
    bool hasDbType() const { return this->dbType_ != nullptr;};
    void deleteDbType() { this->dbType_ = nullptr;};
    inline string getDbType() const { DARABONBA_PTR_GET_DEFAULT(dbType_, "") };
    inline ConnectDatabaseRequest& setDbType(string dbType) { DARABONBA_PTR_SET_VALUE(dbType_, dbType) };


    // dbUserName Field Functions 
    bool hasDbUserName() const { return this->dbUserName_ != nullptr;};
    void deleteDbUserName() { this->dbUserName_ = nullptr;};
    inline string getDbUserName() const { DARABONBA_PTR_GET_DEFAULT(dbUserName_, "") };
    inline ConnectDatabaseRequest& setDbUserName(string dbUserName) { DARABONBA_PTR_SET_VALUE(dbUserName_, dbUserName) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline ConnectDatabaseRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // host Field Functions 
    bool hasHost() const { return this->host_ != nullptr;};
    void deleteHost() { this->host_ = nullptr;};
    inline string getHost() const { DARABONBA_PTR_GET_DEFAULT(host_, "") };
    inline ConnectDatabaseRequest& setHost(string host) { DARABONBA_PTR_SET_VALUE(host_, host) };


    // port Field Functions 
    bool hasPort() const { return this->port_ != nullptr;};
    void deletePort() { this->port_ = nullptr;};
    inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
    inline ConnectDatabaseRequest& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


  protected:
    // The name of the database.
    shared_ptr<string> dbName_ {};
    // The password used to access the database.
    shared_ptr<string> dbPassword_ {};
    // The type of the database.
    shared_ptr<string> dbType_ {};
    // The username used to access the database.
    shared_ptr<string> dbUserName_ {};
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The address used to access the database through the host where the gateway resides.
    // 
    // This parameter is required.
    shared_ptr<string> host_ {};
    // The port used to access the database through the host where the gateway resides.
    // 
    // This parameter is required.
    shared_ptr<int32_t> port_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif

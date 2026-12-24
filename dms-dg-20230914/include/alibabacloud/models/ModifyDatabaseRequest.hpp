// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDATABASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDATABASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class ModifyDatabaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDatabaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DbDescription, dbDescription_);
      DARABONBA_PTR_TO_JSON(DbName, dbName_);
      DARABONBA_PTR_TO_JSON(DbPassword, dbPassword_);
      DARABONBA_PTR_TO_JSON(DbType, dbType_);
      DARABONBA_PTR_TO_JSON(DbUserName, dbUserName_);
      DARABONBA_PTR_TO_JSON(Host, host_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Port, port_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDatabaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DbDescription, dbDescription_);
      DARABONBA_PTR_FROM_JSON(DbName, dbName_);
      DARABONBA_PTR_FROM_JSON(DbPassword, dbPassword_);
      DARABONBA_PTR_FROM_JSON(DbType, dbType_);
      DARABONBA_PTR_FROM_JSON(DbUserName, dbUserName_);
      DARABONBA_PTR_FROM_JSON(Host, host_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Port, port_);
    };
    ModifyDatabaseRequest() = default ;
    ModifyDatabaseRequest(const ModifyDatabaseRequest &) = default ;
    ModifyDatabaseRequest(ModifyDatabaseRequest &&) = default ;
    ModifyDatabaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDatabaseRequest() = default ;
    ModifyDatabaseRequest& operator=(const ModifyDatabaseRequest &) = default ;
    ModifyDatabaseRequest& operator=(ModifyDatabaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dbDescription_ == nullptr
        && this->dbName_ == nullptr && this->dbPassword_ == nullptr && this->dbType_ == nullptr && this->dbUserName_ == nullptr && this->host_ == nullptr
        && this->instanceId_ == nullptr && this->port_ == nullptr; };
    // dbDescription Field Functions 
    bool hasDbDescription() const { return this->dbDescription_ != nullptr;};
    void deleteDbDescription() { this->dbDescription_ = nullptr;};
    inline string getDbDescription() const { DARABONBA_PTR_GET_DEFAULT(dbDescription_, "") };
    inline ModifyDatabaseRequest& setDbDescription(string dbDescription) { DARABONBA_PTR_SET_VALUE(dbDescription_, dbDescription) };


    // dbName Field Functions 
    bool hasDbName() const { return this->dbName_ != nullptr;};
    void deleteDbName() { this->dbName_ = nullptr;};
    inline string getDbName() const { DARABONBA_PTR_GET_DEFAULT(dbName_, "") };
    inline ModifyDatabaseRequest& setDbName(string dbName) { DARABONBA_PTR_SET_VALUE(dbName_, dbName) };


    // dbPassword Field Functions 
    bool hasDbPassword() const { return this->dbPassword_ != nullptr;};
    void deleteDbPassword() { this->dbPassword_ = nullptr;};
    inline string getDbPassword() const { DARABONBA_PTR_GET_DEFAULT(dbPassword_, "") };
    inline ModifyDatabaseRequest& setDbPassword(string dbPassword) { DARABONBA_PTR_SET_VALUE(dbPassword_, dbPassword) };


    // dbType Field Functions 
    bool hasDbType() const { return this->dbType_ != nullptr;};
    void deleteDbType() { this->dbType_ = nullptr;};
    inline string getDbType() const { DARABONBA_PTR_GET_DEFAULT(dbType_, "") };
    inline ModifyDatabaseRequest& setDbType(string dbType) { DARABONBA_PTR_SET_VALUE(dbType_, dbType) };


    // dbUserName Field Functions 
    bool hasDbUserName() const { return this->dbUserName_ != nullptr;};
    void deleteDbUserName() { this->dbUserName_ = nullptr;};
    inline string getDbUserName() const { DARABONBA_PTR_GET_DEFAULT(dbUserName_, "") };
    inline ModifyDatabaseRequest& setDbUserName(string dbUserName) { DARABONBA_PTR_SET_VALUE(dbUserName_, dbUserName) };


    // host Field Functions 
    bool hasHost() const { return this->host_ != nullptr;};
    void deleteHost() { this->host_ = nullptr;};
    inline string getHost() const { DARABONBA_PTR_GET_DEFAULT(host_, "") };
    inline ModifyDatabaseRequest& setHost(string host) { DARABONBA_PTR_SET_VALUE(host_, host) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyDatabaseRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // port Field Functions 
    bool hasPort() const { return this->port_ != nullptr;};
    void deletePort() { this->port_ = nullptr;};
    inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
    inline ModifyDatabaseRequest& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


  protected:
    // The database description.
    shared_ptr<string> dbDescription_ {};
    // The name of the database.
    shared_ptr<string> dbName_ {};
    // The password used to access the database.
    shared_ptr<string> dbPassword_ {};
    // The database type.
    shared_ptr<string> dbType_ {};
    // The username used to access the database.
    shared_ptr<string> dbUserName_ {};
    // The address used to access the database through the host where the gateway resides.
    // 
    // This parameter is required.
    shared_ptr<string> host_ {};
    // The database instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The port used to access the database through the host where the gateway resides.
    // 
    // This parameter is required.
    shared_ptr<int32_t> port_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RESTOREDBINSTANCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_RESTOREDBINSTANCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardbx20200202
{
namespace Models
{
  class RestoreDBInstanceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RestoreDBInstanceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ConfigVersion, configVersion_);
      DARABONBA_PTR_TO_JSON(DBInstanceName, DBInstanceName_);
      DARABONBA_PTR_TO_JSON(OrderId, orderId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, RestoreDBInstanceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ConfigVersion, configVersion_);
      DARABONBA_PTR_FROM_JSON(DBInstanceName, DBInstanceName_);
      DARABONBA_PTR_FROM_JSON(OrderId, orderId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    RestoreDBInstanceResponseBody() = default ;
    RestoreDBInstanceResponseBody(const RestoreDBInstanceResponseBody &) = default ;
    RestoreDBInstanceResponseBody(RestoreDBInstanceResponseBody &&) = default ;
    RestoreDBInstanceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RestoreDBInstanceResponseBody() = default ;
    RestoreDBInstanceResponseBody& operator=(const RestoreDBInstanceResponseBody &) = default ;
    RestoreDBInstanceResponseBody& operator=(RestoreDBInstanceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->configVersion_ == nullptr
        && this->DBInstanceName_ == nullptr && this->orderId_ == nullptr && this->requestId_ == nullptr && this->status_ == nullptr; };
    // configVersion Field Functions 
    bool hasConfigVersion() const { return this->configVersion_ != nullptr;};
    void deleteConfigVersion() { this->configVersion_ = nullptr;};
    inline int64_t getConfigVersion() const { DARABONBA_PTR_GET_DEFAULT(configVersion_, 0L) };
    inline RestoreDBInstanceResponseBody& setConfigVersion(int64_t configVersion) { DARABONBA_PTR_SET_VALUE(configVersion_, configVersion) };


    // DBInstanceName Field Functions 
    bool hasDBInstanceName() const { return this->DBInstanceName_ != nullptr;};
    void deleteDBInstanceName() { this->DBInstanceName_ = nullptr;};
    inline string getDBInstanceName() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceName_, "") };
    inline RestoreDBInstanceResponseBody& setDBInstanceName(string DBInstanceName) { DARABONBA_PTR_SET_VALUE(DBInstanceName_, DBInstanceName) };


    // orderId Field Functions 
    bool hasOrderId() const { return this->orderId_ != nullptr;};
    void deleteOrderId() { this->orderId_ = nullptr;};
    inline string getOrderId() const { DARABONBA_PTR_GET_DEFAULT(orderId_, "") };
    inline RestoreDBInstanceResponseBody& setOrderId(string orderId) { DARABONBA_PTR_SET_VALUE(orderId_, orderId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RestoreDBInstanceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline RestoreDBInstanceResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The version number of the serverless configuration. The version number increments after the configuration is changed.
    shared_ptr<int64_t> configVersion_ {};
    // The name of the instance.
    shared_ptr<string> DBInstanceName_ {};
    // The order ID.
    shared_ptr<string> orderId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The current status of the serverless operation or configuration.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardbx20200202
#endif

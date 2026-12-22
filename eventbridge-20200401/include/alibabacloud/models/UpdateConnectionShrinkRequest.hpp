// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECONNECTIONSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECONNECTIONSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class UpdateConnectionShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateConnectionShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuthParameters, authParametersShrink_);
      DARABONBA_PTR_TO_JSON(ConnectionName, connectionName_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(NetworkParameters, networkParametersShrink_);
      DARABONBA_PTR_TO_JSON(Parameters, parametersShrink_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateConnectionShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuthParameters, authParametersShrink_);
      DARABONBA_PTR_FROM_JSON(ConnectionName, connectionName_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(NetworkParameters, networkParametersShrink_);
      DARABONBA_PTR_FROM_JSON(Parameters, parametersShrink_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    UpdateConnectionShrinkRequest() = default ;
    UpdateConnectionShrinkRequest(const UpdateConnectionShrinkRequest &) = default ;
    UpdateConnectionShrinkRequest(UpdateConnectionShrinkRequest &&) = default ;
    UpdateConnectionShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateConnectionShrinkRequest() = default ;
    UpdateConnectionShrinkRequest& operator=(const UpdateConnectionShrinkRequest &) = default ;
    UpdateConnectionShrinkRequest& operator=(UpdateConnectionShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->authParametersShrink_ == nullptr
        && this->connectionName_ == nullptr && this->description_ == nullptr && this->networkParametersShrink_ == nullptr && this->parametersShrink_ == nullptr && this->type_ == nullptr; };
    // authParametersShrink Field Functions 
    bool hasAuthParametersShrink() const { return this->authParametersShrink_ != nullptr;};
    void deleteAuthParametersShrink() { this->authParametersShrink_ = nullptr;};
    inline string getAuthParametersShrink() const { DARABONBA_PTR_GET_DEFAULT(authParametersShrink_, "") };
    inline UpdateConnectionShrinkRequest& setAuthParametersShrink(string authParametersShrink) { DARABONBA_PTR_SET_VALUE(authParametersShrink_, authParametersShrink) };


    // connectionName Field Functions 
    bool hasConnectionName() const { return this->connectionName_ != nullptr;};
    void deleteConnectionName() { this->connectionName_ = nullptr;};
    inline string getConnectionName() const { DARABONBA_PTR_GET_DEFAULT(connectionName_, "") };
    inline UpdateConnectionShrinkRequest& setConnectionName(string connectionName) { DARABONBA_PTR_SET_VALUE(connectionName_, connectionName) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateConnectionShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // networkParametersShrink Field Functions 
    bool hasNetworkParametersShrink() const { return this->networkParametersShrink_ != nullptr;};
    void deleteNetworkParametersShrink() { this->networkParametersShrink_ = nullptr;};
    inline string getNetworkParametersShrink() const { DARABONBA_PTR_GET_DEFAULT(networkParametersShrink_, "") };
    inline UpdateConnectionShrinkRequest& setNetworkParametersShrink(string networkParametersShrink) { DARABONBA_PTR_SET_VALUE(networkParametersShrink_, networkParametersShrink) };


    // parametersShrink Field Functions 
    bool hasParametersShrink() const { return this->parametersShrink_ != nullptr;};
    void deleteParametersShrink() { this->parametersShrink_ = nullptr;};
    inline string getParametersShrink() const { DARABONBA_PTR_GET_DEFAULT(parametersShrink_, "") };
    inline UpdateConnectionShrinkRequest& setParametersShrink(string parametersShrink) { DARABONBA_PTR_SET_VALUE(parametersShrink_, parametersShrink) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline UpdateConnectionShrinkRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The authentication data structure.
    shared_ptr<string> authParametersShrink_ {};
    // The name of the connection to update. Maximum length: 127 characters. Minimum length: 2 characters.
    // 
    // This parameter is required.
    shared_ptr<string> connectionName_ {};
    // The description. Maximum length: 255 characters.
    shared_ptr<string> description_ {};
    // The data structure of the network configuration.
    // 
    // This parameter is required.
    shared_ptr<string> networkParametersShrink_ {};
    // The data source connection parameters (JSON object). For specific field definitions, call the GetConnectionType operation and refer to ParamsSchema in the response.
    shared_ptr<string> parametersShrink_ {};
    // The connection type. Valid values: MySQL, PostgreSQL, Elasticsearch, OSS_TABLES, SLS, OTS, MaxCompute, MongoDB, Redis, SQLServer, ClickHouse, Oracle, Hive, Iceberg, lakehouse, Http.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

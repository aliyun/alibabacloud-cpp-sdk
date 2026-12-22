// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECONNECTIONSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECONNECTIONSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class CreateConnectionShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateConnectionShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuthParameters, authParametersShrink_);
      DARABONBA_PTR_TO_JSON(ConnectionName, connectionName_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(NetworkParameters, networkParametersShrink_);
      DARABONBA_PTR_TO_JSON(Parameters, parametersShrink_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, CreateConnectionShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuthParameters, authParametersShrink_);
      DARABONBA_PTR_FROM_JSON(ConnectionName, connectionName_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(NetworkParameters, networkParametersShrink_);
      DARABONBA_PTR_FROM_JSON(Parameters, parametersShrink_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    CreateConnectionShrinkRequest() = default ;
    CreateConnectionShrinkRequest(const CreateConnectionShrinkRequest &) = default ;
    CreateConnectionShrinkRequest(CreateConnectionShrinkRequest &&) = default ;
    CreateConnectionShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateConnectionShrinkRequest() = default ;
    CreateConnectionShrinkRequest& operator=(const CreateConnectionShrinkRequest &) = default ;
    CreateConnectionShrinkRequest& operator=(CreateConnectionShrinkRequest &&) = default ;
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
    inline CreateConnectionShrinkRequest& setAuthParametersShrink(string authParametersShrink) { DARABONBA_PTR_SET_VALUE(authParametersShrink_, authParametersShrink) };


    // connectionName Field Functions 
    bool hasConnectionName() const { return this->connectionName_ != nullptr;};
    void deleteConnectionName() { this->connectionName_ = nullptr;};
    inline string getConnectionName() const { DARABONBA_PTR_GET_DEFAULT(connectionName_, "") };
    inline CreateConnectionShrinkRequest& setConnectionName(string connectionName) { DARABONBA_PTR_SET_VALUE(connectionName_, connectionName) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateConnectionShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // networkParametersShrink Field Functions 
    bool hasNetworkParametersShrink() const { return this->networkParametersShrink_ != nullptr;};
    void deleteNetworkParametersShrink() { this->networkParametersShrink_ = nullptr;};
    inline string getNetworkParametersShrink() const { DARABONBA_PTR_GET_DEFAULT(networkParametersShrink_, "") };
    inline CreateConnectionShrinkRequest& setNetworkParametersShrink(string networkParametersShrink) { DARABONBA_PTR_SET_VALUE(networkParametersShrink_, networkParametersShrink) };


    // parametersShrink Field Functions 
    bool hasParametersShrink() const { return this->parametersShrink_ != nullptr;};
    void deleteParametersShrink() { this->parametersShrink_ = nullptr;};
    inline string getParametersShrink() const { DARABONBA_PTR_GET_DEFAULT(parametersShrink_, "") };
    inline CreateConnectionShrinkRequest& setParametersShrink(string parametersShrink) { DARABONBA_PTR_SET_VALUE(parametersShrink_, parametersShrink) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline CreateConnectionShrinkRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The authentication data structure.
    shared_ptr<string> authParametersShrink_ {};
    // The name of the connection configuration. The length must be 2 to 127 characters.
    // 
    // This parameter is required.
    shared_ptr<string> connectionName_ {};
    // The description of the connection configuration. Maximum length: 255 characters.
    shared_ptr<string> description_ {};
    // The data structure of the network configuration.
    // 
    // This parameter is required.
    shared_ptr<string> networkParametersShrink_ {};
    // The data source connection parameters in JSON format. This parameter is required when Type is set to a data source type, and is not required when Type is set to Http. For specific field definitions, call the GetConnectionType operation and refer to ParamsSchema in the response.
    shared_ptr<string> parametersShrink_ {};
    // The connection type. Valid values: MySQL, PostgreSQL, Elasticsearch, OSS_TABLES, SLS, OTS, MaxCompute, MongoDB, Redis, SQLServer, ClickHouse, Oracle, Hive, Iceberg, lakehouse, and Http. This parameter is required for data source connections. If you do not specify this parameter, the default value Http is used. The Http type is used for HTTP protocol targets such as API Destination. Hive and Iceberg are used for their respective data lakehouse data sources. The lakehouse type is used only for compatibility with existing connections. Other data source types are used for data connections in the integration marketplace.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

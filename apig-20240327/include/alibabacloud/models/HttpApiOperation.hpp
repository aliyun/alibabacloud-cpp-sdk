// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_HTTPAPIOPERATION_HPP_
#define ALIBABACLOUD_MODELS_HTTPAPIOPERATION_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AuthConfig.hpp>
#include <vector>
#include <alibabacloud/models/HttpApiDeployConfig.hpp>
#include <alibabacloud/models/HttpApiMockContract.hpp>
#include <alibabacloud/models/HttpApiRequestContract.hpp>
#include <alibabacloud/models/HttpApiResponseContract.hpp>
#include <alibabacloud/models/HttpApiSystemParameters.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class HttpApiOperation : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const HttpApiOperation& obj) { 
      DARABONBA_PTR_TO_JSON(authConfig, authConfig_);
      DARABONBA_PTR_TO_JSON(deployConfigs, deployConfigs_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(enableAuth, enableAuth_);
      DARABONBA_PTR_TO_JSON(method, method_);
      DARABONBA_PTR_TO_JSON(mock, mock_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(path, path_);
      DARABONBA_PTR_TO_JSON(request, request_);
      DARABONBA_PTR_TO_JSON(response, response_);
      DARABONBA_PTR_TO_JSON(systemParameters, systemParameters_);
    };
    friend void from_json(const Darabonba::Json& j, HttpApiOperation& obj) { 
      DARABONBA_PTR_FROM_JSON(authConfig, authConfig_);
      DARABONBA_PTR_FROM_JSON(deployConfigs, deployConfigs_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(enableAuth, enableAuth_);
      DARABONBA_PTR_FROM_JSON(method, method_);
      DARABONBA_PTR_FROM_JSON(mock, mock_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(path, path_);
      DARABONBA_PTR_FROM_JSON(request, request_);
      DARABONBA_PTR_FROM_JSON(response, response_);
      DARABONBA_PTR_FROM_JSON(systemParameters, systemParameters_);
    };
    HttpApiOperation() = default ;
    HttpApiOperation(const HttpApiOperation &) = default ;
    HttpApiOperation(HttpApiOperation &&) = default ;
    HttpApiOperation(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~HttpApiOperation() = default ;
    HttpApiOperation& operator=(const HttpApiOperation &) = default ;
    HttpApiOperation& operator=(HttpApiOperation &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->authConfig_ == nullptr
        && this->deployConfigs_ == nullptr && this->description_ == nullptr && this->enableAuth_ == nullptr && this->method_ == nullptr && this->mock_ == nullptr
        && this->name_ == nullptr && this->path_ == nullptr && this->request_ == nullptr && this->response_ == nullptr && this->systemParameters_ == nullptr; };
    // authConfig Field Functions 
    bool hasAuthConfig() const { return this->authConfig_ != nullptr;};
    void deleteAuthConfig() { this->authConfig_ = nullptr;};
    inline const AuthConfig & getAuthConfig() const { DARABONBA_PTR_GET_CONST(authConfig_, AuthConfig) };
    inline AuthConfig getAuthConfig() { DARABONBA_PTR_GET(authConfig_, AuthConfig) };
    inline HttpApiOperation& setAuthConfig(const AuthConfig & authConfig) { DARABONBA_PTR_SET_VALUE(authConfig_, authConfig) };
    inline HttpApiOperation& setAuthConfig(AuthConfig && authConfig) { DARABONBA_PTR_SET_RVALUE(authConfig_, authConfig) };


    // deployConfigs Field Functions 
    bool hasDeployConfigs() const { return this->deployConfigs_ != nullptr;};
    void deleteDeployConfigs() { this->deployConfigs_ = nullptr;};
    inline const vector<HttpApiDeployConfig> & getDeployConfigs() const { DARABONBA_PTR_GET_CONST(deployConfigs_, vector<HttpApiDeployConfig>) };
    inline vector<HttpApiDeployConfig> getDeployConfigs() { DARABONBA_PTR_GET(deployConfigs_, vector<HttpApiDeployConfig>) };
    inline HttpApiOperation& setDeployConfigs(const vector<HttpApiDeployConfig> & deployConfigs) { DARABONBA_PTR_SET_VALUE(deployConfigs_, deployConfigs) };
    inline HttpApiOperation& setDeployConfigs(vector<HttpApiDeployConfig> && deployConfigs) { DARABONBA_PTR_SET_RVALUE(deployConfigs_, deployConfigs) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline HttpApiOperation& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // enableAuth Field Functions 
    bool hasEnableAuth() const { return this->enableAuth_ != nullptr;};
    void deleteEnableAuth() { this->enableAuth_ = nullptr;};
    inline bool getEnableAuth() const { DARABONBA_PTR_GET_DEFAULT(enableAuth_, false) };
    inline HttpApiOperation& setEnableAuth(bool enableAuth) { DARABONBA_PTR_SET_VALUE(enableAuth_, enableAuth) };


    // method Field Functions 
    bool hasMethod() const { return this->method_ != nullptr;};
    void deleteMethod() { this->method_ = nullptr;};
    inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
    inline HttpApiOperation& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


    // mock Field Functions 
    bool hasMock() const { return this->mock_ != nullptr;};
    void deleteMock() { this->mock_ = nullptr;};
    inline const HttpApiMockContract & getMock() const { DARABONBA_PTR_GET_CONST(mock_, HttpApiMockContract) };
    inline HttpApiMockContract getMock() { DARABONBA_PTR_GET(mock_, HttpApiMockContract) };
    inline HttpApiOperation& setMock(const HttpApiMockContract & mock) { DARABONBA_PTR_SET_VALUE(mock_, mock) };
    inline HttpApiOperation& setMock(HttpApiMockContract && mock) { DARABONBA_PTR_SET_RVALUE(mock_, mock) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline HttpApiOperation& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline HttpApiOperation& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


    // request Field Functions 
    bool hasRequest() const { return this->request_ != nullptr;};
    void deleteRequest() { this->request_ = nullptr;};
    inline const HttpApiRequestContract & getRequest() const { DARABONBA_PTR_GET_CONST(request_, HttpApiRequestContract) };
    inline HttpApiRequestContract getRequest() { DARABONBA_PTR_GET(request_, HttpApiRequestContract) };
    inline HttpApiOperation& setRequest(const HttpApiRequestContract & request) { DARABONBA_PTR_SET_VALUE(request_, request) };
    inline HttpApiOperation& setRequest(HttpApiRequestContract && request) { DARABONBA_PTR_SET_RVALUE(request_, request) };


    // response Field Functions 
    bool hasResponse() const { return this->response_ != nullptr;};
    void deleteResponse() { this->response_ = nullptr;};
    inline const HttpApiResponseContract & getResponse() const { DARABONBA_PTR_GET_CONST(response_, HttpApiResponseContract) };
    inline HttpApiResponseContract getResponse() { DARABONBA_PTR_GET(response_, HttpApiResponseContract) };
    inline HttpApiOperation& setResponse(const HttpApiResponseContract & response) { DARABONBA_PTR_SET_VALUE(response_, response) };
    inline HttpApiOperation& setResponse(HttpApiResponseContract && response) { DARABONBA_PTR_SET_RVALUE(response_, response) };


    // systemParameters Field Functions 
    bool hasSystemParameters() const { return this->systemParameters_ != nullptr;};
    void deleteSystemParameters() { this->systemParameters_ = nullptr;};
    inline const HttpApiSystemParameters & getSystemParameters() const { DARABONBA_PTR_GET_CONST(systemParameters_, HttpApiSystemParameters) };
    inline HttpApiSystemParameters getSystemParameters() { DARABONBA_PTR_GET(systemParameters_, HttpApiSystemParameters) };
    inline HttpApiOperation& setSystemParameters(const HttpApiSystemParameters & systemParameters) { DARABONBA_PTR_SET_VALUE(systemParameters_, systemParameters) };
    inline HttpApiOperation& setSystemParameters(HttpApiSystemParameters && systemParameters) { DARABONBA_PTR_SET_RVALUE(systemParameters_, systemParameters) };


  protected:
    // The authentication configuration.
    shared_ptr<AuthConfig> authConfig_ {};
    // The deployment configurations.
    shared_ptr<vector<HttpApiDeployConfig>> deployConfigs_ {};
    // The API description.
    shared_ptr<string> description_ {};
    // Specifies whether authentication is enabled.
    shared_ptr<bool> enableAuth_ {};
    // The method.
    // 
    // This parameter is required.
    shared_ptr<string> method_ {};
    // The API mock configuration. This configuration takes effect only when the API publishing scenario is Mock.
    shared_ptr<HttpApiMockContract> mock_ {};
    // The API name.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The API path.
    // 
    // This parameter is required.
    shared_ptr<string> path_ {};
    // The request parameter definition.
    shared_ptr<HttpApiRequestContract> request_ {};
    // The response parameter definition.
    shared_ptr<HttpApiResponseContract> response_ {};
    // The system parameter configuration. This is supported only for operations of standard REST APIs. If you omit this parameter or set it to null during creation, no configuration is applied. If you omit this parameter or set it to null during an update, the original configuration is retained. To clear the configuration, explicitly pass an object without mappings, such as {}. Saving only modifies the draft, and the changes take effect after publishing.
    shared_ptr<HttpApiSystemParameters> systemParameters_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif

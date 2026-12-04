// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESPARKSESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESPARKSESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class CreateSparkSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSparkSessionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(livyConfig, livyConfig_);
      DARABONBA_PTR_TO_JSON(livyName, livyName_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(quotaNickName, quotaNickName_);
      DARABONBA_PTR_TO_JSON(sparkConfig, sparkConfig_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSparkSessionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(livyConfig, livyConfig_);
      DARABONBA_PTR_FROM_JSON(livyName, livyName_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(quotaNickName, quotaNickName_);
      DARABONBA_PTR_FROM_JSON(sparkConfig, sparkConfig_);
    };
    CreateSparkSessionRequest() = default ;
    CreateSparkSessionRequest(const CreateSparkSessionRequest &) = default ;
    CreateSparkSessionRequest(CreateSparkSessionRequest &&) = default ;
    CreateSparkSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSparkSessionRequest() = default ;
    CreateSparkSessionRequest& operator=(const CreateSparkSessionRequest &) = default ;
    CreateSparkSessionRequest& operator=(CreateSparkSessionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->livyConfig_ == nullptr
        && this->livyName_ == nullptr && this->projectName_ == nullptr && this->quotaNickName_ == nullptr && this->sparkConfig_ == nullptr; };
    // livyConfig Field Functions 
    bool hasLivyConfig() const { return this->livyConfig_ != nullptr;};
    void deleteLivyConfig() { this->livyConfig_ = nullptr;};
    inline const map<string, string> & getLivyConfig() const { DARABONBA_PTR_GET_CONST(livyConfig_, map<string, string>) };
    inline map<string, string> getLivyConfig() { DARABONBA_PTR_GET(livyConfig_, map<string, string>) };
    inline CreateSparkSessionRequest& setLivyConfig(const map<string, string> & livyConfig) { DARABONBA_PTR_SET_VALUE(livyConfig_, livyConfig) };
    inline CreateSparkSessionRequest& setLivyConfig(map<string, string> && livyConfig) { DARABONBA_PTR_SET_RVALUE(livyConfig_, livyConfig) };


    // livyName Field Functions 
    bool hasLivyName() const { return this->livyName_ != nullptr;};
    void deleteLivyName() { this->livyName_ = nullptr;};
    inline string getLivyName() const { DARABONBA_PTR_GET_DEFAULT(livyName_, "") };
    inline CreateSparkSessionRequest& setLivyName(string livyName) { DARABONBA_PTR_SET_VALUE(livyName_, livyName) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline CreateSparkSessionRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // quotaNickName Field Functions 
    bool hasQuotaNickName() const { return this->quotaNickName_ != nullptr;};
    void deleteQuotaNickName() { this->quotaNickName_ = nullptr;};
    inline string getQuotaNickName() const { DARABONBA_PTR_GET_DEFAULT(quotaNickName_, "") };
    inline CreateSparkSessionRequest& setQuotaNickName(string quotaNickName) { DARABONBA_PTR_SET_VALUE(quotaNickName_, quotaNickName) };


    // sparkConfig Field Functions 
    bool hasSparkConfig() const { return this->sparkConfig_ != nullptr;};
    void deleteSparkConfig() { this->sparkConfig_ = nullptr;};
    inline string getSparkConfig() const { DARABONBA_PTR_GET_DEFAULT(sparkConfig_, "") };
    inline CreateSparkSessionRequest& setSparkConfig(string sparkConfig) { DARABONBA_PTR_SET_VALUE(sparkConfig_, sparkConfig) };


  protected:
    // The Livy server configuration used to match or create a Livy server. Both keys and values are strings.
    shared_ptr<map<string, string>> livyConfig_ {};
    // The name of the Livy server to reuse. If omitted, the service matches a server from the pool and creates one if necessary.
    shared_ptr<string> livyName_ {};
    // The name of the MaxCompute project where the Spark session is created.
    shared_ptr<string> projectName_ {};
    // The name of the MaxCompute compute quota used by the session. If a Livy server is specified, the quota must match the quota of the Livy server.
    shared_ptr<string> quotaNickName_ {};
    // The Spark session configuration, passed as a Base64-encoded string of a JSON object. The example configures two executors.
    shared_ptr<string> sparkConfig_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

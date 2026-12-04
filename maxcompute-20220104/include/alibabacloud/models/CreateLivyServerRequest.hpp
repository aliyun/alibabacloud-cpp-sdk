// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATELIVYSERVERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATELIVYSERVERREQUEST_HPP_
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
  class CreateLivyServerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateLivyServerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(quotaNickName, quotaNickName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateLivyServerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(quotaNickName, quotaNickName_);
    };
    CreateLivyServerRequest() = default ;
    CreateLivyServerRequest(const CreateLivyServerRequest &) = default ;
    CreateLivyServerRequest(CreateLivyServerRequest &&) = default ;
    CreateLivyServerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateLivyServerRequest() = default ;
    CreateLivyServerRequest& operator=(const CreateLivyServerRequest &) = default ;
    CreateLivyServerRequest& operator=(CreateLivyServerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->name_ == nullptr && this->projectName_ == nullptr && this->quotaNickName_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline const map<string, string> & getConfig() const { DARABONBA_PTR_GET_CONST(config_, map<string, string>) };
    inline map<string, string> getConfig() { DARABONBA_PTR_GET(config_, map<string, string>) };
    inline CreateLivyServerRequest& setConfig(const map<string, string> & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
    inline CreateLivyServerRequest& setConfig(map<string, string> && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateLivyServerRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline CreateLivyServerRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // quotaNickName Field Functions 
    bool hasQuotaNickName() const { return this->quotaNickName_ != nullptr;};
    void deleteQuotaNickName() { this->quotaNickName_ = nullptr;};
    inline string getQuotaNickName() const { DARABONBA_PTR_GET_DEFAULT(quotaNickName_, "") };
    inline CreateLivyServerRequest& setQuotaNickName(string quotaNickName) { DARABONBA_PTR_SET_VALUE(quotaNickName_, quotaNickName) };


  protected:
    // The runtime configuration of the Livy server. Both keys and values are strings.
    shared_ptr<map<string, string>> config_ {};
    // The name of the Livy server. The name must be unique within the same user and can contain letters, digits, underscores (_), and hyphens (-).
    shared_ptr<string> name_ {};
    // The name of the MaxCompute project to which the Livy server belongs.
    shared_ptr<string> projectName_ {};
    // The name of the MaxCompute compute quota used by the Livy server.
    shared_ptr<string> quotaNickName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEUSERCLAWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEUSERCLAWREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class CreateUserClawRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateUserClawRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApiKey, apiKey_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(WhiteIp, whiteIp_);
    };
    friend void from_json(const Darabonba::Json& j, CreateUserClawRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApiKey, apiKey_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(WhiteIp, whiteIp_);
    };
    CreateUserClawRequest() = default ;
    CreateUserClawRequest(const CreateUserClawRequest &) = default ;
    CreateUserClawRequest(CreateUserClawRequest &&) = default ;
    CreateUserClawRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateUserClawRequest() = default ;
    CreateUserClawRequest& operator=(const CreateUserClawRequest &) = default ;
    CreateUserClawRequest& operator=(CreateUserClawRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->apiKey_ == nullptr
        && this->model_ == nullptr && this->whiteIp_ == nullptr; };
    // apiKey Field Functions 
    bool hasApiKey() const { return this->apiKey_ != nullptr;};
    void deleteApiKey() { this->apiKey_ = nullptr;};
    inline string getApiKey() const { DARABONBA_PTR_GET_DEFAULT(apiKey_, "") };
    inline CreateUserClawRequest& setApiKey(string apiKey) { DARABONBA_PTR_SET_VALUE(apiKey_, apiKey) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline CreateUserClawRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // whiteIp Field Functions 
    bool hasWhiteIp() const { return this->whiteIp_ != nullptr;};
    void deleteWhiteIp() { this->whiteIp_ = nullptr;};
    inline string getWhiteIp() const { DARABONBA_PTR_GET_DEFAULT(whiteIp_, "") };
    inline CreateUserClawRequest& setWhiteIp(string whiteIp) { DARABONBA_PTR_SET_VALUE(whiteIp_, whiteIp) };


  protected:
    // The API key for the model service. Optional. If this parameter is empty, the server default value is used. If the default value is also empty, a PARAM_ERROR error is returned. The API key is encrypted before storage.
    shared_ptr<string> apiKey_ {};
    // The name of the model. Optional. If this parameter is empty, the server default model is used. If the default model is also empty, a PARAM_ERROR error is returned.
    shared_ptr<string> model_ {};
    // The source CIDR block for the security group whitelist, which allows source IP addresses to access the instance. Optional. Default value: an empty string.
    shared_ptr<string> whiteIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

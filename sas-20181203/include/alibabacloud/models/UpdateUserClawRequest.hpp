// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEUSERCLAWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEUSERCLAWREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdateUserClawRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateUserClawRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApiKey, apiKey_);
      DARABONBA_PTR_TO_JSON(ClawId, clawId_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(WhiteIp, whiteIp_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateUserClawRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApiKey, apiKey_);
      DARABONBA_PTR_FROM_JSON(ClawId, clawId_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(WhiteIp, whiteIp_);
    };
    UpdateUserClawRequest() = default ;
    UpdateUserClawRequest(const UpdateUserClawRequest &) = default ;
    UpdateUserClawRequest(UpdateUserClawRequest &&) = default ;
    UpdateUserClawRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateUserClawRequest() = default ;
    UpdateUserClawRequest& operator=(const UpdateUserClawRequest &) = default ;
    UpdateUserClawRequest& operator=(UpdateUserClawRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->apiKey_ == nullptr
        && this->clawId_ == nullptr && this->description_ == nullptr && this->model_ == nullptr && this->whiteIp_ == nullptr; };
    // apiKey Field Functions 
    bool hasApiKey() const { return this->apiKey_ != nullptr;};
    void deleteApiKey() { this->apiKey_ = nullptr;};
    inline string getApiKey() const { DARABONBA_PTR_GET_DEFAULT(apiKey_, "") };
    inline UpdateUserClawRequest& setApiKey(string apiKey) { DARABONBA_PTR_SET_VALUE(apiKey_, apiKey) };


    // clawId Field Functions 
    bool hasClawId() const { return this->clawId_ != nullptr;};
    void deleteClawId() { this->clawId_ = nullptr;};
    inline string getClawId() const { DARABONBA_PTR_GET_DEFAULT(clawId_, "") };
    inline UpdateUserClawRequest& setClawId(string clawId) { DARABONBA_PTR_SET_VALUE(clawId_, clawId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateUserClawRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline UpdateUserClawRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // whiteIp Field Functions 
    bool hasWhiteIp() const { return this->whiteIp_ != nullptr;};
    void deleteWhiteIp() { this->whiteIp_ = nullptr;};
    inline string getWhiteIp() const { DARABONBA_PTR_GET_DEFAULT(whiteIp_, "") };
    inline UpdateUserClawRequest& setWhiteIp(string whiteIp) { DARABONBA_PTR_SET_VALUE(whiteIp_, whiteIp) };


  protected:
    shared_ptr<string> apiKey_ {};
    shared_ptr<string> clawId_ {};
    shared_ptr<string> description_ {};
    shared_ptr<string> model_ {};
    shared_ptr<string> whiteIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

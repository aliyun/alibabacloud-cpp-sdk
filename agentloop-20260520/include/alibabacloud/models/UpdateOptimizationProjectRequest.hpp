// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEOPTIMIZATIONPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEOPTIMIZATIONPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class UpdateOptimizationProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateOptimizationProjectRequest& obj) { 
      DARABONBA_ANY_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateOptimizationProjectRequest& obj) { 
      DARABONBA_ANY_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    UpdateOptimizationProjectRequest() = default ;
    UpdateOptimizationProjectRequest(const UpdateOptimizationProjectRequest &) = default ;
    UpdateOptimizationProjectRequest(UpdateOptimizationProjectRequest &&) = default ;
    UpdateOptimizationProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateOptimizationProjectRequest() = default ;
    UpdateOptimizationProjectRequest& operator=(const UpdateOptimizationProjectRequest &) = default ;
    UpdateOptimizationProjectRequest& operator=(UpdateOptimizationProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->clientToken_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline     const Darabonba::Json & getConfig() const { DARABONBA_GET(config_) };
    Darabonba::Json & getConfig() { DARABONBA_GET(config_) };
    inline UpdateOptimizationProjectRequest& setConfig(const Darabonba::Json & config) { DARABONBA_SET_VALUE(config_, config) };
    inline UpdateOptimizationProjectRequest& setConfig(Darabonba::Json && config) { DARABONBA_SET_RVALUE(config_, config) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateOptimizationProjectRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline UpdateOptimizationProjectRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateOptimizationProjectRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The project configuration. trajectoryFilter is the trajectory filtering object, and the automation switch takes effect independently.
    Darabonba::Json config_ {};
    // The description can be up to 256 characters in length and cannot contain NUL characters. Pass an empty string to clear the description.
    shared_ptr<string> description_ {};
    // The display name must be 1 to 128 single-line characters in length after leading and trailing whitespaces are removed.
    shared_ptr<string> displayName_ {};
    // Specifies the idempotency token used for request retries. The maximum length is 256 UTF-8 bytes after leading and trailing whitespaces are removed. The gateway also accepts values passed in the JSON request body by legacy clients. If the value is passed in both places, the values must be identical.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

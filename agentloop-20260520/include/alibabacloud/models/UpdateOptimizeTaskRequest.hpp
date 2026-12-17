// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEOPTIMIZETASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEOPTIMIZETASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class UpdateOptimizeTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateOptimizeTaskRequest& obj) { 
      DARABONBA_ANY_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(expectedUpdateTime, expectedUpdateTime_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateOptimizeTaskRequest& obj) { 
      DARABONBA_ANY_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(expectedUpdateTime, expectedUpdateTime_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    UpdateOptimizeTaskRequest() = default ;
    UpdateOptimizeTaskRequest(const UpdateOptimizeTaskRequest &) = default ;
    UpdateOptimizeTaskRequest(UpdateOptimizeTaskRequest &&) = default ;
    UpdateOptimizeTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateOptimizeTaskRequest() = default ;
    UpdateOptimizeTaskRequest& operator=(const UpdateOptimizeTaskRequest &) = default ;
    UpdateOptimizeTaskRequest& operator=(UpdateOptimizeTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->expectedUpdateTime_ == nullptr && this->status_ == nullptr && this->clientToken_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline     const Darabonba::Json & getConfig() const { DARABONBA_GET(config_) };
    Darabonba::Json & getConfig() { DARABONBA_GET(config_) };
    inline UpdateOptimizeTaskRequest& setConfig(const Darabonba::Json & config) { DARABONBA_SET_VALUE(config_, config) };
    inline UpdateOptimizeTaskRequest& setConfig(Darabonba::Json && config) { DARABONBA_SET_RVALUE(config_, config) };


    // expectedUpdateTime Field Functions 
    bool hasExpectedUpdateTime() const { return this->expectedUpdateTime_ != nullptr;};
    void deleteExpectedUpdateTime() { this->expectedUpdateTime_ = nullptr;};
    inline string getExpectedUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(expectedUpdateTime_, "") };
    inline UpdateOptimizeTaskRequest& setExpectedUpdateTime(string expectedUpdateTime) { DARABONBA_PTR_SET_VALUE(expectedUpdateTime_, expectedUpdateTime) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateOptimizeTaskRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateOptimizeTaskRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The type-specific configurations. Optional prompts for ExperienceMining or SkillOptimize support only inline Markdown. The content is saved to inputs.prompt.content (non-empty UTF-8, up to 16 KiB).
    Darabonba::Json config_ {};
    // The original updateTime value returned by the most recent task query. If the version has changed, a 409 OptimizeTaskUpdateConflict error is returned.
    shared_ptr<string> expectedUpdateTime_ {};
    // Valid values: Enabled, Disabled, and Draft. When a task transitions from Draft to another status, it must pass executable configuration validation. An RSIOptimize task can return to the draft state by submitting Draft and replacing the configuration simultaneously.
    shared_ptr<string> status_ {};
    // The idempotency token.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

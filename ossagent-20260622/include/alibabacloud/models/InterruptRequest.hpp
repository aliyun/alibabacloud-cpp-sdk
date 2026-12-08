// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INTERRUPTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INTERRUPTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssAgent20260622
{
namespace Models
{
  class InterruptRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InterruptRequest& obj) { 
      DARABONBA_PTR_TO_JSON(env, env_);
    };
    friend void from_json(const Darabonba::Json& j, InterruptRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(env, env_);
    };
    InterruptRequest() = default ;
    InterruptRequest(const InterruptRequest &) = default ;
    InterruptRequest(InterruptRequest &&) = default ;
    InterruptRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InterruptRequest() = default ;
    InterruptRequest& operator=(const InterruptRequest &) = default ;
    InterruptRequest& operator=(InterruptRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->env_ == nullptr; };
    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline InterruptRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


  protected:
    // The name of the dedicated environment for the agent.
    shared_ptr<string> env_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssAgent20260622
#endif

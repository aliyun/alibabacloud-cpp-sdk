// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INVOKEDESKTOPSERVICEHEADERS_HPP_
#define ALIBABACLOUD_MODELS_INVOKEDESKTOPSERVICEHEADERS_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aliding20230426
{
namespace Models
{
  class InvokeDesktopServiceHeaders : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InvokeDesktopServiceHeaders& obj) { 
      DARABONBA_PTR_TO_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_TO_JSON(Agent-Identity-Token, agentIdentityToken_);
      DARABONBA_PTR_TO_JSON(Agent-Proof-Token, agentProofToken_);
    };
    friend void from_json(const Darabonba::Json& j, InvokeDesktopServiceHeaders& obj) { 
      DARABONBA_PTR_FROM_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_FROM_JSON(Agent-Identity-Token, agentIdentityToken_);
      DARABONBA_PTR_FROM_JSON(Agent-Proof-Token, agentProofToken_);
    };
    InvokeDesktopServiceHeaders() = default ;
    InvokeDesktopServiceHeaders(const InvokeDesktopServiceHeaders &) = default ;
    InvokeDesktopServiceHeaders(InvokeDesktopServiceHeaders &&) = default ;
    InvokeDesktopServiceHeaders(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InvokeDesktopServiceHeaders() = default ;
    InvokeDesktopServiceHeaders& operator=(const InvokeDesktopServiceHeaders &) = default ;
    InvokeDesktopServiceHeaders& operator=(InvokeDesktopServiceHeaders &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commonHeaders_ == nullptr
        && this->agentIdentityToken_ == nullptr && this->agentProofToken_ == nullptr; };
    // commonHeaders Field Functions 
    bool hasCommonHeaders() const { return this->commonHeaders_ != nullptr;};
    void deleteCommonHeaders() { this->commonHeaders_ = nullptr;};
    inline const map<string, string> & getCommonHeaders() const { DARABONBA_PTR_GET_CONST(commonHeaders_, map<string, string>) };
    inline map<string, string> getCommonHeaders() { DARABONBA_PTR_GET(commonHeaders_, map<string, string>) };
    inline InvokeDesktopServiceHeaders& setCommonHeaders(const map<string, string> & commonHeaders) { DARABONBA_PTR_SET_VALUE(commonHeaders_, commonHeaders) };
    inline InvokeDesktopServiceHeaders& setCommonHeaders(map<string, string> && commonHeaders) { DARABONBA_PTR_SET_RVALUE(commonHeaders_, commonHeaders) };


    // agentIdentityToken Field Functions 
    bool hasAgentIdentityToken() const { return this->agentIdentityToken_ != nullptr;};
    void deleteAgentIdentityToken() { this->agentIdentityToken_ = nullptr;};
    inline string getAgentIdentityToken() const { DARABONBA_PTR_GET_DEFAULT(agentIdentityToken_, "") };
    inline InvokeDesktopServiceHeaders& setAgentIdentityToken(string agentIdentityToken) { DARABONBA_PTR_SET_VALUE(agentIdentityToken_, agentIdentityToken) };


    // agentProofToken Field Functions 
    bool hasAgentProofToken() const { return this->agentProofToken_ != nullptr;};
    void deleteAgentProofToken() { this->agentProofToken_ = nullptr;};
    inline string getAgentProofToken() const { DARABONBA_PTR_GET_DEFAULT(agentProofToken_, "") };
    inline InvokeDesktopServiceHeaders& setAgentProofToken(string agentProofToken) { DARABONBA_PTR_SET_VALUE(agentProofToken_, agentProofToken) };


  protected:
    shared_ptr<map<string, string>> commonHeaders_ {};
    shared_ptr<string> agentIdentityToken_ {};
    shared_ptr<string> agentProofToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif

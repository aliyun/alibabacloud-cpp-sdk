// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INVOKESKILLSHRINKHEADERS_HPP_
#define ALIBABACLOUD_MODELS_INVOKESKILLSHRINKHEADERS_HPP_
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
  class InvokeSkillShrinkHeaders : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InvokeSkillShrinkHeaders& obj) { 
      DARABONBA_PTR_TO_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_TO_JSON(AccountContext, accountContextShrink_);
      DARABONBA_PTR_TO_JSON(Agent-Identity-Token, agentIdentityToken_);
      DARABONBA_PTR_TO_JSON(Agent-Proof-Token, agentProofToken_);
    };
    friend void from_json(const Darabonba::Json& j, InvokeSkillShrinkHeaders& obj) { 
      DARABONBA_PTR_FROM_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_FROM_JSON(AccountContext, accountContextShrink_);
      DARABONBA_PTR_FROM_JSON(Agent-Identity-Token, agentIdentityToken_);
      DARABONBA_PTR_FROM_JSON(Agent-Proof-Token, agentProofToken_);
    };
    InvokeSkillShrinkHeaders() = default ;
    InvokeSkillShrinkHeaders(const InvokeSkillShrinkHeaders &) = default ;
    InvokeSkillShrinkHeaders(InvokeSkillShrinkHeaders &&) = default ;
    InvokeSkillShrinkHeaders(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InvokeSkillShrinkHeaders() = default ;
    InvokeSkillShrinkHeaders& operator=(const InvokeSkillShrinkHeaders &) = default ;
    InvokeSkillShrinkHeaders& operator=(InvokeSkillShrinkHeaders &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commonHeaders_ == nullptr
        && this->accountContextShrink_ == nullptr && this->agentIdentityToken_ == nullptr && this->agentProofToken_ == nullptr; };
    // commonHeaders Field Functions 
    bool hasCommonHeaders() const { return this->commonHeaders_ != nullptr;};
    void deleteCommonHeaders() { this->commonHeaders_ = nullptr;};
    inline const map<string, string> & getCommonHeaders() const { DARABONBA_PTR_GET_CONST(commonHeaders_, map<string, string>) };
    inline map<string, string> getCommonHeaders() { DARABONBA_PTR_GET(commonHeaders_, map<string, string>) };
    inline InvokeSkillShrinkHeaders& setCommonHeaders(const map<string, string> & commonHeaders) { DARABONBA_PTR_SET_VALUE(commonHeaders_, commonHeaders) };
    inline InvokeSkillShrinkHeaders& setCommonHeaders(map<string, string> && commonHeaders) { DARABONBA_PTR_SET_RVALUE(commonHeaders_, commonHeaders) };


    // accountContextShrink Field Functions 
    bool hasAccountContextShrink() const { return this->accountContextShrink_ != nullptr;};
    void deleteAccountContextShrink() { this->accountContextShrink_ = nullptr;};
    inline string getAccountContextShrink() const { DARABONBA_PTR_GET_DEFAULT(accountContextShrink_, "") };
    inline InvokeSkillShrinkHeaders& setAccountContextShrink(string accountContextShrink) { DARABONBA_PTR_SET_VALUE(accountContextShrink_, accountContextShrink) };


    // agentIdentityToken Field Functions 
    bool hasAgentIdentityToken() const { return this->agentIdentityToken_ != nullptr;};
    void deleteAgentIdentityToken() { this->agentIdentityToken_ = nullptr;};
    inline string getAgentIdentityToken() const { DARABONBA_PTR_GET_DEFAULT(agentIdentityToken_, "") };
    inline InvokeSkillShrinkHeaders& setAgentIdentityToken(string agentIdentityToken) { DARABONBA_PTR_SET_VALUE(agentIdentityToken_, agentIdentityToken) };


    // agentProofToken Field Functions 
    bool hasAgentProofToken() const { return this->agentProofToken_ != nullptr;};
    void deleteAgentProofToken() { this->agentProofToken_ = nullptr;};
    inline string getAgentProofToken() const { DARABONBA_PTR_GET_DEFAULT(agentProofToken_, "") };
    inline InvokeSkillShrinkHeaders& setAgentProofToken(string agentProofToken) { DARABONBA_PTR_SET_VALUE(agentProofToken_, agentProofToken) };


  protected:
    shared_ptr<map<string, string>> commonHeaders_ {};
    shared_ptr<string> accountContextShrink_ {};
    shared_ptr<string> agentIdentityToken_ {};
    shared_ptr<string> agentProofToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif

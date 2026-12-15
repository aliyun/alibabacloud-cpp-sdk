// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VERIFYAPPINSTANCELOGINFORPARTNERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_VERIFYAPPINSTANCELOGINFORPARTNERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class VerifyAppInstanceLoginForPartnerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VerifyAppInstanceLoginForPartnerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppId, appId_);
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(BrowserBinding, browserBinding_);
      DARABONBA_PTR_TO_JSON(ChallengeId, challengeId_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ContractVersion, contractVersion_);
      DARABONBA_PTR_TO_JSON(ExpectedGeneration, expectedGeneration_);
      DARABONBA_PTR_TO_JSON(FlowId, flowId_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(LoginAttemptId, loginAttemptId_);
      DARABONBA_PTR_TO_JSON(Method, method_);
      DARABONBA_PTR_TO_JSON(Proof, proof_);
      DARABONBA_PTR_TO_JSON(Remember, remember_);
      DARABONBA_PTR_TO_JSON(Step, step_);
    };
    friend void from_json(const Darabonba::Json& j, VerifyAppInstanceLoginForPartnerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppId, appId_);
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(BrowserBinding, browserBinding_);
      DARABONBA_PTR_FROM_JSON(ChallengeId, challengeId_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ContractVersion, contractVersion_);
      DARABONBA_PTR_FROM_JSON(ExpectedGeneration, expectedGeneration_);
      DARABONBA_PTR_FROM_JSON(FlowId, flowId_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(LoginAttemptId, loginAttemptId_);
      DARABONBA_PTR_FROM_JSON(Method, method_);
      DARABONBA_PTR_FROM_JSON(Proof, proof_);
      DARABONBA_PTR_FROM_JSON(Remember, remember_);
      DARABONBA_PTR_FROM_JSON(Step, step_);
    };
    VerifyAppInstanceLoginForPartnerRequest() = default ;
    VerifyAppInstanceLoginForPartnerRequest(const VerifyAppInstanceLoginForPartnerRequest &) = default ;
    VerifyAppInstanceLoginForPartnerRequest(VerifyAppInstanceLoginForPartnerRequest &&) = default ;
    VerifyAppInstanceLoginForPartnerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VerifyAppInstanceLoginForPartnerRequest() = default ;
    VerifyAppInstanceLoginForPartnerRequest& operator=(const VerifyAppInstanceLoginForPartnerRequest &) = default ;
    VerifyAppInstanceLoginForPartnerRequest& operator=(VerifyAppInstanceLoginForPartnerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appId_ == nullptr
        && this->bizId_ == nullptr && this->browserBinding_ == nullptr && this->challengeId_ == nullptr && this->clientToken_ == nullptr && this->contractVersion_ == nullptr
        && this->expectedGeneration_ == nullptr && this->flowId_ == nullptr && this->input_ == nullptr && this->loginAttemptId_ == nullptr && this->method_ == nullptr
        && this->proof_ == nullptr && this->remember_ == nullptr && this->step_ == nullptr; };
    // appId Field Functions 
    bool hasAppId() const { return this->appId_ != nullptr;};
    void deleteAppId() { this->appId_ = nullptr;};
    inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
    inline VerifyAppInstanceLoginForPartnerRequest& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline VerifyAppInstanceLoginForPartnerRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // browserBinding Field Functions 
    bool hasBrowserBinding() const { return this->browserBinding_ != nullptr;};
    void deleteBrowserBinding() { this->browserBinding_ = nullptr;};
    inline string getBrowserBinding() const { DARABONBA_PTR_GET_DEFAULT(browserBinding_, "") };
    inline VerifyAppInstanceLoginForPartnerRequest& setBrowserBinding(string browserBinding) { DARABONBA_PTR_SET_VALUE(browserBinding_, browserBinding) };


    // challengeId Field Functions 
    bool hasChallengeId() const { return this->challengeId_ != nullptr;};
    void deleteChallengeId() { this->challengeId_ = nullptr;};
    inline string getChallengeId() const { DARABONBA_PTR_GET_DEFAULT(challengeId_, "") };
    inline VerifyAppInstanceLoginForPartnerRequest& setChallengeId(string challengeId) { DARABONBA_PTR_SET_VALUE(challengeId_, challengeId) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline VerifyAppInstanceLoginForPartnerRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // contractVersion Field Functions 
    bool hasContractVersion() const { return this->contractVersion_ != nullptr;};
    void deleteContractVersion() { this->contractVersion_ = nullptr;};
    inline string getContractVersion() const { DARABONBA_PTR_GET_DEFAULT(contractVersion_, "") };
    inline VerifyAppInstanceLoginForPartnerRequest& setContractVersion(string contractVersion) { DARABONBA_PTR_SET_VALUE(contractVersion_, contractVersion) };


    // expectedGeneration Field Functions 
    bool hasExpectedGeneration() const { return this->expectedGeneration_ != nullptr;};
    void deleteExpectedGeneration() { this->expectedGeneration_ = nullptr;};
    inline int32_t getExpectedGeneration() const { DARABONBA_PTR_GET_DEFAULT(expectedGeneration_, 0) };
    inline VerifyAppInstanceLoginForPartnerRequest& setExpectedGeneration(int32_t expectedGeneration) { DARABONBA_PTR_SET_VALUE(expectedGeneration_, expectedGeneration) };


    // flowId Field Functions 
    bool hasFlowId() const { return this->flowId_ != nullptr;};
    void deleteFlowId() { this->flowId_ = nullptr;};
    inline string getFlowId() const { DARABONBA_PTR_GET_DEFAULT(flowId_, "") };
    inline VerifyAppInstanceLoginForPartnerRequest& setFlowId(string flowId) { DARABONBA_PTR_SET_VALUE(flowId_, flowId) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline const map<string, string> & getInput() const { DARABONBA_PTR_GET_CONST(input_, map<string, string>) };
    inline map<string, string> getInput() { DARABONBA_PTR_GET(input_, map<string, string>) };
    inline VerifyAppInstanceLoginForPartnerRequest& setInput(const map<string, string> & input) { DARABONBA_PTR_SET_VALUE(input_, input) };
    inline VerifyAppInstanceLoginForPartnerRequest& setInput(map<string, string> && input) { DARABONBA_PTR_SET_RVALUE(input_, input) };


    // loginAttemptId Field Functions 
    bool hasLoginAttemptId() const { return this->loginAttemptId_ != nullptr;};
    void deleteLoginAttemptId() { this->loginAttemptId_ = nullptr;};
    inline string getLoginAttemptId() const { DARABONBA_PTR_GET_DEFAULT(loginAttemptId_, "") };
    inline VerifyAppInstanceLoginForPartnerRequest& setLoginAttemptId(string loginAttemptId) { DARABONBA_PTR_SET_VALUE(loginAttemptId_, loginAttemptId) };


    // method Field Functions 
    bool hasMethod() const { return this->method_ != nullptr;};
    void deleteMethod() { this->method_ = nullptr;};
    inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
    inline VerifyAppInstanceLoginForPartnerRequest& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


    // proof Field Functions 
    bool hasProof() const { return this->proof_ != nullptr;};
    void deleteProof() { this->proof_ = nullptr;};
    inline const map<string, string> & getProof() const { DARABONBA_PTR_GET_CONST(proof_, map<string, string>) };
    inline map<string, string> getProof() { DARABONBA_PTR_GET(proof_, map<string, string>) };
    inline VerifyAppInstanceLoginForPartnerRequest& setProof(const map<string, string> & proof) { DARABONBA_PTR_SET_VALUE(proof_, proof) };
    inline VerifyAppInstanceLoginForPartnerRequest& setProof(map<string, string> && proof) { DARABONBA_PTR_SET_RVALUE(proof_, proof) };


    // remember Field Functions 
    bool hasRemember() const { return this->remember_ != nullptr;};
    void deleteRemember() { this->remember_ = nullptr;};
    inline bool getRemember() const { DARABONBA_PTR_GET_DEFAULT(remember_, false) };
    inline VerifyAppInstanceLoginForPartnerRequest& setRemember(bool remember) { DARABONBA_PTR_SET_VALUE(remember_, remember) };


    // step Field Functions 
    bool hasStep() const { return this->step_ != nullptr;};
    void deleteStep() { this->step_ = nullptr;};
    inline string getStep() const { DARABONBA_PTR_GET_DEFAULT(step_, "") };
    inline VerifyAppInstanceLoginForPartnerRequest& setStep(string step) { DARABONBA_PTR_SET_VALUE(step_, step) };


  protected:
    // Required. The ID of the partner application that is bound to the BizId in the current environment.
    // 
    // This parameter is required.
    shared_ptr<string> appId_ {};
    // Required. The ID of the Chatbot business instance. The ID must be 1 to 128 characters in length and can contain letters, digits, underscores (_), periods (.), colons (:), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> bizId_ {};
    // Required for v2, and omitted in the legacy mode. The browser binding random value generated by using 22 to 128 letters, digits, underscores (_), or hyphens (-). Keep this value consistent within the same flow.
    shared_ptr<string> browserBinding_ {};
    // Required for the legacy mode, and omitted in v2. The challenge ID in lowercase UUID format returned by the Start operation.
    shared_ptr<string> challengeId_ {};
    // Required. The idempotency token generated by the caller. It cannot be empty and can be up to 128 characters in length. Retain this token for retries of the same operation.
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // Optional. The contract version. Set this parameter to the string "2" to use the flow mode. If this parameter is omitted, the legacy challenge mode is used. Other values are invalid.
    shared_ptr<string> contractVersion_ {};
    // Required for v2, and omitted in the legacy mode. The non-negative integer passed back from Flow.Next.Generation. Set this parameter to 0 for the first time.
    shared_ptr<int32_t> expectedGeneration_ {};
    // Required for v2, and omitted in the legacy mode. The flow ID in lowercase UUID format returned by the Start operation.
    shared_ptr<string> flowId_ {};
    // Required for v2. The input. This parameter only contains IdentifierType=PHONE and Identifier (a mobile phone number in the Chinese mainland, which can include +86). When verifying the code, also pass Code, which is a 6-digit string.
    shared_ptr<map<string, string>> input_ {};
    // Required for the legacy mode, and omitted in v2. The logon attempt ID. This ID must be kept consistent between the Start and Verify operations. It cannot be empty and can be up to 128 characters in length.
    shared_ptr<string> loginAttemptId_ {};
    // Required for v2, and omitted in the legacy mode. The method. Set this parameter to code.
    shared_ptr<string> method_ {};
    // Required for the legacy mode, and omitted in v2. The proof. This parameter only contains Code, which is a 6-digit string with leading zeros retained.
    shared_ptr<map<string, string>> proof_ {};
    // Optional only for the VERIFY_CODE step in v2, and defaults to false. Required for the legacy mode. Specifies whether to request a session extension. Set this parameter to true to request an extension. The actual expiration time is subject to ExpiresAt.
    shared_ptr<bool> remember_ {};
    // Required for v2, and omitted in the legacy mode. The step. Set this parameter to SEND_CODE, RESEND_CODE, or VERIFY_CODE based on the next step prompt.
    shared_ptr<string> step_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif

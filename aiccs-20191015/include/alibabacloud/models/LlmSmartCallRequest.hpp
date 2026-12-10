// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LLMSMARTCALLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LLMSMARTCALLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiccs20191015
{
namespace Models
{
  class LlmSmartCallRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LlmSmartCallRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApplicationCode, applicationCode_);
      DARABONBA_ANY_TO_JSON(BizParam, bizParam_);
      DARABONBA_PTR_TO_JSON(CalledNumber, calledNumber_);
      DARABONBA_PTR_TO_JSON(CallerNumber, callerNumber_);
      DARABONBA_PTR_TO_JSON(CustomerLineCode, customerLineCode_);
      DARABONBA_PTR_TO_JSON(Extension, extension_);
      DARABONBA_PTR_TO_JSON(OutId, outId_);
      DARABONBA_ANY_TO_JSON(PromptParam, promptParam_);
      DARABONBA_PTR_TO_JSON(SessionTimeout, sessionTimeout_);
      DARABONBA_ANY_TO_JSON(StartWordParam, startWordParam_);
      DARABONBA_PTR_TO_JSON(TtsSpeed, ttsSpeed_);
      DARABONBA_PTR_TO_JSON(TtsVoiceCode, ttsVoiceCode_);
      DARABONBA_PTR_TO_JSON(TtsVolume, ttsVolume_);
    };
    friend void from_json(const Darabonba::Json& j, LlmSmartCallRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplicationCode, applicationCode_);
      DARABONBA_ANY_FROM_JSON(BizParam, bizParam_);
      DARABONBA_PTR_FROM_JSON(CalledNumber, calledNumber_);
      DARABONBA_PTR_FROM_JSON(CallerNumber, callerNumber_);
      DARABONBA_PTR_FROM_JSON(CustomerLineCode, customerLineCode_);
      DARABONBA_PTR_FROM_JSON(Extension, extension_);
      DARABONBA_PTR_FROM_JSON(OutId, outId_);
      DARABONBA_ANY_FROM_JSON(PromptParam, promptParam_);
      DARABONBA_PTR_FROM_JSON(SessionTimeout, sessionTimeout_);
      DARABONBA_ANY_FROM_JSON(StartWordParam, startWordParam_);
      DARABONBA_PTR_FROM_JSON(TtsSpeed, ttsSpeed_);
      DARABONBA_PTR_FROM_JSON(TtsVoiceCode, ttsVoiceCode_);
      DARABONBA_PTR_FROM_JSON(TtsVolume, ttsVolume_);
    };
    LlmSmartCallRequest() = default ;
    LlmSmartCallRequest(const LlmSmartCallRequest &) = default ;
    LlmSmartCallRequest(LlmSmartCallRequest &&) = default ;
    LlmSmartCallRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LlmSmartCallRequest() = default ;
    LlmSmartCallRequest& operator=(const LlmSmartCallRequest &) = default ;
    LlmSmartCallRequest& operator=(LlmSmartCallRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->applicationCode_ == nullptr
        && this->bizParam_ == nullptr && this->calledNumber_ == nullptr && this->callerNumber_ == nullptr && this->customerLineCode_ == nullptr && this->extension_ == nullptr
        && this->outId_ == nullptr && this->promptParam_ == nullptr && this->sessionTimeout_ == nullptr && this->startWordParam_ == nullptr && this->ttsSpeed_ == nullptr
        && this->ttsVoiceCode_ == nullptr && this->ttsVolume_ == nullptr; };
    // applicationCode Field Functions 
    bool hasApplicationCode() const { return this->applicationCode_ != nullptr;};
    void deleteApplicationCode() { this->applicationCode_ = nullptr;};
    inline string getApplicationCode() const { DARABONBA_PTR_GET_DEFAULT(applicationCode_, "") };
    inline LlmSmartCallRequest& setApplicationCode(string applicationCode) { DARABONBA_PTR_SET_VALUE(applicationCode_, applicationCode) };


    // bizParam Field Functions 
    bool hasBizParam() const { return this->bizParam_ != nullptr;};
    void deleteBizParam() { this->bizParam_ = nullptr;};
    inline     const Darabonba::Json & getBizParam() const { DARABONBA_GET(bizParam_) };
    Darabonba::Json & getBizParam() { DARABONBA_GET(bizParam_) };
    inline LlmSmartCallRequest& setBizParam(const Darabonba::Json & bizParam) { DARABONBA_SET_VALUE(bizParam_, bizParam) };
    inline LlmSmartCallRequest& setBizParam(Darabonba::Json && bizParam) { DARABONBA_SET_RVALUE(bizParam_, bizParam) };


    // calledNumber Field Functions 
    bool hasCalledNumber() const { return this->calledNumber_ != nullptr;};
    void deleteCalledNumber() { this->calledNumber_ = nullptr;};
    inline string getCalledNumber() const { DARABONBA_PTR_GET_DEFAULT(calledNumber_, "") };
    inline LlmSmartCallRequest& setCalledNumber(string calledNumber) { DARABONBA_PTR_SET_VALUE(calledNumber_, calledNumber) };


    // callerNumber Field Functions 
    bool hasCallerNumber() const { return this->callerNumber_ != nullptr;};
    void deleteCallerNumber() { this->callerNumber_ = nullptr;};
    inline string getCallerNumber() const { DARABONBA_PTR_GET_DEFAULT(callerNumber_, "") };
    inline LlmSmartCallRequest& setCallerNumber(string callerNumber) { DARABONBA_PTR_SET_VALUE(callerNumber_, callerNumber) };


    // customerLineCode Field Functions 
    bool hasCustomerLineCode() const { return this->customerLineCode_ != nullptr;};
    void deleteCustomerLineCode() { this->customerLineCode_ = nullptr;};
    inline string getCustomerLineCode() const { DARABONBA_PTR_GET_DEFAULT(customerLineCode_, "") };
    inline LlmSmartCallRequest& setCustomerLineCode(string customerLineCode) { DARABONBA_PTR_SET_VALUE(customerLineCode_, customerLineCode) };


    // extension Field Functions 
    bool hasExtension() const { return this->extension_ != nullptr;};
    void deleteExtension() { this->extension_ = nullptr;};
    inline string getExtension() const { DARABONBA_PTR_GET_DEFAULT(extension_, "") };
    inline LlmSmartCallRequest& setExtension(string extension) { DARABONBA_PTR_SET_VALUE(extension_, extension) };


    // outId Field Functions 
    bool hasOutId() const { return this->outId_ != nullptr;};
    void deleteOutId() { this->outId_ = nullptr;};
    inline string getOutId() const { DARABONBA_PTR_GET_DEFAULT(outId_, "") };
    inline LlmSmartCallRequest& setOutId(string outId) { DARABONBA_PTR_SET_VALUE(outId_, outId) };


    // promptParam Field Functions 
    bool hasPromptParam() const { return this->promptParam_ != nullptr;};
    void deletePromptParam() { this->promptParam_ = nullptr;};
    inline     const Darabonba::Json & getPromptParam() const { DARABONBA_GET(promptParam_) };
    Darabonba::Json & getPromptParam() { DARABONBA_GET(promptParam_) };
    inline LlmSmartCallRequest& setPromptParam(const Darabonba::Json & promptParam) { DARABONBA_SET_VALUE(promptParam_, promptParam) };
    inline LlmSmartCallRequest& setPromptParam(Darabonba::Json && promptParam) { DARABONBA_SET_RVALUE(promptParam_, promptParam) };


    // sessionTimeout Field Functions 
    bool hasSessionTimeout() const { return this->sessionTimeout_ != nullptr;};
    void deleteSessionTimeout() { this->sessionTimeout_ = nullptr;};
    inline int32_t getSessionTimeout() const { DARABONBA_PTR_GET_DEFAULT(sessionTimeout_, 0) };
    inline LlmSmartCallRequest& setSessionTimeout(int32_t sessionTimeout) { DARABONBA_PTR_SET_VALUE(sessionTimeout_, sessionTimeout) };


    // startWordParam Field Functions 
    bool hasStartWordParam() const { return this->startWordParam_ != nullptr;};
    void deleteStartWordParam() { this->startWordParam_ = nullptr;};
    inline     const Darabonba::Json & getStartWordParam() const { DARABONBA_GET(startWordParam_) };
    Darabonba::Json & getStartWordParam() { DARABONBA_GET(startWordParam_) };
    inline LlmSmartCallRequest& setStartWordParam(const Darabonba::Json & startWordParam) { DARABONBA_SET_VALUE(startWordParam_, startWordParam) };
    inline LlmSmartCallRequest& setStartWordParam(Darabonba::Json && startWordParam) { DARABONBA_SET_RVALUE(startWordParam_, startWordParam) };


    // ttsSpeed Field Functions 
    bool hasTtsSpeed() const { return this->ttsSpeed_ != nullptr;};
    void deleteTtsSpeed() { this->ttsSpeed_ = nullptr;};
    inline int32_t getTtsSpeed() const { DARABONBA_PTR_GET_DEFAULT(ttsSpeed_, 0) };
    inline LlmSmartCallRequest& setTtsSpeed(int32_t ttsSpeed) { DARABONBA_PTR_SET_VALUE(ttsSpeed_, ttsSpeed) };


    // ttsVoiceCode Field Functions 
    bool hasTtsVoiceCode() const { return this->ttsVoiceCode_ != nullptr;};
    void deleteTtsVoiceCode() { this->ttsVoiceCode_ = nullptr;};
    inline string getTtsVoiceCode() const { DARABONBA_PTR_GET_DEFAULT(ttsVoiceCode_, "") };
    inline LlmSmartCallRequest& setTtsVoiceCode(string ttsVoiceCode) { DARABONBA_PTR_SET_VALUE(ttsVoiceCode_, ttsVoiceCode) };


    // ttsVolume Field Functions 
    bool hasTtsVolume() const { return this->ttsVolume_ != nullptr;};
    void deleteTtsVolume() { this->ttsVolume_ = nullptr;};
    inline int32_t getTtsVolume() const { DARABONBA_PTR_GET_DEFAULT(ttsVolume_, 0) };
    inline LlmSmartCallRequest& setTtsVolume(int32_t ttsVolume) { DARABONBA_PTR_SET_VALUE(ttsVolume_, ttsVolume) };


  protected:
    // The application code of the large language model. You can view the code on the [Large Model Application Management](https://aiccs.console.aliyun.com/engine/llmApp) page.
    // 
    // This parameter is required.
    shared_ptr<string> applicationCode_ {};
    // The custom business parameters. When you call this API, you can pass custom parameters to the large language model gateway. When the large language model gateway requests the customer model, this parameter is passed to the customer model.
    // 
    // - [Model Studio workflow application: Parameter passing](https://www.alibabacloud.com/help/en/model-studio/invoke-workflow-application/#6e644d5a7b3ia). Example: `biz_params = {"city": "Hangzhou"}`
    // 
    // - [Model Studio agent application: Pass custom parameters](https://www.alibabacloud.com/help/en/model-studio/call-single-agent-application/#b774db7cdc0aa). Example:
    // `
    // biz_params = {
    //   "user_prompt_params": "{\"city\":\"Beijing\"}"
    // }
    // `
    Darabonba::Json bizParam_ {};
    // The called number that receives the intelligent outbound call.
    // 
    // This parameter is required.
    shared_ptr<string> calledNumber_ {};
    // The caller number. This parameter is required and supports only numbers in the Chinese mainland. Go to the [Real Number Management](https://dyvmsnext.console.aliyun.com/number/list/normal) page of Voice Messaging to view the number.
    // 
    // > 
    // > - If you use a self-owned line, you must pass the number of the self-owned line.
    shared_ptr<string> callerNumber_ {};
    // The code of the customer-owned line.
    // > 
    // > - If you need to use a customer-owned line, contact operations to enable this feature. After the customer-owned line is approved, a line code is returned. If no code is returned, do not specify a value.
    shared_ptr<string> customerLineCode_ {};
    // The extension number of the X number, which cannot exceed 5 digits.
    // 
    // >Notice: This parameter is required only in AXN extension number mode. If no extension number exists, do not specify this parameter.
    shared_ptr<string> extension_ {};
    // The ID reserved for the caller. This ID is returned to the caller in the receipt message and passed to the customer model when the large language model gateway requests the customer model. The length ranges from 1 to 15 bytes.
    shared_ptr<string> outId_ {};
    // The prompt variables. Go to the [Large Model Application Management](https://aiccs.console.aliyun.com/engine/llmApp) page and click Details to view the prompt variables that you created.
    Darabonba::Json promptParam_ {};
    // The maximum call duration. The call is automatically disconnected after the timeout period. Unit: seconds.
    // >
    // >- Maximum value: 3600.
    // >- Minimum value: 600.
    shared_ptr<int32_t> sessionTimeout_ {};
    // The greeting variables. Go to the [Large Model Application Management](https://aiccs.console.aliyun.com/engine/llmApp) page and click Details to view the greeting variables of the large language model that you created.
    Darabonba::Json startWordParam_ {};
    // The speech rate for TTS playback.
    // 
    // > 
    // > - Valid values: -200 to 200. Default value: 0.
    // > - If you do not specify a value, the speech rate configured for the large language model application is used by default.
    shared_ptr<int32_t> ttsSpeed_ {};
    // The voice code for TTS playback.
    // 
    // > 
    // > - If you do not specify a value, the voice code configured for the large language model application is used by default.
    // > - You can call the [ListAvailableTts](https://help.aliyun.com/document_detail/2926668.html) operation to query all voice codes.
    shared_ptr<string> ttsVoiceCode_ {};
    // The volume for TTS playback.
    // > 
    // > - Valid values: 0 to 100. Default value: 0.
    // > - If you do not specify a value, the volume configured for the large language model application is used by default.
    shared_ptr<int32_t> ttsVolume_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiccs20191015
#endif

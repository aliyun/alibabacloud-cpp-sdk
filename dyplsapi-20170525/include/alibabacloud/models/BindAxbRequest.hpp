// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BINDAXBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BINDAXBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dyplsapi20170525
{
namespace Models
{
  class BindAxbRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BindAxbRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ASRModelId, ASRModelId_);
      DARABONBA_PTR_TO_JSON(ASRStatus, ASRStatus_);
      DARABONBA_PTR_TO_JSON(CallDisplayType, callDisplayType_);
      DARABONBA_PTR_TO_JSON(CallRestrict, callRestrict_);
      DARABONBA_PTR_TO_JSON(CallTimeout, callTimeout_);
      DARABONBA_PTR_TO_JSON(DtmfConfig, dtmfConfig_);
      DARABONBA_PTR_TO_JSON(ExpectCity, expectCity_);
      DARABONBA_PTR_TO_JSON(Expiration, expiration_);
      DARABONBA_PTR_TO_JSON(IsRecordingEnabled, isRecordingEnabled_);
      DARABONBA_PTR_TO_JSON(OutId, outId_);
      DARABONBA_PTR_TO_JSON(OutOrderId, outOrderId_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PhoneNoA, phoneNoA_);
      DARABONBA_PTR_TO_JSON(PhoneNoB, phoneNoB_);
      DARABONBA_PTR_TO_JSON(PhoneNoX, phoneNoX_);
      DARABONBA_PTR_TO_JSON(PoolKey, poolKey_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(RingConfig, ringConfig_);
    };
    friend void from_json(const Darabonba::Json& j, BindAxbRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ASRModelId, ASRModelId_);
      DARABONBA_PTR_FROM_JSON(ASRStatus, ASRStatus_);
      DARABONBA_PTR_FROM_JSON(CallDisplayType, callDisplayType_);
      DARABONBA_PTR_FROM_JSON(CallRestrict, callRestrict_);
      DARABONBA_PTR_FROM_JSON(CallTimeout, callTimeout_);
      DARABONBA_PTR_FROM_JSON(DtmfConfig, dtmfConfig_);
      DARABONBA_PTR_FROM_JSON(ExpectCity, expectCity_);
      DARABONBA_PTR_FROM_JSON(Expiration, expiration_);
      DARABONBA_PTR_FROM_JSON(IsRecordingEnabled, isRecordingEnabled_);
      DARABONBA_PTR_FROM_JSON(OutId, outId_);
      DARABONBA_PTR_FROM_JSON(OutOrderId, outOrderId_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PhoneNoA, phoneNoA_);
      DARABONBA_PTR_FROM_JSON(PhoneNoB, phoneNoB_);
      DARABONBA_PTR_FROM_JSON(PhoneNoX, phoneNoX_);
      DARABONBA_PTR_FROM_JSON(PoolKey, poolKey_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(RingConfig, ringConfig_);
    };
    BindAxbRequest() = default ;
    BindAxbRequest(const BindAxbRequest &) = default ;
    BindAxbRequest(BindAxbRequest &&) = default ;
    BindAxbRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BindAxbRequest() = default ;
    BindAxbRequest& operator=(const BindAxbRequest &) = default ;
    BindAxbRequest& operator=(BindAxbRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ASRModelId_ == nullptr
        && this->ASRStatus_ == nullptr && this->callDisplayType_ == nullptr && this->callRestrict_ == nullptr && this->callTimeout_ == nullptr && this->dtmfConfig_ == nullptr
        && this->expectCity_ == nullptr && this->expiration_ == nullptr && this->isRecordingEnabled_ == nullptr && this->outId_ == nullptr && this->outOrderId_ == nullptr
        && this->ownerId_ == nullptr && this->phoneNoA_ == nullptr && this->phoneNoB_ == nullptr && this->phoneNoX_ == nullptr && this->poolKey_ == nullptr
        && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->ringConfig_ == nullptr; };
    // ASRModelId Field Functions 
    bool hasASRModelId() const { return this->ASRModelId_ != nullptr;};
    void deleteASRModelId() { this->ASRModelId_ = nullptr;};
    inline string getASRModelId() const { DARABONBA_PTR_GET_DEFAULT(ASRModelId_, "") };
    inline BindAxbRequest& setASRModelId(string ASRModelId) { DARABONBA_PTR_SET_VALUE(ASRModelId_, ASRModelId) };


    // ASRStatus Field Functions 
    bool hasASRStatus() const { return this->ASRStatus_ != nullptr;};
    void deleteASRStatus() { this->ASRStatus_ = nullptr;};
    inline bool getASRStatus() const { DARABONBA_PTR_GET_DEFAULT(ASRStatus_, false) };
    inline BindAxbRequest& setASRStatus(bool ASRStatus) { DARABONBA_PTR_SET_VALUE(ASRStatus_, ASRStatus) };


    // callDisplayType Field Functions 
    bool hasCallDisplayType() const { return this->callDisplayType_ != nullptr;};
    void deleteCallDisplayType() { this->callDisplayType_ = nullptr;};
    inline int32_t getCallDisplayType() const { DARABONBA_PTR_GET_DEFAULT(callDisplayType_, 0) };
    inline BindAxbRequest& setCallDisplayType(int32_t callDisplayType) { DARABONBA_PTR_SET_VALUE(callDisplayType_, callDisplayType) };


    // callRestrict Field Functions 
    bool hasCallRestrict() const { return this->callRestrict_ != nullptr;};
    void deleteCallRestrict() { this->callRestrict_ = nullptr;};
    inline string getCallRestrict() const { DARABONBA_PTR_GET_DEFAULT(callRestrict_, "") };
    inline BindAxbRequest& setCallRestrict(string callRestrict) { DARABONBA_PTR_SET_VALUE(callRestrict_, callRestrict) };


    // callTimeout Field Functions 
    bool hasCallTimeout() const { return this->callTimeout_ != nullptr;};
    void deleteCallTimeout() { this->callTimeout_ = nullptr;};
    inline int32_t getCallTimeout() const { DARABONBA_PTR_GET_DEFAULT(callTimeout_, 0) };
    inline BindAxbRequest& setCallTimeout(int32_t callTimeout) { DARABONBA_PTR_SET_VALUE(callTimeout_, callTimeout) };


    // dtmfConfig Field Functions 
    bool hasDtmfConfig() const { return this->dtmfConfig_ != nullptr;};
    void deleteDtmfConfig() { this->dtmfConfig_ = nullptr;};
    inline string getDtmfConfig() const { DARABONBA_PTR_GET_DEFAULT(dtmfConfig_, "") };
    inline BindAxbRequest& setDtmfConfig(string dtmfConfig) { DARABONBA_PTR_SET_VALUE(dtmfConfig_, dtmfConfig) };


    // expectCity Field Functions 
    bool hasExpectCity() const { return this->expectCity_ != nullptr;};
    void deleteExpectCity() { this->expectCity_ = nullptr;};
    inline string getExpectCity() const { DARABONBA_PTR_GET_DEFAULT(expectCity_, "") };
    inline BindAxbRequest& setExpectCity(string expectCity) { DARABONBA_PTR_SET_VALUE(expectCity_, expectCity) };


    // expiration Field Functions 
    bool hasExpiration() const { return this->expiration_ != nullptr;};
    void deleteExpiration() { this->expiration_ = nullptr;};
    inline string getExpiration() const { DARABONBA_PTR_GET_DEFAULT(expiration_, "") };
    inline BindAxbRequest& setExpiration(string expiration) { DARABONBA_PTR_SET_VALUE(expiration_, expiration) };


    // isRecordingEnabled Field Functions 
    bool hasIsRecordingEnabled() const { return this->isRecordingEnabled_ != nullptr;};
    void deleteIsRecordingEnabled() { this->isRecordingEnabled_ = nullptr;};
    inline bool getIsRecordingEnabled() const { DARABONBA_PTR_GET_DEFAULT(isRecordingEnabled_, false) };
    inline BindAxbRequest& setIsRecordingEnabled(bool isRecordingEnabled) { DARABONBA_PTR_SET_VALUE(isRecordingEnabled_, isRecordingEnabled) };


    // outId Field Functions 
    bool hasOutId() const { return this->outId_ != nullptr;};
    void deleteOutId() { this->outId_ = nullptr;};
    inline string getOutId() const { DARABONBA_PTR_GET_DEFAULT(outId_, "") };
    inline BindAxbRequest& setOutId(string outId) { DARABONBA_PTR_SET_VALUE(outId_, outId) };


    // outOrderId Field Functions 
    bool hasOutOrderId() const { return this->outOrderId_ != nullptr;};
    void deleteOutOrderId() { this->outOrderId_ = nullptr;};
    inline string getOutOrderId() const { DARABONBA_PTR_GET_DEFAULT(outOrderId_, "") };
    inline BindAxbRequest& setOutOrderId(string outOrderId) { DARABONBA_PTR_SET_VALUE(outOrderId_, outOrderId) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline BindAxbRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // phoneNoA Field Functions 
    bool hasPhoneNoA() const { return this->phoneNoA_ != nullptr;};
    void deletePhoneNoA() { this->phoneNoA_ = nullptr;};
    inline string getPhoneNoA() const { DARABONBA_PTR_GET_DEFAULT(phoneNoA_, "") };
    inline BindAxbRequest& setPhoneNoA(string phoneNoA) { DARABONBA_PTR_SET_VALUE(phoneNoA_, phoneNoA) };


    // phoneNoB Field Functions 
    bool hasPhoneNoB() const { return this->phoneNoB_ != nullptr;};
    void deletePhoneNoB() { this->phoneNoB_ = nullptr;};
    inline string getPhoneNoB() const { DARABONBA_PTR_GET_DEFAULT(phoneNoB_, "") };
    inline BindAxbRequest& setPhoneNoB(string phoneNoB) { DARABONBA_PTR_SET_VALUE(phoneNoB_, phoneNoB) };


    // phoneNoX Field Functions 
    bool hasPhoneNoX() const { return this->phoneNoX_ != nullptr;};
    void deletePhoneNoX() { this->phoneNoX_ = nullptr;};
    inline string getPhoneNoX() const { DARABONBA_PTR_GET_DEFAULT(phoneNoX_, "") };
    inline BindAxbRequest& setPhoneNoX(string phoneNoX) { DARABONBA_PTR_SET_VALUE(phoneNoX_, phoneNoX) };


    // poolKey Field Functions 
    bool hasPoolKey() const { return this->poolKey_ != nullptr;};
    void deletePoolKey() { this->poolKey_ = nullptr;};
    inline string getPoolKey() const { DARABONBA_PTR_GET_DEFAULT(poolKey_, "") };
    inline BindAxbRequest& setPoolKey(string poolKey) { DARABONBA_PTR_SET_VALUE(poolKey_, poolKey) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline BindAxbRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline BindAxbRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // ringConfig Field Functions 
    bool hasRingConfig() const { return this->ringConfig_ != nullptr;};
    void deleteRingConfig() { this->ringConfig_ = nullptr;};
    inline string getRingConfig() const { DARABONBA_PTR_GET_DEFAULT(ringConfig_, "") };
    inline BindAxbRequest& setRingConfig(string ringConfig) { DARABONBA_PTR_SET_VALUE(ringConfig_, ringConfig) };


  protected:
    // The ID of the ASR model. Valid values:
    // 
    // - 7ee372834d2f4cc7ac0d0ab2d0ae1aac: General-Telephone-Mandarin Chinese model ID.
    // 
    // - 9b4afe3d224e4fa3bf963697113e2f77: General-Telephone-Cantonese model ID.
    // 
    // - 3655a6cb94764145a1f9a38a3c3b3b4b: General-Telephone-Regional Accent model ID.
    shared_ptr<string> ASRModelId_ {};
    // Specifies whether to enable the Automatic Speech Recognition (ASR) feature. Valid values:
    // 
    // - **false**: Disables the ASR feature. This is the default value.
    // - **true**: Enables the ASR feature.
    // 
    // > After you enable this feature, speech in a call can be converted to text. You can obtain the text content along with the recording file. You can download the speech-to-text results in the call records. The text results are billed at CNY 0.060 per minute.
    shared_ptr<bool> ASRStatus_ {};
    // The number display logic in the binding relationship. Set the value to **1**, which indicates that both the caller and the callee see the intermediate Number X.
    // 
    // > Due to carrier regulatory restrictions, the setting to display the real number during a call does not take effect.
    shared_ptr<int32_t> callDisplayType_ {};
    // The status of the single call restriction. Valid values:
    // 
    // - **CONTROL_AX_DISABLE**: Number A cannot call Number X.
    // - **CONTROL_BX_DISABLE**: Number B cannot call Number X.
    shared_ptr<string> callRestrict_ {};
    // The ringback duration. Unit: seconds. Valid values: 5 to 20.
    shared_ptr<int32_t> callTimeout_ {};
    // The Dual-Tone Multi-Frequency (DTMF) key configuration. This parameter is used when binding an AXB intermediate number. You can configure the following items:
    // - endCallIvrPhoneNo: The playback target, Number A or Number B.
    // - waitingDtmfTime: The maximum waiting duration after the first audio file is played. The maximum duration is 30 seconds.
    // - maxLoop  dtmf: The maximum number of times the first audio file is looped when the key press does not match. The maximum number of loops is 5.
    // - step1File: The name of the first audio file.
    // - step2File: The name of the second audio file.
    // - validKey: The valid key values. For example, 1,2 allows only two valid key values, separated by a comma (,).
    // - waitingEndCall: The carrier hang-up waiting duration. The maximum waiting duration is 10 seconds.
    shared_ptr<string> dtmfConfig_ {};
    // The specified city for selecting Number X.
    // 
    // > - If the specified number pool does not have a Number X in the specified city, or if the **ExpectCity** parameter is not specified, the system randomly assigns a number from another city in the specified number pool as Number X.
    // > - If the Number X allocation mode is set to **strict match mode**, the system assigns a number from the city to which Number A belongs by default. If no number is available in that city, the binding fails. For more information about the number allocation mode, see [Configure a number pool](https://www.alibabacloud.com/help/en/pnp/user-guide/manage-phone-number-pools#section-st9-xl1-l3c).
    shared_ptr<string> expectCity_ {};
    // The expiration time of the number binding.
    // 
    // > - The expiration time must be at least 1 minute later than the current binding time, accurate to seconds.
    // >- You can manually unbind the numbers at any time before the binding expires.
    // >- If you unbind the numbers during an active call, the current call is not affected.
    // 
    // This parameter is required.
    shared_ptr<string> expiration_ {};
    // Specifies whether to enable the call recording feature. Valid values:
    // 
    // - **true**: Enables call recording.
    // - **false**: Disables call recording. This is the default value.
    // 
    // > After you enable the call recording feature, you can play and download voice files in the call records. Recording files are billed at CNY 0.010 per minute.
    shared_ptr<bool> isRecordingEnabled_ {};
    // The external business extension field. This parameter is returned in the receipt message of the call record.
    shared_ptr<string> outId_ {};
    // The external business ID.
    shared_ptr<string> outOrderId_ {};
    shared_ptr<int64_t> ownerId_ {};
    // Number A of the AXB intermediate number.
    // 
    // >- Number A can be a **mobile phone number** or a **landline number**. For a landline number, include the area code without a hyphen between the area code and the landline number.
    // >- If your business requires modifying a bound number, you can call the [UpdateSubscription](https://help.aliyun.com/document_detail/110253.html) operation. You can bind or unbind numbers in the console, but modifying bound numbers is not supported in the console.
    // 
    // This parameter is required.
    shared_ptr<string> phoneNoA_ {};
    // Number B of the AXB intermediate number.
    // 
    // >- Number B can be a **mobile phone number** or a **landline number**. For a landline number, include the area code without a hyphen between the area code and the landline number.
    // > - If your business requires modifying a bound number, you can call the [UpdateSubscription](https://help.aliyun.com/document_detail/110253.html) operation. You can bind or unbind numbers in the console, but modifying bound numbers is not supported in the console.
    shared_ptr<string> phoneNoB_ {};
    // Number X of the AXB intermediate number.
    // 
    // Number X is a [private number that you have purchased](https://dyplsnext.console.aliyun.com/numberbuy) in the console.
    // 
    // > - If you do not specify Number X, the system randomly selects a number from the specified number pool based on the **ExpectCity** parameter value as Number X.
    // > - If the specified number pool does not have a Number X in the specified city, or if the **ExpectCity** parameter is not specified, the system randomly assigns a number from another city in the specified number pool as Number X.
    // > - If the Number X allocation mode is set to **strict match mode**, the system assigns a number from the city to which Number A belongs by default. If no number is available in that city, the binding fails. For more information about the number allocation mode, see [Configure a number pool](https://www.alibabacloud.com/help/en/pnp/user-guide/manage-phone-number-pools#section-st9-xl1-l3c).
    shared_ptr<string> phoneNoX_ {};
    // The key of the number pool.
    // 
    // > You can obtain the **number pool key** on the [Number Pool Management](https://dyplsnext.console.aliyun.com/number-pool) page in the Phone Number privacy protection console.
    shared_ptr<string> poolKey_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The color ringtone configuration. After the AXB intermediate number is attached, this parameter specifies the enterprise color ringtone played when Number X is called. You must specify the **ringtone field** and the **color ringtone encoding** for this parameter.
    // 
    // **Ringtone fields**:
    // - AXBRing_A: The ringtone Settings before Number A calls Number X and the call is connected.
    // - AXBRing_B: The ringtone Settings before Number B calls Number X and the call is connected.
    // - AXBRing_A_PICKUP: The ringtone Settings after Number A calls Number X and the call is connected.
    // - AXBRing_B_PICKUP: The ringtone Settings after Number B calls Number X and the call is connected.
    // 
    // **Color ringtone encoding**: You can obtain the enterprise color ringtone encoding on the [Enterprise Color Ringtone Management](https://dyplsnext.console.aliyun.com/number-pool/ringtone?resType=1) page in the Phone Number privacy protection console.
    // 
    // **Example**: To set the ringtone before Number B calls Number X and the call is connected, enter "AXBRing_B": "1000****1".
    // 
    // > The enterprise color ringtone configured at the attachment level takes precedence. If it is not configured or does not take effect, the color ringtone configured at the number pool level is used.
    shared_ptr<string> ringConfig_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dyplsapi20170525
#endif

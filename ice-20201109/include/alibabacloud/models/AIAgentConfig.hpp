// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AIAGENTCONFIG_HPP_
#define ALIBABACLOUD_MODELS_AIAGENTCONFIG_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class AIAgentConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AIAgentConfig& obj) { 
      DARABONBA_PTR_TO_JSON(AmbientSoundConfig, ambientSoundConfig_);
      DARABONBA_PTR_TO_JSON(AsrConfig, asrConfig_);
      DARABONBA_PTR_TO_JSON(AutoSpeechConfig, autoSpeechConfig_);
      DARABONBA_PTR_TO_JSON(AvatarConfig, avatarConfig_);
      DARABONBA_PTR_TO_JSON(AvatarUrl, avatarUrl_);
      DARABONBA_PTR_TO_JSON(AvatarUrlType, avatarUrlType_);
      DARABONBA_PTR_TO_JSON(BackChannelingConfig, backChannelingConfig_);
      DARABONBA_PTR_TO_JSON(BackChannelingConfigs, backChannelingConfigs_);
      DARABONBA_PTR_TO_JSON(EnableIntelligentSegment, enableIntelligentSegment_);
      DARABONBA_PTR_TO_JSON(EnablePushToTalk, enablePushToTalk_);
      DARABONBA_PTR_TO_JSON(ExperimentalConfig, experimentalConfig_);
      DARABONBA_PTR_TO_JSON(GracefulShutdown, gracefulShutdown_);
      DARABONBA_PTR_TO_JSON(Greeting, greeting_);
      DARABONBA_PTR_TO_JSON(InterruptConfig, interruptConfig_);
      DARABONBA_PTR_TO_JSON(LlmConfig, llmConfig_);
      DARABONBA_PTR_TO_JSON(MaxIdleTime, maxIdleTime_);
      DARABONBA_PTR_TO_JSON(TransferCallConfig, transferCallConfig_);
      DARABONBA_PTR_TO_JSON(TtsConfig, ttsConfig_);
      DARABONBA_PTR_TO_JSON(TurnDetectionConfig, turnDetectionConfig_);
      DARABONBA_PTR_TO_JSON(UserOfflineTimeout, userOfflineTimeout_);
      DARABONBA_PTR_TO_JSON(UserOnlineTimeout, userOnlineTimeout_);
      DARABONBA_PTR_TO_JSON(VcrConfig, vcrConfig_);
      DARABONBA_PTR_TO_JSON(VoiceprintConfig, voiceprintConfig_);
      DARABONBA_PTR_TO_JSON(Volume, volume_);
      DARABONBA_PTR_TO_JSON(WakeUpQuery, wakeUpQuery_);
      DARABONBA_PTR_TO_JSON(WorkflowOverrideParams, workflowOverrideParams_);
    };
    friend void from_json(const Darabonba::Json& j, AIAgentConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(AmbientSoundConfig, ambientSoundConfig_);
      DARABONBA_PTR_FROM_JSON(AsrConfig, asrConfig_);
      DARABONBA_PTR_FROM_JSON(AutoSpeechConfig, autoSpeechConfig_);
      DARABONBA_PTR_FROM_JSON(AvatarConfig, avatarConfig_);
      DARABONBA_PTR_FROM_JSON(AvatarUrl, avatarUrl_);
      DARABONBA_PTR_FROM_JSON(AvatarUrlType, avatarUrlType_);
      DARABONBA_PTR_FROM_JSON(BackChannelingConfig, backChannelingConfig_);
      DARABONBA_PTR_FROM_JSON(BackChannelingConfigs, backChannelingConfigs_);
      DARABONBA_PTR_FROM_JSON(EnableIntelligentSegment, enableIntelligentSegment_);
      DARABONBA_PTR_FROM_JSON(EnablePushToTalk, enablePushToTalk_);
      DARABONBA_PTR_FROM_JSON(ExperimentalConfig, experimentalConfig_);
      DARABONBA_PTR_FROM_JSON(GracefulShutdown, gracefulShutdown_);
      DARABONBA_PTR_FROM_JSON(Greeting, greeting_);
      DARABONBA_PTR_FROM_JSON(InterruptConfig, interruptConfig_);
      DARABONBA_PTR_FROM_JSON(LlmConfig, llmConfig_);
      DARABONBA_PTR_FROM_JSON(MaxIdleTime, maxIdleTime_);
      DARABONBA_PTR_FROM_JSON(TransferCallConfig, transferCallConfig_);
      DARABONBA_PTR_FROM_JSON(TtsConfig, ttsConfig_);
      DARABONBA_PTR_FROM_JSON(TurnDetectionConfig, turnDetectionConfig_);
      DARABONBA_PTR_FROM_JSON(UserOfflineTimeout, userOfflineTimeout_);
      DARABONBA_PTR_FROM_JSON(UserOnlineTimeout, userOnlineTimeout_);
      DARABONBA_PTR_FROM_JSON(VcrConfig, vcrConfig_);
      DARABONBA_PTR_FROM_JSON(VoiceprintConfig, voiceprintConfig_);
      DARABONBA_PTR_FROM_JSON(Volume, volume_);
      DARABONBA_PTR_FROM_JSON(WakeUpQuery, wakeUpQuery_);
      DARABONBA_PTR_FROM_JSON(WorkflowOverrideParams, workflowOverrideParams_);
    };
    AIAgentConfig() = default ;
    AIAgentConfig(const AIAgentConfig &) = default ;
    AIAgentConfig(AIAgentConfig &&) = default ;
    AIAgentConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AIAgentConfig() = default ;
    AIAgentConfig& operator=(const AIAgentConfig &) = default ;
    AIAgentConfig& operator=(AIAgentConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class VoiceprintConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const VoiceprintConfig& obj) { 
        DARABONBA_PTR_TO_JSON(RegistrationMode, registrationMode_);
        DARABONBA_PTR_TO_JSON(UseVoiceprint, useVoiceprint_);
        DARABONBA_PTR_TO_JSON(VoiceprintId, voiceprintId_);
      };
      friend void from_json(const Darabonba::Json& j, VoiceprintConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(RegistrationMode, registrationMode_);
        DARABONBA_PTR_FROM_JSON(UseVoiceprint, useVoiceprint_);
        DARABONBA_PTR_FROM_JSON(VoiceprintId, voiceprintId_);
      };
      VoiceprintConfig() = default ;
      VoiceprintConfig(const VoiceprintConfig &) = default ;
      VoiceprintConfig(VoiceprintConfig &&) = default ;
      VoiceprintConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~VoiceprintConfig() = default ;
      VoiceprintConfig& operator=(const VoiceprintConfig &) = default ;
      VoiceprintConfig& operator=(VoiceprintConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->registrationMode_ == nullptr
        && this->useVoiceprint_ == nullptr && this->voiceprintId_ == nullptr; };
      // registrationMode Field Functions 
      bool hasRegistrationMode() const { return this->registrationMode_ != nullptr;};
      void deleteRegistrationMode() { this->registrationMode_ = nullptr;};
      inline string getRegistrationMode() const { DARABONBA_PTR_GET_DEFAULT(registrationMode_, "") };
      inline VoiceprintConfig& setRegistrationMode(string registrationMode) { DARABONBA_PTR_SET_VALUE(registrationMode_, registrationMode) };


      // useVoiceprint Field Functions 
      bool hasUseVoiceprint() const { return this->useVoiceprint_ != nullptr;};
      void deleteUseVoiceprint() { this->useVoiceprint_ = nullptr;};
      inline bool getUseVoiceprint() const { DARABONBA_PTR_GET_DEFAULT(useVoiceprint_, false) };
      inline VoiceprintConfig& setUseVoiceprint(bool useVoiceprint) { DARABONBA_PTR_SET_VALUE(useVoiceprint_, useVoiceprint) };


      // voiceprintId Field Functions 
      bool hasVoiceprintId() const { return this->voiceprintId_ != nullptr;};
      void deleteVoiceprintId() { this->voiceprintId_ = nullptr;};
      inline string getVoiceprintId() const { DARABONBA_PTR_GET_DEFAULT(voiceprintId_, "") };
      inline VoiceprintConfig& setVoiceprintId(string voiceprintId) { DARABONBA_PTR_SET_VALUE(voiceprintId_, voiceprintId) };


    protected:
      // The voiceprint registration mode. Default value: Explicit. Valid values:
      //   | Value | Description |
      //   |-------|-------------|
      //   | Explicit | Explicit registration mode. The user must upload audio through the voiceprint registration API in advance to complete the registration. |
      //   | Implicit | Implicit registration mode. The user\"s voice is automatically collected during the conversation to generate voiceprint features. |
      shared_ptr<string> registrationMode_ {};
      // Specifies whether to use voiceprint recognition. Default value: false. When voiceprint recognition is enabled, a valid voiceprint ID must be passed.
      shared_ptr<bool> useVoiceprint_ {};
      // The unique identity ID for voiceprint recognition. Default value: empty. The passed voiceprint ID must have been registered through the voiceprint registration API. For the API documentation, refer to [Register voiceprint](https://help.aliyun.com/document_detail/2964738.html).
      shared_ptr<string> voiceprintId_ {};
    };

    class VcrConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const VcrConfig& obj) { 
        DARABONBA_PTR_TO_JSON(Equipment, equipment_);
        DARABONBA_PTR_TO_JSON(HeadMotion, headMotion_);
        DARABONBA_PTR_TO_JSON(InvalidFrameMotion, invalidFrameMotion_);
        DARABONBA_PTR_TO_JSON(LookAway, lookAway_);
        DARABONBA_PTR_TO_JSON(PeopleCount, peopleCount_);
        DARABONBA_PTR_TO_JSON(StillFrameMotion, stillFrameMotion_);
      };
      friend void from_json(const Darabonba::Json& j, VcrConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(Equipment, equipment_);
        DARABONBA_PTR_FROM_JSON(HeadMotion, headMotion_);
        DARABONBA_PTR_FROM_JSON(InvalidFrameMotion, invalidFrameMotion_);
        DARABONBA_PTR_FROM_JSON(LookAway, lookAway_);
        DARABONBA_PTR_FROM_JSON(PeopleCount, peopleCount_);
        DARABONBA_PTR_FROM_JSON(StillFrameMotion, stillFrameMotion_);
      };
      VcrConfig() = default ;
      VcrConfig(const VcrConfig &) = default ;
      VcrConfig(VcrConfig &&) = default ;
      VcrConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~VcrConfig() = default ;
      VcrConfig& operator=(const VcrConfig &) = default ;
      VcrConfig& operator=(VcrConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class StillFrameMotion : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const StillFrameMotion& obj) { 
          DARABONBA_PTR_TO_JSON(CallbackDelay, callbackDelay_);
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        };
        friend void from_json(const Darabonba::Json& j, StillFrameMotion& obj) { 
          DARABONBA_PTR_FROM_JSON(CallbackDelay, callbackDelay_);
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        };
        StillFrameMotion() = default ;
        StillFrameMotion(const StillFrameMotion &) = default ;
        StillFrameMotion(StillFrameMotion &&) = default ;
        StillFrameMotion(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~StillFrameMotion() = default ;
        StillFrameMotion& operator=(const StillFrameMotion &) = default ;
        StillFrameMotion& operator=(StillFrameMotion &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->callbackDelay_ == nullptr
        && this->enabled_ == nullptr; };
        // callbackDelay Field Functions 
        bool hasCallbackDelay() const { return this->callbackDelay_ != nullptr;};
        void deleteCallbackDelay() { this->callbackDelay_ = nullptr;};
        inline int32_t getCallbackDelay() const { DARABONBA_PTR_GET_DEFAULT(callbackDelay_, 0) };
        inline StillFrameMotion& setCallbackDelay(int32_t callbackDelay) { DARABONBA_PTR_SET_VALUE(callbackDelay_, callbackDelay) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline StillFrameMotion& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      protected:
        // The delay for still frame detection notifications. If set, the notification is triggered after a still frame persists for the specified duration. Unit: milliseconds. Default value: null. If left empty, the console configuration is used during the call. Valid values: 200 to 5000.
        shared_ptr<int32_t> callbackDelay_ {};
        // Specifies whether to enable still frame detection. Default value: false.
        shared_ptr<bool> enabled_ {};
      };

      class PeopleCount : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PeopleCount& obj) { 
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        };
        friend void from_json(const Darabonba::Json& j, PeopleCount& obj) { 
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        };
        PeopleCount() = default ;
        PeopleCount(const PeopleCount &) = default ;
        PeopleCount(PeopleCount &&) = default ;
        PeopleCount(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PeopleCount() = default ;
        PeopleCount& operator=(const PeopleCount &) = default ;
        PeopleCount& operator=(PeopleCount &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->enabled_ == nullptr; };
        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline PeopleCount& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      protected:
        // Specifies whether to enable the feature. Default value: false.
        shared_ptr<bool> enabled_ {};
      };

      class LookAway : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LookAway& obj) { 
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        };
        friend void from_json(const Darabonba::Json& j, LookAway& obj) { 
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        };
        LookAway() = default ;
        LookAway(const LookAway &) = default ;
        LookAway(LookAway &&) = default ;
        LookAway(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LookAway() = default ;
        LookAway& operator=(const LookAway &) = default ;
        LookAway& operator=(LookAway &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->enabled_ == nullptr; };
        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline LookAway& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      protected:
        // Specifies whether to enable look-away detection. Default value: false.
        shared_ptr<bool> enabled_ {};
      };

      class InvalidFrameMotion : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InvalidFrameMotion& obj) { 
          DARABONBA_PTR_TO_JSON(CallbackDelay, callbackDelay_);
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        };
        friend void from_json(const Darabonba::Json& j, InvalidFrameMotion& obj) { 
          DARABONBA_PTR_FROM_JSON(CallbackDelay, callbackDelay_);
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        };
        InvalidFrameMotion() = default ;
        InvalidFrameMotion(const InvalidFrameMotion &) = default ;
        InvalidFrameMotion(InvalidFrameMotion &&) = default ;
        InvalidFrameMotion(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InvalidFrameMotion() = default ;
        InvalidFrameMotion& operator=(const InvalidFrameMotion &) = default ;
        InvalidFrameMotion& operator=(InvalidFrameMotion &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->callbackDelay_ == nullptr
        && this->enabled_ == nullptr; };
        // callbackDelay Field Functions 
        bool hasCallbackDelay() const { return this->callbackDelay_ != nullptr;};
        void deleteCallbackDelay() { this->callbackDelay_ = nullptr;};
        inline int32_t getCallbackDelay() const { DARABONBA_PTR_GET_DEFAULT(callbackDelay_, 0) };
        inline InvalidFrameMotion& setCallbackDelay(int32_t callbackDelay) { DARABONBA_PTR_SET_VALUE(callbackDelay_, callbackDelay) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline InvalidFrameMotion& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      protected:
        // The delay for invalid frame detection notifications. If set, the notification is triggered after an invalid frame persists for the specified duration. Unit: milliseconds. Default value: null. If left empty, the console configuration is used during the call. Valid values: 200 to 5000.
        shared_ptr<int32_t> callbackDelay_ {};
        // Specifies whether to enable invalid frame detection.
        shared_ptr<bool> enabled_ {};
      };

      class HeadMotion : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const HeadMotion& obj) { 
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        };
        friend void from_json(const Darabonba::Json& j, HeadMotion& obj) { 
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        };
        HeadMotion() = default ;
        HeadMotion(const HeadMotion &) = default ;
        HeadMotion(HeadMotion &&) = default ;
        HeadMotion(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~HeadMotion() = default ;
        HeadMotion& operator=(const HeadMotion &) = default ;
        HeadMotion& operator=(HeadMotion &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->enabled_ == nullptr; };
        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline HeadMotion& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      protected:
        // Specifies whether to enable head motion recognition. Default value: false.
        shared_ptr<bool> enabled_ {};
      };

      class Equipment : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Equipment& obj) { 
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        };
        friend void from_json(const Darabonba::Json& j, Equipment& obj) { 
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        };
        Equipment() = default ;
        Equipment(const Equipment &) = default ;
        Equipment(Equipment &&) = default ;
        Equipment(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Equipment() = default ;
        Equipment& operator=(const Equipment &) = default ;
        Equipment& operator=(Equipment &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->enabled_ == nullptr; };
        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Equipment& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      protected:
        // Specifies whether to enable prohibited device detection. Default value: false.
        shared_ptr<bool> enabled_ {};
      };

      virtual bool empty() const override { return this->equipment_ == nullptr
        && this->headMotion_ == nullptr && this->invalidFrameMotion_ == nullptr && this->lookAway_ == nullptr && this->peopleCount_ == nullptr && this->stillFrameMotion_ == nullptr; };
      // equipment Field Functions 
      bool hasEquipment() const { return this->equipment_ != nullptr;};
      void deleteEquipment() { this->equipment_ = nullptr;};
      inline const VcrConfig::Equipment & getEquipment() const { DARABONBA_PTR_GET_CONST(equipment_, VcrConfig::Equipment) };
      inline VcrConfig::Equipment getEquipment() { DARABONBA_PTR_GET(equipment_, VcrConfig::Equipment) };
      inline VcrConfig& setEquipment(const VcrConfig::Equipment & equipment) { DARABONBA_PTR_SET_VALUE(equipment_, equipment) };
      inline VcrConfig& setEquipment(VcrConfig::Equipment && equipment) { DARABONBA_PTR_SET_RVALUE(equipment_, equipment) };


      // headMotion Field Functions 
      bool hasHeadMotion() const { return this->headMotion_ != nullptr;};
      void deleteHeadMotion() { this->headMotion_ = nullptr;};
      inline const VcrConfig::HeadMotion & getHeadMotion() const { DARABONBA_PTR_GET_CONST(headMotion_, VcrConfig::HeadMotion) };
      inline VcrConfig::HeadMotion getHeadMotion() { DARABONBA_PTR_GET(headMotion_, VcrConfig::HeadMotion) };
      inline VcrConfig& setHeadMotion(const VcrConfig::HeadMotion & headMotion) { DARABONBA_PTR_SET_VALUE(headMotion_, headMotion) };
      inline VcrConfig& setHeadMotion(VcrConfig::HeadMotion && headMotion) { DARABONBA_PTR_SET_RVALUE(headMotion_, headMotion) };


      // invalidFrameMotion Field Functions 
      bool hasInvalidFrameMotion() const { return this->invalidFrameMotion_ != nullptr;};
      void deleteInvalidFrameMotion() { this->invalidFrameMotion_ = nullptr;};
      inline const VcrConfig::InvalidFrameMotion & getInvalidFrameMotion() const { DARABONBA_PTR_GET_CONST(invalidFrameMotion_, VcrConfig::InvalidFrameMotion) };
      inline VcrConfig::InvalidFrameMotion getInvalidFrameMotion() { DARABONBA_PTR_GET(invalidFrameMotion_, VcrConfig::InvalidFrameMotion) };
      inline VcrConfig& setInvalidFrameMotion(const VcrConfig::InvalidFrameMotion & invalidFrameMotion) { DARABONBA_PTR_SET_VALUE(invalidFrameMotion_, invalidFrameMotion) };
      inline VcrConfig& setInvalidFrameMotion(VcrConfig::InvalidFrameMotion && invalidFrameMotion) { DARABONBA_PTR_SET_RVALUE(invalidFrameMotion_, invalidFrameMotion) };


      // lookAway Field Functions 
      bool hasLookAway() const { return this->lookAway_ != nullptr;};
      void deleteLookAway() { this->lookAway_ = nullptr;};
      inline const VcrConfig::LookAway & getLookAway() const { DARABONBA_PTR_GET_CONST(lookAway_, VcrConfig::LookAway) };
      inline VcrConfig::LookAway getLookAway() { DARABONBA_PTR_GET(lookAway_, VcrConfig::LookAway) };
      inline VcrConfig& setLookAway(const VcrConfig::LookAway & lookAway) { DARABONBA_PTR_SET_VALUE(lookAway_, lookAway) };
      inline VcrConfig& setLookAway(VcrConfig::LookAway && lookAway) { DARABONBA_PTR_SET_RVALUE(lookAway_, lookAway) };


      // peopleCount Field Functions 
      bool hasPeopleCount() const { return this->peopleCount_ != nullptr;};
      void deletePeopleCount() { this->peopleCount_ = nullptr;};
      inline const VcrConfig::PeopleCount & getPeopleCount() const { DARABONBA_PTR_GET_CONST(peopleCount_, VcrConfig::PeopleCount) };
      inline VcrConfig::PeopleCount getPeopleCount() { DARABONBA_PTR_GET(peopleCount_, VcrConfig::PeopleCount) };
      inline VcrConfig& setPeopleCount(const VcrConfig::PeopleCount & peopleCount) { DARABONBA_PTR_SET_VALUE(peopleCount_, peopleCount) };
      inline VcrConfig& setPeopleCount(VcrConfig::PeopleCount && peopleCount) { DARABONBA_PTR_SET_RVALUE(peopleCount_, peopleCount) };


      // stillFrameMotion Field Functions 
      bool hasStillFrameMotion() const { return this->stillFrameMotion_ != nullptr;};
      void deleteStillFrameMotion() { this->stillFrameMotion_ = nullptr;};
      inline const VcrConfig::StillFrameMotion & getStillFrameMotion() const { DARABONBA_PTR_GET_CONST(stillFrameMotion_, VcrConfig::StillFrameMotion) };
      inline VcrConfig::StillFrameMotion getStillFrameMotion() { DARABONBA_PTR_GET(stillFrameMotion_, VcrConfig::StillFrameMotion) };
      inline VcrConfig& setStillFrameMotion(const VcrConfig::StillFrameMotion & stillFrameMotion) { DARABONBA_PTR_SET_VALUE(stillFrameMotion_, stillFrameMotion) };
      inline VcrConfig& setStillFrameMotion(VcrConfig::StillFrameMotion && stillFrameMotion) { DARABONBA_PTR_SET_RVALUE(stillFrameMotion_, stillFrameMotion) };


    protected:
      // The device recognition configuration.
      shared_ptr<VcrConfig::Equipment> equipment_ {};
      // The head motion recognition configuration.
      shared_ptr<VcrConfig::HeadMotion> headMotion_ {};
      // The parameter settings for invalid frame detection.
      shared_ptr<VcrConfig::InvalidFrameMotion> invalidFrameMotion_ {};
      // The look-away detection configuration.
      shared_ptr<VcrConfig::LookAway> lookAway_ {};
      // The people counting feature configuration.
      shared_ptr<VcrConfig::PeopleCount> peopleCount_ {};
      // The still frame detection configuration.
      shared_ptr<VcrConfig::StillFrameMotion> stillFrameMotion_ {};
    };

    class TurnDetectionConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TurnDetectionConfig& obj) { 
        DARABONBA_PTR_TO_JSON(Eagerness, eagerness_);
        DARABONBA_PTR_TO_JSON(Mode, mode_);
        DARABONBA_PTR_TO_JSON(SemanticWaitDuration, semanticWaitDuration_);
        DARABONBA_PTR_TO_JSON(TurnEndWords, turnEndWords_);
      };
      friend void from_json(const Darabonba::Json& j, TurnDetectionConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(Eagerness, eagerness_);
        DARABONBA_PTR_FROM_JSON(Mode, mode_);
        DARABONBA_PTR_FROM_JSON(SemanticWaitDuration, semanticWaitDuration_);
        DARABONBA_PTR_FROM_JSON(TurnEndWords, turnEndWords_);
      };
      TurnDetectionConfig() = default ;
      TurnDetectionConfig(const TurnDetectionConfig &) = default ;
      TurnDetectionConfig(TurnDetectionConfig &&) = default ;
      TurnDetectionConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TurnDetectionConfig() = default ;
      TurnDetectionConfig& operator=(const TurnDetectionConfig &) = default ;
      TurnDetectionConfig& operator=(TurnDetectionConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->eagerness_ == nullptr
        && this->mode_ == nullptr && this->semanticWaitDuration_ == nullptr && this->turnEndWords_ == nullptr; };
      // eagerness Field Functions 
      bool hasEagerness() const { return this->eagerness_ != nullptr;};
      void deleteEagerness() { this->eagerness_ = nullptr;};
      inline string getEagerness() const { DARABONBA_PTR_GET_DEFAULT(eagerness_, "") };
      inline TurnDetectionConfig& setEagerness(string eagerness) { DARABONBA_PTR_SET_VALUE(eagerness_, eagerness) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline TurnDetectionConfig& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // semanticWaitDuration Field Functions 
      bool hasSemanticWaitDuration() const { return this->semanticWaitDuration_ != nullptr;};
      void deleteSemanticWaitDuration() { this->semanticWaitDuration_ = nullptr;};
      inline int32_t getSemanticWaitDuration() const { DARABONBA_PTR_GET_DEFAULT(semanticWaitDuration_, 0) };
      inline TurnDetectionConfig& setSemanticWaitDuration(int32_t semanticWaitDuration) { DARABONBA_PTR_SET_VALUE(semanticWaitDuration_, semanticWaitDuration) };


      // turnEndWords Field Functions 
      bool hasTurnEndWords() const { return this->turnEndWords_ != nullptr;};
      void deleteTurnEndWords() { this->turnEndWords_ = nullptr;};
      inline const vector<string> & getTurnEndWords() const { DARABONBA_PTR_GET_CONST(turnEndWords_, vector<string>) };
      inline vector<string> getTurnEndWords() { DARABONBA_PTR_GET(turnEndWords_, vector<string>) };
      inline TurnDetectionConfig& setTurnEndWords(const vector<string> & turnEndWords) { DARABONBA_PTR_SET_VALUE(turnEndWords_, turnEndWords) };
      inline TurnDetectionConfig& setTurnEndWords(vector<string> && turnEndWords) { DARABONBA_PTR_SET_RVALUE(turnEndWords_, turnEndWords) };


    protected:
      // The eagerness level. This parameter takes effect only in Semantic mode. It controls the speed at which the AI starts responding after detecting a pause. Valid values:
      // - "Low": Patient waiting. The maximum waiting time is 6 seconds, which reduces the risk of being interrupted.
      // - "Medium": Balanced waiting. The maximum waiting time is 4 seconds, which is suitable for most scenarios.
      // - "High": Fast response. The maximum waiting time is 2 seconds, which improves speed but may increase the risk of false cuts.
      // Default value: empty.
      shared_ptr<string> eagerness_ {};
      // The turn detection mode. Valid values:
      // - Normal (default): Normal mode. AI is not used to determine semantics.
      // - Semantic: Semantic mode. AI is used to determine whether the user has finished speaking based on the context semantics.
      shared_ptr<string> mode_ {};
      // The pause determination time in AI mode. Unit: milliseconds. Default value: -1. Valid values:
      // - -1: AI automatically determines the appropriate waiting time.
      // - 0 to 10000: A custom waiting time. Set this value to 0 to 1500 milliseconds.
      // > This parameter is invalid in normal mode.
      shared_ptr<int32_t> semanticWaitDuration_ {};
      // The list of keywords used to determine the end of a user\"s turn.
      shared_ptr<vector<string>> turnEndWords_ {};
    };

    class TtsConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TtsConfig& obj) { 
        DARABONBA_PTR_TO_JSON(Emotion, emotion_);
        DARABONBA_PTR_TO_JSON(HotFix, hotFix_);
        DARABONBA_PTR_TO_JSON(Instruction, instruction_);
        DARABONBA_PTR_TO_JSON(LanguageId, languageId_);
        DARABONBA_PTR_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(PronunciationRules, pronunciationRules_);
        DARABONBA_PTR_TO_JSON(SpeechRate, speechRate_);
        DARABONBA_PTR_TO_JSON(VoiceId, voiceId_);
        DARABONBA_PTR_TO_JSON(VoiceIdList, voiceIdList_);
      };
      friend void from_json(const Darabonba::Json& j, TtsConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(Emotion, emotion_);
        DARABONBA_PTR_FROM_JSON(HotFix, hotFix_);
        DARABONBA_PTR_FROM_JSON(Instruction, instruction_);
        DARABONBA_PTR_FROM_JSON(LanguageId, languageId_);
        DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(PronunciationRules, pronunciationRules_);
        DARABONBA_PTR_FROM_JSON(SpeechRate, speechRate_);
        DARABONBA_PTR_FROM_JSON(VoiceId, voiceId_);
        DARABONBA_PTR_FROM_JSON(VoiceIdList, voiceIdList_);
      };
      TtsConfig() = default ;
      TtsConfig(const TtsConfig &) = default ;
      TtsConfig(TtsConfig &&) = default ;
      TtsConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TtsConfig() = default ;
      TtsConfig& operator=(const TtsConfig &) = default ;
      TtsConfig& operator=(TtsConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class PronunciationRules : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PronunciationRules& obj) { 
          DARABONBA_PTR_TO_JSON(Pronunciation, pronunciation_);
          DARABONBA_PTR_TO_JSON(Type, type_);
          DARABONBA_PTR_TO_JSON(Word, word_);
        };
        friend void from_json(const Darabonba::Json& j, PronunciationRules& obj) { 
          DARABONBA_PTR_FROM_JSON(Pronunciation, pronunciation_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
          DARABONBA_PTR_FROM_JSON(Word, word_);
        };
        PronunciationRules() = default ;
        PronunciationRules(const PronunciationRules &) = default ;
        PronunciationRules(PronunciationRules &&) = default ;
        PronunciationRules(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PronunciationRules() = default ;
        PronunciationRules& operator=(const PronunciationRules &) = default ;
        PronunciationRules& operator=(PronunciationRules &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->pronunciation_ == nullptr
        && this->type_ == nullptr && this->word_ == nullptr; };
        // pronunciation Field Functions 
        bool hasPronunciation() const { return this->pronunciation_ != nullptr;};
        void deletePronunciation() { this->pronunciation_ = nullptr;};
        inline string getPronunciation() const { DARABONBA_PTR_GET_DEFAULT(pronunciation_, "") };
        inline PronunciationRules& setPronunciation(string pronunciation) { DARABONBA_PTR_SET_VALUE(pronunciation_, pronunciation) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline PronunciationRules& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // word Field Functions 
        bool hasWord() const { return this->word_ != nullptr;};
        void deleteWord() { this->word_ = nullptr;};
        inline string getWord() const { DARABONBA_PTR_GET_DEFAULT(word_, "") };
        inline PronunciationRules& setWord(string word) { DARABONBA_PTR_SET_VALUE(word_, word) };


      protected:
        // The target pronunciation. The length must be less than 10 characters. The pronunciation must consist of Chinese characters and cannot contain spaces.
        shared_ptr<string> pronunciation_ {};
        // The specific pronunciation rule type. Valid values:
        // - replacement: Directly replaces the word with the pronunciation.
        shared_ptr<string> type_ {};
        // The word to be replaced. The length must be less than 10 characters. The word must consist of Chinese characters and cannot contain spaces.
        shared_ptr<string> word_ {};
      };

      virtual bool empty() const override { return this->emotion_ == nullptr
        && this->hotFix_ == nullptr && this->instruction_ == nullptr && this->languageId_ == nullptr && this->modelId_ == nullptr && this->pronunciationRules_ == nullptr
        && this->speechRate_ == nullptr && this->voiceId_ == nullptr && this->voiceIdList_ == nullptr; };
      // emotion Field Functions 
      bool hasEmotion() const { return this->emotion_ != nullptr;};
      void deleteEmotion() { this->emotion_ = nullptr;};
      inline string getEmotion() const { DARABONBA_PTR_GET_DEFAULT(emotion_, "") };
      inline TtsConfig& setEmotion(string emotion) { DARABONBA_PTR_SET_VALUE(emotion_, emotion) };


      // hotFix Field Functions 
      bool hasHotFix() const { return this->hotFix_ != nullptr;};
      void deleteHotFix() { this->hotFix_ = nullptr;};
      inline string getHotFix() const { DARABONBA_PTR_GET_DEFAULT(hotFix_, "") };
      inline TtsConfig& setHotFix(string hotFix) { DARABONBA_PTR_SET_VALUE(hotFix_, hotFix) };


      // instruction Field Functions 
      bool hasInstruction() const { return this->instruction_ != nullptr;};
      void deleteInstruction() { this->instruction_ = nullptr;};
      inline string getInstruction() const { DARABONBA_PTR_GET_DEFAULT(instruction_, "") };
      inline TtsConfig& setInstruction(string instruction) { DARABONBA_PTR_SET_VALUE(instruction_, instruction) };


      // languageId Field Functions 
      bool hasLanguageId() const { return this->languageId_ != nullptr;};
      void deleteLanguageId() { this->languageId_ = nullptr;};
      inline string getLanguageId() const { DARABONBA_PTR_GET_DEFAULT(languageId_, "") };
      inline TtsConfig& setLanguageId(string languageId) { DARABONBA_PTR_SET_VALUE(languageId_, languageId) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
      inline TtsConfig& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      // pronunciationRules Field Functions 
      bool hasPronunciationRules() const { return this->pronunciationRules_ != nullptr;};
      void deletePronunciationRules() { this->pronunciationRules_ = nullptr;};
      inline const vector<TtsConfig::PronunciationRules> & getPronunciationRules() const { DARABONBA_PTR_GET_CONST(pronunciationRules_, vector<TtsConfig::PronunciationRules>) };
      inline vector<TtsConfig::PronunciationRules> getPronunciationRules() { DARABONBA_PTR_GET(pronunciationRules_, vector<TtsConfig::PronunciationRules>) };
      inline TtsConfig& setPronunciationRules(const vector<TtsConfig::PronunciationRules> & pronunciationRules) { DARABONBA_PTR_SET_VALUE(pronunciationRules_, pronunciationRules) };
      inline TtsConfig& setPronunciationRules(vector<TtsConfig::PronunciationRules> && pronunciationRules) { DARABONBA_PTR_SET_RVALUE(pronunciationRules_, pronunciationRules) };


      // speechRate Field Functions 
      bool hasSpeechRate() const { return this->speechRate_ != nullptr;};
      void deleteSpeechRate() { this->speechRate_ = nullptr;};
      inline double getSpeechRate() const { DARABONBA_PTR_GET_DEFAULT(speechRate_, 0.0) };
      inline TtsConfig& setSpeechRate(double speechRate) { DARABONBA_PTR_SET_VALUE(speechRate_, speechRate) };


      // voiceId Field Functions 
      bool hasVoiceId() const { return this->voiceId_ != nullptr;};
      void deleteVoiceId() { this->voiceId_ = nullptr;};
      inline string getVoiceId() const { DARABONBA_PTR_GET_DEFAULT(voiceId_, "") };
      inline TtsConfig& setVoiceId(string voiceId) { DARABONBA_PTR_SET_VALUE(voiceId_, voiceId) };


      // voiceIdList Field Functions 
      bool hasVoiceIdList() const { return this->voiceIdList_ != nullptr;};
      void deleteVoiceIdList() { this->voiceIdList_ = nullptr;};
      inline const vector<string> & getVoiceIdList() const { DARABONBA_PTR_GET_CONST(voiceIdList_, vector<string>) };
      inline vector<string> getVoiceIdList() { DARABONBA_PTR_GET(voiceIdList_, vector<string>) };
      inline TtsConfig& setVoiceIdList(const vector<string> & voiceIdList) { DARABONBA_PTR_SET_VALUE(voiceIdList_, voiceIdList) };
      inline TtsConfig& setVoiceIdList(vector<string> && voiceIdList) { DARABONBA_PTR_SET_RVALUE(voiceIdList_, voiceIdList) };


    protected:
      // The emotion. Currently, only minimax is supported. minimax supports the following 7 emotions:
      // - happy: Happy
      // - sad: Sad
      // - angry: Angry
      // - fearful: Fearful
      // - disgusted: Disgusted
      // - surprised: Surprised
      // - calm: Neutral
      shared_ptr<string> emotion_ {};
      // The TTS pronunciation correction and text replacement.
      shared_ptr<string> hotFix_ {};
      // The TTS natural language instruction control.
      shared_ptr<string> instruction_ {};
      // The language ID. Currently, only minimax is supported. Default value: empty. This parameter enhances the recognition capability for specified minor languages and dialects. Setting this parameter can improve the voice performance in specified minor language or dialect scenarios. If the minor language type is not clear, you can set this parameter to "auto", and the model will automatically determine the minor language type. Valid values:
      // <details>
      // <summary>Supported languages</summary>
      // - Chinese: Chinese
      // - Chinese,Yue: Cantonese
      // - English: English
      // - Arabic: Arabic
      // - Russian: Russian
      // - Spanish: Spanish
      // - French: French
      // - Portuguese: Portuguese
      // - German: German
      // - Turkish: Turkish
      // - Dutch: Dutch
      // - Ukrainian: Ukrainian
      // - Vietnamese: Vietnamese
      // - Indonesian: Indonesian
      // - Japanese: Japanese
      // - Italian: Italian
      // - Korean: Korean
      // - Thai: Thai
      // - Polish: Polish
      // - Romanian: Romanian
      // - Greek: Greek
      // - Czech: Czech
      // - Finnish: Finnish
      // - Hindi: Hindi
      // - auto: Automatic detection
      // </details>
      shared_ptr<string> languageId_ {};
      // The model ID. Currently, only minimax is supported. Valid values:
      // speech-01-turbo and speech-02-turbo.
      shared_ptr<string> modelId_ {};
      // The TTS pronunciation rules. The array length cannot exceed 20. The rules are executed in sequence.
      shared_ptr<vector<TtsConfig::PronunciationRules>> pronunciationRules_ {};
      // The speech rate. This parameter is supported on all platforms.
      // For cosyvoice, the default value is 1.0, and the valid range is 0.5 to 2.0.
      // For minimax, the default value is 1.0, and the valid range is 0.5 to 2.0.
      shared_ptr<double> speechRate_ {};
      // The voice ID. Changes take effect in the next sentence. If not specified, the voice ID configured in the agent template is used. This parameter applies only to preset TTS. The input length cannot exceed 64 characters. For valid values, refer to [Intelligent speech effect examples](https://help.aliyun.com/document_detail/449563.html).
      shared_ptr<string> voiceId_ {};
      // The list of available voices.
      shared_ptr<vector<string>> voiceIdList_ {};
    };

    class TransferCallConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TransferCallConfig& obj) { 
        DARABONBA_PTR_TO_JSON(CalledNumber, calledNumber_);
        DARABONBA_PTR_TO_JSON(CallerNumber, callerNumber_);
        DARABONBA_PTR_TO_JSON(ForwardTranscriptionEnabled, forwardTranscriptionEnabled_);
        DARABONBA_PTR_TO_JSON(SipDomain, sipDomain_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, TransferCallConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(CalledNumber, calledNumber_);
        DARABONBA_PTR_FROM_JSON(CallerNumber, callerNumber_);
        DARABONBA_PTR_FROM_JSON(ForwardTranscriptionEnabled, forwardTranscriptionEnabled_);
        DARABONBA_PTR_FROM_JSON(SipDomain, sipDomain_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      TransferCallConfig() = default ;
      TransferCallConfig(const TransferCallConfig &) = default ;
      TransferCallConfig(TransferCallConfig &&) = default ;
      TransferCallConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TransferCallConfig() = default ;
      TransferCallConfig& operator=(const TransferCallConfig &) = default ;
      TransferCallConfig& operator=(TransferCallConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->calledNumber_ == nullptr
        && this->callerNumber_ == nullptr && this->forwardTranscriptionEnabled_ == nullptr && this->sipDomain_ == nullptr && this->type_ == nullptr; };
      // calledNumber Field Functions 
      bool hasCalledNumber() const { return this->calledNumber_ != nullptr;};
      void deleteCalledNumber() { this->calledNumber_ = nullptr;};
      inline string getCalledNumber() const { DARABONBA_PTR_GET_DEFAULT(calledNumber_, "") };
      inline TransferCallConfig& setCalledNumber(string calledNumber) { DARABONBA_PTR_SET_VALUE(calledNumber_, calledNumber) };


      // callerNumber Field Functions 
      bool hasCallerNumber() const { return this->callerNumber_ != nullptr;};
      void deleteCallerNumber() { this->callerNumber_ = nullptr;};
      inline string getCallerNumber() const { DARABONBA_PTR_GET_DEFAULT(callerNumber_, "") };
      inline TransferCallConfig& setCallerNumber(string callerNumber) { DARABONBA_PTR_SET_VALUE(callerNumber_, callerNumber) };


      // forwardTranscriptionEnabled Field Functions 
      bool hasForwardTranscriptionEnabled() const { return this->forwardTranscriptionEnabled_ != nullptr;};
      void deleteForwardTranscriptionEnabled() { this->forwardTranscriptionEnabled_ = nullptr;};
      inline bool getForwardTranscriptionEnabled() const { DARABONBA_PTR_GET_DEFAULT(forwardTranscriptionEnabled_, false) };
      inline TransferCallConfig& setForwardTranscriptionEnabled(bool forwardTranscriptionEnabled) { DARABONBA_PTR_SET_VALUE(forwardTranscriptionEnabled_, forwardTranscriptionEnabled) };


      // sipDomain Field Functions 
      bool hasSipDomain() const { return this->sipDomain_ != nullptr;};
      void deleteSipDomain() { this->sipDomain_ = nullptr;};
      inline string getSipDomain() const { DARABONBA_PTR_GET_DEFAULT(sipDomain_, "") };
      inline TransferCallConfig& setSipDomain(string sipDomain) { DARABONBA_PTR_SET_VALUE(sipDomain_, sipDomain) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline int32_t getType() const { DARABONBA_PTR_GET_DEFAULT(type_, 0) };
      inline TransferCallConfig& setType(int32_t type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The default transfer number. This is a backup number. You must still explicitly specify the called number when initiating a call transfer.
      shared_ptr<string> calledNumber_ {};
      // The caller number used for call transfers. Configuring this field enables the RTC call transfer capability. If this field is not configured, the behavior remains unchanged.
      shared_ptr<string> callerNumber_ {};
      // Specifies whether to perform real-time speech recognition for both parties (the RTC user and the transferred phone user) after the transfer is connected. If enabled, the recognition results are pushed to the client as subtitles through the RTC message channel and written to the call record. Valid values:
      // * true (default): Enabled.
      // * false: Disabled. Subtitles and call records are not generated during the transfer.
      shared_ptr<bool> forwardTranscriptionEnabled_ {};
      // The custom SIP egress gateway address. This parameter is required only when Type is set to 1.
      shared_ptr<string> sipDomain_ {};
      // Valid values:
      // * 0 (default): Alibaba Cloud communication route.
      // * 1: Custom SIP route.
      shared_ptr<int32_t> type_ {};
    };

    class LlmConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const LlmConfig& obj) { 
        DARABONBA_PTR_TO_JSON(BailianAppParams, bailianAppParams_);
        DARABONBA_PTR_TO_JSON(FunctionMap, functionMap_);
        DARABONBA_PTR_TO_JSON(HistorySyncWithTTS, historySyncWithTTS_);
        DARABONBA_PTR_TO_JSON(LlmCompleteReply, llmCompleteReply_);
        DARABONBA_PTR_TO_JSON(LlmHistory, llmHistory_);
        DARABONBA_PTR_TO_JSON(LlmHistoryLimit, llmHistoryLimit_);
        DARABONBA_PTR_TO_JSON(LlmSystemPrompt, llmSystemPrompt_);
        DARABONBA_PTR_TO_JSON(OpenAIExtraQuery, openAIExtraQuery_);
        DARABONBA_PTR_TO_JSON(OutputMaxDelay, outputMaxDelay_);
        DARABONBA_PTR_TO_JSON(OutputMinLength, outputMinLength_);
      };
      friend void from_json(const Darabonba::Json& j, LlmConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(BailianAppParams, bailianAppParams_);
        DARABONBA_PTR_FROM_JSON(FunctionMap, functionMap_);
        DARABONBA_PTR_FROM_JSON(HistorySyncWithTTS, historySyncWithTTS_);
        DARABONBA_PTR_FROM_JSON(LlmCompleteReply, llmCompleteReply_);
        DARABONBA_PTR_FROM_JSON(LlmHistory, llmHistory_);
        DARABONBA_PTR_FROM_JSON(LlmHistoryLimit, llmHistoryLimit_);
        DARABONBA_PTR_FROM_JSON(LlmSystemPrompt, llmSystemPrompt_);
        DARABONBA_PTR_FROM_JSON(OpenAIExtraQuery, openAIExtraQuery_);
        DARABONBA_PTR_FROM_JSON(OutputMaxDelay, outputMaxDelay_);
        DARABONBA_PTR_FROM_JSON(OutputMinLength, outputMinLength_);
      };
      LlmConfig() = default ;
      LlmConfig(const LlmConfig &) = default ;
      LlmConfig(LlmConfig &&) = default ;
      LlmConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~LlmConfig() = default ;
      LlmConfig& operator=(const LlmConfig &) = default ;
      LlmConfig& operator=(LlmConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class LlmHistory : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LlmHistory& obj) { 
          DARABONBA_PTR_TO_JSON(Content, content_);
          DARABONBA_PTR_TO_JSON(Role, role_);
        };
        friend void from_json(const Darabonba::Json& j, LlmHistory& obj) { 
          DARABONBA_PTR_FROM_JSON(Content, content_);
          DARABONBA_PTR_FROM_JSON(Role, role_);
        };
        LlmHistory() = default ;
        LlmHistory(const LlmHistory &) = default ;
        LlmHistory(LlmHistory &&) = default ;
        LlmHistory(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LlmHistory() = default ;
        LlmHistory& operator=(const LlmHistory &) = default ;
        LlmHistory& operator=(LlmHistory &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->content_ == nullptr
        && this->role_ == nullptr; };
        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline LlmHistory& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // role Field Functions 
        bool hasRole() const { return this->role_ != nullptr;};
        void deleteRole() { this->role_ = nullptr;};
        inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
        inline LlmHistory& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


      protected:
        // The actual text content of the conversation, which records the specific expression or response of the role in the conversation.
        shared_ptr<string> content_ {};
        // The role of the conversation participant. Valid values:
        // - user: User
        // - assistant: Assistant
        // - system: System
        // - function: Function
        // - plugin: Plugin
        // - tool: Tool
        shared_ptr<string> role_ {};
      };

      class FunctionMap : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const FunctionMap& obj) { 
          DARABONBA_PTR_TO_JSON(Function, function_);
          DARABONBA_PTR_TO_JSON(MatchFunction, matchFunction_);
        };
        friend void from_json(const Darabonba::Json& j, FunctionMap& obj) { 
          DARABONBA_PTR_FROM_JSON(Function, function_);
          DARABONBA_PTR_FROM_JSON(MatchFunction, matchFunction_);
        };
        FunctionMap() = default ;
        FunctionMap(const FunctionMap &) = default ;
        FunctionMap(FunctionMap &&) = default ;
        FunctionMap(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~FunctionMap() = default ;
        FunctionMap& operator=(const FunctionMap &) = default ;
        FunctionMap& operator=(FunctionMap &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->function_ == nullptr
        && this->matchFunction_ == nullptr; };
        // function Field Functions 
        bool hasFunction() const { return this->function_ != nullptr;};
        void deleteFunction() { this->function_ = nullptr;};
        inline string getFunction() const { DARABONBA_PTR_GET_DEFAULT(function_, "") };
        inline FunctionMap& setFunction(string function) { DARABONBA_PTR_SET_VALUE(function_, function) };


        // matchFunction Field Functions 
        bool hasMatchFunction() const { return this->matchFunction_ != nullptr;};
        void deleteMatchFunction() { this->matchFunction_ = nullptr;};
        inline string getMatchFunction() const { DARABONBA_PTR_GET_DEFAULT(matchFunction_, "") };
        inline FunctionMap& setMatchFunction(string matchFunction) { DARABONBA_PTR_SET_VALUE(matchFunction_, matchFunction) };


      protected:
        // The name of the built-in feature provided by the Alibaba Cloud agent system. Currently, only hangup is supported.
        shared_ptr<string> function_ {};
        // The name of the LLM function that corresponds to this feature. This name is customized by the user and is used to call the corresponding feature in the LLM. For the user-defined LLM protocol, refer to [LLM standard API](https://help.aliyun.com/document_detail/2839094.html).
        shared_ptr<string> matchFunction_ {};
      };

      virtual bool empty() const override { return this->bailianAppParams_ == nullptr
        && this->functionMap_ == nullptr && this->historySyncWithTTS_ == nullptr && this->llmCompleteReply_ == nullptr && this->llmHistory_ == nullptr && this->llmHistoryLimit_ == nullptr
        && this->llmSystemPrompt_ == nullptr && this->openAIExtraQuery_ == nullptr && this->outputMaxDelay_ == nullptr && this->outputMinLength_ == nullptr; };
      // bailianAppParams Field Functions 
      bool hasBailianAppParams() const { return this->bailianAppParams_ != nullptr;};
      void deleteBailianAppParams() { this->bailianAppParams_ = nullptr;};
      inline string getBailianAppParams() const { DARABONBA_PTR_GET_DEFAULT(bailianAppParams_, "") };
      inline LlmConfig& setBailianAppParams(string bailianAppParams) { DARABONBA_PTR_SET_VALUE(bailianAppParams_, bailianAppParams) };


      // functionMap Field Functions 
      bool hasFunctionMap() const { return this->functionMap_ != nullptr;};
      void deleteFunctionMap() { this->functionMap_ = nullptr;};
      inline const vector<LlmConfig::FunctionMap> & getFunctionMap() const { DARABONBA_PTR_GET_CONST(functionMap_, vector<LlmConfig::FunctionMap>) };
      inline vector<LlmConfig::FunctionMap> getFunctionMap() { DARABONBA_PTR_GET(functionMap_, vector<LlmConfig::FunctionMap>) };
      inline LlmConfig& setFunctionMap(const vector<LlmConfig::FunctionMap> & functionMap) { DARABONBA_PTR_SET_VALUE(functionMap_, functionMap) };
      inline LlmConfig& setFunctionMap(vector<LlmConfig::FunctionMap> && functionMap) { DARABONBA_PTR_SET_RVALUE(functionMap_, functionMap) };


      // historySyncWithTTS Field Functions 
      bool hasHistorySyncWithTTS() const { return this->historySyncWithTTS_ != nullptr;};
      void deleteHistorySyncWithTTS() { this->historySyncWithTTS_ = nullptr;};
      inline bool getHistorySyncWithTTS() const { DARABONBA_PTR_GET_DEFAULT(historySyncWithTTS_, false) };
      inline LlmConfig& setHistorySyncWithTTS(bool historySyncWithTTS) { DARABONBA_PTR_SET_VALUE(historySyncWithTTS_, historySyncWithTTS) };


      // llmCompleteReply Field Functions 
      bool hasLlmCompleteReply() const { return this->llmCompleteReply_ != nullptr;};
      void deleteLlmCompleteReply() { this->llmCompleteReply_ = nullptr;};
      inline bool getLlmCompleteReply() const { DARABONBA_PTR_GET_DEFAULT(llmCompleteReply_, false) };
      inline LlmConfig& setLlmCompleteReply(bool llmCompleteReply) { DARABONBA_PTR_SET_VALUE(llmCompleteReply_, llmCompleteReply) };


      // llmHistory Field Functions 
      bool hasLlmHistory() const { return this->llmHistory_ != nullptr;};
      void deleteLlmHistory() { this->llmHistory_ = nullptr;};
      inline const vector<LlmConfig::LlmHistory> & getLlmHistory() const { DARABONBA_PTR_GET_CONST(llmHistory_, vector<LlmConfig::LlmHistory>) };
      inline vector<LlmConfig::LlmHistory> getLlmHistory() { DARABONBA_PTR_GET(llmHistory_, vector<LlmConfig::LlmHistory>) };
      inline LlmConfig& setLlmHistory(const vector<LlmConfig::LlmHistory> & llmHistory) { DARABONBA_PTR_SET_VALUE(llmHistory_, llmHistory) };
      inline LlmConfig& setLlmHistory(vector<LlmConfig::LlmHistory> && llmHistory) { DARABONBA_PTR_SET_RVALUE(llmHistory_, llmHistory) };


      // llmHistoryLimit Field Functions 
      bool hasLlmHistoryLimit() const { return this->llmHistoryLimit_ != nullptr;};
      void deleteLlmHistoryLimit() { this->llmHistoryLimit_ = nullptr;};
      inline int32_t getLlmHistoryLimit() const { DARABONBA_PTR_GET_DEFAULT(llmHistoryLimit_, 0) };
      inline LlmConfig& setLlmHistoryLimit(int32_t llmHistoryLimit) { DARABONBA_PTR_SET_VALUE(llmHistoryLimit_, llmHistoryLimit) };


      // llmSystemPrompt Field Functions 
      bool hasLlmSystemPrompt() const { return this->llmSystemPrompt_ != nullptr;};
      void deleteLlmSystemPrompt() { this->llmSystemPrompt_ = nullptr;};
      inline string getLlmSystemPrompt() const { DARABONBA_PTR_GET_DEFAULT(llmSystemPrompt_, "") };
      inline LlmConfig& setLlmSystemPrompt(string llmSystemPrompt) { DARABONBA_PTR_SET_VALUE(llmSystemPrompt_, llmSystemPrompt) };


      // openAIExtraQuery Field Functions 
      bool hasOpenAIExtraQuery() const { return this->openAIExtraQuery_ != nullptr;};
      void deleteOpenAIExtraQuery() { this->openAIExtraQuery_ = nullptr;};
      inline string getOpenAIExtraQuery() const { DARABONBA_PTR_GET_DEFAULT(openAIExtraQuery_, "") };
      inline LlmConfig& setOpenAIExtraQuery(string openAIExtraQuery) { DARABONBA_PTR_SET_VALUE(openAIExtraQuery_, openAIExtraQuery) };


      // outputMaxDelay Field Functions 
      bool hasOutputMaxDelay() const { return this->outputMaxDelay_ != nullptr;};
      void deleteOutputMaxDelay() { this->outputMaxDelay_ = nullptr;};
      inline int32_t getOutputMaxDelay() const { DARABONBA_PTR_GET_DEFAULT(outputMaxDelay_, 0) };
      inline LlmConfig& setOutputMaxDelay(int32_t outputMaxDelay) { DARABONBA_PTR_SET_VALUE(outputMaxDelay_, outputMaxDelay) };


      // outputMinLength Field Functions 
      bool hasOutputMinLength() const { return this->outputMinLength_ != nullptr;};
      void deleteOutputMinLength() { this->outputMinLength_ = nullptr;};
      inline int32_t getOutputMinLength() const { DARABONBA_PTR_GET_DEFAULT(outputMinLength_, 0) };
      inline LlmConfig& setOutputMinLength(int32_t outputMinLength) { DARABONBA_PTR_SET_VALUE(outputMinLength_, outputMinLength) };


    protected:
      // The parameters for Alibaba Cloud Model Studio. The type is a JSON string. For the parameter format, refer to:
      // [Alibaba Cloud Model Studio parameters](https://help.aliyun.com/document_detail/2858132.html)
      shared_ptr<string> bailianAppParams_ {};
      // The function mapping list, which is used to map agent capabilities to LLM functions. Currently, only function calling with user-defined OpenAI-compatible LLMs is supported.
      shared_ptr<vector<LlmConfig::FunctionMap>> functionMap_ {};
      // Specifies whether the message history of the large model is consistent with the TTS playback content. Default value: false. When enabled, the saved large model messages are consistent with the TTS playback content.
      // > In the message history of the large model, when the user interrupts the agent, the next message sent to the large model will insert the <ims_agent_interrupted> tag at the interruption position. Example:
      // ```
      // [
      //   {"role": "user", "content": "Tell me a story."},
      //   {"role": "assistant", "content": "Okay, let me tell you a story about Romance of the Three Kingdoms. Do<ims_agent_interrupted> you want to listen?"},
      //   {"role": "user", "content": "Tell me another one."}
      // ]
      // ```
      shared_ptr<bool> historySyncWithTTS_ {};
      // Specifies whether to send the complete LLM result to the client after the LLM finishes generating the complete reply. This switch does not affect the streaming generation of subtitles.
      shared_ptr<bool> llmCompleteReply_ {};
      // The historical conversation context of the LLM or multimodal LLM.
      shared_ptr<vector<LlmConfig::LlmHistory>> llmHistory_ {};
      // The maximum number of retained turns for the historical conversation context of the LLM or multimodal LLM. Default value: 10.
      shared_ptr<int32_t> llmHistoryLimit_ {};
      // The system prompt for the LLM after the call starts.
      shared_ptr<string> llmSystemPrompt_ {};
      // The additional query parameters for the OpenAI-compatible LLM. The parameters must use the key=value format. Multiple parameters are connected by an ampersand (&). All values must be of the string type.
      shared_ptr<string> openAIExtraQuery_ {};
      // The maximum delay time for text output in milliseconds. If this time is exceeded, the cached text is forcibly output. Valid values: 1000 to 10000. A value of 0 or empty indicates no limit. Default value: empty.
      shared_ptr<int32_t> outputMaxDelay_ {};
      // The minimum length of text output in characters. Text shorter than this length is cached and waiting for concatenation. Valid values: 0 to 100. A value of 0 or empty indicates no limit. Default value: empty.
      shared_ptr<int32_t> outputMinLength_ {};
    };

    class InterruptConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const InterruptConfig& obj) { 
        DARABONBA_PTR_TO_JSON(EnableVoiceInterrupt, enableVoiceInterrupt_);
        DARABONBA_PTR_TO_JSON(InterruptWords, interruptWords_);
        DARABONBA_PTR_TO_JSON(KeepInterruptWordsForLLM, keepInterruptWordsForLLM_);
        DARABONBA_PTR_TO_JSON(NoInterruptMode, noInterruptMode_);
      };
      friend void from_json(const Darabonba::Json& j, InterruptConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(EnableVoiceInterrupt, enableVoiceInterrupt_);
        DARABONBA_PTR_FROM_JSON(InterruptWords, interruptWords_);
        DARABONBA_PTR_FROM_JSON(KeepInterruptWordsForLLM, keepInterruptWordsForLLM_);
        DARABONBA_PTR_FROM_JSON(NoInterruptMode, noInterruptMode_);
      };
      InterruptConfig() = default ;
      InterruptConfig(const InterruptConfig &) = default ;
      InterruptConfig(InterruptConfig &&) = default ;
      InterruptConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~InterruptConfig() = default ;
      InterruptConfig& operator=(const InterruptConfig &) = default ;
      InterruptConfig& operator=(InterruptConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->enableVoiceInterrupt_ == nullptr
        && this->interruptWords_ == nullptr && this->keepInterruptWordsForLLM_ == nullptr && this->noInterruptMode_ == nullptr; };
      // enableVoiceInterrupt Field Functions 
      bool hasEnableVoiceInterrupt() const { return this->enableVoiceInterrupt_ != nullptr;};
      void deleteEnableVoiceInterrupt() { this->enableVoiceInterrupt_ = nullptr;};
      inline bool getEnableVoiceInterrupt() const { DARABONBA_PTR_GET_DEFAULT(enableVoiceInterrupt_, false) };
      inline InterruptConfig& setEnableVoiceInterrupt(bool enableVoiceInterrupt) { DARABONBA_PTR_SET_VALUE(enableVoiceInterrupt_, enableVoiceInterrupt) };


      // interruptWords Field Functions 
      bool hasInterruptWords() const { return this->interruptWords_ != nullptr;};
      void deleteInterruptWords() { this->interruptWords_ = nullptr;};
      inline const vector<string> & getInterruptWords() const { DARABONBA_PTR_GET_CONST(interruptWords_, vector<string>) };
      inline vector<string> getInterruptWords() { DARABONBA_PTR_GET(interruptWords_, vector<string>) };
      inline InterruptConfig& setInterruptWords(const vector<string> & interruptWords) { DARABONBA_PTR_SET_VALUE(interruptWords_, interruptWords) };
      inline InterruptConfig& setInterruptWords(vector<string> && interruptWords) { DARABONBA_PTR_SET_RVALUE(interruptWords_, interruptWords) };


      // keepInterruptWordsForLLM Field Functions 
      bool hasKeepInterruptWordsForLLM() const { return this->keepInterruptWordsForLLM_ != nullptr;};
      void deleteKeepInterruptWordsForLLM() { this->keepInterruptWordsForLLM_ = nullptr;};
      inline bool getKeepInterruptWordsForLLM() const { DARABONBA_PTR_GET_DEFAULT(keepInterruptWordsForLLM_, false) };
      inline InterruptConfig& setKeepInterruptWordsForLLM(bool keepInterruptWordsForLLM) { DARABONBA_PTR_SET_VALUE(keepInterruptWordsForLLM_, keepInterruptWordsForLLM) };


      // noInterruptMode Field Functions 
      bool hasNoInterruptMode() const { return this->noInterruptMode_ != nullptr;};
      void deleteNoInterruptMode() { this->noInterruptMode_ = nullptr;};
      inline string getNoInterruptMode() const { DARABONBA_PTR_GET_DEFAULT(noInterruptMode_, "") };
      inline InterruptConfig& setNoInterruptMode(string noInterruptMode) { DARABONBA_PTR_SET_VALUE(noInterruptMode_, noInterruptMode) };


    protected:
      // Specifies whether to support voice interruption. Default value: true.
      shared_ptr<bool> enableVoiceInterrupt_ {};
      // The list of specific words or phrases that trigger conversation interruption.
      shared_ptr<vector<string>> interruptWords_ {};
      // Specifies whether to retain the interruption words and send them to the LLM. Default value: false.
      // > Example: The interruption word is "wait". "Wait, how is the weather today" becomes "how is the weather today" after the interruption word is discarded and sent to the LLM.
      shared_ptr<bool> keepInterruptWordsForLLM_ {};
      // The ASR processing policy in <No Interrupting> mode. Valid values:
      // - cache: Caches the ASR text. After the current turn ends, the cached ASR text is processed together in the next turn.
      // - discard: Directly discards the ASR text.
      // Default value: cache.
      shared_ptr<string> noInterruptMode_ {};
    };

    class BackChannelingConfigs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BackChannelingConfigs& obj) { 
        DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        DARABONBA_PTR_TO_JSON(Probability, probability_);
        DARABONBA_PTR_TO_JSON(TriggerStage, triggerStage_);
        DARABONBA_PTR_TO_JSON(Words, words_);
      };
      friend void from_json(const Darabonba::Json& j, BackChannelingConfigs& obj) { 
        DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(Probability, probability_);
        DARABONBA_PTR_FROM_JSON(TriggerStage, triggerStage_);
        DARABONBA_PTR_FROM_JSON(Words, words_);
      };
      BackChannelingConfigs() = default ;
      BackChannelingConfigs(const BackChannelingConfigs &) = default ;
      BackChannelingConfigs(BackChannelingConfigs &&) = default ;
      BackChannelingConfigs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BackChannelingConfigs() = default ;
      BackChannelingConfigs& operator=(const BackChannelingConfigs &) = default ;
      BackChannelingConfigs& operator=(BackChannelingConfigs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Words : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Words& obj) { 
          DARABONBA_PTR_TO_JSON(Probability, probability_);
          DARABONBA_PTR_TO_JSON(Text, text_);
        };
        friend void from_json(const Darabonba::Json& j, Words& obj) { 
          DARABONBA_PTR_FROM_JSON(Probability, probability_);
          DARABONBA_PTR_FROM_JSON(Text, text_);
        };
        Words() = default ;
        Words(const Words &) = default ;
        Words(Words &&) = default ;
        Words(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Words() = default ;
        Words& operator=(const Words &) = default ;
        Words& operator=(Words &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->probability_ == nullptr
        && this->text_ == nullptr; };
        // probability Field Functions 
        bool hasProbability() const { return this->probability_ != nullptr;};
        void deleteProbability() { this->probability_ = nullptr;};
        inline double getProbability() const { DARABONBA_PTR_GET_DEFAULT(probability_, 0.0) };
        inline Words& setProbability(double probability) { DARABONBA_PTR_SET_VALUE(probability_, probability) };


        // text Field Functions 
        bool hasText() const { return this->text_ != nullptr;};
        void deleteText() { this->text_ = nullptr;};
        inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
        inline Words& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


      protected:
        // The trigger probability of the phrase. Valid values: 0.0 to 1.0. This parameter is required.
        shared_ptr<double> probability_ {};
        // The text of the phrase. Maximum length: 20 characters. Multiple languages are supported. This parameter is required.
        shared_ptr<string> text_ {};
      };

      virtual bool empty() const override { return this->enabled_ == nullptr
        && this->probability_ == nullptr && this->triggerStage_ == nullptr && this->words_ == nullptr; };
      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline BackChannelingConfigs& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // probability Field Functions 
      bool hasProbability() const { return this->probability_ != nullptr;};
      void deleteProbability() { this->probability_ = nullptr;};
      inline double getProbability() const { DARABONBA_PTR_GET_DEFAULT(probability_, 0.0) };
      inline BackChannelingConfigs& setProbability(double probability) { DARABONBA_PTR_SET_VALUE(probability_, probability) };


      // triggerStage Field Functions 
      bool hasTriggerStage() const { return this->triggerStage_ != nullptr;};
      void deleteTriggerStage() { this->triggerStage_ = nullptr;};
      inline string getTriggerStage() const { DARABONBA_PTR_GET_DEFAULT(triggerStage_, "") };
      inline BackChannelingConfigs& setTriggerStage(string triggerStage) { DARABONBA_PTR_SET_VALUE(triggerStage_, triggerStage) };


      // words Field Functions 
      bool hasWords() const { return this->words_ != nullptr;};
      void deleteWords() { this->words_ = nullptr;};
      inline const vector<BackChannelingConfigs::Words> & getWords() const { DARABONBA_PTR_GET_CONST(words_, vector<BackChannelingConfigs::Words>) };
      inline vector<BackChannelingConfigs::Words> getWords() { DARABONBA_PTR_GET(words_, vector<BackChannelingConfigs::Words>) };
      inline BackChannelingConfigs& setWords(const vector<BackChannelingConfigs::Words> & words) { DARABONBA_PTR_SET_VALUE(words_, words) };
      inline BackChannelingConfigs& setWords(vector<BackChannelingConfigs::Words> && words) { DARABONBA_PTR_SET_RVALUE(words_, words) };


    protected:
      // Specifies whether to enable the backchanneling feature. This parameter is required. Valid values: true and false.
      shared_ptr<bool> enabled_ {};
      // The trigger probability of the feature. Valid values: 0.0 to 1.0. This parameter is required.
      shared_ptr<double> probability_ {};
      // The trigger point for backchanneling. Valid values:
      // - pause_detected: A short pause in speech is detected.
      shared_ptr<string> triggerStage_ {};
      // The collection of backchanneling phrases. A maximum of 10 phrases are supported. Each phrase can be up to 20 characters in length. The sum of probabilities must be 1.0.
      shared_ptr<vector<BackChannelingConfigs::Words>> words_ {};
    };

    class BackChannelingConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BackChannelingConfig& obj) { 
        DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        DARABONBA_PTR_TO_JSON(Probability, probability_);
        DARABONBA_PTR_TO_JSON(TriggerStage, triggerStage_);
        DARABONBA_PTR_TO_JSON(Words, words_);
      };
      friend void from_json(const Darabonba::Json& j, BackChannelingConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(Probability, probability_);
        DARABONBA_PTR_FROM_JSON(TriggerStage, triggerStage_);
        DARABONBA_PTR_FROM_JSON(Words, words_);
      };
      BackChannelingConfig() = default ;
      BackChannelingConfig(const BackChannelingConfig &) = default ;
      BackChannelingConfig(BackChannelingConfig &&) = default ;
      BackChannelingConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BackChannelingConfig() = default ;
      BackChannelingConfig& operator=(const BackChannelingConfig &) = default ;
      BackChannelingConfig& operator=(BackChannelingConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Words : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Words& obj) { 
          DARABONBA_PTR_TO_JSON(Probability, probability_);
          DARABONBA_PTR_TO_JSON(Text, text_);
        };
        friend void from_json(const Darabonba::Json& j, Words& obj) { 
          DARABONBA_PTR_FROM_JSON(Probability, probability_);
          DARABONBA_PTR_FROM_JSON(Text, text_);
        };
        Words() = default ;
        Words(const Words &) = default ;
        Words(Words &&) = default ;
        Words(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Words() = default ;
        Words& operator=(const Words &) = default ;
        Words& operator=(Words &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->probability_ == nullptr
        && this->text_ == nullptr; };
        // probability Field Functions 
        bool hasProbability() const { return this->probability_ != nullptr;};
        void deleteProbability() { this->probability_ = nullptr;};
        inline double getProbability() const { DARABONBA_PTR_GET_DEFAULT(probability_, 0.0) };
        inline Words& setProbability(double probability) { DARABONBA_PTR_SET_VALUE(probability_, probability) };


        // text Field Functions 
        bool hasText() const { return this->text_ != nullptr;};
        void deleteText() { this->text_ = nullptr;};
        inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
        inline Words& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


      protected:
        // The trigger probability of the phrase. Valid values: 0.0 to 1.0. This parameter is required.
        shared_ptr<double> probability_ {};
        // The text of the phrase. Maximum length: 20 characters. Multiple languages are supported. This parameter is required.
        shared_ptr<string> text_ {};
      };

      virtual bool empty() const override { return this->enabled_ == nullptr
        && this->probability_ == nullptr && this->triggerStage_ == nullptr && this->words_ == nullptr; };
      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline BackChannelingConfig& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // probability Field Functions 
      bool hasProbability() const { return this->probability_ != nullptr;};
      void deleteProbability() { this->probability_ = nullptr;};
      inline double getProbability() const { DARABONBA_PTR_GET_DEFAULT(probability_, 0.0) };
      inline BackChannelingConfig& setProbability(double probability) { DARABONBA_PTR_SET_VALUE(probability_, probability) };


      // triggerStage Field Functions 
      bool hasTriggerStage() const { return this->triggerStage_ != nullptr;};
      void deleteTriggerStage() { this->triggerStage_ = nullptr;};
      inline string getTriggerStage() const { DARABONBA_PTR_GET_DEFAULT(triggerStage_, "") };
      inline BackChannelingConfig& setTriggerStage(string triggerStage) { DARABONBA_PTR_SET_VALUE(triggerStage_, triggerStage) };


      // words Field Functions 
      bool hasWords() const { return this->words_ != nullptr;};
      void deleteWords() { this->words_ = nullptr;};
      inline const vector<BackChannelingConfig::Words> & getWords() const { DARABONBA_PTR_GET_CONST(words_, vector<BackChannelingConfig::Words>) };
      inline vector<BackChannelingConfig::Words> getWords() { DARABONBA_PTR_GET(words_, vector<BackChannelingConfig::Words>) };
      inline BackChannelingConfig& setWords(const vector<BackChannelingConfig::Words> & words) { DARABONBA_PTR_SET_VALUE(words_, words) };
      inline BackChannelingConfig& setWords(vector<BackChannelingConfig::Words> && words) { DARABONBA_PTR_SET_RVALUE(words_, words) };


    protected:
      // Specifies whether to enable the backchanneling feature. This parameter is required. Valid values: true and false.
      shared_ptr<bool> enabled_ {};
      // The trigger probability of the feature. Valid values: 0.0 to 1.0. This parameter is required.
      shared_ptr<double> probability_ {};
      // The trigger point for backchanneling. Valid values:
      // - pause_detected: A short pause in speech is detected.
      shared_ptr<string> triggerStage_ {};
      // The collection of backchanneling phrases. A maximum of 10 phrases are supported. Each phrase can be up to 20 characters in length. The sum of probabilities must be 1.0.
      shared_ptr<vector<BackChannelingConfig::Words>> words_ {};
    };

    class AvatarConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AvatarConfig& obj) { 
        DARABONBA_PTR_TO_JSON(AvatarId, avatarId_);
        DARABONBA_PTR_TO_JSON(Resolution, resolution_);
        DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
      };
      friend void from_json(const Darabonba::Json& j, AvatarConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(AvatarId, avatarId_);
        DARABONBA_PTR_FROM_JSON(Resolution, resolution_);
        DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
      };
      AvatarConfig() = default ;
      AvatarConfig(const AvatarConfig &) = default ;
      AvatarConfig(AvatarConfig &&) = default ;
      AvatarConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AvatarConfig() = default ;
      AvatarConfig& operator=(const AvatarConfig &) = default ;
      AvatarConfig& operator=(AvatarConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->avatarId_ == nullptr
        && this->resolution_ == nullptr && this->templateId_ == nullptr; };
      // avatarId Field Functions 
      bool hasAvatarId() const { return this->avatarId_ != nullptr;};
      void deleteAvatarId() { this->avatarId_ = nullptr;};
      inline string getAvatarId() const { DARABONBA_PTR_GET_DEFAULT(avatarId_, "") };
      inline AvatarConfig& setAvatarId(string avatarId) { DARABONBA_PTR_SET_VALUE(avatarId_, avatarId) };


      // resolution Field Functions 
      bool hasResolution() const { return this->resolution_ != nullptr;};
      void deleteResolution() { this->resolution_ = nullptr;};
      inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
      inline AvatarConfig& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


      // templateId Field Functions 
      bool hasTemplateId() const { return this->templateId_ != nullptr;};
      void deleteTemplateId() { this->templateId_ = nullptr;};
      inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
      inline AvatarConfig& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    protected:
      // The model ID of the digital human.
      shared_ptr<string> avatarId_ {};
      // The resolution of the digital human video stream. The value must be strictly in lowercase and must be passed together with AvatarId. Valid values:
      // * 360p
      // * 480p
      // * 720p
      // * 1080p
      shared_ptr<string> resolution_ {};
      // The digital human template ID, which is used to specify the template used when the digital human starts. The template is provided by the digital human service provider, and the validity of the value is also checked by the service provider.
      shared_ptr<string> templateId_ {};
    };

    class AutoSpeechConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AutoSpeechConfig& obj) { 
        DARABONBA_PTR_TO_JSON(LlmPending, llmPending_);
        DARABONBA_PTR_TO_JSON(UserIdle, userIdle_);
      };
      friend void from_json(const Darabonba::Json& j, AutoSpeechConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(LlmPending, llmPending_);
        DARABONBA_PTR_FROM_JSON(UserIdle, userIdle_);
      };
      AutoSpeechConfig() = default ;
      AutoSpeechConfig(const AutoSpeechConfig &) = default ;
      AutoSpeechConfig(AutoSpeechConfig &&) = default ;
      AutoSpeechConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AutoSpeechConfig() = default ;
      AutoSpeechConfig& operator=(const AutoSpeechConfig &) = default ;
      AutoSpeechConfig& operator=(AutoSpeechConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class UserIdle : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const UserIdle& obj) { 
          DARABONBA_PTR_TO_JSON(HangupEndWord, hangupEndWord_);
          DARABONBA_PTR_TO_JSON(MaxRepeats, maxRepeats_);
          DARABONBA_PTR_TO_JSON(Messages, messages_);
          DARABONBA_PTR_TO_JSON(WaitTime, waitTime_);
        };
        friend void from_json(const Darabonba::Json& j, UserIdle& obj) { 
          DARABONBA_PTR_FROM_JSON(HangupEndWord, hangupEndWord_);
          DARABONBA_PTR_FROM_JSON(MaxRepeats, maxRepeats_);
          DARABONBA_PTR_FROM_JSON(Messages, messages_);
          DARABONBA_PTR_FROM_JSON(WaitTime, waitTime_);
        };
        UserIdle() = default ;
        UserIdle(const UserIdle &) = default ;
        UserIdle(UserIdle &&) = default ;
        UserIdle(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~UserIdle() = default ;
        UserIdle& operator=(const UserIdle &) = default ;
        UserIdle& operator=(UserIdle &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Messages : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Messages& obj) { 
            DARABONBA_PTR_TO_JSON(Probability, probability_);
            DARABONBA_PTR_TO_JSON(Text, text_);
          };
          friend void from_json(const Darabonba::Json& j, Messages& obj) { 
            DARABONBA_PTR_FROM_JSON(Probability, probability_);
            DARABONBA_PTR_FROM_JSON(Text, text_);
          };
          Messages() = default ;
          Messages(const Messages &) = default ;
          Messages(Messages &&) = default ;
          Messages(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Messages() = default ;
          Messages& operator=(const Messages &) = default ;
          Messages& operator=(Messages &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->probability_ == nullptr
        && this->text_ == nullptr; };
          // probability Field Functions 
          bool hasProbability() const { return this->probability_ != nullptr;};
          void deleteProbability() { this->probability_ = nullptr;};
          inline double getProbability() const { DARABONBA_PTR_GET_DEFAULT(probability_, 0.0) };
          inline Messages& setProbability(double probability) { DARABONBA_PTR_SET_VALUE(probability_, probability) };


          // text Field Functions 
          bool hasText() const { return this->text_ != nullptr;};
          void deleteText() { this->text_ = nullptr;};
          inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
          inline Messages& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


        protected:
          // The selection probability of the prompt. Valid values: 0 to 1, which corresponds to 0% to 100%.
          shared_ptr<double> probability_ {};
          // The text of the inquiry prompt. Maximum length: 100 characters.
          shared_ptr<string> text_ {};
        };

        virtual bool empty() const override { return this->hangupEndWord_ == nullptr
        && this->maxRepeats_ == nullptr && this->messages_ == nullptr && this->waitTime_ == nullptr; };
        // hangupEndWord Field Functions 
        bool hasHangupEndWord() const { return this->hangupEndWord_ != nullptr;};
        void deleteHangupEndWord() { this->hangupEndWord_ = nullptr;};
        inline string getHangupEndWord() const { DARABONBA_PTR_GET_DEFAULT(hangupEndWord_, "") };
        inline UserIdle& setHangupEndWord(string hangupEndWord) { DARABONBA_PTR_SET_VALUE(hangupEndWord_, hangupEndWord) };


        // maxRepeats Field Functions 
        bool hasMaxRepeats() const { return this->maxRepeats_ != nullptr;};
        void deleteMaxRepeats() { this->maxRepeats_ = nullptr;};
        inline int32_t getMaxRepeats() const { DARABONBA_PTR_GET_DEFAULT(maxRepeats_, 0) };
        inline UserIdle& setMaxRepeats(int32_t maxRepeats) { DARABONBA_PTR_SET_VALUE(maxRepeats_, maxRepeats) };


        // messages Field Functions 
        bool hasMessages() const { return this->messages_ != nullptr;};
        void deleteMessages() { this->messages_ = nullptr;};
        inline const vector<UserIdle::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<UserIdle::Messages>) };
        inline vector<UserIdle::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<UserIdle::Messages>) };
        inline UserIdle& setMessages(const vector<UserIdle::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
        inline UserIdle& setMessages(vector<UserIdle::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


        // waitTime Field Functions 
        bool hasWaitTime() const { return this->waitTime_ != nullptr;};
        void deleteWaitTime() { this->waitTime_ = nullptr;};
        inline int32_t getWaitTime() const { DARABONBA_PTR_GET_DEFAULT(waitTime_, 0) };
        inline UserIdle& setWaitTime(int32_t waitTime) { DARABONBA_PTR_SET_VALUE(waitTime_, waitTime) };


      protected:
        // The hang-up closing remark. This remark is broadcast before the call is disconnected due to prolonged user unresponsiveness. Maximum length: 200 characters.
        shared_ptr<string> hangupEndWord_ {};
        // The maximum number of inquiries. Valid values: 0 to 10. This parameter is required. If the limit is exceeded, no more inquiries are triggered and the call is terminated.
        shared_ptr<int32_t> maxRepeats_ {};
        // The collection of inquiry prompts. A maximum of 10 prompts are supported. Each prompt can be up to 100 characters in length. The sum of probabilities must be 100%.
        shared_ptr<vector<UserIdle::Messages>> messages_ {};
        // The silence duration threshold. Unit: milliseconds. This parameter is required. An inquiry is triggered when the silence exceeds this duration. Valid values: 5000 to 600000.
        shared_ptr<int32_t> waitTime_ {};
      };

      class LlmPending : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LlmPending& obj) { 
          DARABONBA_PTR_TO_JSON(Messages, messages_);
          DARABONBA_PTR_TO_JSON(Mode, mode_);
          DARABONBA_PTR_TO_JSON(WaitTime, waitTime_);
        };
        friend void from_json(const Darabonba::Json& j, LlmPending& obj) { 
          DARABONBA_PTR_FROM_JSON(Messages, messages_);
          DARABONBA_PTR_FROM_JSON(Mode, mode_);
          DARABONBA_PTR_FROM_JSON(WaitTime, waitTime_);
        };
        LlmPending() = default ;
        LlmPending(const LlmPending &) = default ;
        LlmPending(LlmPending &&) = default ;
        LlmPending(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LlmPending() = default ;
        LlmPending& operator=(const LlmPending &) = default ;
        LlmPending& operator=(LlmPending &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Messages : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Messages& obj) { 
            DARABONBA_PTR_TO_JSON(Probability, probability_);
            DARABONBA_PTR_TO_JSON(Text, text_);
          };
          friend void from_json(const Darabonba::Json& j, Messages& obj) { 
            DARABONBA_PTR_FROM_JSON(Probability, probability_);
            DARABONBA_PTR_FROM_JSON(Text, text_);
          };
          Messages() = default ;
          Messages(const Messages &) = default ;
          Messages(Messages &&) = default ;
          Messages(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Messages() = default ;
          Messages& operator=(const Messages &) = default ;
          Messages& operator=(Messages &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->probability_ == nullptr
        && this->text_ == nullptr; };
          // probability Field Functions 
          bool hasProbability() const { return this->probability_ != nullptr;};
          void deleteProbability() { this->probability_ = nullptr;};
          inline double getProbability() const { DARABONBA_PTR_GET_DEFAULT(probability_, 0.0) };
          inline Messages& setProbability(double probability) { DARABONBA_PTR_SET_VALUE(probability_, probability) };


          // text Field Functions 
          bool hasText() const { return this->text_ != nullptr;};
          void deleteText() { this->text_ = nullptr;};
          inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
          inline Messages& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


        protected:
          // The selection probability of the prompt. Valid values: 0 to 1, which corresponds to 0% to 100%.
          shared_ptr<double> probability_ {};
          // The text of the inquiry prompt. Maximum length: 100 characters.
          shared_ptr<string> text_ {};
        };

        virtual bool empty() const override { return this->messages_ == nullptr
        && this->mode_ == nullptr && this->waitTime_ == nullptr; };
        // messages Field Functions 
        bool hasMessages() const { return this->messages_ != nullptr;};
        void deleteMessages() { this->messages_ = nullptr;};
        inline const vector<LlmPending::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<LlmPending::Messages>) };
        inline vector<LlmPending::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<LlmPending::Messages>) };
        inline LlmPending& setMessages(const vector<LlmPending::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
        inline LlmPending& setMessages(vector<LlmPending::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline LlmPending& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // waitTime Field Functions 
        bool hasWaitTime() const { return this->waitTime_ != nullptr;};
        void deleteWaitTime() { this->waitTime_ = nullptr;};
        inline int32_t getWaitTime() const { DARABONBA_PTR_GET_DEFAULT(waitTime_, 0) };
        inline LlmPending& setWaitTime(int32_t waitTime) { DARABONBA_PTR_SET_VALUE(waitTime_, waitTime) };


      protected:
        // The collection of inquiry prompts. A maximum of 10 prompts are supported. Each prompt can be up to 100 characters in length. The sum of probabilities must be 100%.
        shared_ptr<vector<LlmPending::Messages>> messages_ {};
        // The mode for selecting the soothing message (LlmPending.Messages) to broadcast while waiting for the agent to reply. Valid values:
        // ai_select (default): The AI selects the most appropriate message from Messages based on the current conversation. This mode does not check whether the sum of Probability values equals 1, but WaitTime must not be less than 800 milliseconds.
        // probability: A message is randomly selected based on the Probability weight of each message. The sum of all Probability values must equal 1.0.
        shared_ptr<string> mode_ {};
        // The wait time threshold for LLM responses. A broadcast prompt is triggered when the wait time exceeds this threshold. This parameter is required. Unit: milliseconds. Valid values: 500 to 10000. Set this value based on the actual usage of the LLM.
        shared_ptr<int32_t> waitTime_ {};
      };

      virtual bool empty() const override { return this->llmPending_ == nullptr
        && this->userIdle_ == nullptr; };
      // llmPending Field Functions 
      bool hasLlmPending() const { return this->llmPending_ != nullptr;};
      void deleteLlmPending() { this->llmPending_ = nullptr;};
      inline const AutoSpeechConfig::LlmPending & getLlmPending() const { DARABONBA_PTR_GET_CONST(llmPending_, AutoSpeechConfig::LlmPending) };
      inline AutoSpeechConfig::LlmPending getLlmPending() { DARABONBA_PTR_GET(llmPending_, AutoSpeechConfig::LlmPending) };
      inline AutoSpeechConfig& setLlmPending(const AutoSpeechConfig::LlmPending & llmPending) { DARABONBA_PTR_SET_VALUE(llmPending_, llmPending) };
      inline AutoSpeechConfig& setLlmPending(AutoSpeechConfig::LlmPending && llmPending) { DARABONBA_PTR_SET_RVALUE(llmPending_, llmPending) };


      // userIdle Field Functions 
      bool hasUserIdle() const { return this->userIdle_ != nullptr;};
      void deleteUserIdle() { this->userIdle_ = nullptr;};
      inline const AutoSpeechConfig::UserIdle & getUserIdle() const { DARABONBA_PTR_GET_CONST(userIdle_, AutoSpeechConfig::UserIdle) };
      inline AutoSpeechConfig::UserIdle getUserIdle() { DARABONBA_PTR_GET(userIdle_, AutoSpeechConfig::UserIdle) };
      inline AutoSpeechConfig& setUserIdle(const AutoSpeechConfig::UserIdle & userIdle) { DARABONBA_PTR_SET_VALUE(userIdle_, userIdle) };
      inline AutoSpeechConfig& setUserIdle(AutoSpeechConfig::UserIdle && userIdle) { DARABONBA_PTR_SET_RVALUE(userIdle_, userIdle) };


    protected:
      // The broadcast configuration for LLM response delays.
      shared_ptr<AutoSpeechConfig::LlmPending> llmPending_ {};
      // The inquiry broadcast configuration for prolonged user silence.
      shared_ptr<AutoSpeechConfig::UserIdle> userIdle_ {};
    };

    class AsrConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AsrConfig& obj) { 
        DARABONBA_PTR_TO_JSON(AsrContext, asrContext_);
        DARABONBA_PTR_TO_JSON(AsrDynamicContext, asrDynamicContext_);
        DARABONBA_PTR_TO_JSON(AsrHotWords, asrHotWords_);
        DARABONBA_PTR_TO_JSON(AsrLanguageId, asrLanguageId_);
        DARABONBA_PTR_TO_JSON(AsrMaxSilence, asrMaxSilence_);
        DARABONBA_PTR_TO_JSON(AsrVocabulary, asrVocabulary_);
        DARABONBA_PTR_TO_JSON(CustomParams, customParams_);
        DARABONBA_PTR_TO_JSON(VadDuration, vadDuration_);
        DARABONBA_PTR_TO_JSON(VadLevel, vadLevel_);
        DARABONBA_PTR_TO_JSON(VadModel, vadModel_);
      };
      friend void from_json(const Darabonba::Json& j, AsrConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(AsrContext, asrContext_);
        DARABONBA_PTR_FROM_JSON(AsrDynamicContext, asrDynamicContext_);
        DARABONBA_PTR_FROM_JSON(AsrHotWords, asrHotWords_);
        DARABONBA_PTR_FROM_JSON(AsrLanguageId, asrLanguageId_);
        DARABONBA_PTR_FROM_JSON(AsrMaxSilence, asrMaxSilence_);
        DARABONBA_PTR_FROM_JSON(AsrVocabulary, asrVocabulary_);
        DARABONBA_PTR_FROM_JSON(CustomParams, customParams_);
        DARABONBA_PTR_FROM_JSON(VadDuration, vadDuration_);
        DARABONBA_PTR_FROM_JSON(VadLevel, vadLevel_);
        DARABONBA_PTR_FROM_JSON(VadModel, vadModel_);
      };
      AsrConfig() = default ;
      AsrConfig(const AsrConfig &) = default ;
      AsrConfig(AsrConfig &&) = default ;
      AsrConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AsrConfig() = default ;
      AsrConfig& operator=(const AsrConfig &) = default ;
      AsrConfig& operator=(AsrConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->asrContext_ == nullptr
        && this->asrDynamicContext_ == nullptr && this->asrHotWords_ == nullptr && this->asrLanguageId_ == nullptr && this->asrMaxSilence_ == nullptr && this->asrVocabulary_ == nullptr
        && this->customParams_ == nullptr && this->vadDuration_ == nullptr && this->vadLevel_ == nullptr && this->vadModel_ == nullptr; };
      // asrContext Field Functions 
      bool hasAsrContext() const { return this->asrContext_ != nullptr;};
      void deleteAsrContext() { this->asrContext_ = nullptr;};
      inline string getAsrContext() const { DARABONBA_PTR_GET_DEFAULT(asrContext_, "") };
      inline AsrConfig& setAsrContext(string asrContext) { DARABONBA_PTR_SET_VALUE(asrContext_, asrContext) };


      // asrDynamicContext Field Functions 
      bool hasAsrDynamicContext() const { return this->asrDynamicContext_ != nullptr;};
      void deleteAsrDynamicContext() { this->asrDynamicContext_ = nullptr;};
      inline string getAsrDynamicContext() const { DARABONBA_PTR_GET_DEFAULT(asrDynamicContext_, "") };
      inline AsrConfig& setAsrDynamicContext(string asrDynamicContext) { DARABONBA_PTR_SET_VALUE(asrDynamicContext_, asrDynamicContext) };


      // asrHotWords Field Functions 
      bool hasAsrHotWords() const { return this->asrHotWords_ != nullptr;};
      void deleteAsrHotWords() { this->asrHotWords_ = nullptr;};
      inline const vector<string> & getAsrHotWords() const { DARABONBA_PTR_GET_CONST(asrHotWords_, vector<string>) };
      inline vector<string> getAsrHotWords() { DARABONBA_PTR_GET(asrHotWords_, vector<string>) };
      inline AsrConfig& setAsrHotWords(const vector<string> & asrHotWords) { DARABONBA_PTR_SET_VALUE(asrHotWords_, asrHotWords) };
      inline AsrConfig& setAsrHotWords(vector<string> && asrHotWords) { DARABONBA_PTR_SET_RVALUE(asrHotWords_, asrHotWords) };


      // asrLanguageId Field Functions 
      bool hasAsrLanguageId() const { return this->asrLanguageId_ != nullptr;};
      void deleteAsrLanguageId() { this->asrLanguageId_ = nullptr;};
      inline string getAsrLanguageId() const { DARABONBA_PTR_GET_DEFAULT(asrLanguageId_, "") };
      inline AsrConfig& setAsrLanguageId(string asrLanguageId) { DARABONBA_PTR_SET_VALUE(asrLanguageId_, asrLanguageId) };


      // asrMaxSilence Field Functions 
      bool hasAsrMaxSilence() const { return this->asrMaxSilence_ != nullptr;};
      void deleteAsrMaxSilence() { this->asrMaxSilence_ = nullptr;};
      inline int32_t getAsrMaxSilence() const { DARABONBA_PTR_GET_DEFAULT(asrMaxSilence_, 0) };
      inline AsrConfig& setAsrMaxSilence(int32_t asrMaxSilence) { DARABONBA_PTR_SET_VALUE(asrMaxSilence_, asrMaxSilence) };


      // asrVocabulary Field Functions 
      bool hasAsrVocabulary() const { return this->asrVocabulary_ != nullptr;};
      void deleteAsrVocabulary() { this->asrVocabulary_ = nullptr;};
      inline string getAsrVocabulary() const { DARABONBA_PTR_GET_DEFAULT(asrVocabulary_, "") };
      inline AsrConfig& setAsrVocabulary(string asrVocabulary) { DARABONBA_PTR_SET_VALUE(asrVocabulary_, asrVocabulary) };


      // customParams Field Functions 
      bool hasCustomParams() const { return this->customParams_ != nullptr;};
      void deleteCustomParams() { this->customParams_ = nullptr;};
      inline string getCustomParams() const { DARABONBA_PTR_GET_DEFAULT(customParams_, "") };
      inline AsrConfig& setCustomParams(string customParams) { DARABONBA_PTR_SET_VALUE(customParams_, customParams) };


      // vadDuration Field Functions 
      bool hasVadDuration() const { return this->vadDuration_ != nullptr;};
      void deleteVadDuration() { this->vadDuration_ = nullptr;};
      inline int32_t getVadDuration() const { DARABONBA_PTR_GET_DEFAULT(vadDuration_, 0) };
      inline AsrConfig& setVadDuration(int32_t vadDuration) { DARABONBA_PTR_SET_VALUE(vadDuration_, vadDuration) };


      // vadLevel Field Functions 
      bool hasVadLevel() const { return this->vadLevel_ != nullptr;};
      void deleteVadLevel() { this->vadLevel_ = nullptr;};
      inline int32_t getVadLevel() const { DARABONBA_PTR_GET_DEFAULT(vadLevel_, 0) };
      inline AsrConfig& setVadLevel(int32_t vadLevel) { DARABONBA_PTR_SET_VALUE(vadLevel_, vadLevel) };


      // vadModel Field Functions 
      bool hasVadModel() const { return this->vadModel_ != nullptr;};
      void deleteVadModel() { this->vadModel_ = nullptr;};
      inline string getVadModel() const { DARABONBA_PTR_GET_DEFAULT(vadModel_, "") };
      inline AsrConfig& setVadModel(string vadModel) { DARABONBA_PTR_SET_VALUE(vadModel_, vadModel) };


    protected:
      // The ASR context enhancement.
      shared_ptr<string> asrContext_ {};
      // The content source for automatically updating the ASR contextual content when the instance starts. Supported models include Qwen-Audio-ASR-Streaming 3.0 and 3.1. The actual model support is determined by the DPI engine. The value is determined when the instance starts, and updating the agent does not change the running instances. The value is case-sensitive and uses the English period as the separator. Valid values:
      // * "": Performs a shutdown of automatic dynamic updates and retains only the original fixed contextual logic.      
      // * "user": Uses the final recognized content of the user from the previous turn as the dynamic contextual source.      
      // * "LLM": Uses the model reply content from the previous turn as the dynamic contextual source.        
      // * "user.LLM": Uses both the recognized content of the user and the model reply content from the previous turn as the dynamic contextual source.
      shared_ptr<string> asrDynamicContext_ {};
      // The ASR hot word list. The list supports a maximum of 128 hot words.
      shared_ptr<vector<string>> asrHotWords_ {};
      // The ASR language ID. Valid values:
      // - zh_mandarin: Chinese.
      // - en: English.
      // - zh_en: Mixed Chinese and English.
      // - es: Spanish.
      // - jp: Japanese.
      shared_ptr<string> asrLanguageId_ {};
      // The silence duration threshold for speech segmentation. Silence exceeding this threshold is considered a sentence break. Valid values: 200 to 1200. Unit: milliseconds. Default value: 400.
      shared_ptr<int32_t> asrMaxSilence_ {};
      // The instance-level real-time hot words and their weights for ASR.
      shared_ptr<string> asrVocabulary_ {};
      // The pass-through parameters for the proprietary ASR integration.
      shared_ptr<string> customParams_ {};
      // The minimum duration threshold for voice activity detection, which is used to control the interruption sensitivity. A value of 0 disables this feature. Valid values: 200 to 2000. Unit: milliseconds. Common values: 200 to 500, which correspond to 1 to 4 words. Default value: empty. This feature does not take effect when the value is empty.
      shared_ptr<int32_t> vadDuration_ {};
      // The interruption threshold parameter. Valid values: 0 to 11. Default value: 11.
      // - 0: Disables the voice activity detection (VAD) feature.
      // - 1 to 10: A higher value indicates that it is more difficult to interrupt the agent.
      // - 11: Significantly different from previous values, providing lower voice damage in pre-processing and stronger anti-interference capabilities.
      shared_ptr<int32_t> vadLevel_ {};
      // The near-field or far-field VAD model for speech recognition. If not specified, the default value far_field_meeting_16k is used. The value is case-sensitive and must not contain leading or trailing spaces. Valid values:
      // * near_meeting_16k
      // * far_field_meeting_16k
      shared_ptr<string> vadModel_ {};
    };

    class AmbientSoundConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AmbientSoundConfig& obj) { 
        DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_TO_JSON(Volume, volume_);
      };
      friend void from_json(const Darabonba::Json& j, AmbientSoundConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_FROM_JSON(Volume, volume_);
      };
      AmbientSoundConfig() = default ;
      AmbientSoundConfig(const AmbientSoundConfig &) = default ;
      AmbientSoundConfig(AmbientSoundConfig &&) = default ;
      AmbientSoundConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AmbientSoundConfig() = default ;
      AmbientSoundConfig& operator=(const AmbientSoundConfig &) = default ;
      AmbientSoundConfig& operator=(AmbientSoundConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->resourceId_ == nullptr
        && this->volume_ == nullptr; };
      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline AmbientSoundConfig& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      // volume Field Functions 
      bool hasVolume() const { return this->volume_ != nullptr;};
      void deleteVolume() { this->volume_ = nullptr;};
      inline int32_t getVolume() const { DARABONBA_PTR_GET_DEFAULT(volume_, 0) };
      inline AmbientSoundConfig& setVolume(int32_t volume) { DARABONBA_PTR_SET_VALUE(volume_, volume) };


    protected:
      // The ID of the ambient sound resource. You can obtain this ID from the advanced settings of the agent configuration in the console.
      shared_ptr<string> resourceId_ {};
      // The volume of the background sound during the call. Valid values: 0 to 100. A value of 0 indicates that the background sound is disabled.
      shared_ptr<int32_t> volume_ {};
    };

    virtual bool empty() const override { return this->ambientSoundConfig_ == nullptr
        && this->asrConfig_ == nullptr && this->autoSpeechConfig_ == nullptr && this->avatarConfig_ == nullptr && this->avatarUrl_ == nullptr && this->avatarUrlType_ == nullptr
        && this->backChannelingConfig_ == nullptr && this->backChannelingConfigs_ == nullptr && this->enableIntelligentSegment_ == nullptr && this->enablePushToTalk_ == nullptr && this->experimentalConfig_ == nullptr
        && this->gracefulShutdown_ == nullptr && this->greeting_ == nullptr && this->interruptConfig_ == nullptr && this->llmConfig_ == nullptr && this->maxIdleTime_ == nullptr
        && this->transferCallConfig_ == nullptr && this->ttsConfig_ == nullptr && this->turnDetectionConfig_ == nullptr && this->userOfflineTimeout_ == nullptr && this->userOnlineTimeout_ == nullptr
        && this->vcrConfig_ == nullptr && this->voiceprintConfig_ == nullptr && this->volume_ == nullptr && this->wakeUpQuery_ == nullptr && this->workflowOverrideParams_ == nullptr; };
    // ambientSoundConfig Field Functions 
    bool hasAmbientSoundConfig() const { return this->ambientSoundConfig_ != nullptr;};
    void deleteAmbientSoundConfig() { this->ambientSoundConfig_ = nullptr;};
    inline const AIAgentConfig::AmbientSoundConfig & getAmbientSoundConfig() const { DARABONBA_PTR_GET_CONST(ambientSoundConfig_, AIAgentConfig::AmbientSoundConfig) };
    inline AIAgentConfig::AmbientSoundConfig getAmbientSoundConfig() { DARABONBA_PTR_GET(ambientSoundConfig_, AIAgentConfig::AmbientSoundConfig) };
    inline AIAgentConfig& setAmbientSoundConfig(const AIAgentConfig::AmbientSoundConfig & ambientSoundConfig) { DARABONBA_PTR_SET_VALUE(ambientSoundConfig_, ambientSoundConfig) };
    inline AIAgentConfig& setAmbientSoundConfig(AIAgentConfig::AmbientSoundConfig && ambientSoundConfig) { DARABONBA_PTR_SET_RVALUE(ambientSoundConfig_, ambientSoundConfig) };


    // asrConfig Field Functions 
    bool hasAsrConfig() const { return this->asrConfig_ != nullptr;};
    void deleteAsrConfig() { this->asrConfig_ = nullptr;};
    inline const AIAgentConfig::AsrConfig & getAsrConfig() const { DARABONBA_PTR_GET_CONST(asrConfig_, AIAgentConfig::AsrConfig) };
    inline AIAgentConfig::AsrConfig getAsrConfig() { DARABONBA_PTR_GET(asrConfig_, AIAgentConfig::AsrConfig) };
    inline AIAgentConfig& setAsrConfig(const AIAgentConfig::AsrConfig & asrConfig) { DARABONBA_PTR_SET_VALUE(asrConfig_, asrConfig) };
    inline AIAgentConfig& setAsrConfig(AIAgentConfig::AsrConfig && asrConfig) { DARABONBA_PTR_SET_RVALUE(asrConfig_, asrConfig) };


    // autoSpeechConfig Field Functions 
    bool hasAutoSpeechConfig() const { return this->autoSpeechConfig_ != nullptr;};
    void deleteAutoSpeechConfig() { this->autoSpeechConfig_ = nullptr;};
    inline const AIAgentConfig::AutoSpeechConfig & getAutoSpeechConfig() const { DARABONBA_PTR_GET_CONST(autoSpeechConfig_, AIAgentConfig::AutoSpeechConfig) };
    inline AIAgentConfig::AutoSpeechConfig getAutoSpeechConfig() { DARABONBA_PTR_GET(autoSpeechConfig_, AIAgentConfig::AutoSpeechConfig) };
    inline AIAgentConfig& setAutoSpeechConfig(const AIAgentConfig::AutoSpeechConfig & autoSpeechConfig) { DARABONBA_PTR_SET_VALUE(autoSpeechConfig_, autoSpeechConfig) };
    inline AIAgentConfig& setAutoSpeechConfig(AIAgentConfig::AutoSpeechConfig && autoSpeechConfig) { DARABONBA_PTR_SET_RVALUE(autoSpeechConfig_, autoSpeechConfig) };


    // avatarConfig Field Functions 
    bool hasAvatarConfig() const { return this->avatarConfig_ != nullptr;};
    void deleteAvatarConfig() { this->avatarConfig_ = nullptr;};
    inline const AIAgentConfig::AvatarConfig & getAvatarConfig() const { DARABONBA_PTR_GET_CONST(avatarConfig_, AIAgentConfig::AvatarConfig) };
    inline AIAgentConfig::AvatarConfig getAvatarConfig() { DARABONBA_PTR_GET(avatarConfig_, AIAgentConfig::AvatarConfig) };
    inline AIAgentConfig& setAvatarConfig(const AIAgentConfig::AvatarConfig & avatarConfig) { DARABONBA_PTR_SET_VALUE(avatarConfig_, avatarConfig) };
    inline AIAgentConfig& setAvatarConfig(AIAgentConfig::AvatarConfig && avatarConfig) { DARABONBA_PTR_SET_RVALUE(avatarConfig_, avatarConfig) };


    // avatarUrl Field Functions 
    bool hasAvatarUrl() const { return this->avatarUrl_ != nullptr;};
    void deleteAvatarUrl() { this->avatarUrl_ = nullptr;};
    inline string getAvatarUrl() const { DARABONBA_PTR_GET_DEFAULT(avatarUrl_, "") };
    inline AIAgentConfig& setAvatarUrl(string avatarUrl) { DARABONBA_PTR_SET_VALUE(avatarUrl_, avatarUrl) };


    // avatarUrlType Field Functions 
    bool hasAvatarUrlType() const { return this->avatarUrlType_ != nullptr;};
    void deleteAvatarUrlType() { this->avatarUrlType_ = nullptr;};
    inline string getAvatarUrlType() const { DARABONBA_PTR_GET_DEFAULT(avatarUrlType_, "") };
    inline AIAgentConfig& setAvatarUrlType(string avatarUrlType) { DARABONBA_PTR_SET_VALUE(avatarUrlType_, avatarUrlType) };


    // backChannelingConfig Field Functions 
    bool hasBackChannelingConfig() const { return this->backChannelingConfig_ != nullptr;};
    void deleteBackChannelingConfig() { this->backChannelingConfig_ = nullptr;};
    inline const vector<AIAgentConfig::BackChannelingConfig> & getBackChannelingConfig() const { DARABONBA_PTR_GET_CONST(backChannelingConfig_, vector<AIAgentConfig::BackChannelingConfig>) };
    inline vector<AIAgentConfig::BackChannelingConfig> getBackChannelingConfig() { DARABONBA_PTR_GET(backChannelingConfig_, vector<AIAgentConfig::BackChannelingConfig>) };
    inline AIAgentConfig& setBackChannelingConfig(const vector<AIAgentConfig::BackChannelingConfig> & backChannelingConfig) { DARABONBA_PTR_SET_VALUE(backChannelingConfig_, backChannelingConfig) };
    inline AIAgentConfig& setBackChannelingConfig(vector<AIAgentConfig::BackChannelingConfig> && backChannelingConfig) { DARABONBA_PTR_SET_RVALUE(backChannelingConfig_, backChannelingConfig) };


    // backChannelingConfigs Field Functions 
    bool hasBackChannelingConfigs() const { return this->backChannelingConfigs_ != nullptr;};
    void deleteBackChannelingConfigs() { this->backChannelingConfigs_ = nullptr;};
    inline const vector<AIAgentConfig::BackChannelingConfigs> & getBackChannelingConfigs() const { DARABONBA_PTR_GET_CONST(backChannelingConfigs_, vector<AIAgentConfig::BackChannelingConfigs>) };
    inline vector<AIAgentConfig::BackChannelingConfigs> getBackChannelingConfigs() { DARABONBA_PTR_GET(backChannelingConfigs_, vector<AIAgentConfig::BackChannelingConfigs>) };
    inline AIAgentConfig& setBackChannelingConfigs(const vector<AIAgentConfig::BackChannelingConfigs> & backChannelingConfigs) { DARABONBA_PTR_SET_VALUE(backChannelingConfigs_, backChannelingConfigs) };
    inline AIAgentConfig& setBackChannelingConfigs(vector<AIAgentConfig::BackChannelingConfigs> && backChannelingConfigs) { DARABONBA_PTR_SET_RVALUE(backChannelingConfigs_, backChannelingConfigs) };


    // enableIntelligentSegment Field Functions 
    bool hasEnableIntelligentSegment() const { return this->enableIntelligentSegment_ != nullptr;};
    void deleteEnableIntelligentSegment() { this->enableIntelligentSegment_ = nullptr;};
    inline bool getEnableIntelligentSegment() const { DARABONBA_PTR_GET_DEFAULT(enableIntelligentSegment_, false) };
    inline AIAgentConfig& setEnableIntelligentSegment(bool enableIntelligentSegment) { DARABONBA_PTR_SET_VALUE(enableIntelligentSegment_, enableIntelligentSegment) };


    // enablePushToTalk Field Functions 
    bool hasEnablePushToTalk() const { return this->enablePushToTalk_ != nullptr;};
    void deleteEnablePushToTalk() { this->enablePushToTalk_ = nullptr;};
    inline bool getEnablePushToTalk() const { DARABONBA_PTR_GET_DEFAULT(enablePushToTalk_, false) };
    inline AIAgentConfig& setEnablePushToTalk(bool enablePushToTalk) { DARABONBA_PTR_SET_VALUE(enablePushToTalk_, enablePushToTalk) };


    // experimentalConfig Field Functions 
    bool hasExperimentalConfig() const { return this->experimentalConfig_ != nullptr;};
    void deleteExperimentalConfig() { this->experimentalConfig_ = nullptr;};
    inline string getExperimentalConfig() const { DARABONBA_PTR_GET_DEFAULT(experimentalConfig_, "") };
    inline AIAgentConfig& setExperimentalConfig(string experimentalConfig) { DARABONBA_PTR_SET_VALUE(experimentalConfig_, experimentalConfig) };


    // gracefulShutdown Field Functions 
    bool hasGracefulShutdown() const { return this->gracefulShutdown_ != nullptr;};
    void deleteGracefulShutdown() { this->gracefulShutdown_ = nullptr;};
    inline bool getGracefulShutdown() const { DARABONBA_PTR_GET_DEFAULT(gracefulShutdown_, false) };
    inline AIAgentConfig& setGracefulShutdown(bool gracefulShutdown) { DARABONBA_PTR_SET_VALUE(gracefulShutdown_, gracefulShutdown) };


    // greeting Field Functions 
    bool hasGreeting() const { return this->greeting_ != nullptr;};
    void deleteGreeting() { this->greeting_ = nullptr;};
    inline string getGreeting() const { DARABONBA_PTR_GET_DEFAULT(greeting_, "") };
    inline AIAgentConfig& setGreeting(string greeting) { DARABONBA_PTR_SET_VALUE(greeting_, greeting) };


    // interruptConfig Field Functions 
    bool hasInterruptConfig() const { return this->interruptConfig_ != nullptr;};
    void deleteInterruptConfig() { this->interruptConfig_ = nullptr;};
    inline const AIAgentConfig::InterruptConfig & getInterruptConfig() const { DARABONBA_PTR_GET_CONST(interruptConfig_, AIAgentConfig::InterruptConfig) };
    inline AIAgentConfig::InterruptConfig getInterruptConfig() { DARABONBA_PTR_GET(interruptConfig_, AIAgentConfig::InterruptConfig) };
    inline AIAgentConfig& setInterruptConfig(const AIAgentConfig::InterruptConfig & interruptConfig) { DARABONBA_PTR_SET_VALUE(interruptConfig_, interruptConfig) };
    inline AIAgentConfig& setInterruptConfig(AIAgentConfig::InterruptConfig && interruptConfig) { DARABONBA_PTR_SET_RVALUE(interruptConfig_, interruptConfig) };


    // llmConfig Field Functions 
    bool hasLlmConfig() const { return this->llmConfig_ != nullptr;};
    void deleteLlmConfig() { this->llmConfig_ = nullptr;};
    inline const AIAgentConfig::LlmConfig & getLlmConfig() const { DARABONBA_PTR_GET_CONST(llmConfig_, AIAgentConfig::LlmConfig) };
    inline AIAgentConfig::LlmConfig getLlmConfig() { DARABONBA_PTR_GET(llmConfig_, AIAgentConfig::LlmConfig) };
    inline AIAgentConfig& setLlmConfig(const AIAgentConfig::LlmConfig & llmConfig) { DARABONBA_PTR_SET_VALUE(llmConfig_, llmConfig) };
    inline AIAgentConfig& setLlmConfig(AIAgentConfig::LlmConfig && llmConfig) { DARABONBA_PTR_SET_RVALUE(llmConfig_, llmConfig) };


    // maxIdleTime Field Functions 
    bool hasMaxIdleTime() const { return this->maxIdleTime_ != nullptr;};
    void deleteMaxIdleTime() { this->maxIdleTime_ = nullptr;};
    inline int32_t getMaxIdleTime() const { DARABONBA_PTR_GET_DEFAULT(maxIdleTime_, 0) };
    inline AIAgentConfig& setMaxIdleTime(int32_t maxIdleTime) { DARABONBA_PTR_SET_VALUE(maxIdleTime_, maxIdleTime) };


    // transferCallConfig Field Functions 
    bool hasTransferCallConfig() const { return this->transferCallConfig_ != nullptr;};
    void deleteTransferCallConfig() { this->transferCallConfig_ = nullptr;};
    inline const AIAgentConfig::TransferCallConfig & getTransferCallConfig() const { DARABONBA_PTR_GET_CONST(transferCallConfig_, AIAgentConfig::TransferCallConfig) };
    inline AIAgentConfig::TransferCallConfig getTransferCallConfig() { DARABONBA_PTR_GET(transferCallConfig_, AIAgentConfig::TransferCallConfig) };
    inline AIAgentConfig& setTransferCallConfig(const AIAgentConfig::TransferCallConfig & transferCallConfig) { DARABONBA_PTR_SET_VALUE(transferCallConfig_, transferCallConfig) };
    inline AIAgentConfig& setTransferCallConfig(AIAgentConfig::TransferCallConfig && transferCallConfig) { DARABONBA_PTR_SET_RVALUE(transferCallConfig_, transferCallConfig) };


    // ttsConfig Field Functions 
    bool hasTtsConfig() const { return this->ttsConfig_ != nullptr;};
    void deleteTtsConfig() { this->ttsConfig_ = nullptr;};
    inline const AIAgentConfig::TtsConfig & getTtsConfig() const { DARABONBA_PTR_GET_CONST(ttsConfig_, AIAgentConfig::TtsConfig) };
    inline AIAgentConfig::TtsConfig getTtsConfig() { DARABONBA_PTR_GET(ttsConfig_, AIAgentConfig::TtsConfig) };
    inline AIAgentConfig& setTtsConfig(const AIAgentConfig::TtsConfig & ttsConfig) { DARABONBA_PTR_SET_VALUE(ttsConfig_, ttsConfig) };
    inline AIAgentConfig& setTtsConfig(AIAgentConfig::TtsConfig && ttsConfig) { DARABONBA_PTR_SET_RVALUE(ttsConfig_, ttsConfig) };


    // turnDetectionConfig Field Functions 
    bool hasTurnDetectionConfig() const { return this->turnDetectionConfig_ != nullptr;};
    void deleteTurnDetectionConfig() { this->turnDetectionConfig_ = nullptr;};
    inline const AIAgentConfig::TurnDetectionConfig & getTurnDetectionConfig() const { DARABONBA_PTR_GET_CONST(turnDetectionConfig_, AIAgentConfig::TurnDetectionConfig) };
    inline AIAgentConfig::TurnDetectionConfig getTurnDetectionConfig() { DARABONBA_PTR_GET(turnDetectionConfig_, AIAgentConfig::TurnDetectionConfig) };
    inline AIAgentConfig& setTurnDetectionConfig(const AIAgentConfig::TurnDetectionConfig & turnDetectionConfig) { DARABONBA_PTR_SET_VALUE(turnDetectionConfig_, turnDetectionConfig) };
    inline AIAgentConfig& setTurnDetectionConfig(AIAgentConfig::TurnDetectionConfig && turnDetectionConfig) { DARABONBA_PTR_SET_RVALUE(turnDetectionConfig_, turnDetectionConfig) };


    // userOfflineTimeout Field Functions 
    bool hasUserOfflineTimeout() const { return this->userOfflineTimeout_ != nullptr;};
    void deleteUserOfflineTimeout() { this->userOfflineTimeout_ = nullptr;};
    inline int32_t getUserOfflineTimeout() const { DARABONBA_PTR_GET_DEFAULT(userOfflineTimeout_, 0) };
    inline AIAgentConfig& setUserOfflineTimeout(int32_t userOfflineTimeout) { DARABONBA_PTR_SET_VALUE(userOfflineTimeout_, userOfflineTimeout) };


    // userOnlineTimeout Field Functions 
    bool hasUserOnlineTimeout() const { return this->userOnlineTimeout_ != nullptr;};
    void deleteUserOnlineTimeout() { this->userOnlineTimeout_ = nullptr;};
    inline int32_t getUserOnlineTimeout() const { DARABONBA_PTR_GET_DEFAULT(userOnlineTimeout_, 0) };
    inline AIAgentConfig& setUserOnlineTimeout(int32_t userOnlineTimeout) { DARABONBA_PTR_SET_VALUE(userOnlineTimeout_, userOnlineTimeout) };


    // vcrConfig Field Functions 
    bool hasVcrConfig() const { return this->vcrConfig_ != nullptr;};
    void deleteVcrConfig() { this->vcrConfig_ = nullptr;};
    inline const AIAgentConfig::VcrConfig & getVcrConfig() const { DARABONBA_PTR_GET_CONST(vcrConfig_, AIAgentConfig::VcrConfig) };
    inline AIAgentConfig::VcrConfig getVcrConfig() { DARABONBA_PTR_GET(vcrConfig_, AIAgentConfig::VcrConfig) };
    inline AIAgentConfig& setVcrConfig(const AIAgentConfig::VcrConfig & vcrConfig) { DARABONBA_PTR_SET_VALUE(vcrConfig_, vcrConfig) };
    inline AIAgentConfig& setVcrConfig(AIAgentConfig::VcrConfig && vcrConfig) { DARABONBA_PTR_SET_RVALUE(vcrConfig_, vcrConfig) };


    // voiceprintConfig Field Functions 
    bool hasVoiceprintConfig() const { return this->voiceprintConfig_ != nullptr;};
    void deleteVoiceprintConfig() { this->voiceprintConfig_ = nullptr;};
    inline const AIAgentConfig::VoiceprintConfig & getVoiceprintConfig() const { DARABONBA_PTR_GET_CONST(voiceprintConfig_, AIAgentConfig::VoiceprintConfig) };
    inline AIAgentConfig::VoiceprintConfig getVoiceprintConfig() { DARABONBA_PTR_GET(voiceprintConfig_, AIAgentConfig::VoiceprintConfig) };
    inline AIAgentConfig& setVoiceprintConfig(const AIAgentConfig::VoiceprintConfig & voiceprintConfig) { DARABONBA_PTR_SET_VALUE(voiceprintConfig_, voiceprintConfig) };
    inline AIAgentConfig& setVoiceprintConfig(AIAgentConfig::VoiceprintConfig && voiceprintConfig) { DARABONBA_PTR_SET_RVALUE(voiceprintConfig_, voiceprintConfig) };


    // volume Field Functions 
    bool hasVolume() const { return this->volume_ != nullptr;};
    void deleteVolume() { this->volume_ = nullptr;};
    inline int64_t getVolume() const { DARABONBA_PTR_GET_DEFAULT(volume_, 0L) };
    inline AIAgentConfig& setVolume(int64_t volume) { DARABONBA_PTR_SET_VALUE(volume_, volume) };


    // wakeUpQuery Field Functions 
    bool hasWakeUpQuery() const { return this->wakeUpQuery_ != nullptr;};
    void deleteWakeUpQuery() { this->wakeUpQuery_ = nullptr;};
    inline string getWakeUpQuery() const { DARABONBA_PTR_GET_DEFAULT(wakeUpQuery_, "") };
    inline AIAgentConfig& setWakeUpQuery(string wakeUpQuery) { DARABONBA_PTR_SET_VALUE(wakeUpQuery_, wakeUpQuery) };


    // workflowOverrideParams Field Functions 
    bool hasWorkflowOverrideParams() const { return this->workflowOverrideParams_ != nullptr;};
    void deleteWorkflowOverrideParams() { this->workflowOverrideParams_ = nullptr;};
    inline string getWorkflowOverrideParams() const { DARABONBA_PTR_GET_DEFAULT(workflowOverrideParams_, "") };
    inline AIAgentConfig& setWorkflowOverrideParams(string workflowOverrideParams) { DARABONBA_PTR_SET_VALUE(workflowOverrideParams_, workflowOverrideParams) };


  protected:
    // The ambient sound configuration for calls.
    shared_ptr<AIAgentConfig::AmbientSoundConfig> ambientSoundConfig_ {};
    // The automatic speech recognition (ASR) configuration.
    shared_ptr<AIAgentConfig::AsrConfig> asrConfig_ {};
    // The automatic speech configuration module for the agent, including LLM wait prompts and user idle inquiries.
    shared_ptr<AIAgentConfig::AutoSpeechConfig> autoSpeechConfig_ {};
    // The digital human configuration. This configuration takes effect only when the workflow contains a digital human node.
    shared_ptr<AIAgentConfig::AvatarConfig> avatarConfig_ {};
    // The avatar URL of the agent for voice calls. Default value: none.
    shared_ptr<string> avatarUrl_ {};
    // The type of the agent avatar URL. Default value: none.
    shared_ptr<string> avatarUrlType_ {};
    // **[Deprecated]** Use BackChannelingConfigs instead.
    shared_ptr<vector<AIAgentConfig::BackChannelingConfig>> backChannelingConfig_ {};
    // The backchanneling feature configuration module. When enabled, the system randomly broadcasts short backchanneling phrases at specific trigger points.
    shared_ptr<vector<AIAgentConfig::BackChannelingConfigs>> backChannelingConfigs_ {};
    // Specifies whether to enable intelligent segmentation. When enabled, the segmented sentences spoken by the user are intelligently merged into a single sentence. Default value: true.
    shared_ptr<bool> enableIntelligentSegment_ {};
    // Specifies whether to enable the push-to-talk mode. Default value: false.
    shared_ptr<bool> enablePushToTalk_ {};
    // The experimental feature parameters. Contact technical support for assistance.
    shared_ptr<string> experimentalConfig_ {};
    // Specifies whether to enable graceful shutdown. Default value: false.
    // Graceful shutdown: When the agent is stopped, it finishes speaking the current sentence before stopping. The maximum speaking time is 10 seconds.
    shared_ptr<bool> gracefulShutdown_ {};
    // The greeting message. Changes take effect in the next session. Default value: none.
    shared_ptr<string> greeting_ {};
    // The voice interruption policy configuration.
    shared_ptr<AIAgentConfig::InterruptConfig> interruptConfig_ {};
    // The large language model (LLM) configuration.
    shared_ptr<AIAgentConfig::LlmConfig> llmConfig_ {};
    // The maximum idle time without interaction with the agent. The agent goes offline when this time expires. Unit: seconds. Default value: 600.
    shared_ptr<int32_t> maxIdleTime_ {};
    // The RTC call transfer configuration. When you call ForwardAIAgentCall to transfer an RTC call (CallMode=0) to a regular phone number, this configuration specifies the route and caller number. Transfer is available only if CallerNumber is configured. If CallerNumber is not configured, calling the transfer API returns a 400 error. This configuration is read only once when the instance starts. Modifications during a call do not take effect. This configuration does not apply to inbound or outbound call transfers. Use InboundCallConfig and OutboundCallConfig for inbound and outbound calls.
    shared_ptr<AIAgentConfig::TransferCallConfig> transferCallConfig_ {};
    // The speech synthesis configuration.
    shared_ptr<AIAgentConfig::TtsConfig> ttsConfig_ {};
    // The conversation turn detection configuration.
    shared_ptr<AIAgentConfig::TurnDetectionConfig> turnDetectionConfig_ {};
    // The timeout period for the agent to close the task after the user leaves the session. Unit: seconds. Default value: 5.
    shared_ptr<int32_t> userOfflineTimeout_ {};
    // The timeout period for the agent to close the task if the user does not join the session. Unit: seconds. Default value: 60.
    shared_ptr<int32_t> userOnlineTimeout_ {};
    // The video content recognition configuration. It supports callbacks to the client for content recognized by algorithms in the video.
    shared_ptr<AIAgentConfig::VcrConfig> vcrConfig_ {};
    // The voiceprint configuration.
    shared_ptr<AIAgentConfig::VoiceprintConfig> voiceprintConfig_ {};
    // The volume of the agent\"s voice.
    // - If left empty: The adaptive volume mode recommended by Alibaba Cloud is used by default.
    // - If specified: The valid range is 0 to 400. The output volume equals the voice output volume in the workflow multiplied by volume/100. Examples:
    // 1. If volume is set to 0, the output volume is 0.
    // 2. If volume is set to 100, the output volume is the original volume.
    // 3. If volume is set to 200, the output volume is twice the original volume.
    shared_ptr<int64_t> volume_ {};
    // The instruction from the user before the call starts. The agent responds to this instruction immediately after the call starts.
    shared_ptr<string> wakeUpQuery_ {};
    // The workflow override parameters. Default value: none.
    shared_ptr<string> workflowOverrideParams_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif

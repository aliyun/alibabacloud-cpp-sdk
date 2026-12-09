// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VOICEMODERATIONRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_VOICEMODERATIONRESULTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Green20220302
{
namespace Models
{
  class VoiceModerationResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VoiceModerationResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, VoiceModerationResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    VoiceModerationResultResponseBody() = default ;
    VoiceModerationResultResponseBody(const VoiceModerationResultResponseBody &) = default ;
    VoiceModerationResultResponseBody(VoiceModerationResultResponseBody &&) = default ;
    VoiceModerationResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VoiceModerationResultResponseBody() = default ;
    VoiceModerationResultResponseBody& operator=(const VoiceModerationResultResponseBody &) = default ;
    VoiceModerationResultResponseBody& operator=(VoiceModerationResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AudioSummarys, audioSummarys_);
        DARABONBA_PTR_TO_JSON(DataId, dataId_);
        DARABONBA_PTR_TO_JSON(LiveId, liveId_);
        DARABONBA_PTR_TO_JSON(ManualTaskId, manualTaskId_);
        DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_TO_JSON(SliceDetails, sliceDetails_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(Url, url_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AudioSummarys, audioSummarys_);
        DARABONBA_PTR_FROM_JSON(DataId, dataId_);
        DARABONBA_PTR_FROM_JSON(LiveId, liveId_);
        DARABONBA_PTR_FROM_JSON(ManualTaskId, manualTaskId_);
        DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_FROM_JSON(SliceDetails, sliceDetails_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(Url, url_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SliceDetails : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SliceDetails& obj) { 
          DARABONBA_PTR_TO_JSON(Descriptions, descriptions_);
          DARABONBA_PTR_TO_JSON(EndTime, endTime_);
          DARABONBA_PTR_TO_JSON(EndTimestamp, endTimestamp_);
          DARABONBA_PTR_TO_JSON(Extend, extend_);
          DARABONBA_PTR_TO_JSON(Labels, labels_);
          DARABONBA_ANY_TO_JSON(OriginAlgoResult, originAlgoResult_);
          DARABONBA_PTR_TO_JSON(Result, result_);
          DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
          DARABONBA_PTR_TO_JSON(RiskTips, riskTips_);
          DARABONBA_PTR_TO_JSON(RiskWords, riskWords_);
          DARABONBA_PTR_TO_JSON(Score, score_);
          DARABONBA_PTR_TO_JSON(StartTime, startTime_);
          DARABONBA_PTR_TO_JSON(StartTimestamp, startTimestamp_);
          DARABONBA_PTR_TO_JSON(Text, text_);
          DARABONBA_PTR_TO_JSON(Url, url_);
        };
        friend void from_json(const Darabonba::Json& j, SliceDetails& obj) { 
          DARABONBA_PTR_FROM_JSON(Descriptions, descriptions_);
          DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
          DARABONBA_PTR_FROM_JSON(EndTimestamp, endTimestamp_);
          DARABONBA_PTR_FROM_JSON(Extend, extend_);
          DARABONBA_PTR_FROM_JSON(Labels, labels_);
          DARABONBA_ANY_FROM_JSON(OriginAlgoResult, originAlgoResult_);
          DARABONBA_PTR_FROM_JSON(Result, result_);
          DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
          DARABONBA_PTR_FROM_JSON(RiskTips, riskTips_);
          DARABONBA_PTR_FROM_JSON(RiskWords, riskWords_);
          DARABONBA_PTR_FROM_JSON(Score, score_);
          DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
          DARABONBA_PTR_FROM_JSON(StartTimestamp, startTimestamp_);
          DARABONBA_PTR_FROM_JSON(Text, text_);
          DARABONBA_PTR_FROM_JSON(Url, url_);
        };
        SliceDetails() = default ;
        SliceDetails(const SliceDetails &) = default ;
        SliceDetails(SliceDetails &&) = default ;
        SliceDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SliceDetails() = default ;
        SliceDetails& operator=(const SliceDetails &) = default ;
        SliceDetails& operator=(SliceDetails &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Result : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Result& obj) { 
            DARABONBA_PTR_TO_JSON(Confidence, confidence_);
            DARABONBA_PTR_TO_JSON(CustomizedHit, customizedHit_);
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(Label, label_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
            DARABONBA_PTR_TO_JSON(RiskPositions, riskPositions_);
            DARABONBA_PTR_TO_JSON(RiskWords, riskWords_);
          };
          friend void from_json(const Darabonba::Json& j, Result& obj) { 
            DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
            DARABONBA_PTR_FROM_JSON(CustomizedHit, customizedHit_);
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(Label, label_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
            DARABONBA_PTR_FROM_JSON(RiskPositions, riskPositions_);
            DARABONBA_PTR_FROM_JSON(RiskWords, riskWords_);
          };
          Result() = default ;
          Result(const Result &) = default ;
          Result(Result &&) = default ;
          Result(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Result() = default ;
          Result& operator=(const Result &) = default ;
          Result& operator=(Result &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class RiskPositions : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RiskPositions& obj) { 
              DARABONBA_PTR_TO_JSON(EndPos, endPos_);
              DARABONBA_PTR_TO_JSON(RiskWord, riskWord_);
              DARABONBA_PTR_TO_JSON(StartPos, startPos_);
            };
            friend void from_json(const Darabonba::Json& j, RiskPositions& obj) { 
              DARABONBA_PTR_FROM_JSON(EndPos, endPos_);
              DARABONBA_PTR_FROM_JSON(RiskWord, riskWord_);
              DARABONBA_PTR_FROM_JSON(StartPos, startPos_);
            };
            RiskPositions() = default ;
            RiskPositions(const RiskPositions &) = default ;
            RiskPositions(RiskPositions &&) = default ;
            RiskPositions(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RiskPositions() = default ;
            RiskPositions& operator=(const RiskPositions &) = default ;
            RiskPositions& operator=(RiskPositions &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->endPos_ == nullptr
        && this->riskWord_ == nullptr && this->startPos_ == nullptr; };
            // endPos Field Functions 
            bool hasEndPos() const { return this->endPos_ != nullptr;};
            void deleteEndPos() { this->endPos_ = nullptr;};
            inline int32_t getEndPos() const { DARABONBA_PTR_GET_DEFAULT(endPos_, 0) };
            inline RiskPositions& setEndPos(int32_t endPos) { DARABONBA_PTR_SET_VALUE(endPos_, endPos) };


            // riskWord Field Functions 
            bool hasRiskWord() const { return this->riskWord_ != nullptr;};
            void deleteRiskWord() { this->riskWord_ = nullptr;};
            inline string getRiskWord() const { DARABONBA_PTR_GET_DEFAULT(riskWord_, "") };
            inline RiskPositions& setRiskWord(string riskWord) { DARABONBA_PTR_SET_VALUE(riskWord_, riskWord) };


            // startPos Field Functions 
            bool hasStartPos() const { return this->startPos_ != nullptr;};
            void deleteStartPos() { this->startPos_ = nullptr;};
            inline int32_t getStartPos() const { DARABONBA_PTR_GET_DEFAULT(startPos_, 0) };
            inline RiskPositions& setStartPos(int32_t startPos) { DARABONBA_PTR_SET_VALUE(startPos_, startPos) };


          protected:
            // The end position.
            shared_ptr<int32_t> endPos_ {};
            // The detected sensitive word.
            shared_ptr<string> riskWord_ {};
            // The start position.
            shared_ptr<int32_t> startPos_ {};
          };

          class CustomizedHit : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const CustomizedHit& obj) { 
              DARABONBA_PTR_TO_JSON(KeyWords, keyWords_);
              DARABONBA_PTR_TO_JSON(LibName, libName_);
            };
            friend void from_json(const Darabonba::Json& j, CustomizedHit& obj) { 
              DARABONBA_PTR_FROM_JSON(KeyWords, keyWords_);
              DARABONBA_PTR_FROM_JSON(LibName, libName_);
            };
            CustomizedHit() = default ;
            CustomizedHit(const CustomizedHit &) = default ;
            CustomizedHit(CustomizedHit &&) = default ;
            CustomizedHit(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~CustomizedHit() = default ;
            CustomizedHit& operator=(const CustomizedHit &) = default ;
            CustomizedHit& operator=(CustomizedHit &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->keyWords_ == nullptr
        && this->libName_ == nullptr; };
            // keyWords Field Functions 
            bool hasKeyWords() const { return this->keyWords_ != nullptr;};
            void deleteKeyWords() { this->keyWords_ = nullptr;};
            inline string getKeyWords() const { DARABONBA_PTR_GET_DEFAULT(keyWords_, "") };
            inline CustomizedHit& setKeyWords(string keyWords) { DARABONBA_PTR_SET_VALUE(keyWords_, keyWords) };


            // libName Field Functions 
            bool hasLibName() const { return this->libName_ != nullptr;};
            void deleteLibName() { this->libName_ = nullptr;};
            inline string getLibName() const { DARABONBA_PTR_GET_DEFAULT(libName_, "") };
            inline CustomizedHit& setLibName(string libName) { DARABONBA_PTR_SET_VALUE(libName_, libName) };


          protected:
            // The custom word.
            shared_ptr<string> keyWords_ {};
            // The name of the custom library.
            shared_ptr<string> libName_ {};
          };

          virtual bool empty() const override { return this->confidence_ == nullptr
        && this->customizedHit_ == nullptr && this->description_ == nullptr && this->label_ == nullptr && this->riskLevel_ == nullptr && this->riskPositions_ == nullptr
        && this->riskWords_ == nullptr; };
          // confidence Field Functions 
          bool hasConfidence() const { return this->confidence_ != nullptr;};
          void deleteConfidence() { this->confidence_ = nullptr;};
          inline float getConfidence() const { DARABONBA_PTR_GET_DEFAULT(confidence_, 0.0) };
          inline Result& setConfidence(float confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


          // customizedHit Field Functions 
          bool hasCustomizedHit() const { return this->customizedHit_ != nullptr;};
          void deleteCustomizedHit() { this->customizedHit_ = nullptr;};
          inline const vector<Result::CustomizedHit> & getCustomizedHit() const { DARABONBA_PTR_GET_CONST(customizedHit_, vector<Result::CustomizedHit>) };
          inline vector<Result::CustomizedHit> getCustomizedHit() { DARABONBA_PTR_GET(customizedHit_, vector<Result::CustomizedHit>) };
          inline Result& setCustomizedHit(const vector<Result::CustomizedHit> & customizedHit) { DARABONBA_PTR_SET_VALUE(customizedHit_, customizedHit) };
          inline Result& setCustomizedHit(vector<Result::CustomizedHit> && customizedHit) { DARABONBA_PTR_SET_RVALUE(customizedHit_, customizedHit) };


          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline Result& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // label Field Functions 
          bool hasLabel() const { return this->label_ != nullptr;};
          void deleteLabel() { this->label_ = nullptr;};
          inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
          inline Result& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
          inline Result& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


          // riskPositions Field Functions 
          bool hasRiskPositions() const { return this->riskPositions_ != nullptr;};
          void deleteRiskPositions() { this->riskPositions_ = nullptr;};
          inline const vector<Result::RiskPositions> & getRiskPositions() const { DARABONBA_PTR_GET_CONST(riskPositions_, vector<Result::RiskPositions>) };
          inline vector<Result::RiskPositions> getRiskPositions() { DARABONBA_PTR_GET(riskPositions_, vector<Result::RiskPositions>) };
          inline Result& setRiskPositions(const vector<Result::RiskPositions> & riskPositions) { DARABONBA_PTR_SET_VALUE(riskPositions_, riskPositions) };
          inline Result& setRiskPositions(vector<Result::RiskPositions> && riskPositions) { DARABONBA_PTR_SET_RVALUE(riskPositions_, riskPositions) };


          // riskWords Field Functions 
          bool hasRiskWords() const { return this->riskWords_ != nullptr;};
          void deleteRiskWords() { this->riskWords_ = nullptr;};
          inline string getRiskWords() const { DARABONBA_PTR_GET_DEFAULT(riskWords_, "") };
          inline Result& setRiskWords(string riskWords) { DARABONBA_PTR_SET_VALUE(riskWords_, riskWords) };


        protected:
          // The confidence level.
          shared_ptr<float> confidence_ {};
          // The list of matched custom libraries.
          shared_ptr<vector<Result::CustomizedHit>> customizedHit_ {};
          // The description.
          shared_ptr<string> description_ {};
          // The label.
          shared_ptr<string> label_ {};
          // The risk level.
          shared_ptr<string> riskLevel_ {};
          // The list of risk positions.
          shared_ptr<vector<Result::RiskPositions>> riskPositions_ {};
          // The matched risk content.
          shared_ptr<string> riskWords_ {};
        };

        virtual bool empty() const override { return this->descriptions_ == nullptr
        && this->endTime_ == nullptr && this->endTimestamp_ == nullptr && this->extend_ == nullptr && this->labels_ == nullptr && this->originAlgoResult_ == nullptr
        && this->result_ == nullptr && this->riskLevel_ == nullptr && this->riskTips_ == nullptr && this->riskWords_ == nullptr && this->score_ == nullptr
        && this->startTime_ == nullptr && this->startTimestamp_ == nullptr && this->text_ == nullptr && this->url_ == nullptr; };
        // descriptions Field Functions 
        bool hasDescriptions() const { return this->descriptions_ != nullptr;};
        void deleteDescriptions() { this->descriptions_ = nullptr;};
        inline string getDescriptions() const { DARABONBA_PTR_GET_DEFAULT(descriptions_, "") };
        inline SliceDetails& setDescriptions(string descriptions) { DARABONBA_PTR_SET_VALUE(descriptions_, descriptions) };


        // endTime Field Functions 
        bool hasEndTime() const { return this->endTime_ != nullptr;};
        void deleteEndTime() { this->endTime_ = nullptr;};
        inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
        inline SliceDetails& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


        // endTimestamp Field Functions 
        bool hasEndTimestamp() const { return this->endTimestamp_ != nullptr;};
        void deleteEndTimestamp() { this->endTimestamp_ = nullptr;};
        inline int64_t getEndTimestamp() const { DARABONBA_PTR_GET_DEFAULT(endTimestamp_, 0L) };
        inline SliceDetails& setEndTimestamp(int64_t endTimestamp) { DARABONBA_PTR_SET_VALUE(endTimestamp_, endTimestamp) };


        // extend Field Functions 
        bool hasExtend() const { return this->extend_ != nullptr;};
        void deleteExtend() { this->extend_ = nullptr;};
        inline string getExtend() const { DARABONBA_PTR_GET_DEFAULT(extend_, "") };
        inline SliceDetails& setExtend(string extend) { DARABONBA_PTR_SET_VALUE(extend_, extend) };


        // labels Field Functions 
        bool hasLabels() const { return this->labels_ != nullptr;};
        void deleteLabels() { this->labels_ = nullptr;};
        inline string getLabels() const { DARABONBA_PTR_GET_DEFAULT(labels_, "") };
        inline SliceDetails& setLabels(string labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };


        // originAlgoResult Field Functions 
        bool hasOriginAlgoResult() const { return this->originAlgoResult_ != nullptr;};
        void deleteOriginAlgoResult() { this->originAlgoResult_ = nullptr;};
        inline         const Darabonba::Json & getOriginAlgoResult() const { DARABONBA_GET(originAlgoResult_) };
        Darabonba::Json & getOriginAlgoResult() { DARABONBA_GET(originAlgoResult_) };
        inline SliceDetails& setOriginAlgoResult(const Darabonba::Json & originAlgoResult) { DARABONBA_SET_VALUE(originAlgoResult_, originAlgoResult) };
        inline SliceDetails& setOriginAlgoResult(Darabonba::Json && originAlgoResult) { DARABONBA_SET_RVALUE(originAlgoResult_, originAlgoResult) };


        // result Field Functions 
        bool hasResult() const { return this->result_ != nullptr;};
        void deleteResult() { this->result_ = nullptr;};
        inline const vector<SliceDetails::Result> & getResult() const { DARABONBA_PTR_GET_CONST(result_, vector<SliceDetails::Result>) };
        inline vector<SliceDetails::Result> getResult() { DARABONBA_PTR_GET(result_, vector<SliceDetails::Result>) };
        inline SliceDetails& setResult(const vector<SliceDetails::Result> & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
        inline SliceDetails& setResult(vector<SliceDetails::Result> && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


        // riskLevel Field Functions 
        bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
        void deleteRiskLevel() { this->riskLevel_ = nullptr;};
        inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
        inline SliceDetails& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


        // riskTips Field Functions 
        bool hasRiskTips() const { return this->riskTips_ != nullptr;};
        void deleteRiskTips() { this->riskTips_ = nullptr;};
        inline string getRiskTips() const { DARABONBA_PTR_GET_DEFAULT(riskTips_, "") };
        inline SliceDetails& setRiskTips(string riskTips) { DARABONBA_PTR_SET_VALUE(riskTips_, riskTips) };


        // riskWords Field Functions 
        bool hasRiskWords() const { return this->riskWords_ != nullptr;};
        void deleteRiskWords() { this->riskWords_ = nullptr;};
        inline string getRiskWords() const { DARABONBA_PTR_GET_DEFAULT(riskWords_, "") };
        inline SliceDetails& setRiskWords(string riskWords) { DARABONBA_PTR_SET_VALUE(riskWords_, riskWords) };


        // score Field Functions 
        bool hasScore() const { return this->score_ != nullptr;};
        void deleteScore() { this->score_ = nullptr;};
        inline float getScore() const { DARABONBA_PTR_GET_DEFAULT(score_, 0.0) };
        inline SliceDetails& setScore(float score) { DARABONBA_PTR_SET_VALUE(score_, score) };


        // startTime Field Functions 
        bool hasStartTime() const { return this->startTime_ != nullptr;};
        void deleteStartTime() { this->startTime_ = nullptr;};
        inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
        inline SliceDetails& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


        // startTimestamp Field Functions 
        bool hasStartTimestamp() const { return this->startTimestamp_ != nullptr;};
        void deleteStartTimestamp() { this->startTimestamp_ = nullptr;};
        inline int64_t getStartTimestamp() const { DARABONBA_PTR_GET_DEFAULT(startTimestamp_, 0L) };
        inline SliceDetails& setStartTimestamp(int64_t startTimestamp) { DARABONBA_PTR_SET_VALUE(startTimestamp_, startTimestamp) };


        // text Field Functions 
        bool hasText() const { return this->text_ != nullptr;};
        void deleteText() { this->text_ = nullptr;};
        inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
        inline SliceDetails& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline SliceDetails& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The label description.
        shared_ptr<string> descriptions_ {};
        // The end time of the segment, in seconds.
        shared_ptr<int64_t> endTime_ {};
        // The end timestamp of the slice, in milliseconds.
        shared_ptr<int64_t> endTimestamp_ {};
        // The extended field.
        shared_ptr<string> extend_ {};
        // The matched violation labels.
        shared_ptr<string> labels_ {};
        // The reserved field.
        Darabonba::Json originAlgoResult_ {};
        // The text detection results.
        shared_ptr<vector<SliceDetails::Result>> result_ {};
        // The risk level. It is returned based on the configured high and low risk scores. Valid values:
        // 
        // - high: High risk.
        // 
        // - medium: Medium risk.
        //  
        // - low: Low risk.
        // 
        // - none: No risk detected.
        shared_ptr<string> riskLevel_ {};
        // The details of the matched risk.
        shared_ptr<string> riskTips_ {};
        // The matched risk keywords.
        shared_ptr<string> riskWords_ {};
        // The risk score. The default range is 0 to 99.
        shared_ptr<float> score_ {};
        // The start time of the segment, in seconds.
        shared_ptr<int64_t> startTime_ {};
        // The start timestamp of the slice, in milliseconds.
        shared_ptr<int64_t> startTimestamp_ {};
        // The transcribed text of the segmented audio.
        shared_ptr<string> text_ {};
        // The temporary URL of the segmented audio file.
        shared_ptr<string> url_ {};
      };

      class AudioSummarys : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AudioSummarys& obj) { 
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Label, label_);
          DARABONBA_PTR_TO_JSON(LabelSum, labelSum_);
        };
        friend void from_json(const Darabonba::Json& j, AudioSummarys& obj) { 
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Label, label_);
          DARABONBA_PTR_FROM_JSON(LabelSum, labelSum_);
        };
        AudioSummarys() = default ;
        AudioSummarys(const AudioSummarys &) = default ;
        AudioSummarys(AudioSummarys &&) = default ;
        AudioSummarys(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AudioSummarys() = default ;
        AudioSummarys& operator=(const AudioSummarys &) = default ;
        AudioSummarys& operator=(AudioSummarys &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->description_ == nullptr
        && this->label_ == nullptr && this->labelSum_ == nullptr; };
        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline AudioSummarys& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // label Field Functions 
        bool hasLabel() const { return this->label_ != nullptr;};
        void deleteLabel() { this->label_ = nullptr;};
        inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
        inline AudioSummarys& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


        // labelSum Field Functions 
        bool hasLabelSum() const { return this->labelSum_ != nullptr;};
        void deleteLabelSum() { this->labelSum_ = nullptr;};
        inline int32_t getLabelSum() const { DARABONBA_PTR_GET_DEFAULT(labelSum_, 0) };
        inline AudioSummarys& setLabelSum(int32_t labelSum) { DARABONBA_PTR_SET_VALUE(labelSum_, labelSum) };


      protected:
        // The description.
        shared_ptr<string> description_ {};
        // The label.
        shared_ptr<string> label_ {};
        // The count.
        shared_ptr<int32_t> labelSum_ {};
      };

      virtual bool empty() const override { return this->audioSummarys_ == nullptr
        && this->dataId_ == nullptr && this->liveId_ == nullptr && this->manualTaskId_ == nullptr && this->riskLevel_ == nullptr && this->sliceDetails_ == nullptr
        && this->taskId_ == nullptr && this->url_ == nullptr; };
      // audioSummarys Field Functions 
      bool hasAudioSummarys() const { return this->audioSummarys_ != nullptr;};
      void deleteAudioSummarys() { this->audioSummarys_ = nullptr;};
      inline const vector<Data::AudioSummarys> & getAudioSummarys() const { DARABONBA_PTR_GET_CONST(audioSummarys_, vector<Data::AudioSummarys>) };
      inline vector<Data::AudioSummarys> getAudioSummarys() { DARABONBA_PTR_GET(audioSummarys_, vector<Data::AudioSummarys>) };
      inline Data& setAudioSummarys(const vector<Data::AudioSummarys> & audioSummarys) { DARABONBA_PTR_SET_VALUE(audioSummarys_, audioSummarys) };
      inline Data& setAudioSummarys(vector<Data::AudioSummarys> && audioSummarys) { DARABONBA_PTR_SET_RVALUE(audioSummarys_, audioSummarys) };


      // dataId Field Functions 
      bool hasDataId() const { return this->dataId_ != nullptr;};
      void deleteDataId() { this->dataId_ = nullptr;};
      inline string getDataId() const { DARABONBA_PTR_GET_DEFAULT(dataId_, "") };
      inline Data& setDataId(string dataId) { DARABONBA_PTR_SET_VALUE(dataId_, dataId) };


      // liveId Field Functions 
      bool hasLiveId() const { return this->liveId_ != nullptr;};
      void deleteLiveId() { this->liveId_ = nullptr;};
      inline string getLiveId() const { DARABONBA_PTR_GET_DEFAULT(liveId_, "") };
      inline Data& setLiveId(string liveId) { DARABONBA_PTR_SET_VALUE(liveId_, liveId) };


      // manualTaskId Field Functions 
      bool hasManualTaskId() const { return this->manualTaskId_ != nullptr;};
      void deleteManualTaskId() { this->manualTaskId_ = nullptr;};
      inline string getManualTaskId() const { DARABONBA_PTR_GET_DEFAULT(manualTaskId_, "") };
      inline Data& setManualTaskId(string manualTaskId) { DARABONBA_PTR_SET_VALUE(manualTaskId_, manualTaskId) };


      // riskLevel Field Functions 
      bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
      void deleteRiskLevel() { this->riskLevel_ = nullptr;};
      inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
      inline Data& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


      // sliceDetails Field Functions 
      bool hasSliceDetails() const { return this->sliceDetails_ != nullptr;};
      void deleteSliceDetails() { this->sliceDetails_ = nullptr;};
      inline const vector<Data::SliceDetails> & getSliceDetails() const { DARABONBA_PTR_GET_CONST(sliceDetails_, vector<Data::SliceDetails>) };
      inline vector<Data::SliceDetails> getSliceDetails() { DARABONBA_PTR_GET(sliceDetails_, vector<Data::SliceDetails>) };
      inline Data& setSliceDetails(const vector<Data::SliceDetails> & sliceDetails) { DARABONBA_PTR_SET_VALUE(sliceDetails_, sliceDetails) };
      inline Data& setSliceDetails(vector<Data::SliceDetails> && sliceDetails) { DARABONBA_PTR_SET_RVALUE(sliceDetails_, sliceDetails) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // url Field Functions 
      bool hasUrl() const { return this->url_ != nullptr;};
      void deleteUrl() { this->url_ = nullptr;};
      inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
      inline Data& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


    protected:
      // The summary of audio results.
      shared_ptr<vector<Data::AudioSummarys>> audioSummarys_ {};
      // The value of the dataId parameter passed in the API request. If this parameter is not specified in the request, this field is not returned.
      shared_ptr<string> dataId_ {};
      // The unique ID of the live stream.
      shared_ptr<string> liveId_ {};
      // The ID of the manual review task.
      shared_ptr<string> manualTaskId_ {};
      // The risk level. It is returned based on the configured high and low risk scores. Valid values:
      // 
      // - high: High risk.
      // 
      // - medium: Medium risk.
      //  
      // - low: Low risk.
      // 
      // - none: No risk detected.
      shared_ptr<string> riskLevel_ {};
      // The segment results.
      shared_ptr<vector<Data::SliceDetails>> sliceDetails_ {};
      // The ID of the task.
      shared_ptr<string> taskId_ {};
      // The URL of the task.
      shared_ptr<string> url_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline VoiceModerationResultResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const VoiceModerationResultResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, VoiceModerationResultResponseBody::Data) };
    inline VoiceModerationResultResponseBody::Data getData() { DARABONBA_PTR_GET(data_, VoiceModerationResultResponseBody::Data) };
    inline VoiceModerationResultResponseBody& setData(const VoiceModerationResultResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline VoiceModerationResultResponseBody& setData(VoiceModerationResultResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline VoiceModerationResultResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline VoiceModerationResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The error code.
    shared_ptr<int32_t> code_ {};
    // The returned data.
    shared_ptr<VoiceModerationResultResponseBody::Data> data_ {};
    // The response message of the request.
    shared_ptr<string> message_ {};
    // The ID of the request. This unique identifier is generated by Alibaba Cloud for the request and can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220302
#endif

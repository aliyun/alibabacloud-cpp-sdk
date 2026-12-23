// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VIDEOMODERATIONRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_VIDEOMODERATIONRESULTRESPONSEBODY_HPP_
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
  class VideoModerationResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VideoModerationResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, VideoModerationResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    VideoModerationResultResponseBody() = default ;
    VideoModerationResultResponseBody(const VideoModerationResultResponseBody &) = default ;
    VideoModerationResultResponseBody(VideoModerationResultResponseBody &&) = default ;
    VideoModerationResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VideoModerationResultResponseBody() = default ;
    VideoModerationResultResponseBody& operator=(const VideoModerationResultResponseBody &) = default ;
    VideoModerationResultResponseBody& operator=(VideoModerationResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AudioResult, audioResult_);
        DARABONBA_PTR_TO_JSON(CoverResult, coverResult_);
        DARABONBA_PTR_TO_JSON(DataId, dataId_);
        DARABONBA_PTR_TO_JSON(Ext, ext_);
        DARABONBA_PTR_TO_JSON(FrameResult, frameResult_);
        DARABONBA_PTR_TO_JSON(LiveId, liveId_);
        DARABONBA_PTR_TO_JSON(ManualTaskId, manualTaskId_);
        DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(TitleResult, titleResult_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AudioResult, audioResult_);
        DARABONBA_PTR_FROM_JSON(CoverResult, coverResult_);
        DARABONBA_PTR_FROM_JSON(DataId, dataId_);
        DARABONBA_PTR_FROM_JSON(Ext, ext_);
        DARABONBA_PTR_FROM_JSON(FrameResult, frameResult_);
        DARABONBA_PTR_FROM_JSON(LiveId, liveId_);
        DARABONBA_PTR_FROM_JSON(ManualTaskId, manualTaskId_);
        DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(TitleResult, titleResult_);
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
      class TitleResult : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TitleResult& obj) { 
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_TO_JSON(Result, result_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(Text, text_);
        };
        friend void from_json(const Darabonba::Json& j, TitleResult& obj) { 
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_FROM_JSON(Result, result_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(Text, text_);
        };
        TitleResult() = default ;
        TitleResult(const TitleResult &) = default ;
        TitleResult(TitleResult &&) = default ;
        TitleResult(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TitleResult() = default ;
        TitleResult& operator=(const TitleResult &) = default ;
        TitleResult& operator=(TitleResult &&) = default ;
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
            // The custom keywords.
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

        virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->result_ == nullptr && this->status_ == nullptr && this->text_ == nullptr; };
        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline int32_t getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, 0) };
        inline TitleResult& setErrorCode(int32_t errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorMessage Field Functions 
        bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
        void deleteErrorMessage() { this->errorMessage_ = nullptr;};
        inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
        inline TitleResult& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


        // result Field Functions 
        bool hasResult() const { return this->result_ != nullptr;};
        void deleteResult() { this->result_ = nullptr;};
        inline const vector<TitleResult::Result> & getResult() const { DARABONBA_PTR_GET_CONST(result_, vector<TitleResult::Result>) };
        inline vector<TitleResult::Result> getResult() { DARABONBA_PTR_GET(result_, vector<TitleResult::Result>) };
        inline TitleResult& setResult(const vector<TitleResult::Result> & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
        inline TitleResult& setResult(vector<TitleResult::Result> && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline TitleResult& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // text Field Functions 
        bool hasText() const { return this->text_ != nullptr;};
        void deleteText() { this->text_ = nullptr;};
        inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
        inline TitleResult& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


      protected:
        // The error code.
        shared_ptr<int32_t> errorCode_ {};
        // The safe English error message.
        shared_ptr<string> errorMessage_ {};
        // The text detection result.
        shared_ptr<vector<TitleResult::Result>> result_ {};
        // The detection result status.
        shared_ptr<string> status_ {};
        // The title detection results.
        shared_ptr<string> text_ {};
      };

      class FrameResult : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const FrameResult& obj) { 
          DARABONBA_PTR_TO_JSON(FrameNum, frameNum_);
          DARABONBA_PTR_TO_JSON(FrameSummarys, frameSummarys_);
          DARABONBA_PTR_TO_JSON(Frames, frames_);
          DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
        };
        friend void from_json(const Darabonba::Json& j, FrameResult& obj) { 
          DARABONBA_PTR_FROM_JSON(FrameNum, frameNum_);
          DARABONBA_PTR_FROM_JSON(FrameSummarys, frameSummarys_);
          DARABONBA_PTR_FROM_JSON(Frames, frames_);
          DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
        };
        FrameResult() = default ;
        FrameResult(const FrameResult &) = default ;
        FrameResult(FrameResult &&) = default ;
        FrameResult(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~FrameResult() = default ;
        FrameResult& operator=(const FrameResult &) = default ;
        FrameResult& operator=(FrameResult &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Frames : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Frames& obj) { 
            DARABONBA_PTR_TO_JSON(Offset, offset_);
            DARABONBA_PTR_TO_JSON(Results, results_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
            DARABONBA_PTR_TO_JSON(TempUrl, tempUrl_);
            DARABONBA_PTR_TO_JSON(Timestamp, timestamp_);
          };
          friend void from_json(const Darabonba::Json& j, Frames& obj) { 
            DARABONBA_PTR_FROM_JSON(Offset, offset_);
            DARABONBA_PTR_FROM_JSON(Results, results_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
            DARABONBA_PTR_FROM_JSON(TempUrl, tempUrl_);
            DARABONBA_PTR_FROM_JSON(Timestamp, timestamp_);
          };
          Frames() = default ;
          Frames(const Frames &) = default ;
          Frames(Frames &&) = default ;
          Frames(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Frames() = default ;
          Frames& operator=(const Frames &) = default ;
          Frames& operator=(Frames &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Results : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Results& obj) { 
              DARABONBA_PTR_TO_JSON(AigcData, aigcData_);
              DARABONBA_PTR_TO_JSON(CustomImage, customImage_);
              DARABONBA_PTR_TO_JSON(LogoData, logoData_);
              DARABONBA_PTR_TO_JSON(PublicFigure, publicFigure_);
              DARABONBA_PTR_TO_JSON(Result, result_);
              DARABONBA_PTR_TO_JSON(Service, service_);
              DARABONBA_ANY_TO_JSON(TextInImage, textInImage_);
              DARABONBA_PTR_TO_JSON(VlContent, vlContent_);
            };
            friend void from_json(const Darabonba::Json& j, Results& obj) { 
              DARABONBA_PTR_FROM_JSON(AigcData, aigcData_);
              DARABONBA_PTR_FROM_JSON(CustomImage, customImage_);
              DARABONBA_PTR_FROM_JSON(LogoData, logoData_);
              DARABONBA_PTR_FROM_JSON(PublicFigure, publicFigure_);
              DARABONBA_PTR_FROM_JSON(Result, result_);
              DARABONBA_PTR_FROM_JSON(Service, service_);
              DARABONBA_ANY_FROM_JSON(TextInImage, textInImage_);
              DARABONBA_PTR_FROM_JSON(VlContent, vlContent_);
            };
            Results() = default ;
            Results(const Results &) = default ;
            Results(Results &&) = default ;
            Results(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Results() = default ;
            Results& operator=(const Results &) = default ;
            Results& operator=(Results &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class VlContent : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const VlContent& obj) { 
                DARABONBA_PTR_TO_JSON(OutputText, outputText_);
              };
              friend void from_json(const Darabonba::Json& j, VlContent& obj) { 
                DARABONBA_PTR_FROM_JSON(OutputText, outputText_);
              };
              VlContent() = default ;
              VlContent(const VlContent &) = default ;
              VlContent(VlContent &&) = default ;
              VlContent(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~VlContent() = default ;
              VlContent& operator=(const VlContent &) = default ;
              VlContent& operator=(VlContent &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->outputText_ == nullptr; };
              // outputText Field Functions 
              bool hasOutputText() const { return this->outputText_ != nullptr;};
              void deleteOutputText() { this->outputText_ = nullptr;};
              inline string getOutputText() const { DARABONBA_PTR_GET_DEFAULT(outputText_, "") };
              inline VlContent& setOutputText(string outputText) { DARABONBA_PTR_SET_VALUE(outputText_, outputText) };


            protected:
              // The output text of the foundation model.
              shared_ptr<string> outputText_ {};
            };

            class Result : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Result& obj) { 
                DARABONBA_PTR_TO_JSON(Confidence, confidence_);
                DARABONBA_PTR_TO_JSON(Description, description_);
                DARABONBA_PTR_TO_JSON(Label, label_);
              };
              friend void from_json(const Darabonba::Json& j, Result& obj) { 
                DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
                DARABONBA_PTR_FROM_JSON(Description, description_);
                DARABONBA_PTR_FROM_JSON(Label, label_);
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
              virtual bool empty() const override { return this->confidence_ == nullptr
        && this->description_ == nullptr && this->label_ == nullptr; };
              // confidence Field Functions 
              bool hasConfidence() const { return this->confidence_ != nullptr;};
              void deleteConfidence() { this->confidence_ = nullptr;};
              inline float getConfidence() const { DARABONBA_PTR_GET_DEFAULT(confidence_, 0.0) };
              inline Result& setConfidence(float confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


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


            protected:
              // The confidence score, which ranges from 0 to 100 and is rounded to two decimal places.
              shared_ptr<float> confidence_ {};
              // The description of the Label field.
              shared_ptr<string> description_ {};
              // The classification of the detection result.
              shared_ptr<string> label_ {};
            };

            class PublicFigure : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const PublicFigure& obj) { 
                DARABONBA_PTR_TO_JSON(FigureId, figureId_);
                DARABONBA_PTR_TO_JSON(FigureName, figureName_);
                DARABONBA_PTR_TO_JSON(Location, location_);
              };
              friend void from_json(const Darabonba::Json& j, PublicFigure& obj) { 
                DARABONBA_PTR_FROM_JSON(FigureId, figureId_);
                DARABONBA_PTR_FROM_JSON(FigureName, figureName_);
                DARABONBA_PTR_FROM_JSON(Location, location_);
              };
              PublicFigure() = default ;
              PublicFigure(const PublicFigure &) = default ;
              PublicFigure(PublicFigure &&) = default ;
              PublicFigure(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~PublicFigure() = default ;
              PublicFigure& operator=(const PublicFigure &) = default ;
              PublicFigure& operator=(PublicFigure &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Location : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Location& obj) { 
                  DARABONBA_PTR_TO_JSON(H, h_);
                  DARABONBA_PTR_TO_JSON(W, w_);
                  DARABONBA_PTR_TO_JSON(X, x_);
                  DARABONBA_PTR_TO_JSON(Y, y_);
                };
                friend void from_json(const Darabonba::Json& j, Location& obj) { 
                  DARABONBA_PTR_FROM_JSON(H, h_);
                  DARABONBA_PTR_FROM_JSON(W, w_);
                  DARABONBA_PTR_FROM_JSON(X, x_);
                  DARABONBA_PTR_FROM_JSON(Y, y_);
                };
                Location() = default ;
                Location(const Location &) = default ;
                Location(Location &&) = default ;
                Location(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Location() = default ;
                Location& operator=(const Location &) = default ;
                Location& operator=(Location &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->h_ == nullptr
        && this->w_ == nullptr && this->x_ == nullptr && this->y_ == nullptr; };
                // h Field Functions 
                bool hasH() const { return this->h_ != nullptr;};
                void deleteH() { this->h_ = nullptr;};
                inline int32_t getH() const { DARABONBA_PTR_GET_DEFAULT(h_, 0) };
                inline Location& setH(int32_t h) { DARABONBA_PTR_SET_VALUE(h_, h) };


                // w Field Functions 
                bool hasW() const { return this->w_ != nullptr;};
                void deleteW() { this->w_ = nullptr;};
                inline int32_t getW() const { DARABONBA_PTR_GET_DEFAULT(w_, 0) };
                inline Location& setW(int32_t w) { DARABONBA_PTR_SET_VALUE(w_, w) };


                // x Field Functions 
                bool hasX() const { return this->x_ != nullptr;};
                void deleteX() { this->x_ = nullptr;};
                inline int32_t getX() const { DARABONBA_PTR_GET_DEFAULT(x_, 0) };
                inline Location& setX(int32_t x) { DARABONBA_PTR_SET_VALUE(x_, x) };


                // y Field Functions 
                bool hasY() const { return this->y_ != nullptr;};
                void deleteY() { this->y_ = nullptr;};
                inline int32_t getY() const { DARABONBA_PTR_GET_DEFAULT(y_, 0) };
                inline Location& setY(int32_t y) { DARABONBA_PTR_SET_VALUE(y_, y) };


              protected:
                // The height.
                shared_ptr<int32_t> h_ {};
                // The width.
                shared_ptr<int32_t> w_ {};
                // The X-coordinate of the starting point.
                shared_ptr<int32_t> x_ {};
                // The Y-coordinate of the starting point.
                shared_ptr<int32_t> y_ {};
              };

              virtual bool empty() const override { return this->figureId_ == nullptr
        && this->figureName_ == nullptr && this->location_ == nullptr; };
              // figureId Field Functions 
              bool hasFigureId() const { return this->figureId_ != nullptr;};
              void deleteFigureId() { this->figureId_ = nullptr;};
              inline string getFigureId() const { DARABONBA_PTR_GET_DEFAULT(figureId_, "") };
              inline PublicFigure& setFigureId(string figureId) { DARABONBA_PTR_SET_VALUE(figureId_, figureId) };


              // figureName Field Functions 
              bool hasFigureName() const { return this->figureName_ != nullptr;};
              void deleteFigureName() { this->figureName_ = nullptr;};
              inline string getFigureName() const { DARABONBA_PTR_GET_DEFAULT(figureName_, "") };
              inline PublicFigure& setFigureName(string figureName) { DARABONBA_PTR_SET_VALUE(figureName_, figureName) };


              // location Field Functions 
              bool hasLocation() const { return this->location_ != nullptr;};
              void deleteLocation() { this->location_ = nullptr;};
              inline const vector<PublicFigure::Location> & getLocation() const { DARABONBA_PTR_GET_CONST(location_, vector<PublicFigure::Location>) };
              inline vector<PublicFigure::Location> getLocation() { DARABONBA_PTR_GET(location_, vector<PublicFigure::Location>) };
              inline PublicFigure& setLocation(const vector<PublicFigure::Location> & location) { DARABONBA_PTR_SET_VALUE(location_, location) };
              inline PublicFigure& setLocation(vector<PublicFigure::Location> && location) { DARABONBA_PTR_SET_RVALUE(location_, location) };


            protected:
              // The code of the recognized public figure.
              shared_ptr<string> figureId_ {};
              // The name of the recognized public figure.
              shared_ptr<string> figureName_ {};
              // The location of the recognized public figure.
              shared_ptr<vector<PublicFigure::Location>> location_ {};
            };

            class LogoData : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const LogoData& obj) { 
                DARABONBA_PTR_TO_JSON(Location, location_);
                DARABONBA_PTR_TO_JSON(Logo, logo_);
              };
              friend void from_json(const Darabonba::Json& j, LogoData& obj) { 
                DARABONBA_PTR_FROM_JSON(Location, location_);
                DARABONBA_PTR_FROM_JSON(Logo, logo_);
              };
              LogoData() = default ;
              LogoData(const LogoData &) = default ;
              LogoData(LogoData &&) = default ;
              LogoData(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~LogoData() = default ;
              LogoData& operator=(const LogoData &) = default ;
              LogoData& operator=(LogoData &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Logo : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Logo& obj) { 
                  DARABONBA_PTR_TO_JSON(confidence, confidence_);
                  DARABONBA_PTR_TO_JSON(label, label_);
                  DARABONBA_PTR_TO_JSON(name, name_);
                };
                friend void from_json(const Darabonba::Json& j, Logo& obj) { 
                  DARABONBA_PTR_FROM_JSON(confidence, confidence_);
                  DARABONBA_PTR_FROM_JSON(label, label_);
                  DARABONBA_PTR_FROM_JSON(name, name_);
                };
                Logo() = default ;
                Logo(const Logo &) = default ;
                Logo(Logo &&) = default ;
                Logo(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Logo() = default ;
                Logo& operator=(const Logo &) = default ;
                Logo& operator=(Logo &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->confidence_ == nullptr
        && this->label_ == nullptr && this->name_ == nullptr; };
                // confidence Field Functions 
                bool hasConfidence() const { return this->confidence_ != nullptr;};
                void deleteConfidence() { this->confidence_ = nullptr;};
                inline int64_t getConfidence() const { DARABONBA_PTR_GET_DEFAULT(confidence_, 0L) };
                inline Logo& setConfidence(int64_t confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


                // label Field Functions 
                bool hasLabel() const { return this->label_ != nullptr;};
                void deleteLabel() { this->label_ = nullptr;};
                inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
                inline Logo& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


                // name Field Functions 
                bool hasName() const { return this->name_ != nullptr;};
                void deleteName() { this->name_ = nullptr;};
                inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
                inline Logo& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


              protected:
                // The confidence score, which ranges from 0 to 100 and is rounded to two decimal places.
                shared_ptr<int64_t> confidence_ {};
                // The matched label.
                shared_ptr<string> label_ {};
                // The name of the logo.
                shared_ptr<string> name_ {};
              };

              class Location : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Location& obj) { 
                  DARABONBA_PTR_TO_JSON(H, h_);
                  DARABONBA_PTR_TO_JSON(W, w_);
                  DARABONBA_PTR_TO_JSON(X, x_);
                  DARABONBA_PTR_TO_JSON(Y, y_);
                };
                friend void from_json(const Darabonba::Json& j, Location& obj) { 
                  DARABONBA_PTR_FROM_JSON(H, h_);
                  DARABONBA_PTR_FROM_JSON(W, w_);
                  DARABONBA_PTR_FROM_JSON(X, x_);
                  DARABONBA_PTR_FROM_JSON(Y, y_);
                };
                Location() = default ;
                Location(const Location &) = default ;
                Location(Location &&) = default ;
                Location(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Location() = default ;
                Location& operator=(const Location &) = default ;
                Location& operator=(Location &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->h_ == nullptr
        && this->w_ == nullptr && this->x_ == nullptr && this->y_ == nullptr; };
                // h Field Functions 
                bool hasH() const { return this->h_ != nullptr;};
                void deleteH() { this->h_ = nullptr;};
                inline int32_t getH() const { DARABONBA_PTR_GET_DEFAULT(h_, 0) };
                inline Location& setH(int32_t h) { DARABONBA_PTR_SET_VALUE(h_, h) };


                // w Field Functions 
                bool hasW() const { return this->w_ != nullptr;};
                void deleteW() { this->w_ = nullptr;};
                inline int32_t getW() const { DARABONBA_PTR_GET_DEFAULT(w_, 0) };
                inline Location& setW(int32_t w) { DARABONBA_PTR_SET_VALUE(w_, w) };


                // x Field Functions 
                bool hasX() const { return this->x_ != nullptr;};
                void deleteX() { this->x_ = nullptr;};
                inline int32_t getX() const { DARABONBA_PTR_GET_DEFAULT(x_, 0) };
                inline Location& setX(int32_t x) { DARABONBA_PTR_SET_VALUE(x_, x) };


                // y Field Functions 
                bool hasY() const { return this->y_ != nullptr;};
                void deleteY() { this->y_ = nullptr;};
                inline int32_t getY() const { DARABONBA_PTR_GET_DEFAULT(y_, 0) };
                inline Location& setY(int32_t y) { DARABONBA_PTR_SET_VALUE(y_, y) };


              protected:
                // The height of the text area. Unit: pixels.
                shared_ptr<int32_t> h_ {};
                // The width of the text area. Unit: pixels.
                shared_ptr<int32_t> w_ {};
                // The distance from the upper-left corner of the text area to the y-axis, with the upper-left corner of the image as the origin. Unit: pixels.
                shared_ptr<int32_t> x_ {};
                // The distance from the upper-left corner of the text area to the x-axis, with the upper-left corner of the image as the origin. Unit: pixels.
                shared_ptr<int32_t> y_ {};
              };

              virtual bool empty() const override { return this->location_ == nullptr
        && this->logo_ == nullptr; };
              // location Field Functions 
              bool hasLocation() const { return this->location_ != nullptr;};
              void deleteLocation() { this->location_ = nullptr;};
              inline const LogoData::Location & getLocation() const { DARABONBA_PTR_GET_CONST(location_, LogoData::Location) };
              inline LogoData::Location getLocation() { DARABONBA_PTR_GET(location_, LogoData::Location) };
              inline LogoData& setLocation(const LogoData::Location & location) { DARABONBA_PTR_SET_VALUE(location_, location) };
              inline LogoData& setLocation(LogoData::Location && location) { DARABONBA_PTR_SET_RVALUE(location_, location) };


              // logo Field Functions 
              bool hasLogo() const { return this->logo_ != nullptr;};
              void deleteLogo() { this->logo_ = nullptr;};
              inline const vector<LogoData::Logo> & getLogo() const { DARABONBA_PTR_GET_CONST(logo_, vector<LogoData::Logo>) };
              inline vector<LogoData::Logo> getLogo() { DARABONBA_PTR_GET(logo_, vector<LogoData::Logo>) };
              inline LogoData& setLogo(const vector<LogoData::Logo> & logo) { DARABONBA_PTR_SET_VALUE(logo_, logo) };
              inline LogoData& setLogo(vector<LogoData::Logo> && logo) { DARABONBA_PTR_SET_RVALUE(logo_, logo) };


            protected:
              // The text line and coordinate information.
              shared_ptr<LogoData::Location> location_ {};
              // The logo information.
              shared_ptr<vector<LogoData::Logo>> logo_ {};
            };

            class CustomImage : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const CustomImage& obj) { 
                DARABONBA_PTR_TO_JSON(ImageId, imageId_);
                DARABONBA_PTR_TO_JSON(LibId, libId_);
              };
              friend void from_json(const Darabonba::Json& j, CustomImage& obj) { 
                DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
                DARABONBA_PTR_FROM_JSON(LibId, libId_);
              };
              CustomImage() = default ;
              CustomImage(const CustomImage &) = default ;
              CustomImage(CustomImage &&) = default ;
              CustomImage(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~CustomImage() = default ;
              CustomImage& operator=(const CustomImage &) = default ;
              CustomImage& operator=(CustomImage &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->imageId_ == nullptr
        && this->libId_ == nullptr; };
              // imageId Field Functions 
              bool hasImageId() const { return this->imageId_ != nullptr;};
              void deleteImageId() { this->imageId_ = nullptr;};
              inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
              inline CustomImage& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


              // libId Field Functions 
              bool hasLibId() const { return this->libId_ != nullptr;};
              void deleteLibId() { this->libId_ = nullptr;};
              inline string getLibId() const { DARABONBA_PTR_GET_DEFAULT(libId_, "") };
              inline CustomImage& setLibId(string libId) { DARABONBA_PTR_SET_VALUE(libId_, libId) };


            protected:
              // The ID of the matched custom image.
              shared_ptr<string> imageId_ {};
              // The ID of the matched custom image library.
              shared_ptr<string> libId_ {};
            };

            class AigcData : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const AigcData& obj) { 
                DARABONBA_PTR_TO_JSON(Explain, explain_);
              };
              friend void from_json(const Darabonba::Json& j, AigcData& obj) { 
                DARABONBA_PTR_FROM_JSON(Explain, explain_);
              };
              AigcData() = default ;
              AigcData(const AigcData &) = default ;
              AigcData(AigcData &&) = default ;
              AigcData(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~AigcData() = default ;
              AigcData& operator=(const AigcData &) = default ;
              AigcData& operator=(AigcData &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->explain_ == nullptr; };
              // explain Field Functions 
              bool hasExplain() const { return this->explain_ != nullptr;};
              void deleteExplain() { this->explain_ = nullptr;};
              inline string getExplain() const { DARABONBA_PTR_GET_DEFAULT(explain_, "") };
              inline AigcData& setExplain(string explain) { DARABONBA_PTR_SET_VALUE(explain_, explain) };


            protected:
              // The detailed explanation.
              shared_ptr<string> explain_ {};
            };

            virtual bool empty() const override { return this->aigcData_ == nullptr
        && this->customImage_ == nullptr && this->logoData_ == nullptr && this->publicFigure_ == nullptr && this->result_ == nullptr && this->service_ == nullptr
        && this->textInImage_ == nullptr && this->vlContent_ == nullptr; };
            // aigcData Field Functions 
            bool hasAigcData() const { return this->aigcData_ != nullptr;};
            void deleteAigcData() { this->aigcData_ = nullptr;};
            inline const Results::AigcData & getAigcData() const { DARABONBA_PTR_GET_CONST(aigcData_, Results::AigcData) };
            inline Results::AigcData getAigcData() { DARABONBA_PTR_GET(aigcData_, Results::AigcData) };
            inline Results& setAigcData(const Results::AigcData & aigcData) { DARABONBA_PTR_SET_VALUE(aigcData_, aigcData) };
            inline Results& setAigcData(Results::AigcData && aigcData) { DARABONBA_PTR_SET_RVALUE(aigcData_, aigcData) };


            // customImage Field Functions 
            bool hasCustomImage() const { return this->customImage_ != nullptr;};
            void deleteCustomImage() { this->customImage_ = nullptr;};
            inline const vector<Results::CustomImage> & getCustomImage() const { DARABONBA_PTR_GET_CONST(customImage_, vector<Results::CustomImage>) };
            inline vector<Results::CustomImage> getCustomImage() { DARABONBA_PTR_GET(customImage_, vector<Results::CustomImage>) };
            inline Results& setCustomImage(const vector<Results::CustomImage> & customImage) { DARABONBA_PTR_SET_VALUE(customImage_, customImage) };
            inline Results& setCustomImage(vector<Results::CustomImage> && customImage) { DARABONBA_PTR_SET_RVALUE(customImage_, customImage) };


            // logoData Field Functions 
            bool hasLogoData() const { return this->logoData_ != nullptr;};
            void deleteLogoData() { this->logoData_ = nullptr;};
            inline const vector<Results::LogoData> & getLogoData() const { DARABONBA_PTR_GET_CONST(logoData_, vector<Results::LogoData>) };
            inline vector<Results::LogoData> getLogoData() { DARABONBA_PTR_GET(logoData_, vector<Results::LogoData>) };
            inline Results& setLogoData(const vector<Results::LogoData> & logoData) { DARABONBA_PTR_SET_VALUE(logoData_, logoData) };
            inline Results& setLogoData(vector<Results::LogoData> && logoData) { DARABONBA_PTR_SET_RVALUE(logoData_, logoData) };


            // publicFigure Field Functions 
            bool hasPublicFigure() const { return this->publicFigure_ != nullptr;};
            void deletePublicFigure() { this->publicFigure_ = nullptr;};
            inline const vector<Results::PublicFigure> & getPublicFigure() const { DARABONBA_PTR_GET_CONST(publicFigure_, vector<Results::PublicFigure>) };
            inline vector<Results::PublicFigure> getPublicFigure() { DARABONBA_PTR_GET(publicFigure_, vector<Results::PublicFigure>) };
            inline Results& setPublicFigure(const vector<Results::PublicFigure> & publicFigure) { DARABONBA_PTR_SET_VALUE(publicFigure_, publicFigure) };
            inline Results& setPublicFigure(vector<Results::PublicFigure> && publicFigure) { DARABONBA_PTR_SET_RVALUE(publicFigure_, publicFigure) };


            // result Field Functions 
            bool hasResult() const { return this->result_ != nullptr;};
            void deleteResult() { this->result_ = nullptr;};
            inline const vector<Results::Result> & getResult() const { DARABONBA_PTR_GET_CONST(result_, vector<Results::Result>) };
            inline vector<Results::Result> getResult() { DARABONBA_PTR_GET(result_, vector<Results::Result>) };
            inline Results& setResult(const vector<Results::Result> & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
            inline Results& setResult(vector<Results::Result> && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


            // service Field Functions 
            bool hasService() const { return this->service_ != nullptr;};
            void deleteService() { this->service_ = nullptr;};
            inline string getService() const { DARABONBA_PTR_GET_DEFAULT(service_, "") };
            inline Results& setService(string service) { DARABONBA_PTR_SET_VALUE(service_, service) };


            // textInImage Field Functions 
            bool hasTextInImage() const { return this->textInImage_ != nullptr;};
            void deleteTextInImage() { this->textInImage_ = nullptr;};
            inline             const Darabonba::Json & getTextInImage() const { DARABONBA_GET(textInImage_) };
            Darabonba::Json & getTextInImage() { DARABONBA_GET(textInImage_) };
            inline Results& setTextInImage(const Darabonba::Json & textInImage) { DARABONBA_SET_VALUE(textInImage_, textInImage) };
            inline Results& setTextInImage(Darabonba::Json && textInImage) { DARABONBA_SET_RVALUE(textInImage_, textInImage) };


            // vlContent Field Functions 
            bool hasVlContent() const { return this->vlContent_ != nullptr;};
            void deleteVlContent() { this->vlContent_ = nullptr;};
            inline const Results::VlContent & getVlContent() const { DARABONBA_PTR_GET_CONST(vlContent_, Results::VlContent) };
            inline Results::VlContent getVlContent() { DARABONBA_PTR_GET(vlContent_, Results::VlContent) };
            inline Results& setVlContent(const Results::VlContent & vlContent) { DARABONBA_PTR_SET_VALUE(vlContent_, vlContent) };
            inline Results& setVlContent(Results::VlContent && vlContent) { DARABONBA_PTR_SET_RVALUE(vlContent_, vlContent) };


          protected:
            // The AIGC detection results.
            shared_ptr<Results::AigcData> aigcData_ {};
            // The information about the matched custom image library, returned when a custom image library is matched.
            shared_ptr<vector<Results::CustomImage>> customImage_ {};
            // The logo information, returned when the video contains a logo.
            shared_ptr<vector<Results::LogoData>> logoData_ {};
            // The code of the recognized public figure, returned when the video contains a specific public figure.
            shared_ptr<vector<Results::PublicFigure>> publicFigure_ {};
            // The details of the matched results.
            shared_ptr<vector<Results::Result>> result_ {};
            // The image moderation service type.
            shared_ptr<string> service_ {};
            // The text information in the matched image.
            Darabonba::Json textInImage_ {};
            // The foundation model results.
            shared_ptr<Results::VlContent> vlContent_ {};
          };

          virtual bool empty() const override { return this->offset_ == nullptr
        && this->results_ == nullptr && this->riskLevel_ == nullptr && this->tempUrl_ == nullptr && this->timestamp_ == nullptr; };
          // offset Field Functions 
          bool hasOffset() const { return this->offset_ != nullptr;};
          void deleteOffset() { this->offset_ = nullptr;};
          inline float getOffset() const { DARABONBA_PTR_GET_DEFAULT(offset_, 0.0) };
          inline Frames& setOffset(float offset) { DARABONBA_PTR_SET_VALUE(offset_, offset) };


          // results Field Functions 
          bool hasResults() const { return this->results_ != nullptr;};
          void deleteResults() { this->results_ = nullptr;};
          inline const vector<Frames::Results> & getResults() const { DARABONBA_PTR_GET_CONST(results_, vector<Frames::Results>) };
          inline vector<Frames::Results> getResults() { DARABONBA_PTR_GET(results_, vector<Frames::Results>) };
          inline Frames& setResults(const vector<Frames::Results> & results) { DARABONBA_PTR_SET_VALUE(results_, results) };
          inline Frames& setResults(vector<Frames::Results> && results) { DARABONBA_PTR_SET_RVALUE(results_, results) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
          inline Frames& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


          // tempUrl Field Functions 
          bool hasTempUrl() const { return this->tempUrl_ != nullptr;};
          void deleteTempUrl() { this->tempUrl_ = nullptr;};
          inline string getTempUrl() const { DARABONBA_PTR_GET_DEFAULT(tempUrl_, "") };
          inline Frames& setTempUrl(string tempUrl) { DARABONBA_PTR_SET_VALUE(tempUrl_, tempUrl) };


          // timestamp Field Functions 
          bool hasTimestamp() const { return this->timestamp_ != nullptr;};
          void deleteTimestamp() { this->timestamp_ = nullptr;};
          inline int64_t getTimestamp() const { DARABONBA_PTR_GET_DEFAULT(timestamp_, 0L) };
          inline Frames& setTimestamp(int64_t timestamp) { DARABONBA_PTR_SET_VALUE(timestamp_, timestamp) };


        protected:
          // The frame capture offset.
          shared_ptr<float> offset_ {};
          // The details of the frame detection results.
          shared_ptr<vector<Frames::Results>> results_ {};
          // The risk level. This value is returned based on the configured high and low risk scores. Valid values:
          // 
          // - high: High risk.
          // 
          // - medium: Medium risk.
          //  
          // - low: Low risk.
          // 
          //  - none: No risk detected.
          shared_ptr<string> riskLevel_ {};
          // The temporary access URL of the captured frame image.
          shared_ptr<string> tempUrl_ {};
          // The absolute timestamp. Unit: milliseconds.
          shared_ptr<int64_t> timestamp_ {};
        };

        class FrameSummarys : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const FrameSummarys& obj) { 
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(Label, label_);
            DARABONBA_PTR_TO_JSON(LabelSum, labelSum_);
          };
          friend void from_json(const Darabonba::Json& j, FrameSummarys& obj) { 
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(Label, label_);
            DARABONBA_PTR_FROM_JSON(LabelSum, labelSum_);
          };
          FrameSummarys() = default ;
          FrameSummarys(const FrameSummarys &) = default ;
          FrameSummarys(FrameSummarys &&) = default ;
          FrameSummarys(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~FrameSummarys() = default ;
          FrameSummarys& operator=(const FrameSummarys &) = default ;
          FrameSummarys& operator=(FrameSummarys &&) = default ;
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
          inline FrameSummarys& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // label Field Functions 
          bool hasLabel() const { return this->label_ != nullptr;};
          void deleteLabel() { this->label_ = nullptr;};
          inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
          inline FrameSummarys& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


          // labelSum Field Functions 
          bool hasLabelSum() const { return this->labelSum_ != nullptr;};
          void deleteLabelSum() { this->labelSum_ = nullptr;};
          inline int32_t getLabelSum() const { DARABONBA_PTR_GET_DEFAULT(labelSum_, 0) };
          inline FrameSummarys& setLabelSum(int32_t labelSum) { DARABONBA_PTR_SET_VALUE(labelSum_, labelSum) };


        protected:
          // The description of the Label field.
          shared_ptr<string> description_ {};
          // The video frame tag.
          shared_ptr<string> label_ {};
          // The number of times the tag appears.
          shared_ptr<int32_t> labelSum_ {};
        };

        virtual bool empty() const override { return this->frameNum_ == nullptr
        && this->frameSummarys_ == nullptr && this->frames_ == nullptr && this->riskLevel_ == nullptr; };
        // frameNum Field Functions 
        bool hasFrameNum() const { return this->frameNum_ != nullptr;};
        void deleteFrameNum() { this->frameNum_ = nullptr;};
        inline int32_t getFrameNum() const { DARABONBA_PTR_GET_DEFAULT(frameNum_, 0) };
        inline FrameResult& setFrameNum(int32_t frameNum) { DARABONBA_PTR_SET_VALUE(frameNum_, frameNum) };


        // frameSummarys Field Functions 
        bool hasFrameSummarys() const { return this->frameSummarys_ != nullptr;};
        void deleteFrameSummarys() { this->frameSummarys_ = nullptr;};
        inline const vector<FrameResult::FrameSummarys> & getFrameSummarys() const { DARABONBA_PTR_GET_CONST(frameSummarys_, vector<FrameResult::FrameSummarys>) };
        inline vector<FrameResult::FrameSummarys> getFrameSummarys() { DARABONBA_PTR_GET(frameSummarys_, vector<FrameResult::FrameSummarys>) };
        inline FrameResult& setFrameSummarys(const vector<FrameResult::FrameSummarys> & frameSummarys) { DARABONBA_PTR_SET_VALUE(frameSummarys_, frameSummarys) };
        inline FrameResult& setFrameSummarys(vector<FrameResult::FrameSummarys> && frameSummarys) { DARABONBA_PTR_SET_RVALUE(frameSummarys_, frameSummarys) };


        // frames Field Functions 
        bool hasFrames() const { return this->frames_ != nullptr;};
        void deleteFrames() { this->frames_ = nullptr;};
        inline const vector<FrameResult::Frames> & getFrames() const { DARABONBA_PTR_GET_CONST(frames_, vector<FrameResult::Frames>) };
        inline vector<FrameResult::Frames> getFrames() { DARABONBA_PTR_GET(frames_, vector<FrameResult::Frames>) };
        inline FrameResult& setFrames(const vector<FrameResult::Frames> & frames) { DARABONBA_PTR_SET_VALUE(frames_, frames) };
        inline FrameResult& setFrames(vector<FrameResult::Frames> && frames) { DARABONBA_PTR_SET_RVALUE(frames_, frames) };


        // riskLevel Field Functions 
        bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
        void deleteRiskLevel() { this->riskLevel_ = nullptr;};
        inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
        inline FrameResult& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


      protected:
        // The number of result frames.
        shared_ptr<int32_t> frameNum_ {};
        // The summary of video frame tags.
        shared_ptr<vector<FrameResult::FrameSummarys>> frameSummarys_ {};
        // The information about the video frames that contain matched tags.
        shared_ptr<vector<FrameResult::Frames>> frames_ {};
        // The risk level. This value is returned based on the configured high and low risk scores. Valid values:
        // 
        // - high: High risk.
        // 
        // - medium: Medium risk.
        //  
        // - low: Low risk.
        // 
        //  - none: No risk detected.
        shared_ptr<string> riskLevel_ {};
      };

      class Ext : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Ext& obj) { 
          DARABONBA_PTR_TO_JSON(AigcData, aigcData_);
        };
        friend void from_json(const Darabonba::Json& j, Ext& obj) { 
          DARABONBA_PTR_FROM_JSON(AigcData, aigcData_);
        };
        Ext() = default ;
        Ext(const Ext &) = default ;
        Ext(Ext &&) = default ;
        Ext(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Ext() = default ;
        Ext& operator=(const Ext &) = default ;
        Ext& operator=(Ext &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class AigcData : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AigcData& obj) { 
            DARABONBA_PTR_TO_JSON(AIGC, AIGC_);
            DARABONBA_PTR_TO_JSON(Result, result_);
          };
          friend void from_json(const Darabonba::Json& j, AigcData& obj) { 
            DARABONBA_PTR_FROM_JSON(AIGC, AIGC_);
            DARABONBA_PTR_FROM_JSON(Result, result_);
          };
          AigcData() = default ;
          AigcData(const AigcData &) = default ;
          AigcData(AigcData &&) = default ;
          AigcData(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AigcData() = default ;
          AigcData& operator=(const AigcData &) = default ;
          AigcData& operator=(AigcData &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class AIGC : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const AIGC& obj) { 
              DARABONBA_PTR_TO_JSON(ContentProducer, contentProducer_);
              DARABONBA_PTR_TO_JSON(ContentPropagator, contentPropagator_);
              DARABONBA_PTR_TO_JSON(Label, label_);
              DARABONBA_PTR_TO_JSON(ProduceID, produceID_);
              DARABONBA_PTR_TO_JSON(PropagateID, propagateID_);
              DARABONBA_PTR_TO_JSON(ReservedCode1, reservedCode1_);
              DARABONBA_PTR_TO_JSON(ReservedCode2, reservedCode2_);
            };
            friend void from_json(const Darabonba::Json& j, AIGC& obj) { 
              DARABONBA_PTR_FROM_JSON(ContentProducer, contentProducer_);
              DARABONBA_PTR_FROM_JSON(ContentPropagator, contentPropagator_);
              DARABONBA_PTR_FROM_JSON(Label, label_);
              DARABONBA_PTR_FROM_JSON(ProduceID, produceID_);
              DARABONBA_PTR_FROM_JSON(PropagateID, propagateID_);
              DARABONBA_PTR_FROM_JSON(ReservedCode1, reservedCode1_);
              DARABONBA_PTR_FROM_JSON(ReservedCode2, reservedCode2_);
            };
            AIGC() = default ;
            AIGC(const AIGC &) = default ;
            AIGC(AIGC &&) = default ;
            AIGC(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~AIGC() = default ;
            AIGC& operator=(const AIGC &) = default ;
            AIGC& operator=(AIGC &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->contentProducer_ == nullptr
        && this->contentPropagator_ == nullptr && this->label_ == nullptr && this->produceID_ == nullptr && this->propagateID_ == nullptr && this->reservedCode1_ == nullptr
        && this->reservedCode2_ == nullptr; };
            // contentProducer Field Functions 
            bool hasContentProducer() const { return this->contentProducer_ != nullptr;};
            void deleteContentProducer() { this->contentProducer_ = nullptr;};
            inline string getContentProducer() const { DARABONBA_PTR_GET_DEFAULT(contentProducer_, "") };
            inline AIGC& setContentProducer(string contentProducer) { DARABONBA_PTR_SET_VALUE(contentProducer_, contentProducer) };


            // contentPropagator Field Functions 
            bool hasContentPropagator() const { return this->contentPropagator_ != nullptr;};
            void deleteContentPropagator() { this->contentPropagator_ = nullptr;};
            inline string getContentPropagator() const { DARABONBA_PTR_GET_DEFAULT(contentPropagator_, "") };
            inline AIGC& setContentPropagator(string contentPropagator) { DARABONBA_PTR_SET_VALUE(contentPropagator_, contentPropagator) };


            // label Field Functions 
            bool hasLabel() const { return this->label_ != nullptr;};
            void deleteLabel() { this->label_ = nullptr;};
            inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
            inline AIGC& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


            // produceID Field Functions 
            bool hasProduceID() const { return this->produceID_ != nullptr;};
            void deleteProduceID() { this->produceID_ = nullptr;};
            inline string getProduceID() const { DARABONBA_PTR_GET_DEFAULT(produceID_, "") };
            inline AIGC& setProduceID(string produceID) { DARABONBA_PTR_SET_VALUE(produceID_, produceID) };


            // propagateID Field Functions 
            bool hasPropagateID() const { return this->propagateID_ != nullptr;};
            void deletePropagateID() { this->propagateID_ = nullptr;};
            inline string getPropagateID() const { DARABONBA_PTR_GET_DEFAULT(propagateID_, "") };
            inline AIGC& setPropagateID(string propagateID) { DARABONBA_PTR_SET_VALUE(propagateID_, propagateID) };


            // reservedCode1 Field Functions 
            bool hasReservedCode1() const { return this->reservedCode1_ != nullptr;};
            void deleteReservedCode1() { this->reservedCode1_ = nullptr;};
            inline string getReservedCode1() const { DARABONBA_PTR_GET_DEFAULT(reservedCode1_, "") };
            inline AIGC& setReservedCode1(string reservedCode1) { DARABONBA_PTR_SET_VALUE(reservedCode1_, reservedCode1) };


            // reservedCode2 Field Functions 
            bool hasReservedCode2() const { return this->reservedCode2_ != nullptr;};
            void deleteReservedCode2() { this->reservedCode2_ = nullptr;};
            inline string getReservedCode2() const { DARABONBA_PTR_GET_DEFAULT(reservedCode2_, "") };
            inline AIGC& setReservedCode2(string reservedCode2) { DARABONBA_PTR_SET_VALUE(reservedCode2_, reservedCode2) };


          protected:
            // The code or name of the service provider, which is used to identify the content producer.
            shared_ptr<string> contentProducer_ {};
            // The name, ID, or code of the distribution platform. For services that provide artificial intelligence generated or synthesized content, this value can be the same as ContentProducer.
            shared_ptr<string> contentPropagator_ {};
            // Indicates whether the content is generated by AI. Valid values:
            // 
            // - 1: The content is generated or synthesized through artificial intelligence content generation.
            // 
            // - 2: (Distribution platforms only) The content may be generated or synthesized by artificial intelligence.
            // 
            // - 3: (Distribution platforms only) The content is suspected to be generated or synthesized through artificial intelligence content generation.
            shared_ptr<string> label_ {};
            // The content production ID, which is a unique identifier used by the production platform to trace the synthesized content.
            shared_ptr<string> produceID_ {};
            // The content propagation ID, which is a unique identifier assigned by the distribution platform to the distributed generated or synthesized content.
            shared_ptr<string> propagateID_ {};
            // The reserved field. This field can store information used by the generative synthesis service provider to independently carry out security protection and protect the integrity of the content and identifiers. Key information can be securely stored and verified through a hash mechanism based on ContentProducer and ProduceID.
            shared_ptr<string> reservedCode1_ {};
            // The reserved field. This field can store information used by the content distribution service provider to independently carry out security protection and protect the integrity of the content and identifiers. Key information can be securely stored and verified through a hash mechanism based on ContentProducer and ProduceID.
            shared_ptr<string> reservedCode2_ {};
          };

          virtual bool empty() const override { return this->AIGC_ == nullptr
        && this->result_ == nullptr; };
          // AIGC Field Functions 
          bool hasAIGC() const { return this->AIGC_ != nullptr;};
          void deleteAIGC() { this->AIGC_ = nullptr;};
          inline const AigcData::AIGC & getAIGC() const { DARABONBA_PTR_GET_CONST(AIGC_, AigcData::AIGC) };
          inline AigcData::AIGC getAIGC() { DARABONBA_PTR_GET(AIGC_, AigcData::AIGC) };
          inline AigcData& setAIGC(const AigcData::AIGC & aIGC) { DARABONBA_PTR_SET_VALUE(AIGC_, aIGC) };
          inline AigcData& setAIGC(AigcData::AIGC && aIGC) { DARABONBA_PTR_SET_RVALUE(AIGC_, aIGC) };


          // result Field Functions 
          bool hasResult() const { return this->result_ != nullptr;};
          void deleteResult() { this->result_ = nullptr;};
          inline string getResult() const { DARABONBA_PTR_GET_DEFAULT(result_, "") };
          inline AigcData& setResult(string result) { DARABONBA_PTR_SET_VALUE(result_, result) };


        protected:
          // The AIGC metadata.
          shared_ptr<AigcData::AIGC> AIGC_ {};
          // The detection results.
          shared_ptr<string> result_ {};
        };

        virtual bool empty() const override { return this->aigcData_ == nullptr; };
        // aigcData Field Functions 
        bool hasAigcData() const { return this->aigcData_ != nullptr;};
        void deleteAigcData() { this->aigcData_ = nullptr;};
        inline const Ext::AigcData & getAigcData() const { DARABONBA_PTR_GET_CONST(aigcData_, Ext::AigcData) };
        inline Ext::AigcData getAigcData() { DARABONBA_PTR_GET(aigcData_, Ext::AigcData) };
        inline Ext& setAigcData(const Ext::AigcData & aigcData) { DARABONBA_PTR_SET_VALUE(aigcData_, aigcData) };
        inline Ext& setAigcData(Ext::AigcData && aigcData) { DARABONBA_PTR_SET_RVALUE(aigcData_, aigcData) };


      protected:
        // The AIGC metadata detection results.
        shared_ptr<Ext::AigcData> aigcData_ {};
      };

      class CoverResult : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CoverResult& obj) { 
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_TO_JSON(Results, results_);
          DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
          DARABONBA_PTR_TO_JSON(Status, status_);
        };
        friend void from_json(const Darabonba::Json& j, CoverResult& obj) { 
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_FROM_JSON(Results, results_);
          DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
        };
        CoverResult() = default ;
        CoverResult(const CoverResult &) = default ;
        CoverResult(CoverResult &&) = default ;
        CoverResult(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CoverResult() = default ;
        CoverResult& operator=(const CoverResult &) = default ;
        CoverResult& operator=(CoverResult &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Results : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Results& obj) { 
            DARABONBA_PTR_TO_JSON(AigcData, aigcData_);
            DARABONBA_PTR_TO_JSON(CustomImage, customImage_);
            DARABONBA_PTR_TO_JSON(LogoData, logoData_);
            DARABONBA_PTR_TO_JSON(PublicFigure, publicFigure_);
            DARABONBA_PTR_TO_JSON(Result, result_);
            DARABONBA_PTR_TO_JSON(Service, service_);
            DARABONBA_ANY_TO_JSON(TextInImage, textInImage_);
            DARABONBA_PTR_TO_JSON(VlContent, vlContent_);
          };
          friend void from_json(const Darabonba::Json& j, Results& obj) { 
            DARABONBA_PTR_FROM_JSON(AigcData, aigcData_);
            DARABONBA_PTR_FROM_JSON(CustomImage, customImage_);
            DARABONBA_PTR_FROM_JSON(LogoData, logoData_);
            DARABONBA_PTR_FROM_JSON(PublicFigure, publicFigure_);
            DARABONBA_PTR_FROM_JSON(Result, result_);
            DARABONBA_PTR_FROM_JSON(Service, service_);
            DARABONBA_ANY_FROM_JSON(TextInImage, textInImage_);
            DARABONBA_PTR_FROM_JSON(VlContent, vlContent_);
          };
          Results() = default ;
          Results(const Results &) = default ;
          Results(Results &&) = default ;
          Results(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Results() = default ;
          Results& operator=(const Results &) = default ;
          Results& operator=(Results &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class VlContent : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const VlContent& obj) { 
              DARABONBA_PTR_TO_JSON(OutputText, outputText_);
            };
            friend void from_json(const Darabonba::Json& j, VlContent& obj) { 
              DARABONBA_PTR_FROM_JSON(OutputText, outputText_);
            };
            VlContent() = default ;
            VlContent(const VlContent &) = default ;
            VlContent(VlContent &&) = default ;
            VlContent(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~VlContent() = default ;
            VlContent& operator=(const VlContent &) = default ;
            VlContent& operator=(VlContent &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->outputText_ == nullptr; };
            // outputText Field Functions 
            bool hasOutputText() const { return this->outputText_ != nullptr;};
            void deleteOutputText() { this->outputText_ = nullptr;};
            inline string getOutputText() const { DARABONBA_PTR_GET_DEFAULT(outputText_, "") };
            inline VlContent& setOutputText(string outputText) { DARABONBA_PTR_SET_VALUE(outputText_, outputText) };


          protected:
            // The output text of the foundation model.
            shared_ptr<string> outputText_ {};
          };

          class Result : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Result& obj) { 
              DARABONBA_PTR_TO_JSON(Confidence, confidence_);
              DARABONBA_PTR_TO_JSON(Description, description_);
              DARABONBA_PTR_TO_JSON(Label, label_);
            };
            friend void from_json(const Darabonba::Json& j, Result& obj) { 
              DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
              DARABONBA_PTR_FROM_JSON(Description, description_);
              DARABONBA_PTR_FROM_JSON(Label, label_);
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
            virtual bool empty() const override { return this->confidence_ == nullptr
        && this->description_ == nullptr && this->label_ == nullptr; };
            // confidence Field Functions 
            bool hasConfidence() const { return this->confidence_ != nullptr;};
            void deleteConfidence() { this->confidence_ = nullptr;};
            inline float getConfidence() const { DARABONBA_PTR_GET_DEFAULT(confidence_, 0.0) };
            inline Result& setConfidence(float confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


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


          protected:
            // The confidence level of the label.
            shared_ptr<float> confidence_ {};
            // The label description.
            shared_ptr<string> description_ {};
            // The label.
            shared_ptr<string> label_ {};
          };

          class PublicFigure : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PublicFigure& obj) { 
              DARABONBA_PTR_TO_JSON(FigureId, figureId_);
              DARABONBA_PTR_TO_JSON(FigureName, figureName_);
              DARABONBA_PTR_TO_JSON(Location, location_);
            };
            friend void from_json(const Darabonba::Json& j, PublicFigure& obj) { 
              DARABONBA_PTR_FROM_JSON(FigureId, figureId_);
              DARABONBA_PTR_FROM_JSON(FigureName, figureName_);
              DARABONBA_PTR_FROM_JSON(Location, location_);
            };
            PublicFigure() = default ;
            PublicFigure(const PublicFigure &) = default ;
            PublicFigure(PublicFigure &&) = default ;
            PublicFigure(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PublicFigure() = default ;
            PublicFigure& operator=(const PublicFigure &) = default ;
            PublicFigure& operator=(PublicFigure &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Location : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Location& obj) { 
                DARABONBA_PTR_TO_JSON(H, h_);
                DARABONBA_PTR_TO_JSON(W, w_);
                DARABONBA_PTR_TO_JSON(X, x_);
                DARABONBA_PTR_TO_JSON(Y, y_);
              };
              friend void from_json(const Darabonba::Json& j, Location& obj) { 
                DARABONBA_PTR_FROM_JSON(H, h_);
                DARABONBA_PTR_FROM_JSON(W, w_);
                DARABONBA_PTR_FROM_JSON(X, x_);
                DARABONBA_PTR_FROM_JSON(Y, y_);
              };
              Location() = default ;
              Location(const Location &) = default ;
              Location(Location &&) = default ;
              Location(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Location() = default ;
              Location& operator=(const Location &) = default ;
              Location& operator=(Location &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->h_ == nullptr
        && this->w_ == nullptr && this->x_ == nullptr && this->y_ == nullptr; };
              // h Field Functions 
              bool hasH() const { return this->h_ != nullptr;};
              void deleteH() { this->h_ = nullptr;};
              inline int32_t getH() const { DARABONBA_PTR_GET_DEFAULT(h_, 0) };
              inline Location& setH(int32_t h) { DARABONBA_PTR_SET_VALUE(h_, h) };


              // w Field Functions 
              bool hasW() const { return this->w_ != nullptr;};
              void deleteW() { this->w_ = nullptr;};
              inline int32_t getW() const { DARABONBA_PTR_GET_DEFAULT(w_, 0) };
              inline Location& setW(int32_t w) { DARABONBA_PTR_SET_VALUE(w_, w) };


              // x Field Functions 
              bool hasX() const { return this->x_ != nullptr;};
              void deleteX() { this->x_ = nullptr;};
              inline int32_t getX() const { DARABONBA_PTR_GET_DEFAULT(x_, 0) };
              inline Location& setX(int32_t x) { DARABONBA_PTR_SET_VALUE(x_, x) };


              // y Field Functions 
              bool hasY() const { return this->y_ != nullptr;};
              void deleteY() { this->y_ = nullptr;};
              inline int32_t getY() const { DARABONBA_PTR_GET_DEFAULT(y_, 0) };
              inline Location& setY(int32_t y) { DARABONBA_PTR_SET_VALUE(y_, y) };


            protected:
              // The height of the text area. Unit: pixels.
              shared_ptr<int32_t> h_ {};
              // The W value of the coordinate point.
              shared_ptr<int32_t> w_ {};
              // The distance from the top-left corner of the face area to the y-axis in pixels, with the top-left corner of the image as the coordinate origin.
              shared_ptr<int32_t> x_ {};
              // The distance from the upper-left corner of the text area to the x-axis, with the upper-left corner of the image as the origin. Unit: pixels.
              shared_ptr<int32_t> y_ {};
            };

            virtual bool empty() const override { return this->figureId_ == nullptr
        && this->figureName_ == nullptr && this->location_ == nullptr; };
            // figureId Field Functions 
            bool hasFigureId() const { return this->figureId_ != nullptr;};
            void deleteFigureId() { this->figureId_ = nullptr;};
            inline string getFigureId() const { DARABONBA_PTR_GET_DEFAULT(figureId_, "") };
            inline PublicFigure& setFigureId(string figureId) { DARABONBA_PTR_SET_VALUE(figureId_, figureId) };


            // figureName Field Functions 
            bool hasFigureName() const { return this->figureName_ != nullptr;};
            void deleteFigureName() { this->figureName_ = nullptr;};
            inline string getFigureName() const { DARABONBA_PTR_GET_DEFAULT(figureName_, "") };
            inline PublicFigure& setFigureName(string figureName) { DARABONBA_PTR_SET_VALUE(figureName_, figureName) };


            // location Field Functions 
            bool hasLocation() const { return this->location_ != nullptr;};
            void deleteLocation() { this->location_ = nullptr;};
            inline const vector<PublicFigure::Location> & getLocation() const { DARABONBA_PTR_GET_CONST(location_, vector<PublicFigure::Location>) };
            inline vector<PublicFigure::Location> getLocation() { DARABONBA_PTR_GET(location_, vector<PublicFigure::Location>) };
            inline PublicFigure& setLocation(const vector<PublicFigure::Location> & location) { DARABONBA_PTR_SET_VALUE(location_, location) };
            inline PublicFigure& setLocation(vector<PublicFigure::Location> && location) { DARABONBA_PTR_SET_RVALUE(location_, location) };


          protected:
            // The code of the recognized public figure.
            shared_ptr<string> figureId_ {};
            // The name of the identified figure.
            shared_ptr<string> figureName_ {};
            // The distance from the top-left corner of the identified area to the x-axis, with the top-left corner of the image as the origin. Unit: pixels.
            shared_ptr<vector<PublicFigure::Location>> location_ {};
          };

          class LogoData : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const LogoData& obj) { 
              DARABONBA_PTR_TO_JSON(Location, location_);
              DARABONBA_PTR_TO_JSON(Logo, logo_);
            };
            friend void from_json(const Darabonba::Json& j, LogoData& obj) { 
              DARABONBA_PTR_FROM_JSON(Location, location_);
              DARABONBA_PTR_FROM_JSON(Logo, logo_);
            };
            LogoData() = default ;
            LogoData(const LogoData &) = default ;
            LogoData(LogoData &&) = default ;
            LogoData(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~LogoData() = default ;
            LogoData& operator=(const LogoData &) = default ;
            LogoData& operator=(LogoData &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Logo : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Logo& obj) { 
                DARABONBA_PTR_TO_JSON(Confidence, confidence_);
                DARABONBA_PTR_TO_JSON(Label, label_);
                DARABONBA_PTR_TO_JSON(Name, name_);
              };
              friend void from_json(const Darabonba::Json& j, Logo& obj) { 
                DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
                DARABONBA_PTR_FROM_JSON(Label, label_);
                DARABONBA_PTR_FROM_JSON(Name, name_);
              };
              Logo() = default ;
              Logo(const Logo &) = default ;
              Logo(Logo &&) = default ;
              Logo(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Logo() = default ;
              Logo& operator=(const Logo &) = default ;
              Logo& operator=(Logo &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->confidence_ == nullptr
        && this->label_ == nullptr && this->name_ == nullptr; };
              // confidence Field Functions 
              bool hasConfidence() const { return this->confidence_ != nullptr;};
              void deleteConfidence() { this->confidence_ = nullptr;};
              inline int64_t getConfidence() const { DARABONBA_PTR_GET_DEFAULT(confidence_, 0L) };
              inline Logo& setConfidence(int64_t confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


              // label Field Functions 
              bool hasLabel() const { return this->label_ != nullptr;};
              void deleteLabel() { this->label_ = nullptr;};
              inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
              inline Logo& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


              // name Field Functions 
              bool hasName() const { return this->name_ != nullptr;};
              void deleteName() { this->name_ = nullptr;};
              inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
              inline Logo& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            protected:
              // The confidence score of the value.
              shared_ptr<int64_t> confidence_ {};
              // The label.
              shared_ptr<string> label_ {};
              // The display name of the service.
              shared_ptr<string> name_ {};
            };

            class Location : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Location& obj) { 
                DARABONBA_PTR_TO_JSON(H, h_);
                DARABONBA_PTR_TO_JSON(W, w_);
                DARABONBA_PTR_TO_JSON(X, x_);
                DARABONBA_PTR_TO_JSON(Y, y_);
              };
              friend void from_json(const Darabonba::Json& j, Location& obj) { 
                DARABONBA_PTR_FROM_JSON(H, h_);
                DARABONBA_PTR_FROM_JSON(W, w_);
                DARABONBA_PTR_FROM_JSON(X, x_);
                DARABONBA_PTR_FROM_JSON(Y, y_);
              };
              Location() = default ;
              Location(const Location &) = default ;
              Location(Location &&) = default ;
              Location(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Location() = default ;
              Location& operator=(const Location &) = default ;
              Location& operator=(Location &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->h_ == nullptr
        && this->w_ == nullptr && this->x_ == nullptr && this->y_ == nullptr; };
              // h Field Functions 
              bool hasH() const { return this->h_ != nullptr;};
              void deleteH() { this->h_ = nullptr;};
              inline int32_t getH() const { DARABONBA_PTR_GET_DEFAULT(h_, 0) };
              inline Location& setH(int32_t h) { DARABONBA_PTR_SET_VALUE(h_, h) };


              // w Field Functions 
              bool hasW() const { return this->w_ != nullptr;};
              void deleteW() { this->w_ = nullptr;};
              inline int32_t getW() const { DARABONBA_PTR_GET_DEFAULT(w_, 0) };
              inline Location& setW(int32_t w) { DARABONBA_PTR_SET_VALUE(w_, w) };


              // x Field Functions 
              bool hasX() const { return this->x_ != nullptr;};
              void deleteX() { this->x_ = nullptr;};
              inline int32_t getX() const { DARABONBA_PTR_GET_DEFAULT(x_, 0) };
              inline Location& setX(int32_t x) { DARABONBA_PTR_SET_VALUE(x_, x) };


              // y Field Functions 
              bool hasY() const { return this->y_ != nullptr;};
              void deleteY() { this->y_ = nullptr;};
              inline int32_t getY() const { DARABONBA_PTR_GET_DEFAULT(y_, 0) };
              inline Location& setY(int32_t y) { DARABONBA_PTR_SET_VALUE(y_, y) };


            protected:
              // The height of the recognition area in pixels.
              shared_ptr<int32_t> h_ {};
              // The W value of the coordinate point.
              shared_ptr<int32_t> w_ {};
              // The distance from the top-left corner of the recognition area to the y-axis in pixels, with the top-left corner of the image as the coordinate origin.
              shared_ptr<int32_t> x_ {};
              // The distance from the top-left corner of the identified area to the x-axis, with the top-left corner of the image as the origin. Unit: pixels.
              shared_ptr<int32_t> y_ {};
            };

            virtual bool empty() const override { return this->location_ == nullptr
        && this->logo_ == nullptr; };
            // location Field Functions 
            bool hasLocation() const { return this->location_ != nullptr;};
            void deleteLocation() { this->location_ = nullptr;};
            inline const LogoData::Location & getLocation() const { DARABONBA_PTR_GET_CONST(location_, LogoData::Location) };
            inline LogoData::Location getLocation() { DARABONBA_PTR_GET(location_, LogoData::Location) };
            inline LogoData& setLocation(const LogoData::Location & location) { DARABONBA_PTR_SET_VALUE(location_, location) };
            inline LogoData& setLocation(LogoData::Location && location) { DARABONBA_PTR_SET_RVALUE(location_, location) };


            // logo Field Functions 
            bool hasLogo() const { return this->logo_ != nullptr;};
            void deleteLogo() { this->logo_ = nullptr;};
            inline const vector<LogoData::Logo> & getLogo() const { DARABONBA_PTR_GET_CONST(logo_, vector<LogoData::Logo>) };
            inline vector<LogoData::Logo> getLogo() { DARABONBA_PTR_GET(logo_, vector<LogoData::Logo>) };
            inline LogoData& setLogo(const vector<LogoData::Logo> & logo) { DARABONBA_PTR_SET_VALUE(logo_, logo) };
            inline LogoData& setLogo(vector<LogoData::Logo> && logo) { DARABONBA_PTR_SET_RVALUE(logo_, logo) };


          protected:
            // The location information of the identified figure.
            shared_ptr<LogoData::Location> location_ {};
            // The confidence score, which ranges from 0 to 100 and is rounded to two decimal places.
            shared_ptr<vector<LogoData::Logo>> logo_ {};
          };

          class CustomImage : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const CustomImage& obj) { 
              DARABONBA_PTR_TO_JSON(ImageId, imageId_);
              DARABONBA_PTR_TO_JSON(LibId, libId_);
            };
            friend void from_json(const Darabonba::Json& j, CustomImage& obj) { 
              DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
              DARABONBA_PTR_FROM_JSON(LibId, libId_);
            };
            CustomImage() = default ;
            CustomImage(const CustomImage &) = default ;
            CustomImage(CustomImage &&) = default ;
            CustomImage(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~CustomImage() = default ;
            CustomImage& operator=(const CustomImage &) = default ;
            CustomImage& operator=(CustomImage &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->imageId_ == nullptr
        && this->libId_ == nullptr; };
            // imageId Field Functions 
            bool hasImageId() const { return this->imageId_ != nullptr;};
            void deleteImageId() { this->imageId_ = nullptr;};
            inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
            inline CustomImage& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


            // libId Field Functions 
            bool hasLibId() const { return this->libId_ != nullptr;};
            void deleteLibId() { this->libId_ = nullptr;};
            inline string getLibId() const { DARABONBA_PTR_GET_DEFAULT(libId_, "") };
            inline CustomImage& setLibId(string libId) { DARABONBA_PTR_SET_VALUE(libId_, libId) };


          protected:
            // The ID of the matched custom image.
            shared_ptr<string> imageId_ {};
            // The ID of the custom library.
            shared_ptr<string> libId_ {};
          };

          class AigcData : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const AigcData& obj) { 
              DARABONBA_PTR_TO_JSON(Explain, explain_);
            };
            friend void from_json(const Darabonba::Json& j, AigcData& obj) { 
              DARABONBA_PTR_FROM_JSON(Explain, explain_);
            };
            AigcData() = default ;
            AigcData(const AigcData &) = default ;
            AigcData(AigcData &&) = default ;
            AigcData(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~AigcData() = default ;
            AigcData& operator=(const AigcData &) = default ;
            AigcData& operator=(AigcData &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->explain_ == nullptr; };
            // explain Field Functions 
            bool hasExplain() const { return this->explain_ != nullptr;};
            void deleteExplain() { this->explain_ = nullptr;};
            inline string getExplain() const { DARABONBA_PTR_GET_DEFAULT(explain_, "") };
            inline AigcData& setExplain(string explain) { DARABONBA_PTR_SET_VALUE(explain_, explain) };


          protected:
            // The comprehensive large model forgery detection analysis report.
            shared_ptr<string> explain_ {};
          };

          virtual bool empty() const override { return this->aigcData_ == nullptr
        && this->customImage_ == nullptr && this->logoData_ == nullptr && this->publicFigure_ == nullptr && this->result_ == nullptr && this->service_ == nullptr
        && this->textInImage_ == nullptr && this->vlContent_ == nullptr; };
          // aigcData Field Functions 
          bool hasAigcData() const { return this->aigcData_ != nullptr;};
          void deleteAigcData() { this->aigcData_ = nullptr;};
          inline const Results::AigcData & getAigcData() const { DARABONBA_PTR_GET_CONST(aigcData_, Results::AigcData) };
          inline Results::AigcData getAigcData() { DARABONBA_PTR_GET(aigcData_, Results::AigcData) };
          inline Results& setAigcData(const Results::AigcData & aigcData) { DARABONBA_PTR_SET_VALUE(aigcData_, aigcData) };
          inline Results& setAigcData(Results::AigcData && aigcData) { DARABONBA_PTR_SET_RVALUE(aigcData_, aigcData) };


          // customImage Field Functions 
          bool hasCustomImage() const { return this->customImage_ != nullptr;};
          void deleteCustomImage() { this->customImage_ = nullptr;};
          inline const vector<Results::CustomImage> & getCustomImage() const { DARABONBA_PTR_GET_CONST(customImage_, vector<Results::CustomImage>) };
          inline vector<Results::CustomImage> getCustomImage() { DARABONBA_PTR_GET(customImage_, vector<Results::CustomImage>) };
          inline Results& setCustomImage(const vector<Results::CustomImage> & customImage) { DARABONBA_PTR_SET_VALUE(customImage_, customImage) };
          inline Results& setCustomImage(vector<Results::CustomImage> && customImage) { DARABONBA_PTR_SET_RVALUE(customImage_, customImage) };


          // logoData Field Functions 
          bool hasLogoData() const { return this->logoData_ != nullptr;};
          void deleteLogoData() { this->logoData_ = nullptr;};
          inline const vector<Results::LogoData> & getLogoData() const { DARABONBA_PTR_GET_CONST(logoData_, vector<Results::LogoData>) };
          inline vector<Results::LogoData> getLogoData() { DARABONBA_PTR_GET(logoData_, vector<Results::LogoData>) };
          inline Results& setLogoData(const vector<Results::LogoData> & logoData) { DARABONBA_PTR_SET_VALUE(logoData_, logoData) };
          inline Results& setLogoData(vector<Results::LogoData> && logoData) { DARABONBA_PTR_SET_RVALUE(logoData_, logoData) };


          // publicFigure Field Functions 
          bool hasPublicFigure() const { return this->publicFigure_ != nullptr;};
          void deletePublicFigure() { this->publicFigure_ = nullptr;};
          inline const vector<Results::PublicFigure> & getPublicFigure() const { DARABONBA_PTR_GET_CONST(publicFigure_, vector<Results::PublicFigure>) };
          inline vector<Results::PublicFigure> getPublicFigure() { DARABONBA_PTR_GET(publicFigure_, vector<Results::PublicFigure>) };
          inline Results& setPublicFigure(const vector<Results::PublicFigure> & publicFigure) { DARABONBA_PTR_SET_VALUE(publicFigure_, publicFigure) };
          inline Results& setPublicFigure(vector<Results::PublicFigure> && publicFigure) { DARABONBA_PTR_SET_RVALUE(publicFigure_, publicFigure) };


          // result Field Functions 
          bool hasResult() const { return this->result_ != nullptr;};
          void deleteResult() { this->result_ = nullptr;};
          inline const vector<Results::Result> & getResult() const { DARABONBA_PTR_GET_CONST(result_, vector<Results::Result>) };
          inline vector<Results::Result> getResult() { DARABONBA_PTR_GET(result_, vector<Results::Result>) };
          inline Results& setResult(const vector<Results::Result> & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
          inline Results& setResult(vector<Results::Result> && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


          // service Field Functions 
          bool hasService() const { return this->service_ != nullptr;};
          void deleteService() { this->service_ = nullptr;};
          inline string getService() const { DARABONBA_PTR_GET_DEFAULT(service_, "") };
          inline Results& setService(string service) { DARABONBA_PTR_SET_VALUE(service_, service) };


          // textInImage Field Functions 
          bool hasTextInImage() const { return this->textInImage_ != nullptr;};
          void deleteTextInImage() { this->textInImage_ = nullptr;};
          inline           const Darabonba::Json & getTextInImage() const { DARABONBA_GET(textInImage_) };
          Darabonba::Json & getTextInImage() { DARABONBA_GET(textInImage_) };
          inline Results& setTextInImage(const Darabonba::Json & textInImage) { DARABONBA_SET_VALUE(textInImage_, textInImage) };
          inline Results& setTextInImage(Darabonba::Json && textInImage) { DARABONBA_SET_RVALUE(textInImage_, textInImage) };


          // vlContent Field Functions 
          bool hasVlContent() const { return this->vlContent_ != nullptr;};
          void deleteVlContent() { this->vlContent_ = nullptr;};
          inline const Results::VlContent & getVlContent() const { DARABONBA_PTR_GET_CONST(vlContent_, Results::VlContent) };
          inline Results::VlContent getVlContent() { DARABONBA_PTR_GET(vlContent_, Results::VlContent) };
          inline Results& setVlContent(const Results::VlContent & vlContent) { DARABONBA_PTR_SET_VALUE(vlContent_, vlContent) };
          inline Results& setVlContent(Results::VlContent && vlContent) { DARABONBA_PTR_SET_RVALUE(vlContent_, vlContent) };


        protected:
          // Reserved field 1.
          shared_ptr<Results::AigcData> aigcData_ {};
          // The list of hits in the custom image library.
          shared_ptr<vector<Results::CustomImage>> customImage_ {};
          // The logo information.
          shared_ptr<vector<Results::LogoData>> logoData_ {};
          // The code of the recognized public figure.
          shared_ptr<vector<Results::PublicFigure>> publicFigure_ {};
          // The description corresponding to the label.
          shared_ptr<vector<Results::Result>> result_ {};
          // The service.
          shared_ptr<string> service_ {};
          // The text line and coordinate information.
          Darabonba::Json textInImage_ {};
          // The foundation model results.
          shared_ptr<Results::VlContent> vlContent_ {};
        };

        virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->results_ == nullptr && this->riskLevel_ == nullptr && this->status_ == nullptr; };
        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline int32_t getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, 0) };
        inline CoverResult& setErrorCode(int32_t errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorMessage Field Functions 
        bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
        void deleteErrorMessage() { this->errorMessage_ = nullptr;};
        inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
        inline CoverResult& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


        // results Field Functions 
        bool hasResults() const { return this->results_ != nullptr;};
        void deleteResults() { this->results_ = nullptr;};
        inline const vector<CoverResult::Results> & getResults() const { DARABONBA_PTR_GET_CONST(results_, vector<CoverResult::Results>) };
        inline vector<CoverResult::Results> getResults() { DARABONBA_PTR_GET(results_, vector<CoverResult::Results>) };
        inline CoverResult& setResults(const vector<CoverResult::Results> & results) { DARABONBA_PTR_SET_VALUE(results_, results) };
        inline CoverResult& setResults(vector<CoverResult::Results> && results) { DARABONBA_PTR_SET_RVALUE(results_, results) };


        // riskLevel Field Functions 
        bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
        void deleteRiskLevel() { this->riskLevel_ = nullptr;};
        inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
        inline CoverResult& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline CoverResult& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The error code.
        shared_ptr<int32_t> errorCode_ {};
        // The error message for incremental data migration failure.
        shared_ptr<string> errorMessage_ {};
        // The risk labels.
        shared_ptr<vector<CoverResult::Results>> results_ {};
        // The risk level.
        shared_ptr<string> riskLevel_ {};
        // The status.
        shared_ptr<string> status_ {};
      };

      class AudioResult : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AudioResult& obj) { 
          DARABONBA_PTR_TO_JSON(AudioSummarys, audioSummarys_);
          DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
          DARABONBA_PTR_TO_JSON(SliceDetails, sliceDetails_);
        };
        friend void from_json(const Darabonba::Json& j, AudioResult& obj) { 
          DARABONBA_PTR_FROM_JSON(AudioSummarys, audioSummarys_);
          DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
          DARABONBA_PTR_FROM_JSON(SliceDetails, sliceDetails_);
        };
        AudioResult() = default ;
        AudioResult(const AudioResult &) = default ;
        AudioResult(AudioResult &&) = default ;
        AudioResult(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AudioResult() = default ;
        AudioResult& operator=(const AudioResult &) = default ;
        AudioResult& operator=(AudioResult &&) = default ;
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
              // The custom keywords.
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
        && this->endTime_ == nullptr && this->endTimestamp_ == nullptr && this->extend_ == nullptr && this->labels_ == nullptr && this->result_ == nullptr
        && this->riskLevel_ == nullptr && this->riskTips_ == nullptr && this->riskWords_ == nullptr && this->score_ == nullptr && this->startTime_ == nullptr
        && this->startTimestamp_ == nullptr && this->text_ == nullptr && this->url_ == nullptr; };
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
          // The end timestamp.
          shared_ptr<int64_t> endTimestamp_ {};
          // The extended field.
          shared_ptr<string> extend_ {};
          // The matched violation labels.
          shared_ptr<string> labels_ {};
          // The text detection result.
          shared_ptr<vector<SliceDetails::Result>> result_ {};
          // The risk level. This value is returned based on the configured high and low risk scores. Valid values:
          // 
          // - high: High risk.
          // 
          // - medium: Medium risk.
          //  
          // - low: Low risk.
          // 
          //  - none: No risk detected.
          shared_ptr<string> riskLevel_ {};
          // The details of the matched risks.
          shared_ptr<string> riskTips_ {};
          // The matched risk keywords.
          shared_ptr<string> riskWords_ {};
          // The risk score. Default range: 0 to 99.
          shared_ptr<float> score_ {};
          // The start time of the segment, in seconds.
          shared_ptr<int64_t> startTime_ {};
          // The start timestamp, accurate to milliseconds.
          shared_ptr<int64_t> startTimestamp_ {};
          // The transcribed text of the audio for the segment.
          shared_ptr<string> text_ {};
          // The temporary URL of the audio file for the segment.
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
          // The label description.
          shared_ptr<string> description_ {};
          // The video audio tag.
          shared_ptr<string> label_ {};
          // The number of times the tag appears.
          shared_ptr<int32_t> labelSum_ {};
        };

        virtual bool empty() const override { return this->audioSummarys_ == nullptr
        && this->riskLevel_ == nullptr && this->sliceDetails_ == nullptr; };
        // audioSummarys Field Functions 
        bool hasAudioSummarys() const { return this->audioSummarys_ != nullptr;};
        void deleteAudioSummarys() { this->audioSummarys_ = nullptr;};
        inline const vector<AudioResult::AudioSummarys> & getAudioSummarys() const { DARABONBA_PTR_GET_CONST(audioSummarys_, vector<AudioResult::AudioSummarys>) };
        inline vector<AudioResult::AudioSummarys> getAudioSummarys() { DARABONBA_PTR_GET(audioSummarys_, vector<AudioResult::AudioSummarys>) };
        inline AudioResult& setAudioSummarys(const vector<AudioResult::AudioSummarys> & audioSummarys) { DARABONBA_PTR_SET_VALUE(audioSummarys_, audioSummarys) };
        inline AudioResult& setAudioSummarys(vector<AudioResult::AudioSummarys> && audioSummarys) { DARABONBA_PTR_SET_RVALUE(audioSummarys_, audioSummarys) };


        // riskLevel Field Functions 
        bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
        void deleteRiskLevel() { this->riskLevel_ = nullptr;};
        inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
        inline AudioResult& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


        // sliceDetails Field Functions 
        bool hasSliceDetails() const { return this->sliceDetails_ != nullptr;};
        void deleteSliceDetails() { this->sliceDetails_ = nullptr;};
        inline const vector<AudioResult::SliceDetails> & getSliceDetails() const { DARABONBA_PTR_GET_CONST(sliceDetails_, vector<AudioResult::SliceDetails>) };
        inline vector<AudioResult::SliceDetails> getSliceDetails() { DARABONBA_PTR_GET(sliceDetails_, vector<AudioResult::SliceDetails>) };
        inline AudioResult& setSliceDetails(const vector<AudioResult::SliceDetails> & sliceDetails) { DARABONBA_PTR_SET_VALUE(sliceDetails_, sliceDetails) };
        inline AudioResult& setSliceDetails(vector<AudioResult::SliceDetails> && sliceDetails) { DARABONBA_PTR_SET_RVALUE(sliceDetails_, sliceDetails) };


      protected:
        // The summary of audio tags.
        shared_ptr<vector<AudioResult::AudioSummarys>> audioSummarys_ {};
        // The risk level. This value is returned based on the configured high and low risk scores. Valid values:
        // 
        // - high: High risk.
        // 
        // - medium: Medium risk.
        //  
        // - low: Low risk.
        // 
        //  - none: No risk detected.
        shared_ptr<string> riskLevel_ {};
        // The list of audio segments.
        shared_ptr<vector<AudioResult::SliceDetails>> sliceDetails_ {};
      };

      virtual bool empty() const override { return this->audioResult_ == nullptr
        && this->coverResult_ == nullptr && this->dataId_ == nullptr && this->ext_ == nullptr && this->frameResult_ == nullptr && this->liveId_ == nullptr
        && this->manualTaskId_ == nullptr && this->riskLevel_ == nullptr && this->taskId_ == nullptr && this->titleResult_ == nullptr; };
      // audioResult Field Functions 
      bool hasAudioResult() const { return this->audioResult_ != nullptr;};
      void deleteAudioResult() { this->audioResult_ = nullptr;};
      inline const Data::AudioResult & getAudioResult() const { DARABONBA_PTR_GET_CONST(audioResult_, Data::AudioResult) };
      inline Data::AudioResult getAudioResult() { DARABONBA_PTR_GET(audioResult_, Data::AudioResult) };
      inline Data& setAudioResult(const Data::AudioResult & audioResult) { DARABONBA_PTR_SET_VALUE(audioResult_, audioResult) };
      inline Data& setAudioResult(Data::AudioResult && audioResult) { DARABONBA_PTR_SET_RVALUE(audioResult_, audioResult) };


      // coverResult Field Functions 
      bool hasCoverResult() const { return this->coverResult_ != nullptr;};
      void deleteCoverResult() { this->coverResult_ = nullptr;};
      inline const Data::CoverResult & getCoverResult() const { DARABONBA_PTR_GET_CONST(coverResult_, Data::CoverResult) };
      inline Data::CoverResult getCoverResult() { DARABONBA_PTR_GET(coverResult_, Data::CoverResult) };
      inline Data& setCoverResult(const Data::CoverResult & coverResult) { DARABONBA_PTR_SET_VALUE(coverResult_, coverResult) };
      inline Data& setCoverResult(Data::CoverResult && coverResult) { DARABONBA_PTR_SET_RVALUE(coverResult_, coverResult) };


      // dataId Field Functions 
      bool hasDataId() const { return this->dataId_ != nullptr;};
      void deleteDataId() { this->dataId_ = nullptr;};
      inline string getDataId() const { DARABONBA_PTR_GET_DEFAULT(dataId_, "") };
      inline Data& setDataId(string dataId) { DARABONBA_PTR_SET_VALUE(dataId_, dataId) };


      // ext Field Functions 
      bool hasExt() const { return this->ext_ != nullptr;};
      void deleteExt() { this->ext_ = nullptr;};
      inline const Data::Ext & getExt() const { DARABONBA_PTR_GET_CONST(ext_, Data::Ext) };
      inline Data::Ext getExt() { DARABONBA_PTR_GET(ext_, Data::Ext) };
      inline Data& setExt(const Data::Ext & ext) { DARABONBA_PTR_SET_VALUE(ext_, ext) };
      inline Data& setExt(Data::Ext && ext) { DARABONBA_PTR_SET_RVALUE(ext_, ext) };


      // frameResult Field Functions 
      bool hasFrameResult() const { return this->frameResult_ != nullptr;};
      void deleteFrameResult() { this->frameResult_ = nullptr;};
      inline const Data::FrameResult & getFrameResult() const { DARABONBA_PTR_GET_CONST(frameResult_, Data::FrameResult) };
      inline Data::FrameResult getFrameResult() { DARABONBA_PTR_GET(frameResult_, Data::FrameResult) };
      inline Data& setFrameResult(const Data::FrameResult & frameResult) { DARABONBA_PTR_SET_VALUE(frameResult_, frameResult) };
      inline Data& setFrameResult(Data::FrameResult && frameResult) { DARABONBA_PTR_SET_RVALUE(frameResult_, frameResult) };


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


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // titleResult Field Functions 
      bool hasTitleResult() const { return this->titleResult_ != nullptr;};
      void deleteTitleResult() { this->titleResult_ = nullptr;};
      inline const Data::TitleResult & getTitleResult() const { DARABONBA_PTR_GET_CONST(titleResult_, Data::TitleResult) };
      inline Data::TitleResult getTitleResult() { DARABONBA_PTR_GET(titleResult_, Data::TitleResult) };
      inline Data& setTitleResult(const Data::TitleResult & titleResult) { DARABONBA_PTR_SET_VALUE(titleResult_, titleResult) };
      inline Data& setTitleResult(Data::TitleResult && titleResult) { DARABONBA_PTR_SET_RVALUE(titleResult_, titleResult) };


    protected:
      // The audio moderation segment results for the video.
      shared_ptr<Data::AudioResult> audioResult_ {};
      // The cover result.
      shared_ptr<Data::CoverResult> coverResult_ {};
      // The value of the dataId parameter passed in the API request. This field is not returned if the parameter is not specified in the request.
      shared_ptr<string> dataId_ {};
      // The extended information.
      shared_ptr<Data::Ext> ext_ {};
      // The list of video frame capture results.
      shared_ptr<Data::FrameResult> frameResult_ {};
      // The unique ID of the live stream.
      shared_ptr<string> liveId_ {};
      // The manual review task ID.
      shared_ptr<string> manualTaskId_ {};
      // The risk level. This value is returned based on the configured high and low risk scores. Valid values:
      // 
      // - high: High risk.
      // 
      // - medium: Medium risk.
      //  
      // - low: Low risk.
      // 
      //  - none: No risk detected.
      shared_ptr<string> riskLevel_ {};
      // The task ID.
      shared_ptr<string> taskId_ {};
      // The title detection results.
      shared_ptr<Data::TitleResult> titleResult_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline VideoModerationResultResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const VideoModerationResultResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, VideoModerationResultResponseBody::Data) };
    inline VideoModerationResultResponseBody::Data getData() { DARABONBA_PTR_GET(data_, VideoModerationResultResponseBody::Data) };
    inline VideoModerationResultResponseBody& setData(const VideoModerationResultResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline VideoModerationResultResponseBody& setData(VideoModerationResultResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline VideoModerationResultResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline VideoModerationResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The return code. A value of 200 indicates success.
    shared_ptr<int32_t> code_ {};
    // The moderation result data.
    shared_ptr<VideoModerationResultResponseBody::Data> data_ {};
    // The return message.
    shared_ptr<string> message_ {};
    // The ID of the request. This unique identifier is generated by Alibaba Cloud for the request and can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220302
#endif

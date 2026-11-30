// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEFILEMODERATIONRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEFILEMODERATIONRESULTRESPONSEBODY_HPP_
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
  class DescribeFileModerationResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeFileModerationResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeFileModerationResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeFileModerationResultResponseBody() = default ;
    DescribeFileModerationResultResponseBody(const DescribeFileModerationResultResponseBody &) = default ;
    DescribeFileModerationResultResponseBody(DescribeFileModerationResultResponseBody &&) = default ;
    DescribeFileModerationResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeFileModerationResultResponseBody() = default ;
    DescribeFileModerationResultResponseBody& operator=(const DescribeFileModerationResultResponseBody &) = default ;
    DescribeFileModerationResultResponseBody& operator=(DescribeFileModerationResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AccountId, accountId_);
        DARABONBA_PTR_TO_JSON(DataId, dataId_);
        DARABONBA_PTR_TO_JSON(DocType, docType_);
        DARABONBA_PTR_TO_JSON(ManualTaskId, manualTaskId_);
        DARABONBA_PTR_TO_JSON(PageResult, pageResult_);
        DARABONBA_PTR_TO_JSON(PageSummary, pageSummary_);
        DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(Url, url_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AccountId, accountId_);
        DARABONBA_PTR_FROM_JSON(DataId, dataId_);
        DARABONBA_PTR_FROM_JSON(DocType, docType_);
        DARABONBA_PTR_FROM_JSON(ManualTaskId, manualTaskId_);
        DARABONBA_PTR_FROM_JSON(PageResult, pageResult_);
        DARABONBA_PTR_FROM_JSON(PageSummary, pageSummary_);
        DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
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
      class PageSummary : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PageSummary& obj) { 
          DARABONBA_PTR_TO_JSON(ImageSummary, imageSummary_);
          DARABONBA_PTR_TO_JSON(PageSum, pageSum_);
          DARABONBA_PTR_TO_JSON(RiskSummary, riskSummary_);
          DARABONBA_PTR_TO_JSON(TextSummary, textSummary_);
        };
        friend void from_json(const Darabonba::Json& j, PageSummary& obj) { 
          DARABONBA_PTR_FROM_JSON(ImageSummary, imageSummary_);
          DARABONBA_PTR_FROM_JSON(PageSum, pageSum_);
          DARABONBA_PTR_FROM_JSON(RiskSummary, riskSummary_);
          DARABONBA_PTR_FROM_JSON(TextSummary, textSummary_);
        };
        PageSummary() = default ;
        PageSummary(const PageSummary &) = default ;
        PageSummary(PageSummary &&) = default ;
        PageSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PageSummary() = default ;
        PageSummary& operator=(const PageSummary &) = default ;
        PageSummary& operator=(PageSummary &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TextSummary : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TextSummary& obj) { 
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
            DARABONBA_PTR_TO_JSON(TextLabels, textLabels_);
          };
          friend void from_json(const Darabonba::Json& j, TextSummary& obj) { 
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
            DARABONBA_PTR_FROM_JSON(TextLabels, textLabels_);
          };
          TextSummary() = default ;
          TextSummary(const TextSummary &) = default ;
          TextSummary(TextSummary &&) = default ;
          TextSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TextSummary() = default ;
          TextSummary& operator=(const TextSummary &) = default ;
          TextSummary& operator=(TextSummary &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class TextLabels : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const TextLabels& obj) { 
              DARABONBA_PTR_TO_JSON(Description, description_);
              DARABONBA_PTR_TO_JSON(Label, label_);
              DARABONBA_PTR_TO_JSON(LabelSum, labelSum_);
            };
            friend void from_json(const Darabonba::Json& j, TextLabels& obj) { 
              DARABONBA_PTR_FROM_JSON(Description, description_);
              DARABONBA_PTR_FROM_JSON(Label, label_);
              DARABONBA_PTR_FROM_JSON(LabelSum, labelSum_);
            };
            TextLabels() = default ;
            TextLabels(const TextLabels &) = default ;
            TextLabels(TextLabels &&) = default ;
            TextLabels(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~TextLabels() = default ;
            TextLabels& operator=(const TextLabels &) = default ;
            TextLabels& operator=(TextLabels &&) = default ;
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
            inline TextLabels& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // label Field Functions 
            bool hasLabel() const { return this->label_ != nullptr;};
            void deleteLabel() { this->label_ = nullptr;};
            inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
            inline TextLabels& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


            // labelSum Field Functions 
            bool hasLabelSum() const { return this->labelSum_ != nullptr;};
            void deleteLabelSum() { this->labelSum_ = nullptr;};
            inline int32_t getLabelSum() const { DARABONBA_PTR_GET_DEFAULT(labelSum_, 0) };
            inline TextLabels& setLabelSum(int32_t labelSum) { DARABONBA_PTR_SET_VALUE(labelSum_, labelSum) };


          protected:
            // The label descriptions.
            shared_ptr<string> description_ {};
            // The label.
            shared_ptr<string> label_ {};
            // The number of occurrences of the label.
            shared_ptr<int32_t> labelSum_ {};
          };

          virtual bool empty() const override { return this->riskLevel_ == nullptr
        && this->textLabels_ == nullptr; };
          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
          inline TextSummary& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


          // textLabels Field Functions 
          bool hasTextLabels() const { return this->textLabels_ != nullptr;};
          void deleteTextLabels() { this->textLabels_ = nullptr;};
          inline const vector<TextSummary::TextLabels> & getTextLabels() const { DARABONBA_PTR_GET_CONST(textLabels_, vector<TextSummary::TextLabels>) };
          inline vector<TextSummary::TextLabels> getTextLabels() { DARABONBA_PTR_GET(textLabels_, vector<TextSummary::TextLabels>) };
          inline TextSummary& setTextLabels(const vector<TextSummary::TextLabels> & textLabels) { DARABONBA_PTR_SET_VALUE(textLabels_, textLabels) };
          inline TextSummary& setTextLabels(vector<TextSummary::TextLabels> && textLabels) { DARABONBA_PTR_SET_RVALUE(textLabels_, textLabels) };


        protected:
          // The risk level.
          shared_ptr<string> riskLevel_ {};
          // The text labels.
          shared_ptr<vector<TextSummary::TextLabels>> textLabels_ {};
        };

        class RiskSummary : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const RiskSummary& obj) { 
            DARABONBA_PTR_TO_JSON(Ext, ext_);
            DARABONBA_PTR_TO_JSON(RiskLabels, riskLabels_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
          };
          friend void from_json(const Darabonba::Json& j, RiskSummary& obj) { 
            DARABONBA_PTR_FROM_JSON(Ext, ext_);
            DARABONBA_PTR_FROM_JSON(RiskLabels, riskLabels_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
          };
          RiskSummary() = default ;
          RiskSummary(const RiskSummary &) = default ;
          RiskSummary(RiskSummary &&) = default ;
          RiskSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~RiskSummary() = default ;
          RiskSummary& operator=(const RiskSummary &) = default ;
          RiskSummary& operator=(RiskSummary &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class RiskLabels : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RiskLabels& obj) { 
              DARABONBA_PTR_TO_JSON(Confidence, confidence_);
              DARABONBA_PTR_TO_JSON(Description, description_);
              DARABONBA_PTR_TO_JSON(Label, label_);
            };
            friend void from_json(const Darabonba::Json& j, RiskLabels& obj) { 
              DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
              DARABONBA_PTR_FROM_JSON(Description, description_);
              DARABONBA_PTR_FROM_JSON(Label, label_);
            };
            RiskLabels() = default ;
            RiskLabels(const RiskLabels &) = default ;
            RiskLabels(RiskLabels &&) = default ;
            RiskLabels(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RiskLabels() = default ;
            RiskLabels& operator=(const RiskLabels &) = default ;
            RiskLabels& operator=(RiskLabels &&) = default ;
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
            inline RiskLabels& setConfidence(float confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline RiskLabels& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // label Field Functions 
            bool hasLabel() const { return this->label_ != nullptr;};
            void deleteLabel() { this->label_ = nullptr;};
            inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
            inline RiskLabels& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


          protected:
            // The confidence score of the label.
            shared_ptr<float> confidence_ {};
            // The Chinese description of the risk label.
            shared_ptr<string> description_ {};
            // The risk label.
            shared_ptr<string> label_ {};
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
                DARABONBA_PTR_TO_JSON(Explain, explain_);
              };
              friend void from_json(const Darabonba::Json& j, AigcData& obj) { 
                DARABONBA_PTR_FROM_JSON(AIGC, AIGC_);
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
                // The content producer code.
                shared_ptr<string> contentProducer_ {};
                // The content propagator code.
                shared_ptr<string> contentPropagator_ {};
                // The content attribute declared by the implicit label.
                shared_ptr<string> label_ {};
                // The content production ID.
                shared_ptr<string> produceID_ {};
                // The content propagation ID.
                shared_ptr<string> propagateID_ {};
                // The reserved field 1.
                shared_ptr<string> reservedCode1_ {};
                // The reserved field 2.
                shared_ptr<string> reservedCode2_ {};
              };

              virtual bool empty() const override { return this->AIGC_ == nullptr
        && this->explain_ == nullptr; };
              // AIGC Field Functions 
              bool hasAIGC() const { return this->AIGC_ != nullptr;};
              void deleteAIGC() { this->AIGC_ = nullptr;};
              inline const AigcData::AIGC & getAIGC() const { DARABONBA_PTR_GET_CONST(AIGC_, AigcData::AIGC) };
              inline AigcData::AIGC getAIGC() { DARABONBA_PTR_GET(AIGC_, AigcData::AIGC) };
              inline AigcData& setAIGC(const AigcData::AIGC & aIGC) { DARABONBA_PTR_SET_VALUE(AIGC_, aIGC) };
              inline AigcData& setAIGC(AigcData::AIGC && aIGC) { DARABONBA_PTR_SET_RVALUE(AIGC_, aIGC) };


              // explain Field Functions 
              bool hasExplain() const { return this->explain_ != nullptr;};
              void deleteExplain() { this->explain_ = nullptr;};
              inline string getExplain() const { DARABONBA_PTR_GET_DEFAULT(explain_, "") };
              inline AigcData& setExplain(string explain) { DARABONBA_PTR_SET_VALUE(explain_, explain) };


            protected:
              // The implicit label information of AI-generated content.
              shared_ptr<AigcData::AIGC> AIGC_ {};
              // The comprehensive forgery detection analysis report generated by the large language model.
              shared_ptr<string> explain_ {};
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
            // The AI-generated content detection details.
            shared_ptr<Ext::AigcData> aigcData_ {};
          };

          virtual bool empty() const override { return this->ext_ == nullptr
        && this->riskLabels_ == nullptr && this->riskLevel_ == nullptr; };
          // ext Field Functions 
          bool hasExt() const { return this->ext_ != nullptr;};
          void deleteExt() { this->ext_ = nullptr;};
          inline const RiskSummary::Ext & getExt() const { DARABONBA_PTR_GET_CONST(ext_, RiskSummary::Ext) };
          inline RiskSummary::Ext getExt() { DARABONBA_PTR_GET(ext_, RiskSummary::Ext) };
          inline RiskSummary& setExt(const RiskSummary::Ext & ext) { DARABONBA_PTR_SET_VALUE(ext_, ext) };
          inline RiskSummary& setExt(RiskSummary::Ext && ext) { DARABONBA_PTR_SET_RVALUE(ext_, ext) };


          // riskLabels Field Functions 
          bool hasRiskLabels() const { return this->riskLabels_ != nullptr;};
          void deleteRiskLabels() { this->riskLabels_ = nullptr;};
          inline const vector<RiskSummary::RiskLabels> & getRiskLabels() const { DARABONBA_PTR_GET_CONST(riskLabels_, vector<RiskSummary::RiskLabels>) };
          inline vector<RiskSummary::RiskLabels> getRiskLabels() { DARABONBA_PTR_GET(riskLabels_, vector<RiskSummary::RiskLabels>) };
          inline RiskSummary& setRiskLabels(const vector<RiskSummary::RiskLabels> & riskLabels) { DARABONBA_PTR_SET_VALUE(riskLabels_, riskLabels) };
          inline RiskSummary& setRiskLabels(vector<RiskSummary::RiskLabels> && riskLabels) { DARABONBA_PTR_SET_RVALUE(riskLabels_, riskLabels) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
          inline RiskSummary& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


        protected:
          // The extended information.
          shared_ptr<RiskSummary::Ext> ext_ {};
          // The list of matched forgery detection risk labels.
          shared_ptr<vector<RiskSummary::RiskLabels>> riskLabels_ {};
          // The overall risk level of the document, which is the highest level among all matched labels.
          shared_ptr<string> riskLevel_ {};
        };

        class ImageSummary : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ImageSummary& obj) { 
            DARABONBA_PTR_TO_JSON(ImageLabels, imageLabels_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
          };
          friend void from_json(const Darabonba::Json& j, ImageSummary& obj) { 
            DARABONBA_PTR_FROM_JSON(ImageLabels, imageLabels_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
          };
          ImageSummary() = default ;
          ImageSummary(const ImageSummary &) = default ;
          ImageSummary(ImageSummary &&) = default ;
          ImageSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ImageSummary() = default ;
          ImageSummary& operator=(const ImageSummary &) = default ;
          ImageSummary& operator=(ImageSummary &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ImageLabels : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ImageLabels& obj) { 
              DARABONBA_PTR_TO_JSON(Description, description_);
              DARABONBA_PTR_TO_JSON(Label, label_);
              DARABONBA_PTR_TO_JSON(LabelSum, labelSum_);
            };
            friend void from_json(const Darabonba::Json& j, ImageLabels& obj) { 
              DARABONBA_PTR_FROM_JSON(Description, description_);
              DARABONBA_PTR_FROM_JSON(Label, label_);
              DARABONBA_PTR_FROM_JSON(LabelSum, labelSum_);
            };
            ImageLabels() = default ;
            ImageLabels(const ImageLabels &) = default ;
            ImageLabels(ImageLabels &&) = default ;
            ImageLabels(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ImageLabels() = default ;
            ImageLabels& operator=(const ImageLabels &) = default ;
            ImageLabels& operator=(ImageLabels &&) = default ;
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
            inline ImageLabels& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // label Field Functions 
            bool hasLabel() const { return this->label_ != nullptr;};
            void deleteLabel() { this->label_ = nullptr;};
            inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
            inline ImageLabels& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


            // labelSum Field Functions 
            bool hasLabelSum() const { return this->labelSum_ != nullptr;};
            void deleteLabelSum() { this->labelSum_ = nullptr;};
            inline int32_t getLabelSum() const { DARABONBA_PTR_GET_DEFAULT(labelSum_, 0) };
            inline ImageLabels& setLabelSum(int32_t labelSum) { DARABONBA_PTR_SET_VALUE(labelSum_, labelSum) };


          protected:
            // The label description.
            shared_ptr<string> description_ {};
            // The label.
            shared_ptr<string> label_ {};
            // The number of occurrences of the label.
            shared_ptr<int32_t> labelSum_ {};
          };

          virtual bool empty() const override { return this->imageLabels_ == nullptr
        && this->riskLevel_ == nullptr; };
          // imageLabels Field Functions 
          bool hasImageLabels() const { return this->imageLabels_ != nullptr;};
          void deleteImageLabels() { this->imageLabels_ = nullptr;};
          inline const vector<ImageSummary::ImageLabels> & getImageLabels() const { DARABONBA_PTR_GET_CONST(imageLabels_, vector<ImageSummary::ImageLabels>) };
          inline vector<ImageSummary::ImageLabels> getImageLabels() { DARABONBA_PTR_GET(imageLabels_, vector<ImageSummary::ImageLabels>) };
          inline ImageSummary& setImageLabels(const vector<ImageSummary::ImageLabels> & imageLabels) { DARABONBA_PTR_SET_VALUE(imageLabels_, imageLabels) };
          inline ImageSummary& setImageLabels(vector<ImageSummary::ImageLabels> && imageLabels) { DARABONBA_PTR_SET_RVALUE(imageLabels_, imageLabels) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
          inline ImageSummary& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


        protected:
          // The image labels.
          shared_ptr<vector<ImageSummary::ImageLabels>> imageLabels_ {};
          // The risk level.
          shared_ptr<string> riskLevel_ {};
        };

        virtual bool empty() const override { return this->imageSummary_ == nullptr
        && this->pageSum_ == nullptr && this->riskSummary_ == nullptr && this->textSummary_ == nullptr; };
        // imageSummary Field Functions 
        bool hasImageSummary() const { return this->imageSummary_ != nullptr;};
        void deleteImageSummary() { this->imageSummary_ = nullptr;};
        inline const PageSummary::ImageSummary & getImageSummary() const { DARABONBA_PTR_GET_CONST(imageSummary_, PageSummary::ImageSummary) };
        inline PageSummary::ImageSummary getImageSummary() { DARABONBA_PTR_GET(imageSummary_, PageSummary::ImageSummary) };
        inline PageSummary& setImageSummary(const PageSummary::ImageSummary & imageSummary) { DARABONBA_PTR_SET_VALUE(imageSummary_, imageSummary) };
        inline PageSummary& setImageSummary(PageSummary::ImageSummary && imageSummary) { DARABONBA_PTR_SET_RVALUE(imageSummary_, imageSummary) };


        // pageSum Field Functions 
        bool hasPageSum() const { return this->pageSum_ != nullptr;};
        void deletePageSum() { this->pageSum_ = nullptr;};
        inline int32_t getPageSum() const { DARABONBA_PTR_GET_DEFAULT(pageSum_, 0) };
        inline PageSummary& setPageSum(int32_t pageSum) { DARABONBA_PTR_SET_VALUE(pageSum_, pageSum) };


        // riskSummary Field Functions 
        bool hasRiskSummary() const { return this->riskSummary_ != nullptr;};
        void deleteRiskSummary() { this->riskSummary_ = nullptr;};
        inline const PageSummary::RiskSummary & getRiskSummary() const { DARABONBA_PTR_GET_CONST(riskSummary_, PageSummary::RiskSummary) };
        inline PageSummary::RiskSummary getRiskSummary() { DARABONBA_PTR_GET(riskSummary_, PageSummary::RiskSummary) };
        inline PageSummary& setRiskSummary(const PageSummary::RiskSummary & riskSummary) { DARABONBA_PTR_SET_VALUE(riskSummary_, riskSummary) };
        inline PageSummary& setRiskSummary(PageSummary::RiskSummary && riskSummary) { DARABONBA_PTR_SET_RVALUE(riskSummary_, riskSummary) };


        // textSummary Field Functions 
        bool hasTextSummary() const { return this->textSummary_ != nullptr;};
        void deleteTextSummary() { this->textSummary_ = nullptr;};
        inline const PageSummary::TextSummary & getTextSummary() const { DARABONBA_PTR_GET_CONST(textSummary_, PageSummary::TextSummary) };
        inline PageSummary::TextSummary getTextSummary() { DARABONBA_PTR_GET(textSummary_, PageSummary::TextSummary) };
        inline PageSummary& setTextSummary(const PageSummary::TextSummary & textSummary) { DARABONBA_PTR_SET_VALUE(textSummary_, textSummary) };
        inline PageSummary& setTextSummary(PageSummary::TextSummary && textSummary) { DARABONBA_PTR_SET_RVALUE(textSummary_, textSummary) };


      protected:
        // The image summary information.
        shared_ptr<PageSummary::ImageSummary> imageSummary_ {};
        // The total number of pages.
        shared_ptr<int32_t> pageSum_ {};
        // The document forgery detection risk summary.
        shared_ptr<PageSummary::RiskSummary> riskSummary_ {};
        // The text summary information.
        shared_ptr<PageSummary::TextSummary> textSummary_ {};
      };

      class PageResult : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PageResult& obj) { 
          DARABONBA_PTR_TO_JSON(ImageResult, imageResult_);
          DARABONBA_PTR_TO_JSON(ImageUrl, imageUrl_);
          DARABONBA_PTR_TO_JSON(PageNum, pageNum_);
          DARABONBA_PTR_TO_JSON(TextResult, textResult_);
          DARABONBA_PTR_TO_JSON(TextUrl, textUrl_);
        };
        friend void from_json(const Darabonba::Json& j, PageResult& obj) { 
          DARABONBA_PTR_FROM_JSON(ImageResult, imageResult_);
          DARABONBA_PTR_FROM_JSON(ImageUrl, imageUrl_);
          DARABONBA_PTR_FROM_JSON(PageNum, pageNum_);
          DARABONBA_PTR_FROM_JSON(TextResult, textResult_);
          DARABONBA_PTR_FROM_JSON(TextUrl, textUrl_);
        };
        PageResult() = default ;
        PageResult(const PageResult &) = default ;
        PageResult(PageResult &&) = default ;
        PageResult(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PageResult() = default ;
        PageResult& operator=(const PageResult &) = default ;
        PageResult& operator=(PageResult &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TextResult : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TextResult& obj) { 
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(Descriptions, descriptions_);
            DARABONBA_PTR_TO_JSON(Labels, labels_);
            DARABONBA_PTR_TO_JSON(Result, result_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
            DARABONBA_PTR_TO_JSON(RiskTips, riskTips_);
            DARABONBA_PTR_TO_JSON(RiskWords, riskWords_);
            DARABONBA_PTR_TO_JSON(Service, service_);
            DARABONBA_PTR_TO_JSON(Text, text_);
            DARABONBA_PTR_TO_JSON(TextSegment, textSegment_);
          };
          friend void from_json(const Darabonba::Json& j, TextResult& obj) { 
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(Descriptions, descriptions_);
            DARABONBA_PTR_FROM_JSON(Labels, labels_);
            DARABONBA_PTR_FROM_JSON(Result, result_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
            DARABONBA_PTR_FROM_JSON(RiskTips, riskTips_);
            DARABONBA_PTR_FROM_JSON(RiskWords, riskWords_);
            DARABONBA_PTR_FROM_JSON(Service, service_);
            DARABONBA_PTR_FROM_JSON(Text, text_);
            DARABONBA_PTR_FROM_JSON(TextSegment, textSegment_);
          };
          TextResult() = default ;
          TextResult(const TextResult &) = default ;
          TextResult(TextResult &&) = default ;
          TextResult(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TextResult() = default ;
          TextResult& operator=(const TextResult &) = default ;
          TextResult& operator=(TextResult &&) = default ;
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
              inline int64_t getEndPos() const { DARABONBA_PTR_GET_DEFAULT(endPos_, 0L) };
              inline RiskPositions& setEndPos(int64_t endPos) { DARABONBA_PTR_SET_VALUE(endPos_, endPos) };


              // riskWord Field Functions 
              bool hasRiskWord() const { return this->riskWord_ != nullptr;};
              void deleteRiskWord() { this->riskWord_ = nullptr;};
              inline string getRiskWord() const { DARABONBA_PTR_GET_DEFAULT(riskWord_, "") };
              inline RiskPositions& setRiskWord(string riskWord) { DARABONBA_PTR_SET_VALUE(riskWord_, riskWord) };


              // startPos Field Functions 
              bool hasStartPos() const { return this->startPos_ != nullptr;};
              void deleteStartPos() { this->startPos_ = nullptr;};
              inline int64_t getStartPos() const { DARABONBA_PTR_GET_DEFAULT(startPos_, 0L) };
              inline RiskPositions& setStartPos(int64_t startPos) { DARABONBA_PTR_SET_VALUE(startPos_, startPos) };


            protected:
              // The end position.
              shared_ptr<int64_t> endPos_ {};
              // The violation word.
              shared_ptr<string> riskWord_ {};
              // The start position.
              shared_ptr<int64_t> startPos_ {};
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
              // The matched keywords.
              shared_ptr<string> keyWords_ {};
              // The name of the dictionary.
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
            // The confidence level of the label.
            shared_ptr<float> confidence_ {};
            // The custom dictionary.
            shared_ptr<vector<Result::CustomizedHit>> customizedHit_ {};
            // The description corresponding to the label.
            shared_ptr<string> description_ {};
            // The text labels in the page results.
            shared_ptr<string> label_ {};
            // The risk level.
            shared_ptr<string> riskLevel_ {};
            // The positions corresponding to the violation words.
            shared_ptr<vector<Result::RiskPositions>> riskPositions_ {};
            // The matched violation words.
            shared_ptr<string> riskWords_ {};
          };

          virtual bool empty() const override { return this->description_ == nullptr
        && this->descriptions_ == nullptr && this->labels_ == nullptr && this->result_ == nullptr && this->riskLevel_ == nullptr && this->riskTips_ == nullptr
        && this->riskWords_ == nullptr && this->service_ == nullptr && this->text_ == nullptr && this->textSegment_ == nullptr; };
          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline TextResult& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // descriptions Field Functions 
          bool hasDescriptions() const { return this->descriptions_ != nullptr;};
          void deleteDescriptions() { this->descriptions_ = nullptr;};
          inline string getDescriptions() const { DARABONBA_PTR_GET_DEFAULT(descriptions_, "") };
          inline TextResult& setDescriptions(string descriptions) { DARABONBA_PTR_SET_VALUE(descriptions_, descriptions) };


          // labels Field Functions 
          bool hasLabels() const { return this->labels_ != nullptr;};
          void deleteLabels() { this->labels_ = nullptr;};
          inline string getLabels() const { DARABONBA_PTR_GET_DEFAULT(labels_, "") };
          inline TextResult& setLabels(string labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };


          // result Field Functions 
          bool hasResult() const { return this->result_ != nullptr;};
          void deleteResult() { this->result_ = nullptr;};
          inline const vector<TextResult::Result> & getResult() const { DARABONBA_PTR_GET_CONST(result_, vector<TextResult::Result>) };
          inline vector<TextResult::Result> getResult() { DARABONBA_PTR_GET(result_, vector<TextResult::Result>) };
          inline TextResult& setResult(const vector<TextResult::Result> & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
          inline TextResult& setResult(vector<TextResult::Result> && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
          inline TextResult& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


          // riskTips Field Functions 
          bool hasRiskTips() const { return this->riskTips_ != nullptr;};
          void deleteRiskTips() { this->riskTips_ = nullptr;};
          inline string getRiskTips() const { DARABONBA_PTR_GET_DEFAULT(riskTips_, "") };
          inline TextResult& setRiskTips(string riskTips) { DARABONBA_PTR_SET_VALUE(riskTips_, riskTips) };


          // riskWords Field Functions 
          bool hasRiskWords() const { return this->riskWords_ != nullptr;};
          void deleteRiskWords() { this->riskWords_ = nullptr;};
          inline string getRiskWords() const { DARABONBA_PTR_GET_DEFAULT(riskWords_, "") };
          inline TextResult& setRiskWords(string riskWords) { DARABONBA_PTR_SET_VALUE(riskWords_, riskWords) };


          // service Field Functions 
          bool hasService() const { return this->service_ != nullptr;};
          void deleteService() { this->service_ = nullptr;};
          inline string getService() const { DARABONBA_PTR_GET_DEFAULT(service_, "") };
          inline TextResult& setService(string service) { DARABONBA_PTR_SET_VALUE(service_, service) };


          // text Field Functions 
          bool hasText() const { return this->text_ != nullptr;};
          void deleteText() { this->text_ = nullptr;};
          inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
          inline TextResult& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


          // textSegment Field Functions 
          bool hasTextSegment() const { return this->textSegment_ != nullptr;};
          void deleteTextSegment() { this->textSegment_ = nullptr;};
          inline string getTextSegment() const { DARABONBA_PTR_GET_DEFAULT(textSegment_, "") };
          inline TextResult& setTextSegment(string textSegment) { DARABONBA_PTR_SET_VALUE(textSegment_, textSegment) };


        protected:
          // The description.
          shared_ptr<string> description_ {};
          // The label descriptions.
          shared_ptr<string> descriptions_ {};
          // The label values.
          shared_ptr<string> labels_ {};
          // The text Plus version generation results.
          shared_ptr<vector<TextResult::Result>> result_ {};
          // The risk level.
          shared_ptr<string> riskLevel_ {};
          // The matched risk details.
          shared_ptr<string> riskTips_ {};
          // The matched risk keywords.
          shared_ptr<string> riskWords_ {};
          // The service.
          shared_ptr<string> service_ {};
          // The text content.
          shared_ptr<string> text_ {};
          // The text segmentation information.
          shared_ptr<string> textSegment_ {};
        };

        class ImageResult : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ImageResult& obj) { 
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(LabelResult, labelResult_);
            DARABONBA_PTR_TO_JSON(Location, location_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
            DARABONBA_PTR_TO_JSON(Service, service_);
          };
          friend void from_json(const Darabonba::Json& j, ImageResult& obj) { 
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(LabelResult, labelResult_);
            DARABONBA_PTR_FROM_JSON(Location, location_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
            DARABONBA_PTR_FROM_JSON(Service, service_);
          };
          ImageResult() = default ;
          ImageResult(const ImageResult &) = default ;
          ImageResult(ImageResult &&) = default ;
          ImageResult(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ImageResult() = default ;
          ImageResult& operator=(const ImageResult &) = default ;
          ImageResult& operator=(ImageResult &&) = default ;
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
            // The H value of the coordinate point.
            shared_ptr<int32_t> h_ {};
            // The W value of the coordinate point.
            shared_ptr<int32_t> w_ {};
            // The X-coordinate of the point.
            shared_ptr<int32_t> x_ {};
            // The Y-coordinate of the point.
            shared_ptr<int32_t> y_ {};
          };

          class LabelResult : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const LabelResult& obj) { 
              DARABONBA_PTR_TO_JSON(Confidence, confidence_);
              DARABONBA_PTR_TO_JSON(Description, description_);
              DARABONBA_PTR_TO_JSON(Label, label_);
            };
            friend void from_json(const Darabonba::Json& j, LabelResult& obj) { 
              DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
              DARABONBA_PTR_FROM_JSON(Description, description_);
              DARABONBA_PTR_FROM_JSON(Label, label_);
            };
            LabelResult() = default ;
            LabelResult(const LabelResult &) = default ;
            LabelResult(LabelResult &&) = default ;
            LabelResult(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~LabelResult() = default ;
            LabelResult& operator=(const LabelResult &) = default ;
            LabelResult& operator=(LabelResult &&) = default ;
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
            inline LabelResult& setConfidence(float confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline LabelResult& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // label Field Functions 
            bool hasLabel() const { return this->label_ != nullptr;};
            void deleteLabel() { this->label_ = nullptr;};
            inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
            inline LabelResult& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


          protected:
            // The risk score.
            shared_ptr<float> confidence_ {};
            // The description.
            shared_ptr<string> description_ {};
            // The label.
            shared_ptr<string> label_ {};
          };

          virtual bool empty() const override { return this->description_ == nullptr
        && this->labelResult_ == nullptr && this->location_ == nullptr && this->riskLevel_ == nullptr && this->service_ == nullptr; };
          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline ImageResult& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // labelResult Field Functions 
          bool hasLabelResult() const { return this->labelResult_ != nullptr;};
          void deleteLabelResult() { this->labelResult_ = nullptr;};
          inline const vector<ImageResult::LabelResult> & getLabelResult() const { DARABONBA_PTR_GET_CONST(labelResult_, vector<ImageResult::LabelResult>) };
          inline vector<ImageResult::LabelResult> getLabelResult() { DARABONBA_PTR_GET(labelResult_, vector<ImageResult::LabelResult>) };
          inline ImageResult& setLabelResult(const vector<ImageResult::LabelResult> & labelResult) { DARABONBA_PTR_SET_VALUE(labelResult_, labelResult) };
          inline ImageResult& setLabelResult(vector<ImageResult::LabelResult> && labelResult) { DARABONBA_PTR_SET_RVALUE(labelResult_, labelResult) };


          // location Field Functions 
          bool hasLocation() const { return this->location_ != nullptr;};
          void deleteLocation() { this->location_ = nullptr;};
          inline const ImageResult::Location & getLocation() const { DARABONBA_PTR_GET_CONST(location_, ImageResult::Location) };
          inline ImageResult::Location getLocation() { DARABONBA_PTR_GET(location_, ImageResult::Location) };
          inline ImageResult& setLocation(const ImageResult::Location & location) { DARABONBA_PTR_SET_VALUE(location_, location) };
          inline ImageResult& setLocation(ImageResult::Location && location) { DARABONBA_PTR_SET_RVALUE(location_, location) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
          inline ImageResult& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


          // service Field Functions 
          bool hasService() const { return this->service_ != nullptr;};
          void deleteService() { this->service_ = nullptr;};
          inline string getService() const { DARABONBA_PTR_GET_DEFAULT(service_, "") };
          inline ImageResult& setService(string service) { DARABONBA_PTR_SET_VALUE(service_, service) };


        protected:
          // The description.
          shared_ptr<string> description_ {};
          // The label information.
          shared_ptr<vector<ImageResult::LabelResult>> labelResult_ {};
          // The location information.
          shared_ptr<ImageResult::Location> location_ {};
          // The risk level.
          shared_ptr<string> riskLevel_ {};
          // The invoked service.
          shared_ptr<string> service_ {};
        };

        virtual bool empty() const override { return this->imageResult_ == nullptr
        && this->imageUrl_ == nullptr && this->pageNum_ == nullptr && this->textResult_ == nullptr && this->textUrl_ == nullptr; };
        // imageResult Field Functions 
        bool hasImageResult() const { return this->imageResult_ != nullptr;};
        void deleteImageResult() { this->imageResult_ = nullptr;};
        inline const vector<PageResult::ImageResult> & getImageResult() const { DARABONBA_PTR_GET_CONST(imageResult_, vector<PageResult::ImageResult>) };
        inline vector<PageResult::ImageResult> getImageResult() { DARABONBA_PTR_GET(imageResult_, vector<PageResult::ImageResult>) };
        inline PageResult& setImageResult(const vector<PageResult::ImageResult> & imageResult) { DARABONBA_PTR_SET_VALUE(imageResult_, imageResult) };
        inline PageResult& setImageResult(vector<PageResult::ImageResult> && imageResult) { DARABONBA_PTR_SET_RVALUE(imageResult_, imageResult) };


        // imageUrl Field Functions 
        bool hasImageUrl() const { return this->imageUrl_ != nullptr;};
        void deleteImageUrl() { this->imageUrl_ = nullptr;};
        inline string getImageUrl() const { DARABONBA_PTR_GET_DEFAULT(imageUrl_, "") };
        inline PageResult& setImageUrl(string imageUrl) { DARABONBA_PTR_SET_VALUE(imageUrl_, imageUrl) };


        // pageNum Field Functions 
        bool hasPageNum() const { return this->pageNum_ != nullptr;};
        void deletePageNum() { this->pageNum_ = nullptr;};
        inline int32_t getPageNum() const { DARABONBA_PTR_GET_DEFAULT(pageNum_, 0) };
        inline PageResult& setPageNum(int32_t pageNum) { DARABONBA_PTR_SET_VALUE(pageNum_, pageNum) };


        // textResult Field Functions 
        bool hasTextResult() const { return this->textResult_ != nullptr;};
        void deleteTextResult() { this->textResult_ = nullptr;};
        inline const vector<PageResult::TextResult> & getTextResult() const { DARABONBA_PTR_GET_CONST(textResult_, vector<PageResult::TextResult>) };
        inline vector<PageResult::TextResult> getTextResult() { DARABONBA_PTR_GET(textResult_, vector<PageResult::TextResult>) };
        inline PageResult& setTextResult(const vector<PageResult::TextResult> & textResult) { DARABONBA_PTR_SET_VALUE(textResult_, textResult) };
        inline PageResult& setTextResult(vector<PageResult::TextResult> && textResult) { DARABONBA_PTR_SET_RVALUE(textResult_, textResult) };


        // textUrl Field Functions 
        bool hasTextUrl() const { return this->textUrl_ != nullptr;};
        void deleteTextUrl() { this->textUrl_ = nullptr;};
        inline string getTextUrl() const { DARABONBA_PTR_GET_DEFAULT(textUrl_, "") };
        inline PageResult& setTextUrl(string textUrl) { DARABONBA_PTR_SET_VALUE(textUrl_, textUrl) };


      protected:
        // The image detection results.
        shared_ptr<vector<PageResult::ImageResult>> imageResult_ {};
        // The image URL.
        shared_ptr<string> imageUrl_ {};
        // The page number.
        shared_ptr<int32_t> pageNum_ {};
        // The text moderation results.
        shared_ptr<vector<PageResult::TextResult>> textResult_ {};
        // The URL where the text content is saved.
        shared_ptr<string> textUrl_ {};
      };

      virtual bool empty() const override { return this->accountId_ == nullptr
        && this->dataId_ == nullptr && this->docType_ == nullptr && this->manualTaskId_ == nullptr && this->pageResult_ == nullptr && this->pageSummary_ == nullptr
        && this->riskLevel_ == nullptr && this->taskId_ == nullptr && this->url_ == nullptr; };
      // accountId Field Functions 
      bool hasAccountId() const { return this->accountId_ != nullptr;};
      void deleteAccountId() { this->accountId_ = nullptr;};
      inline string getAccountId() const { DARABONBA_PTR_GET_DEFAULT(accountId_, "") };
      inline Data& setAccountId(string accountId) { DARABONBA_PTR_SET_VALUE(accountId_, accountId) };


      // dataId Field Functions 
      bool hasDataId() const { return this->dataId_ != nullptr;};
      void deleteDataId() { this->dataId_ = nullptr;};
      inline string getDataId() const { DARABONBA_PTR_GET_DEFAULT(dataId_, "") };
      inline Data& setDataId(string dataId) { DARABONBA_PTR_SET_VALUE(dataId_, dataId) };


      // docType Field Functions 
      bool hasDocType() const { return this->docType_ != nullptr;};
      void deleteDocType() { this->docType_ = nullptr;};
      inline string getDocType() const { DARABONBA_PTR_GET_DEFAULT(docType_, "") };
      inline Data& setDocType(string docType) { DARABONBA_PTR_SET_VALUE(docType_, docType) };


      // manualTaskId Field Functions 
      bool hasManualTaskId() const { return this->manualTaskId_ != nullptr;};
      void deleteManualTaskId() { this->manualTaskId_ = nullptr;};
      inline string getManualTaskId() const { DARABONBA_PTR_GET_DEFAULT(manualTaskId_, "") };
      inline Data& setManualTaskId(string manualTaskId) { DARABONBA_PTR_SET_VALUE(manualTaskId_, manualTaskId) };


      // pageResult Field Functions 
      bool hasPageResult() const { return this->pageResult_ != nullptr;};
      void deletePageResult() { this->pageResult_ = nullptr;};
      inline const vector<Data::PageResult> & getPageResult() const { DARABONBA_PTR_GET_CONST(pageResult_, vector<Data::PageResult>) };
      inline vector<Data::PageResult> getPageResult() { DARABONBA_PTR_GET(pageResult_, vector<Data::PageResult>) };
      inline Data& setPageResult(const vector<Data::PageResult> & pageResult) { DARABONBA_PTR_SET_VALUE(pageResult_, pageResult) };
      inline Data& setPageResult(vector<Data::PageResult> && pageResult) { DARABONBA_PTR_SET_RVALUE(pageResult_, pageResult) };


      // pageSummary Field Functions 
      bool hasPageSummary() const { return this->pageSummary_ != nullptr;};
      void deletePageSummary() { this->pageSummary_ = nullptr;};
      inline const Data::PageSummary & getPageSummary() const { DARABONBA_PTR_GET_CONST(pageSummary_, Data::PageSummary) };
      inline Data::PageSummary getPageSummary() { DARABONBA_PTR_GET(pageSummary_, Data::PageSummary) };
      inline Data& setPageSummary(const Data::PageSummary & pageSummary) { DARABONBA_PTR_SET_VALUE(pageSummary_, pageSummary) };
      inline Data& setPageSummary(Data::PageSummary && pageSummary) { DARABONBA_PTR_SET_RVALUE(pageSummary_, pageSummary) };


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


      // url Field Functions 
      bool hasUrl() const { return this->url_ != nullptr;};
      void deleteUrl() { this->url_ = nullptr;};
      inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
      inline Data& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


    protected:
      // The AccountId parameter passed in the request.
      shared_ptr<string> accountId_ {};
      // The data ID.
      shared_ptr<string> dataId_ {};
      // The document type.
      shared_ptr<string> docType_ {};
      // The manual review task ID.
      shared_ptr<string> manualTaskId_ {};
      // The list of detection results.
      shared_ptr<vector<Data::PageResult>> pageResult_ {};
      // The summary information.
      shared_ptr<Data::PageSummary> pageSummary_ {};
      // The risk level.
      shared_ptr<string> riskLevel_ {};
      // The task ID.
      shared_ptr<string> taskId_ {};
      // The URL for downloading the file.
      shared_ptr<string> url_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline DescribeFileModerationResultResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DescribeFileModerationResultResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DescribeFileModerationResultResponseBody::Data) };
    inline DescribeFileModerationResultResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DescribeFileModerationResultResponseBody::Data) };
    inline DescribeFileModerationResultResponseBody& setData(const DescribeFileModerationResultResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeFileModerationResultResponseBody& setData(DescribeFileModerationResultResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeFileModerationResultResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeFileModerationResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The status code. A value of 200 indicates success.
    shared_ptr<int32_t> code_ {};
    // The returned data.
    shared_ptr<DescribeFileModerationResultResponseBody::Data> data_ {};
    // The error message.
    shared_ptr<string> message_ {};
    // The ID of the request. This unique identifier is generated by Alibaba Cloud for the request and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220302
#endif

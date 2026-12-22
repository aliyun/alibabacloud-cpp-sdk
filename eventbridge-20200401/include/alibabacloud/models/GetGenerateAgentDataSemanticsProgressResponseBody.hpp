// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGENERATEAGENTDATASEMANTICSPROGRESSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETGENERATEAGENTDATASEMANTICSPROGRESSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AgentDataSemanticsExample.hpp>
#include <alibabacloud/models/AgentDataSemanticsJoin.hpp>
#include <alibabacloud/models/AgentDataSemanticsMetric.hpp>
#include <alibabacloud/models/AgentDataSemanticsStageProgress.hpp>
#include <alibabacloud/models/AgentDataSemanticsText.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class GetGenerateAgentDataSemanticsProgressResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGenerateAgentDataSemanticsProgressResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetGenerateAgentDataSemanticsProgressResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetGenerateAgentDataSemanticsProgressResponseBody() = default ;
    GetGenerateAgentDataSemanticsProgressResponseBody(const GetGenerateAgentDataSemanticsProgressResponseBody &) = default ;
    GetGenerateAgentDataSemanticsProgressResponseBody(GetGenerateAgentDataSemanticsProgressResponseBody &&) = default ;
    GetGenerateAgentDataSemanticsProgressResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGenerateAgentDataSemanticsProgressResponseBody() = default ;
    GetGenerateAgentDataSemanticsProgressResponseBody& operator=(const GetGenerateAgentDataSemanticsProgressResponseBody &) = default ;
    GetGenerateAgentDataSemanticsProgressResponseBody& operator=(GetGenerateAgentDataSemanticsProgressResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(Examples, examples_);
        DARABONBA_PTR_TO_JSON(Joins, joins_);
        DARABONBA_PTR_TO_JSON(Metrics, metrics_);
        DARABONBA_PTR_TO_JSON(Progress, progress_);
        DARABONBA_PTR_TO_JSON(Stage, stage_);
        DARABONBA_PTR_TO_JSON(Text, text_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(Examples, examples_);
        DARABONBA_PTR_FROM_JSON(Joins, joins_);
        DARABONBA_PTR_FROM_JSON(Metrics, metrics_);
        DARABONBA_PTR_FROM_JSON(Progress, progress_);
        DARABONBA_PTR_FROM_JSON(Stage, stage_);
        DARABONBA_PTR_FROM_JSON(Text, text_);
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
      virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->examples_ == nullptr && this->joins_ == nullptr && this->metrics_ == nullptr && this->progress_ == nullptr
        && this->stage_ == nullptr && this->text_ == nullptr; };
      // errorCode Field Functions 
      bool hasErrorCode() const { return this->errorCode_ != nullptr;};
      void deleteErrorCode() { this->errorCode_ = nullptr;};
      inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
      inline Data& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


      // errorMessage Field Functions 
      bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
      void deleteErrorMessage() { this->errorMessage_ = nullptr;};
      inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
      inline Data& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


      // examples Field Functions 
      bool hasExamples() const { return this->examples_ != nullptr;};
      void deleteExamples() { this->examples_ = nullptr;};
      inline const vector<AgentDataSemanticsExample> & getExamples() const { DARABONBA_PTR_GET_CONST(examples_, vector<AgentDataSemanticsExample>) };
      inline vector<AgentDataSemanticsExample> getExamples() { DARABONBA_PTR_GET(examples_, vector<AgentDataSemanticsExample>) };
      inline Data& setExamples(const vector<AgentDataSemanticsExample> & examples) { DARABONBA_PTR_SET_VALUE(examples_, examples) };
      inline Data& setExamples(vector<AgentDataSemanticsExample> && examples) { DARABONBA_PTR_SET_RVALUE(examples_, examples) };


      // joins Field Functions 
      bool hasJoins() const { return this->joins_ != nullptr;};
      void deleteJoins() { this->joins_ = nullptr;};
      inline const vector<AgentDataSemanticsJoin> & getJoins() const { DARABONBA_PTR_GET_CONST(joins_, vector<AgentDataSemanticsJoin>) };
      inline vector<AgentDataSemanticsJoin> getJoins() { DARABONBA_PTR_GET(joins_, vector<AgentDataSemanticsJoin>) };
      inline Data& setJoins(const vector<AgentDataSemanticsJoin> & joins) { DARABONBA_PTR_SET_VALUE(joins_, joins) };
      inline Data& setJoins(vector<AgentDataSemanticsJoin> && joins) { DARABONBA_PTR_SET_RVALUE(joins_, joins) };


      // metrics Field Functions 
      bool hasMetrics() const { return this->metrics_ != nullptr;};
      void deleteMetrics() { this->metrics_ = nullptr;};
      inline const vector<AgentDataSemanticsMetric> & getMetrics() const { DARABONBA_PTR_GET_CONST(metrics_, vector<AgentDataSemanticsMetric>) };
      inline vector<AgentDataSemanticsMetric> getMetrics() { DARABONBA_PTR_GET(metrics_, vector<AgentDataSemanticsMetric>) };
      inline Data& setMetrics(const vector<AgentDataSemanticsMetric> & metrics) { DARABONBA_PTR_SET_VALUE(metrics_, metrics) };
      inline Data& setMetrics(vector<AgentDataSemanticsMetric> && metrics) { DARABONBA_PTR_SET_RVALUE(metrics_, metrics) };


      // progress Field Functions 
      bool hasProgress() const { return this->progress_ != nullptr;};
      void deleteProgress() { this->progress_ = nullptr;};
      inline const vector<AgentDataSemanticsStageProgress> & getProgress() const { DARABONBA_PTR_GET_CONST(progress_, vector<AgentDataSemanticsStageProgress>) };
      inline vector<AgentDataSemanticsStageProgress> getProgress() { DARABONBA_PTR_GET(progress_, vector<AgentDataSemanticsStageProgress>) };
      inline Data& setProgress(const vector<AgentDataSemanticsStageProgress> & progress) { DARABONBA_PTR_SET_VALUE(progress_, progress) };
      inline Data& setProgress(vector<AgentDataSemanticsStageProgress> && progress) { DARABONBA_PTR_SET_RVALUE(progress_, progress) };


      // stage Field Functions 
      bool hasStage() const { return this->stage_ != nullptr;};
      void deleteStage() { this->stage_ = nullptr;};
      inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
      inline Data& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


      // text Field Functions 
      bool hasText() const { return this->text_ != nullptr;};
      void deleteText() { this->text_ = nullptr;};
      inline const AgentDataSemanticsText & getText() const { DARABONBA_PTR_GET_CONST(text_, AgentDataSemanticsText) };
      inline AgentDataSemanticsText getText() { DARABONBA_PTR_GET(text_, AgentDataSemanticsText) };
      inline Data& setText(const AgentDataSemanticsText & text) { DARABONBA_PTR_SET_VALUE(text_, text) };
      inline Data& setText(AgentDataSemanticsText && text) { DARABONBA_PTR_SET_RVALUE(text_, text) };


    protected:
      // The error code returned when the generation task fails.
      shared_ptr<string> errorCode_ {};
      // The error message returned when the generation task fails.
      shared_ptr<string> errorMessage_ {};
      // The SQL example knowledge returned when the generation is complete. A maximum of 50 items can be returned.
      shared_ptr<vector<AgentDataSemanticsExample>> examples_ {};
      // The data association knowledge returned when the generation is complete. A maximum of 100 items can be returned.
      shared_ptr<vector<AgentDataSemanticsJoin>> joins_ {};
      // The SQL expression knowledge returned when the generation is complete. A maximum of 100 items can be returned.
      shared_ptr<vector<AgentDataSemanticsMetric>> metrics_ {};
      // The four-phase stage progress. This parameter may not be returned when the overall generation is complete.
      shared_ptr<vector<AgentDataSemanticsStageProgress>> progress_ {};
      // The current overall stage.
      shared_ptr<string> stage_ {};
      // The Markdown text knowledge returned when the generation is complete.
      shared_ptr<AgentDataSemanticsText> text_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetGenerateAgentDataSemanticsProgressResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetGenerateAgentDataSemanticsProgressResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetGenerateAgentDataSemanticsProgressResponseBody::Data) };
    inline GetGenerateAgentDataSemanticsProgressResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetGenerateAgentDataSemanticsProgressResponseBody::Data) };
    inline GetGenerateAgentDataSemanticsProgressResponseBody& setData(const GetGenerateAgentDataSemanticsProgressResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetGenerateAgentDataSemanticsProgressResponseBody& setData(GetGenerateAgentDataSemanticsProgressResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetGenerateAgentDataSemanticsProgressResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetGenerateAgentDataSemanticsProgressResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetGenerateAgentDataSemanticsProgressResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response code of the operation.
    shared_ptr<string> code_ {};
    // The generation progress details. When the initial generation is complete, a full snapshot of the current generation round is returned. When regeneration is complete, the current Metrics, Joins, Examples, and new Text are returned. To discard a regeneration, first call Get to retrieve the current official version, and then call Save with the four types of content unchanged to idempotently clean up temporary results.
    shared_ptr<GetGenerateAgentDataSemanticsProgressResponseBody::Data> data_ {};
    // The response message. If the request fails, an error message is returned.
    shared_ptr<string> message_ {};
    // The unique identifier that Alibaba Cloud generates for the request.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

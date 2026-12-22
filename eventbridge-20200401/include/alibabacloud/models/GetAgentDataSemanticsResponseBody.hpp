// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTDATASEMANTICSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTDATASEMANTICSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AgentDataSemanticsExample.hpp>
#include <alibabacloud/models/AgentDataSemanticsJoin.hpp>
#include <alibabacloud/models/AgentDataSemanticsMetric.hpp>
#include <alibabacloud/models/AgentDataSemanticsText.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class GetAgentDataSemanticsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentDataSemanticsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentDataSemanticsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetAgentDataSemanticsResponseBody() = default ;
    GetAgentDataSemanticsResponseBody(const GetAgentDataSemanticsResponseBody &) = default ;
    GetAgentDataSemanticsResponseBody(GetAgentDataSemanticsResponseBody &&) = default ;
    GetAgentDataSemanticsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentDataSemanticsResponseBody() = default ;
    GetAgentDataSemanticsResponseBody& operator=(const GetAgentDataSemanticsResponseBody &) = default ;
    GetAgentDataSemanticsResponseBody& operator=(GetAgentDataSemanticsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Examples, examples_);
        DARABONBA_PTR_TO_JSON(Joins, joins_);
        DARABONBA_PTR_TO_JSON(Metrics, metrics_);
        DARABONBA_PTR_TO_JSON(Text, text_);
        DARABONBA_PTR_TO_JSON(VersionNo, versionNo_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Examples, examples_);
        DARABONBA_PTR_FROM_JSON(Joins, joins_);
        DARABONBA_PTR_FROM_JSON(Metrics, metrics_);
        DARABONBA_PTR_FROM_JSON(Text, text_);
        DARABONBA_PTR_FROM_JSON(VersionNo, versionNo_);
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
      virtual bool empty() const override { return this->examples_ == nullptr
        && this->joins_ == nullptr && this->metrics_ == nullptr && this->text_ == nullptr && this->versionNo_ == nullptr; };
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


      // text Field Functions 
      bool hasText() const { return this->text_ != nullptr;};
      void deleteText() { this->text_ = nullptr;};
      inline const AgentDataSemanticsText & getText() const { DARABONBA_PTR_GET_CONST(text_, AgentDataSemanticsText) };
      inline AgentDataSemanticsText getText() { DARABONBA_PTR_GET(text_, AgentDataSemanticsText) };
      inline Data& setText(const AgentDataSemanticsText & text) { DARABONBA_PTR_SET_VALUE(text_, text) };
      inline Data& setText(AgentDataSemanticsText && text) { DARABONBA_PTR_SET_RVALUE(text_, text) };


      // versionNo Field Functions 
      bool hasVersionNo() const { return this->versionNo_ != nullptr;};
      void deleteVersionNo() { this->versionNo_ = nullptr;};
      inline int64_t getVersionNo() const { DARABONBA_PTR_GET_DEFAULT(versionNo_, 0L) };
      inline Data& setVersionNo(int64_t versionNo) { DARABONBA_PTR_SET_VALUE(versionNo_, versionNo) };


    protected:
      // The SQL example knowledge. Up to 50 items are supported.
      shared_ptr<vector<AgentDataSemanticsExample>> examples_ {};
      // The data join knowledge. Up to 100 items are supported.
      shared_ptr<vector<AgentDataSemanticsJoin>> joins_ {};
      // The SQL expression knowledge. Up to 100 items are supported.
      shared_ptr<vector<AgentDataSemanticsMetric>> metrics_ {};
      // The text knowledge in Markdown format.
      shared_ptr<AgentDataSemanticsText> text_ {};
      // The currently effective version number.
      shared_ptr<int64_t> versionNo_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetAgentDataSemanticsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAgentDataSemanticsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAgentDataSemanticsResponseBody::Data) };
    inline GetAgentDataSemanticsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAgentDataSemanticsResponseBody::Data) };
    inline GetAgentDataSemanticsResponseBody& setData(const GetAgentDataSemanticsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAgentDataSemanticsResponseBody& setData(GetAgentDataSemanticsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetAgentDataSemanticsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAgentDataSemanticsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetAgentDataSemanticsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response code.
    shared_ptr<string> code_ {};
    // The details of the currently effective version of data semantics. If the generation is running, fails, or is completed but not saved, only the official version is returned, and the temporary snapshot is not returned.
    shared_ptr<GetAgentDataSemanticsResponseBody::Data> data_ {};
    // The response message. If the request fails, an error message is returned.
    shared_ptr<string> message_ {};
    // The unique identifier generated by Alibaba Cloud for the request.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

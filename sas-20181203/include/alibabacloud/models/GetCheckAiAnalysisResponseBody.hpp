// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCHECKAIANALYSISRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCHECKAIANALYSISRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetCheckAiAnalysisResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCheckAiAnalysisResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetCheckAiAnalysisResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetCheckAiAnalysisResponseBody() = default ;
    GetCheckAiAnalysisResponseBody(const GetCheckAiAnalysisResponseBody &) = default ;
    GetCheckAiAnalysisResponseBody(GetCheckAiAnalysisResponseBody &&) = default ;
    GetCheckAiAnalysisResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCheckAiAnalysisResponseBody() = default ;
    GetCheckAiAnalysisResponseBody& operator=(const GetCheckAiAnalysisResponseBody &) = default ;
    GetCheckAiAnalysisResponseBody& operator=(GetCheckAiAnalysisResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AnalysisResults, analysisResults_);
        DARABONBA_PTR_TO_JSON(CheckId, checkId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AnalysisResults, analysisResults_);
        DARABONBA_PTR_FROM_JSON(CheckId, checkId_);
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
      virtual bool empty() const override { return this->analysisResults_ == nullptr
        && this->checkId_ == nullptr; };
      // analysisResults Field Functions 
      bool hasAnalysisResults() const { return this->analysisResults_ != nullptr;};
      void deleteAnalysisResults() { this->analysisResults_ = nullptr;};
      inline const map<string, Darabonba::Json> & getAnalysisResults() const { DARABONBA_PTR_GET_CONST(analysisResults_, map<string, Darabonba::Json>) };
      inline map<string, Darabonba::Json> getAnalysisResults() { DARABONBA_PTR_GET(analysisResults_, map<string, Darabonba::Json>) };
      inline Data& setAnalysisResults(const map<string, Darabonba::Json> & analysisResults) { DARABONBA_PTR_SET_VALUE(analysisResults_, analysisResults) };
      inline Data& setAnalysisResults(map<string, Darabonba::Json> && analysisResults) { DARABONBA_PTR_SET_RVALUE(analysisResults_, analysisResults) };


      // checkId Field Functions 
      bool hasCheckId() const { return this->checkId_ != nullptr;};
      void deleteCheckId() { this->checkId_ = nullptr;};
      inline int64_t getCheckId() const { DARABONBA_PTR_GET_DEFAULT(checkId_, 0L) };
      inline Data& setCheckId(int64_t checkId) { DARABONBA_PTR_SET_VALUE(checkId_, checkId) };


    protected:
      // The mapping of AI analysis results. The key is the analysis type (interpretation, recommendation, or report), and only the types with queried results are included. The value is an object that contains the following fields: content (the original text of the AI analysis; for recommendation, it is a JSON string that retains only the policies array), summary (returned only for interpretation, extracted from the summary section of the interpretation content), and generateTime (the millisecond timestamp that records the last update time).
      shared_ptr<map<string, Darabonba::Json>> analysisResults_ {};
      // The ID of the check item. A value of 0 is returned only when the requested Types is recommendation.
      shared_ptr<int64_t> checkId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetCheckAiAnalysisResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetCheckAiAnalysisResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetCheckAiAnalysisResponseBody::Data) };
    inline GetCheckAiAnalysisResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetCheckAiAnalysisResponseBody::Data) };
    inline GetCheckAiAnalysisResponseBody& setData(const GetCheckAiAnalysisResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetCheckAiAnalysisResponseBody& setData(GetCheckAiAnalysisResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetCheckAiAnalysisResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCheckAiAnalysisResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetCheckAiAnalysisResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code. A value of **200** indicates success, whereas any other value indicates failure. You can use this field to determine the cause of the failure.
    shared_ptr<string> code_ {};
    // The AI analysis results of the check item.
    shared_ptr<GetCheckAiAnalysisResponseBody::Data> data_ {};
    // The prompt message returned in the response.
    shared_ptr<string> message_ {};
    // The ID of the request, which is a unique identifier generated by Alibaba Cloud for the request. You can use this ID to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the API call was successful. Valid values:
    // - **true**: The API call was successful.
    // - **false**: The API call failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

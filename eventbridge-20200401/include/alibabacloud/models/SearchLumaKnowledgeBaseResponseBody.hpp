// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SEARCHLUMAKNOWLEDGEBASERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SEARCHLUMAKNOWLEDGEBASERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/KnowledgeBaseSearchChunk.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SearchLumaKnowledgeBaseResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SearchLumaKnowledgeBaseResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, SearchLumaKnowledgeBaseResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    SearchLumaKnowledgeBaseResponseBody() = default ;
    SearchLumaKnowledgeBaseResponseBody(const SearchLumaKnowledgeBaseResponseBody &) = default ;
    SearchLumaKnowledgeBaseResponseBody(SearchLumaKnowledgeBaseResponseBody &&) = default ;
    SearchLumaKnowledgeBaseResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SearchLumaKnowledgeBaseResponseBody() = default ;
    SearchLumaKnowledgeBaseResponseBody& operator=(const SearchLumaKnowledgeBaseResponseBody &) = default ;
    SearchLumaKnowledgeBaseResponseBody& operator=(SearchLumaKnowledgeBaseResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Chunks, chunks_);
        DARABONBA_PTR_TO_JSON(TimeSpent, timeSpent_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Chunks, chunks_);
        DARABONBA_PTR_FROM_JSON(TimeSpent, timeSpent_);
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
      virtual bool empty() const override { return this->chunks_ == nullptr
        && this->timeSpent_ == nullptr; };
      // chunks Field Functions 
      bool hasChunks() const { return this->chunks_ != nullptr;};
      void deleteChunks() { this->chunks_ = nullptr;};
      inline const vector<KnowledgeBaseSearchChunk> & getChunks() const { DARABONBA_PTR_GET_CONST(chunks_, vector<KnowledgeBaseSearchChunk>) };
      inline vector<KnowledgeBaseSearchChunk> getChunks() { DARABONBA_PTR_GET(chunks_, vector<KnowledgeBaseSearchChunk>) };
      inline Data& setChunks(const vector<KnowledgeBaseSearchChunk> & chunks) { DARABONBA_PTR_SET_VALUE(chunks_, chunks) };
      inline Data& setChunks(vector<KnowledgeBaseSearchChunk> && chunks) { DARABONBA_PTR_SET_RVALUE(chunks_, chunks) };


      // timeSpent Field Functions 
      bool hasTimeSpent() const { return this->timeSpent_ != nullptr;};
      void deleteTimeSpent() { this->timeSpent_ = nullptr;};
      inline int64_t getTimeSpent() const { DARABONBA_PTR_GET_DEFAULT(timeSpent_, 0L) };
      inline Data& setTimeSpent(int64_t timeSpent) { DARABONBA_PTR_SET_VALUE(timeSpent_, timeSpent) };


    protected:
      // The list of text chunks matched by the search, sorted by relevance.
      shared_ptr<vector<KnowledgeBaseSearchChunk>> chunks_ {};
      // The duration of the search, in milliseconds.
      shared_ptr<int64_t> timeSpent_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline SearchLumaKnowledgeBaseResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const SearchLumaKnowledgeBaseResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, SearchLumaKnowledgeBaseResponseBody::Data) };
    inline SearchLumaKnowledgeBaseResponseBody::Data getData() { DARABONBA_PTR_GET(data_, SearchLumaKnowledgeBaseResponseBody::Data) };
    inline SearchLumaKnowledgeBaseResponseBody& setData(const SearchLumaKnowledgeBaseResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline SearchLumaKnowledgeBaseResponseBody& setData(SearchLumaKnowledgeBaseResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SearchLumaKnowledgeBaseResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SearchLumaKnowledgeBaseResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline SearchLumaKnowledgeBaseResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response code. The value is Success if the call is successful, or a specific error code if the call fails.
    shared_ptr<string> code_ {};
    // The search results from the knowledge base bound to the agent.
    shared_ptr<SearchLumaKnowledgeBaseResponseBody::Data> data_ {};
    // The response message. The value is Operation success if the call is successful, or a specific error description if the call fails.
    shared_ptr<string> message_ {};
    // The unique identifier of the request. You can use this ID for troubleshooting and submitting tickets.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. A value of true indicates that the call is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SEARCHKNOWLEDGEBASERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SEARCHKNOWLEDGEBASERESPONSEBODY_HPP_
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
  class SearchKnowledgeBaseResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SearchKnowledgeBaseResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, SearchKnowledgeBaseResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    SearchKnowledgeBaseResponseBody() = default ;
    SearchKnowledgeBaseResponseBody(const SearchKnowledgeBaseResponseBody &) = default ;
    SearchKnowledgeBaseResponseBody(SearchKnowledgeBaseResponseBody &&) = default ;
    SearchKnowledgeBaseResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SearchKnowledgeBaseResponseBody() = default ;
    SearchKnowledgeBaseResponseBody& operator=(const SearchKnowledgeBaseResponseBody &) = default ;
    SearchKnowledgeBaseResponseBody& operator=(SearchKnowledgeBaseResponseBody &&) = default ;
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
      // The list of matched chunks, sorted by relevance.
      shared_ptr<vector<KnowledgeBaseSearchChunk>> chunks_ {};
      // The server-side processing time for this search, in milliseconds.
      shared_ptr<int64_t> timeSpent_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline SearchKnowledgeBaseResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const SearchKnowledgeBaseResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, SearchKnowledgeBaseResponseBody::Data) };
    inline SearchKnowledgeBaseResponseBody::Data getData() { DARABONBA_PTR_GET(data_, SearchKnowledgeBaseResponseBody::Data) };
    inline SearchKnowledgeBaseResponseBody& setData(const SearchKnowledgeBaseResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline SearchKnowledgeBaseResponseBody& setData(SearchKnowledgeBaseResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SearchKnowledgeBaseResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SearchKnowledgeBaseResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline SearchKnowledgeBaseResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response code. A value of Success indicates success. If the call fails, a specific error code is returned.
    shared_ptr<string> code_ {};
    // The search results, which include the list of matched chunks and the time taken.
    shared_ptr<SearchKnowledgeBaseResponseBody::Data> data_ {};
    // The response message. The value is Operation success if the call is successful, or a specific error description if the call fails.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. A value of true indicates success.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

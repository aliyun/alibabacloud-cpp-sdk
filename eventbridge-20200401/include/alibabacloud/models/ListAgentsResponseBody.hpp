// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAGENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAGENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/Agent.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class ListAgentsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAgentsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListAgentsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListAgentsResponseBody() = default ;
    ListAgentsResponseBody(const ListAgentsResponseBody &) = default ;
    ListAgentsResponseBody(ListAgentsResponseBody &&) = default ;
    ListAgentsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAgentsResponseBody() = default ;
    ListAgentsResponseBody& operator=(const ListAgentsResponseBody &) = default ;
    ListAgentsResponseBody& operator=(ListAgentsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Agents, agents_);
        DARABONBA_PTR_TO_JSON(FirstId, firstId_);
        DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
        DARABONBA_PTR_TO_JSON(LastId, lastId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Agents, agents_);
        DARABONBA_PTR_FROM_JSON(FirstId, firstId_);
        DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
        DARABONBA_PTR_FROM_JSON(LastId, lastId_);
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
      virtual bool empty() const override { return this->agents_ == nullptr
        && this->firstId_ == nullptr && this->hasMore_ == nullptr && this->lastId_ == nullptr; };
      // agents Field Functions 
      bool hasAgents() const { return this->agents_ != nullptr;};
      void deleteAgents() { this->agents_ = nullptr;};
      inline const vector<Agent> & getAgents() const { DARABONBA_PTR_GET_CONST(agents_, vector<Agent>) };
      inline vector<Agent> getAgents() { DARABONBA_PTR_GET(agents_, vector<Agent>) };
      inline Data& setAgents(const vector<Agent> & agents) { DARABONBA_PTR_SET_VALUE(agents_, agents) };
      inline Data& setAgents(vector<Agent> && agents) { DARABONBA_PTR_SET_RVALUE(agents_, agents) };


      // firstId Field Functions 
      bool hasFirstId() const { return this->firstId_ != nullptr;};
      void deleteFirstId() { this->firstId_ = nullptr;};
      inline string getFirstId() const { DARABONBA_PTR_GET_DEFAULT(firstId_, "") };
      inline Data& setFirstId(string firstId) { DARABONBA_PTR_SET_VALUE(firstId_, firstId) };


      // hasMore Field Functions 
      bool hasHasMore() const { return this->hasMore_ != nullptr;};
      void deleteHasMore() { this->hasMore_ = nullptr;};
      inline string getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, "") };
      inline Data& setHasMore(string hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


      // lastId Field Functions 
      bool hasLastId() const { return this->lastId_ != nullptr;};
      void deleteLastId() { this->lastId_ = nullptr;};
      inline string getLastId() const { DARABONBA_PTR_GET_DEFAULT(lastId_, "") };
      inline Data& setLastId(string lastId) { DARABONBA_PTR_SET_VALUE(lastId_, lastId) };


    protected:
      // The list of agents.
      shared_ptr<vector<Agent>> agents_ {};
      // The ID of the first entry.
      shared_ptr<string> firstId_ {};
      // Indicates whether there is a next page. Valid values:
      // 
      // - true: There is a next page.
      // 
      // - false: There is no next page.
      shared_ptr<string> hasMore_ {};
      // The ID of the last conversation record.
      shared_ptr<string> lastId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListAgentsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAgentsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAgentsResponseBody::Data) };
    inline ListAgentsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAgentsResponseBody::Data) };
    inline ListAgentsResponseBody& setData(const ListAgentsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAgentsResponseBody& setData(ListAgentsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListAgentsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAgentsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListAgentsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The API status or POP error code. Valid values: Success: The operation was successful.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<ListAgentsResponseBody::Data> data_ {};
    // The error message.
    shared_ptr<string> message_ {};
    // The request ID. Alibaba Cloud generates a unique identifier for the request.
    shared_ptr<string> requestId_ {};
    // Returns true if the operation is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTSESSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTSESSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class GetAgentSessionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentSessionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentSessionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetAgentSessionResponseBody() = default ;
    GetAgentSessionResponseBody(const GetAgentSessionResponseBody &) = default ;
    GetAgentSessionResponseBody(GetAgentSessionResponseBody &&) = default ;
    GetAgentSessionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentSessionResponseBody() = default ;
    GetAgentSessionResponseBody& operator=(const GetAgentSessionResponseBody &) = default ;
    GetAgentSessionResponseBody& operator=(GetAgentSessionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ArchivedTime, archivedTime_);
        DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_TO_JSON(LastMessageTime, lastMessageTime_);
        DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
        DARABONBA_PTR_TO_JSON(Title, title_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ArchivedTime, archivedTime_);
        DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_FROM_JSON(LastMessageTime, lastMessageTime_);
        DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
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
      virtual bool empty() const override { return this->archivedTime_ == nullptr
        && this->createdTime_ == nullptr && this->lastMessageTime_ == nullptr && this->sessionId_ == nullptr && this->title_ == nullptr; };
      // archivedTime Field Functions 
      bool hasArchivedTime() const { return this->archivedTime_ != nullptr;};
      void deleteArchivedTime() { this->archivedTime_ = nullptr;};
      inline int64_t getArchivedTime() const { DARABONBA_PTR_GET_DEFAULT(archivedTime_, 0L) };
      inline Data& setArchivedTime(int64_t archivedTime) { DARABONBA_PTR_SET_VALUE(archivedTime_, archivedTime) };


      // createdTime Field Functions 
      bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
      void deleteCreatedTime() { this->createdTime_ = nullptr;};
      inline int64_t getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, 0L) };
      inline Data& setCreatedTime(int64_t createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


      // lastMessageTime Field Functions 
      bool hasLastMessageTime() const { return this->lastMessageTime_ != nullptr;};
      void deleteLastMessageTime() { this->lastMessageTime_ = nullptr;};
      inline int64_t getLastMessageTime() const { DARABONBA_PTR_GET_DEFAULT(lastMessageTime_, 0L) };
      inline Data& setLastMessageTime(int64_t lastMessageTime) { DARABONBA_PTR_SET_VALUE(lastMessageTime_, lastMessageTime) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Data& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Data& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    protected:
      // The archiving time in epoch seconds. A value of 0 indicates that the session is not archived.
      shared_ptr<int64_t> archivedTime_ {};
      // The creation time in epoch seconds.
      shared_ptr<int64_t> createdTime_ {};
      // The last message time in epoch seconds.
      shared_ptr<int64_t> lastMessageTime_ {};
      // The session ID.
      shared_ptr<string> sessionId_ {};
      // The session title.
      shared_ptr<string> title_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAgentSessionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAgentSessionResponseBody::Data) };
    inline GetAgentSessionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAgentSessionResponseBody::Data) };
    inline GetAgentSessionResponseBody& setData(const GetAgentSessionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAgentSessionResponseBody& setData(GetAgentSessionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAgentSessionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The session details.
    shared_ptr<GetAgentSessionResponseBody::Data> data_ {};
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif

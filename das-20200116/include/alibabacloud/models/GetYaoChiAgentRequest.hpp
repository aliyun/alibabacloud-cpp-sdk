// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETYAOCHIAGENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETYAOCHIAGENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DAS20200116
{
namespace Models
{
  class GetYaoChiAgentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetYaoChiAgentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExtraInfo, extraInfo_);
      DARABONBA_PTR_TO_JSON(ImageKeys, imageKeys_);
      DARABONBA_PTR_TO_JSON(LastEventId, lastEventId_);
      DARABONBA_PTR_TO_JSON(Messages, messages_);
      DARABONBA_PTR_TO_JSON(Protocol, protocol_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(Resume, resume_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(Source, source_);
    };
    friend void from_json(const Darabonba::Json& j, GetYaoChiAgentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExtraInfo, extraInfo_);
      DARABONBA_PTR_FROM_JSON(ImageKeys, imageKeys_);
      DARABONBA_PTR_FROM_JSON(LastEventId, lastEventId_);
      DARABONBA_PTR_FROM_JSON(Messages, messages_);
      DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(Resume, resume_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
    };
    GetYaoChiAgentRequest() = default ;
    GetYaoChiAgentRequest(const GetYaoChiAgentRequest &) = default ;
    GetYaoChiAgentRequest(GetYaoChiAgentRequest &&) = default ;
    GetYaoChiAgentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetYaoChiAgentRequest() = default ;
    GetYaoChiAgentRequest& operator=(const GetYaoChiAgentRequest &) = default ;
    GetYaoChiAgentRequest& operator=(GetYaoChiAgentRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->extraInfo_ == nullptr
        && this->imageKeys_ == nullptr && this->lastEventId_ == nullptr && this->messages_ == nullptr && this->protocol_ == nullptr && this->query_ == nullptr
        && this->resume_ == nullptr && this->sessionId_ == nullptr && this->source_ == nullptr; };
    // extraInfo Field Functions 
    bool hasExtraInfo() const { return this->extraInfo_ != nullptr;};
    void deleteExtraInfo() { this->extraInfo_ = nullptr;};
    inline string getExtraInfo() const { DARABONBA_PTR_GET_DEFAULT(extraInfo_, "") };
    inline GetYaoChiAgentRequest& setExtraInfo(string extraInfo) { DARABONBA_PTR_SET_VALUE(extraInfo_, extraInfo) };


    // imageKeys Field Functions 
    bool hasImageKeys() const { return this->imageKeys_ != nullptr;};
    void deleteImageKeys() { this->imageKeys_ = nullptr;};
    inline string getImageKeys() const { DARABONBA_PTR_GET_DEFAULT(imageKeys_, "") };
    inline GetYaoChiAgentRequest& setImageKeys(string imageKeys) { DARABONBA_PTR_SET_VALUE(imageKeys_, imageKeys) };


    // lastEventId Field Functions 
    bool hasLastEventId() const { return this->lastEventId_ != nullptr;};
    void deleteLastEventId() { this->lastEventId_ = nullptr;};
    inline int64_t getLastEventId() const { DARABONBA_PTR_GET_DEFAULT(lastEventId_, 0L) };
    inline GetYaoChiAgentRequest& setLastEventId(int64_t lastEventId) { DARABONBA_PTR_SET_VALUE(lastEventId_, lastEventId) };


    // messages Field Functions 
    bool hasMessages() const { return this->messages_ != nullptr;};
    void deleteMessages() { this->messages_ = nullptr;};
    inline string getMessages() const { DARABONBA_PTR_GET_DEFAULT(messages_, "") };
    inline GetYaoChiAgentRequest& setMessages(string messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };


    // protocol Field Functions 
    bool hasProtocol() const { return this->protocol_ != nullptr;};
    void deleteProtocol() { this->protocol_ = nullptr;};
    inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
    inline GetYaoChiAgentRequest& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline GetYaoChiAgentRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // resume Field Functions 
    bool hasResume() const { return this->resume_ != nullptr;};
    void deleteResume() { this->resume_ = nullptr;};
    inline string getResume() const { DARABONBA_PTR_GET_DEFAULT(resume_, "") };
    inline GetYaoChiAgentRequest& setResume(string resume) { DARABONBA_PTR_SET_VALUE(resume_, resume) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline GetYaoChiAgentRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline GetYaoChiAgentRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


  protected:
    // Optional. The additional information in JSON string format.
    shared_ptr<string> extraInfo_ {};
    // Optional. Required for multimodal interaction. The resource paths for multimodal resources, such as OSS paths. Separate multiple paths with commas (,).
    shared_ptr<string> imageKeys_ {};
    // The sequence number of the last event received by the client during a reconnection. The value must be a non-negative integer. You must include the original SessionId and QueryId, and keep the original request content unchanged.
    shared_ptr<int64_t> lastEventId_ {};
    // The JSON string of the AG-UI message array. Each message contains an id and a role, and the array must contain at least one valid user message. This parameter is used only when Protocol is set to agui and is mutually exclusive with Query and Resume.
    shared_ptr<string> messages_ {};
    // The conversation protocol. If omitted, the original protocol is used. To use AG-UI, set this parameter to agui for every request.
    shared_ptr<string> protocol_ {};
    // The natural language description of the query.
    shared_ptr<string> query_ {};
    // The JSON string of the AG-UI array for resuming an interaction. Pass the original SessionId, use the interruptId returned by the interrupt event, and specify the payload based on the interaction type. This parameter is mutually exclusive with Query and Messages.
    shared_ptr<string> resume_ {};
    // Optional. The session ID in UUID format. If this parameter is not specified, a new session is created. To maintain context in a conversation, use the same session ID.
    shared_ptr<string> sessionId_ {};
    // Optional. The source cloud service. Specifies the cloud service to which the query belongs. Default value: yaochi.
    shared_ptr<string> source_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DAS20200116
#endif

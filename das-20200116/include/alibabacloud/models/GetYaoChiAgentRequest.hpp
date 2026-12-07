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
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(Source, source_);
    };
    friend void from_json(const Darabonba::Json& j, GetYaoChiAgentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExtraInfo, extraInfo_);
      DARABONBA_PTR_FROM_JSON(ImageKeys, imageKeys_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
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
        && this->imageKeys_ == nullptr && this->query_ == nullptr && this->sessionId_ == nullptr && this->source_ == nullptr; };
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


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline GetYaoChiAgentRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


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
    // The additional information, which is a JSON string. This parameter is optional.
    shared_ptr<string> extraInfo_ {};
    // The paths of multimodal resources, such as OSS paths. This parameter is optional and required for multimodal interaction. Separate multiple paths with commas.
    shared_ptr<string> imageKeys_ {};
    // The natural language description of the query.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
    // The session ID, which is a UUID string. This parameter is optional. If this parameter is not specified, a new session is created. To maintain context in a conversation, keep the same session ID.
    shared_ptr<string> sessionId_ {};
    // The source cloud service. This parameter is optional. It specifies the cloud service to which the Q&A belongs. If this parameter is not specified, the default value is yaochi.
    shared_ptr<string> source_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DAS20200116
#endif

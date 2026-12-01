// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STREAMVOICERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_STREAMVOICERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BChat20261127
{
namespace Models
{
  class StreamVoiceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StreamVoiceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, StreamVoiceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    StreamVoiceResponseBody() = default ;
    StreamVoiceResponseBody(const StreamVoiceResponseBody &) = default ;
    StreamVoiceResponseBody(StreamVoiceResponseBody &&) = default ;
    StreamVoiceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StreamVoiceResponseBody() = default ;
    StreamVoiceResponseBody& operator=(const StreamVoiceResponseBody &) = default ;
    StreamVoiceResponseBody& operator=(StreamVoiceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline StreamVoiceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Describes only the request identifier for the WebSocket access or handshake, and does not represent subsequent voice turns or audio results. After a successful connection, use the VoiceEvent text events and VoiceOutputAudio binary frames described below. The entire WSS connection cannot be processed as a single JSON response.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261127
#endif

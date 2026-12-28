// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ENQUEUECUSTOMEVENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ENQUEUECUSTOMEVENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class EnqueueCustomEventRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EnqueueCustomEventRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(debug, debug_);
      DARABONBA_PTR_TO_JSON(sign, sign_);
      DARABONBA_PTR_TO_JSON(timestamp, timestamp_);
    };
    friend void from_json(const Darabonba::Json& j, EnqueueCustomEventRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(debug, debug_);
      DARABONBA_PTR_FROM_JSON(sign, sign_);
      DARABONBA_PTR_FROM_JSON(timestamp, timestamp_);
    };
    EnqueueCustomEventRequest() = default ;
    EnqueueCustomEventRequest(const EnqueueCustomEventRequest &) = default ;
    EnqueueCustomEventRequest(EnqueueCustomEventRequest &&) = default ;
    EnqueueCustomEventRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EnqueueCustomEventRequest() = default ;
    EnqueueCustomEventRequest& operator=(const EnqueueCustomEventRequest &) = default ;
    EnqueueCustomEventRequest& operator=(EnqueueCustomEventRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->debug_ == nullptr && this->sign_ == nullptr && this->timestamp_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline EnqueueCustomEventRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // debug Field Functions 
    bool hasDebug() const { return this->debug_ != nullptr;};
    void deleteDebug() { this->debug_ = nullptr;};
    inline bool getDebug() const { DARABONBA_PTR_GET_DEFAULT(debug_, false) };
    inline EnqueueCustomEventRequest& setDebug(bool debug) { DARABONBA_PTR_SET_VALUE(debug_, debug) };


    // sign Field Functions 
    bool hasSign() const { return this->sign_ != nullptr;};
    void deleteSign() { this->sign_ = nullptr;};
    inline string getSign() const { DARABONBA_PTR_GET_DEFAULT(sign_, "") };
    inline EnqueueCustomEventRequest& setSign(string sign) { DARABONBA_PTR_SET_VALUE(sign_, sign) };


    // timestamp Field Functions 
    bool hasTimestamp() const { return this->timestamp_ != nullptr;};
    void deleteTimestamp() { this->timestamp_ = nullptr;};
    inline string getTimestamp() const { DARABONBA_PTR_GET_DEFAULT(timestamp_, "") };
    inline EnqueueCustomEventRequest& setTimestamp(string timestamp) { DARABONBA_PTR_SET_VALUE(timestamp_, timestamp) };


  protected:
    // The raw event content to report. Use a non-empty JSON object for a single event, or an array of non-empty JSON objects for batch events. Event fields are transformed according to the mapping rules of the selected event integration.
    shared_ptr<string> body_ {};
    // Specifies whether to return the transformed event details. Set this parameter to true to verify the field mapping results of the event integration.
    shared_ptr<bool> debug_ {};
    // The request signature. Required if a signature key is configured for the event integration. Concatenate the timestamp, a line feed (
    // ), and the integration signature key in sequence. Calculate the HMAC-SHA256 hash using the key, with the input encoded in UTF-8 and the result encoded in Base64. When appending the signature to the request URL, URL-encode the query parameter value.
    shared_ptr<string> sign_ {};
    // The timestamp string used for signing. If a signature key is configured for the event integration, pass a timestamp that matches the signature calculation. You can use a Unix timestamp in milliseconds.
    shared_ptr<string> timestamp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

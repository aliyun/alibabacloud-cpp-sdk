// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEFILEDETECTCUSTOMEVENTNAMEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEFILEDETECTCUSTOMEVENTNAMEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class CreateFileDetectCustomEventNameRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateFileDetectCustomEventNameRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EventName, eventName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateFileDetectCustomEventNameRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EventName, eventName_);
    };
    CreateFileDetectCustomEventNameRequest() = default ;
    CreateFileDetectCustomEventNameRequest(const CreateFileDetectCustomEventNameRequest &) = default ;
    CreateFileDetectCustomEventNameRequest(CreateFileDetectCustomEventNameRequest &&) = default ;
    CreateFileDetectCustomEventNameRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateFileDetectCustomEventNameRequest() = default ;
    CreateFileDetectCustomEventNameRequest& operator=(const CreateFileDetectCustomEventNameRequest &) = default ;
    CreateFileDetectCustomEventNameRequest& operator=(CreateFileDetectCustomEventNameRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->eventName_ == nullptr; };
    // eventName Field Functions 
    bool hasEventName() const { return this->eventName_ != nullptr;};
    void deleteEventName() { this->eventName_ = nullptr;};
    inline string getEventName() const { DARABONBA_PTR_GET_DEFAULT(eventName_, "") };
    inline CreateFileDetectCustomEventNameRequest& setEventName(string eventName) { DARABONBA_PTR_SET_VALUE(eventName_, eventName) };


  protected:
    // The alert name.
    shared_ptr<string> eventName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

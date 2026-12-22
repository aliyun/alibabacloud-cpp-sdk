// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUTEVENTSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUTEVENTSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class PutEventsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PutEventsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EventBusName, eventBusName_);
      DARABONBA_PTR_TO_JSON(EventList, eventListShrink_);
    };
    friend void from_json(const Darabonba::Json& j, PutEventsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EventBusName, eventBusName_);
      DARABONBA_PTR_FROM_JSON(EventList, eventListShrink_);
    };
    PutEventsShrinkRequest() = default ;
    PutEventsShrinkRequest(const PutEventsShrinkRequest &) = default ;
    PutEventsShrinkRequest(PutEventsShrinkRequest &&) = default ;
    PutEventsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PutEventsShrinkRequest() = default ;
    PutEventsShrinkRequest& operator=(const PutEventsShrinkRequest &) = default ;
    PutEventsShrinkRequest& operator=(PutEventsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->eventBusName_ == nullptr
        && this->eventListShrink_ == nullptr; };
    // eventBusName Field Functions 
    bool hasEventBusName() const { return this->eventBusName_ != nullptr;};
    void deleteEventBusName() { this->eventBusName_ = nullptr;};
    inline string getEventBusName() const { DARABONBA_PTR_GET_DEFAULT(eventBusName_, "") };
    inline PutEventsShrinkRequest& setEventBusName(string eventBusName) { DARABONBA_PTR_SET_VALUE(eventBusName_, eventBusName) };


    // eventListShrink Field Functions 
    bool hasEventListShrink() const { return this->eventListShrink_ != nullptr;};
    void deleteEventListShrink() { this->eventListShrink_ = nullptr;};
    inline string getEventListShrink() const { DARABONBA_PTR_GET_DEFAULT(eventListShrink_, "") };
    inline PutEventsShrinkRequest& setEventListShrink(string eventListShrink) { DARABONBA_PTR_SET_VALUE(eventListShrink_, eventListShrink) };


  protected:
    // The name of the event bus.
    // 
    // This parameter is required.
    shared_ptr<string> eventBusName_ {};
    // The list of events.
    shared_ptr<string> eventListShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

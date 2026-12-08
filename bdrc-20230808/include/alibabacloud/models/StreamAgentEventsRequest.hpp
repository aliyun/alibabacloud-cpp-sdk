// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STREAMAGENTEVENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STREAMAGENTEVENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class StreamAgentEventsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StreamAgentEventsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(LastEventId, lastEventId_);
    };
    friend void from_json(const Darabonba::Json& j, StreamAgentEventsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(LastEventId, lastEventId_);
    };
    StreamAgentEventsRequest() = default ;
    StreamAgentEventsRequest(const StreamAgentEventsRequest &) = default ;
    StreamAgentEventsRequest(StreamAgentEventsRequest &&) = default ;
    StreamAgentEventsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StreamAgentEventsRequest() = default ;
    StreamAgentEventsRequest& operator=(const StreamAgentEventsRequest &) = default ;
    StreamAgentEventsRequest& operator=(StreamAgentEventsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->lastEventId_ == nullptr; };
    // lastEventId Field Functions 
    bool hasLastEventId() const { return this->lastEventId_ != nullptr;};
    void deleteLastEventId() { this->lastEventId_ = nullptr;};
    inline string getLastEventId() const { DARABONBA_PTR_GET_DEFAULT(lastEventId_, "") };
    inline StreamAgentEventsRequest& setLastEventId(string lastEventId) { DARABONBA_PTR_SET_VALUE(lastEventId_, lastEventId) };


  protected:
    // Specifies the event ID after which to start receiving events for breakpoint resumption. If this parameter is not specified, the reception starts from the beginning.
    shared_ptr<string> lastEventId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif

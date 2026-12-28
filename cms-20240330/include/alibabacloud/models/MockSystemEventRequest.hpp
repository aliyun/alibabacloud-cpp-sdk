// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MOCKSYSTEMEVENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MOCKSYSTEMEVENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class MockSystemEventRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MockSystemEventRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, MockSystemEventRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    MockSystemEventRequest() = default ;
    MockSystemEventRequest(const MockSystemEventRequest &) = default ;
    MockSystemEventRequest(MockSystemEventRequest &&) = default ;
    MockSystemEventRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MockSystemEventRequest() = default ;
    MockSystemEventRequest& operator=(const MockSystemEventRequest &) = default ;
    MockSystemEventRequest& operator=(MockSystemEventRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline MockSystemEventRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


  protected:
    // The system event to simulate, passed as a JSON object string. Specify non-empty strings for `product` (the product code), `name` (the system event name, such as `Instance:StateChange`), and `resourceId` (the associated resource identifier). Provide a non-null `content` (the event details) based on the selected event. `regionId` specifies the ID of the region associated with the event, and `instanceName` specifies the name of the associated instance.
    shared_ptr<string> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

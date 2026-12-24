// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCUSTOMRAWEVENTTOPNRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCUSTOMRAWEVENTTOPNRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListCustomRawEventTopNResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCustomRawEventTopNResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(eventList, eventList_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListCustomRawEventTopNResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(eventList, eventList_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListCustomRawEventTopNResponseBody() = default ;
    ListCustomRawEventTopNResponseBody(const ListCustomRawEventTopNResponseBody &) = default ;
    ListCustomRawEventTopNResponseBody(ListCustomRawEventTopNResponseBody &&) = default ;
    ListCustomRawEventTopNResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCustomRawEventTopNResponseBody() = default ;
    ListCustomRawEventTopNResponseBody& operator=(const ListCustomRawEventTopNResponseBody &) = default ;
    ListCustomRawEventTopNResponseBody& operator=(ListCustomRawEventTopNResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->eventList_ == nullptr
        && this->requestId_ == nullptr; };
    // eventList Field Functions 
    bool hasEventList() const { return this->eventList_ != nullptr;};
    void deleteEventList() { this->eventList_ = nullptr;};
    inline const vector<string> & getEventList() const { DARABONBA_PTR_GET_CONST(eventList_, vector<string>) };
    inline vector<string> getEventList() { DARABONBA_PTR_GET(eventList_, vector<string>) };
    inline ListCustomRawEventTopNResponseBody& setEventList(const vector<string> & eventList) { DARABONBA_PTR_SET_VALUE(eventList_, eventList) };
    inline ListCustomRawEventTopNResponseBody& setEventList(vector<string> && eventList) { DARABONBA_PTR_SET_RVALUE(eventList_, eventList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListCustomRawEventTopNResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of the most recent raw events reported for the custom event integration, sorted by receive time in descending order.
    shared_ptr<vector<string>> eventList_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

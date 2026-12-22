// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDWSEVENTSUBSCRIPTIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDWSEVENTSUBSCRIPTIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aliding20230426
{
namespace Models
{
  class ListDwsEventSubscriptionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDwsEventSubscriptionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(cursorId, cursorId_);
      DARABONBA_PTR_TO_JSON(eventKey, eventKey_);
      DARABONBA_PTR_TO_JSON(includeItems, includeItems_);
      DARABONBA_PTR_TO_JSON(limit, limit_);
      DARABONBA_PTR_TO_JSON(state, state_);
      DARABONBA_PTR_TO_JSON(userId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDwsEventSubscriptionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(cursorId, cursorId_);
      DARABONBA_PTR_FROM_JSON(eventKey, eventKey_);
      DARABONBA_PTR_FROM_JSON(includeItems, includeItems_);
      DARABONBA_PTR_FROM_JSON(limit, limit_);
      DARABONBA_PTR_FROM_JSON(state, state_);
      DARABONBA_PTR_FROM_JSON(userId, userId_);
    };
    ListDwsEventSubscriptionsRequest() = default ;
    ListDwsEventSubscriptionsRequest(const ListDwsEventSubscriptionsRequest &) = default ;
    ListDwsEventSubscriptionsRequest(ListDwsEventSubscriptionsRequest &&) = default ;
    ListDwsEventSubscriptionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDwsEventSubscriptionsRequest() = default ;
    ListDwsEventSubscriptionsRequest& operator=(const ListDwsEventSubscriptionsRequest &) = default ;
    ListDwsEventSubscriptionsRequest& operator=(ListDwsEventSubscriptionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cursorId_ == nullptr
        && this->eventKey_ == nullptr && this->includeItems_ == nullptr && this->limit_ == nullptr && this->state_ == nullptr && this->userId_ == nullptr; };
    // cursorId Field Functions 
    bool hasCursorId() const { return this->cursorId_ != nullptr;};
    void deleteCursorId() { this->cursorId_ = nullptr;};
    inline int64_t getCursorId() const { DARABONBA_PTR_GET_DEFAULT(cursorId_, 0L) };
    inline ListDwsEventSubscriptionsRequest& setCursorId(int64_t cursorId) { DARABONBA_PTR_SET_VALUE(cursorId_, cursorId) };


    // eventKey Field Functions 
    bool hasEventKey() const { return this->eventKey_ != nullptr;};
    void deleteEventKey() { this->eventKey_ = nullptr;};
    inline string getEventKey() const { DARABONBA_PTR_GET_DEFAULT(eventKey_, "") };
    inline ListDwsEventSubscriptionsRequest& setEventKey(string eventKey) { DARABONBA_PTR_SET_VALUE(eventKey_, eventKey) };


    // includeItems Field Functions 
    bool hasIncludeItems() const { return this->includeItems_ != nullptr;};
    void deleteIncludeItems() { this->includeItems_ = nullptr;};
    inline bool getIncludeItems() const { DARABONBA_PTR_GET_DEFAULT(includeItems_, false) };
    inline ListDwsEventSubscriptionsRequest& setIncludeItems(bool includeItems) { DARABONBA_PTR_SET_VALUE(includeItems_, includeItems) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline ListDwsEventSubscriptionsRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline ListDwsEventSubscriptionsRequest& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline ListDwsEventSubscriptionsRequest& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    shared_ptr<int64_t> cursorId_ {};
    shared_ptr<string> eventKey_ {};
    shared_ptr<bool> includeItems_ {};
    shared_ptr<int32_t> limit_ {};
    shared_ptr<string> state_ {};
    shared_ptr<string> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDWSEVENTSUBSCRIPTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDWSEVENTSUBSCRIPTIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aliding20230426
{
namespace Models
{
  class GetDwsEventSubscriptionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDwsEventSubscriptionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(activeItemCount, activeItemCount_);
      DARABONBA_PTR_TO_JSON(eventKey, eventKey_);
      DARABONBA_PTR_TO_JSON(gmtCreate, gmtCreate_);
      DARABONBA_PTR_TO_JSON(gmtModified, gmtModified_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(state, state_);
      DARABONBA_PTR_TO_JSON(subscriptionId, subscriptionId_);
      DARABONBA_PTR_TO_JSON(totalItemCount, totalItemCount_);
      DARABONBA_PTR_TO_JSON(userId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, GetDwsEventSubscriptionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(activeItemCount, activeItemCount_);
      DARABONBA_PTR_FROM_JSON(eventKey, eventKey_);
      DARABONBA_PTR_FROM_JSON(gmtCreate, gmtCreate_);
      DARABONBA_PTR_FROM_JSON(gmtModified, gmtModified_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(state, state_);
      DARABONBA_PTR_FROM_JSON(subscriptionId, subscriptionId_);
      DARABONBA_PTR_FROM_JSON(totalItemCount, totalItemCount_);
      DARABONBA_PTR_FROM_JSON(userId, userId_);
    };
    GetDwsEventSubscriptionResponseBody() = default ;
    GetDwsEventSubscriptionResponseBody(const GetDwsEventSubscriptionResponseBody &) = default ;
    GetDwsEventSubscriptionResponseBody(GetDwsEventSubscriptionResponseBody &&) = default ;
    GetDwsEventSubscriptionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDwsEventSubscriptionResponseBody() = default ;
    GetDwsEventSubscriptionResponseBody& operator=(const GetDwsEventSubscriptionResponseBody &) = default ;
    GetDwsEventSubscriptionResponseBody& operator=(GetDwsEventSubscriptionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(cancelReason, cancelReason_);
        DARABONBA_PTR_TO_JSON(filterRule, filterRule_);
        DARABONBA_PTR_TO_JSON(gmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(gmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(state, state_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(cancelReason, cancelReason_);
        DARABONBA_PTR_FROM_JSON(filterRule, filterRule_);
        DARABONBA_PTR_FROM_JSON(gmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(gmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(state, state_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cancelReason_ == nullptr
        && this->filterRule_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->state_ == nullptr; };
      // cancelReason Field Functions 
      bool hasCancelReason() const { return this->cancelReason_ != nullptr;};
      void deleteCancelReason() { this->cancelReason_ = nullptr;};
      inline string getCancelReason() const { DARABONBA_PTR_GET_DEFAULT(cancelReason_, "") };
      inline Items& setCancelReason(string cancelReason) { DARABONBA_PTR_SET_VALUE(cancelReason_, cancelReason) };


      // filterRule Field Functions 
      bool hasFilterRule() const { return this->filterRule_ != nullptr;};
      void deleteFilterRule() { this->filterRule_ = nullptr;};
      inline string getFilterRule() const { DARABONBA_PTR_GET_DEFAULT(filterRule_, "") };
      inline Items& setFilterRule(string filterRule) { DARABONBA_PTR_SET_VALUE(filterRule_, filterRule) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline Items& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline int64_t getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, 0L) };
      inline Items& setGmtModified(int64_t gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
      inline Items& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    protected:
      shared_ptr<string> cancelReason_ {};
      shared_ptr<string> filterRule_ {};
      shared_ptr<int64_t> gmtCreate_ {};
      shared_ptr<int64_t> gmtModified_ {};
      shared_ptr<string> state_ {};
    };

    virtual bool empty() const override { return this->activeItemCount_ == nullptr
        && this->eventKey_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->items_ == nullptr && this->requestId_ == nullptr
        && this->state_ == nullptr && this->subscriptionId_ == nullptr && this->totalItemCount_ == nullptr && this->userId_ == nullptr; };
    // activeItemCount Field Functions 
    bool hasActiveItemCount() const { return this->activeItemCount_ != nullptr;};
    void deleteActiveItemCount() { this->activeItemCount_ = nullptr;};
    inline int32_t getActiveItemCount() const { DARABONBA_PTR_GET_DEFAULT(activeItemCount_, 0) };
    inline GetDwsEventSubscriptionResponseBody& setActiveItemCount(int32_t activeItemCount) { DARABONBA_PTR_SET_VALUE(activeItemCount_, activeItemCount) };


    // eventKey Field Functions 
    bool hasEventKey() const { return this->eventKey_ != nullptr;};
    void deleteEventKey() { this->eventKey_ = nullptr;};
    inline string getEventKey() const { DARABONBA_PTR_GET_DEFAULT(eventKey_, "") };
    inline GetDwsEventSubscriptionResponseBody& setEventKey(string eventKey) { DARABONBA_PTR_SET_VALUE(eventKey_, eventKey) };


    // gmtCreate Field Functions 
    bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
    void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
    inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
    inline GetDwsEventSubscriptionResponseBody& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


    // gmtModified Field Functions 
    bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
    void deleteGmtModified() { this->gmtModified_ = nullptr;};
    inline int64_t getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, 0L) };
    inline GetDwsEventSubscriptionResponseBody& setGmtModified(int64_t gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<GetDwsEventSubscriptionResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<GetDwsEventSubscriptionResponseBody::Items>) };
    inline vector<GetDwsEventSubscriptionResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<GetDwsEventSubscriptionResponseBody::Items>) };
    inline GetDwsEventSubscriptionResponseBody& setItems(const vector<GetDwsEventSubscriptionResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline GetDwsEventSubscriptionResponseBody& setItems(vector<GetDwsEventSubscriptionResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDwsEventSubscriptionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline GetDwsEventSubscriptionResponseBody& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // subscriptionId Field Functions 
    bool hasSubscriptionId() const { return this->subscriptionId_ != nullptr;};
    void deleteSubscriptionId() { this->subscriptionId_ = nullptr;};
    inline string getSubscriptionId() const { DARABONBA_PTR_GET_DEFAULT(subscriptionId_, "") };
    inline GetDwsEventSubscriptionResponseBody& setSubscriptionId(string subscriptionId) { DARABONBA_PTR_SET_VALUE(subscriptionId_, subscriptionId) };


    // totalItemCount Field Functions 
    bool hasTotalItemCount() const { return this->totalItemCount_ != nullptr;};
    void deleteTotalItemCount() { this->totalItemCount_ = nullptr;};
    inline int32_t getTotalItemCount() const { DARABONBA_PTR_GET_DEFAULT(totalItemCount_, 0) };
    inline GetDwsEventSubscriptionResponseBody& setTotalItemCount(int32_t totalItemCount) { DARABONBA_PTR_SET_VALUE(totalItemCount_, totalItemCount) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline GetDwsEventSubscriptionResponseBody& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    shared_ptr<int32_t> activeItemCount_ {};
    shared_ptr<string> eventKey_ {};
    shared_ptr<int64_t> gmtCreate_ {};
    shared_ptr<int64_t> gmtModified_ {};
    shared_ptr<vector<GetDwsEventSubscriptionResponseBody::Items>> items_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<string> state_ {};
    shared_ptr<string> subscriptionId_ {};
    shared_ptr<int32_t> totalItemCount_ {};
    shared_ptr<string> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif

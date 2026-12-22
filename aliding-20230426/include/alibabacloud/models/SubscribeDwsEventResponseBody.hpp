// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBSCRIBEDWSEVENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SUBSCRIBEDWSEVENTRESPONSEBODY_HPP_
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
  class SubscribeDwsEventResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubscribeDwsEventResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(eventKey, eventKey_);
      DARABONBA_PTR_TO_JSON(failedCount, failedCount_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(state, state_);
      DARABONBA_PTR_TO_JSON(subscriptionId, subscriptionId_);
      DARABONBA_PTR_TO_JSON(successCount, successCount_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(userId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, SubscribeDwsEventResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(eventKey, eventKey_);
      DARABONBA_PTR_FROM_JSON(failedCount, failedCount_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(state, state_);
      DARABONBA_PTR_FROM_JSON(subscriptionId, subscriptionId_);
      DARABONBA_PTR_FROM_JSON(successCount, successCount_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(userId, userId_);
    };
    SubscribeDwsEventResponseBody() = default ;
    SubscribeDwsEventResponseBody(const SubscribeDwsEventResponseBody &) = default ;
    SubscribeDwsEventResponseBody(SubscribeDwsEventResponseBody &&) = default ;
    SubscribeDwsEventResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubscribeDwsEventResponseBody() = default ;
    SubscribeDwsEventResponseBody& operator=(const SubscribeDwsEventResponseBody &) = default ;
    SubscribeDwsEventResponseBody& operator=(SubscribeDwsEventResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(condition, condition_);
        DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
        DARABONBA_PTR_TO_JSON(filterRule, filterRule_);
        DARABONBA_PTR_TO_JSON(success, success_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(condition, condition_);
        DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
        DARABONBA_PTR_FROM_JSON(filterRule, filterRule_);
        DARABONBA_PTR_FROM_JSON(success, success_);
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
      class Condition : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Condition& obj) { 
          DARABONBA_PTR_TO_JSON(calendarIds, calendarIds_);
          DARABONBA_PTR_TO_JSON(changeTypes, changeTypes_);
          DARABONBA_PTR_TO_JSON(openConversationId, openConversationId_);
          DARABONBA_PTR_TO_JSON(resourceId, resourceId_);
          DARABONBA_PTR_TO_JSON(resourceType, resourceType_);
          DARABONBA_PTR_TO_JSON(roleTypes, roleTypes_);
          DARABONBA_PTR_TO_JSON(targetUserId, targetUserId_);
        };
        friend void from_json(const Darabonba::Json& j, Condition& obj) { 
          DARABONBA_PTR_FROM_JSON(calendarIds, calendarIds_);
          DARABONBA_PTR_FROM_JSON(changeTypes, changeTypes_);
          DARABONBA_PTR_FROM_JSON(openConversationId, openConversationId_);
          DARABONBA_PTR_FROM_JSON(resourceId, resourceId_);
          DARABONBA_PTR_FROM_JSON(resourceType, resourceType_);
          DARABONBA_PTR_FROM_JSON(roleTypes, roleTypes_);
          DARABONBA_PTR_FROM_JSON(targetUserId, targetUserId_);
        };
        Condition() = default ;
        Condition(const Condition &) = default ;
        Condition(Condition &&) = default ;
        Condition(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Condition() = default ;
        Condition& operator=(const Condition &) = default ;
        Condition& operator=(Condition &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->calendarIds_ == nullptr
        && this->changeTypes_ == nullptr && this->openConversationId_ == nullptr && this->resourceId_ == nullptr && this->resourceType_ == nullptr && this->roleTypes_ == nullptr
        && this->targetUserId_ == nullptr; };
        // calendarIds Field Functions 
        bool hasCalendarIds() const { return this->calendarIds_ != nullptr;};
        void deleteCalendarIds() { this->calendarIds_ = nullptr;};
        inline const vector<string> & getCalendarIds() const { DARABONBA_PTR_GET_CONST(calendarIds_, vector<string>) };
        inline vector<string> getCalendarIds() { DARABONBA_PTR_GET(calendarIds_, vector<string>) };
        inline Condition& setCalendarIds(const vector<string> & calendarIds) { DARABONBA_PTR_SET_VALUE(calendarIds_, calendarIds) };
        inline Condition& setCalendarIds(vector<string> && calendarIds) { DARABONBA_PTR_SET_RVALUE(calendarIds_, calendarIds) };


        // changeTypes Field Functions 
        bool hasChangeTypes() const { return this->changeTypes_ != nullptr;};
        void deleteChangeTypes() { this->changeTypes_ = nullptr;};
        inline const vector<string> & getChangeTypes() const { DARABONBA_PTR_GET_CONST(changeTypes_, vector<string>) };
        inline vector<string> getChangeTypes() { DARABONBA_PTR_GET(changeTypes_, vector<string>) };
        inline Condition& setChangeTypes(const vector<string> & changeTypes) { DARABONBA_PTR_SET_VALUE(changeTypes_, changeTypes) };
        inline Condition& setChangeTypes(vector<string> && changeTypes) { DARABONBA_PTR_SET_RVALUE(changeTypes_, changeTypes) };


        // openConversationId Field Functions 
        bool hasOpenConversationId() const { return this->openConversationId_ != nullptr;};
        void deleteOpenConversationId() { this->openConversationId_ = nullptr;};
        inline string getOpenConversationId() const { DARABONBA_PTR_GET_DEFAULT(openConversationId_, "") };
        inline Condition& setOpenConversationId(string openConversationId) { DARABONBA_PTR_SET_VALUE(openConversationId_, openConversationId) };


        // resourceId Field Functions 
        bool hasResourceId() const { return this->resourceId_ != nullptr;};
        void deleteResourceId() { this->resourceId_ = nullptr;};
        inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
        inline Condition& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


        // resourceType Field Functions 
        bool hasResourceType() const { return this->resourceType_ != nullptr;};
        void deleteResourceType() { this->resourceType_ = nullptr;};
        inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
        inline Condition& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


        // roleTypes Field Functions 
        bool hasRoleTypes() const { return this->roleTypes_ != nullptr;};
        void deleteRoleTypes() { this->roleTypes_ = nullptr;};
        inline const vector<string> & getRoleTypes() const { DARABONBA_PTR_GET_CONST(roleTypes_, vector<string>) };
        inline vector<string> getRoleTypes() { DARABONBA_PTR_GET(roleTypes_, vector<string>) };
        inline Condition& setRoleTypes(const vector<string> & roleTypes) { DARABONBA_PTR_SET_VALUE(roleTypes_, roleTypes) };
        inline Condition& setRoleTypes(vector<string> && roleTypes) { DARABONBA_PTR_SET_RVALUE(roleTypes_, roleTypes) };


        // targetUserId Field Functions 
        bool hasTargetUserId() const { return this->targetUserId_ != nullptr;};
        void deleteTargetUserId() { this->targetUserId_ = nullptr;};
        inline string getTargetUserId() const { DARABONBA_PTR_GET_DEFAULT(targetUserId_, "") };
        inline Condition& setTargetUserId(string targetUserId) { DARABONBA_PTR_SET_VALUE(targetUserId_, targetUserId) };


      protected:
        shared_ptr<vector<string>> calendarIds_ {};
        shared_ptr<vector<string>> changeTypes_ {};
        shared_ptr<string> openConversationId_ {};
        shared_ptr<string> resourceId_ {};
        shared_ptr<string> resourceType_ {};
        shared_ptr<vector<string>> roleTypes_ {};
        shared_ptr<string> targetUserId_ {};
      };

      virtual bool empty() const override { return this->condition_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->filterRule_ == nullptr && this->success_ == nullptr; };
      // condition Field Functions 
      bool hasCondition() const { return this->condition_ != nullptr;};
      void deleteCondition() { this->condition_ = nullptr;};
      inline const Items::Condition & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, Items::Condition) };
      inline Items::Condition getCondition() { DARABONBA_PTR_GET(condition_, Items::Condition) };
      inline Items& setCondition(const Items::Condition & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
      inline Items& setCondition(Items::Condition && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


      // errorCode Field Functions 
      bool hasErrorCode() const { return this->errorCode_ != nullptr;};
      void deleteErrorCode() { this->errorCode_ = nullptr;};
      inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
      inline Items& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


      // errorMsg Field Functions 
      bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
      void deleteErrorMsg() { this->errorMsg_ = nullptr;};
      inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
      inline Items& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


      // filterRule Field Functions 
      bool hasFilterRule() const { return this->filterRule_ != nullptr;};
      void deleteFilterRule() { this->filterRule_ = nullptr;};
      inline string getFilterRule() const { DARABONBA_PTR_GET_DEFAULT(filterRule_, "") };
      inline Items& setFilterRule(string filterRule) { DARABONBA_PTR_SET_VALUE(filterRule_, filterRule) };


      // success Field Functions 
      bool hasSuccess() const { return this->success_ != nullptr;};
      void deleteSuccess() { this->success_ = nullptr;};
      inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
      inline Items& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    protected:
      shared_ptr<Items::Condition> condition_ {};
      shared_ptr<string> errorCode_ {};
      shared_ptr<string> errorMsg_ {};
      shared_ptr<string> filterRule_ {};
      shared_ptr<bool> success_ {};
    };

    virtual bool empty() const override { return this->eventKey_ == nullptr
        && this->failedCount_ == nullptr && this->items_ == nullptr && this->requestId_ == nullptr && this->state_ == nullptr && this->subscriptionId_ == nullptr
        && this->successCount_ == nullptr && this->totalCount_ == nullptr && this->userId_ == nullptr; };
    // eventKey Field Functions 
    bool hasEventKey() const { return this->eventKey_ != nullptr;};
    void deleteEventKey() { this->eventKey_ = nullptr;};
    inline string getEventKey() const { DARABONBA_PTR_GET_DEFAULT(eventKey_, "") };
    inline SubscribeDwsEventResponseBody& setEventKey(string eventKey) { DARABONBA_PTR_SET_VALUE(eventKey_, eventKey) };


    // failedCount Field Functions 
    bool hasFailedCount() const { return this->failedCount_ != nullptr;};
    void deleteFailedCount() { this->failedCount_ = nullptr;};
    inline int32_t getFailedCount() const { DARABONBA_PTR_GET_DEFAULT(failedCount_, 0) };
    inline SubscribeDwsEventResponseBody& setFailedCount(int32_t failedCount) { DARABONBA_PTR_SET_VALUE(failedCount_, failedCount) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<SubscribeDwsEventResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<SubscribeDwsEventResponseBody::Items>) };
    inline vector<SubscribeDwsEventResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<SubscribeDwsEventResponseBody::Items>) };
    inline SubscribeDwsEventResponseBody& setItems(const vector<SubscribeDwsEventResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline SubscribeDwsEventResponseBody& setItems(vector<SubscribeDwsEventResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SubscribeDwsEventResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline SubscribeDwsEventResponseBody& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // subscriptionId Field Functions 
    bool hasSubscriptionId() const { return this->subscriptionId_ != nullptr;};
    void deleteSubscriptionId() { this->subscriptionId_ = nullptr;};
    inline string getSubscriptionId() const { DARABONBA_PTR_GET_DEFAULT(subscriptionId_, "") };
    inline SubscribeDwsEventResponseBody& setSubscriptionId(string subscriptionId) { DARABONBA_PTR_SET_VALUE(subscriptionId_, subscriptionId) };


    // successCount Field Functions 
    bool hasSuccessCount() const { return this->successCount_ != nullptr;};
    void deleteSuccessCount() { this->successCount_ = nullptr;};
    inline int32_t getSuccessCount() const { DARABONBA_PTR_GET_DEFAULT(successCount_, 0) };
    inline SubscribeDwsEventResponseBody& setSuccessCount(int32_t successCount) { DARABONBA_PTR_SET_VALUE(successCount_, successCount) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline SubscribeDwsEventResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline SubscribeDwsEventResponseBody& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    shared_ptr<string> eventKey_ {};
    shared_ptr<int32_t> failedCount_ {};
    shared_ptr<vector<SubscribeDwsEventResponseBody::Items>> items_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<string> state_ {};
    shared_ptr<string> subscriptionId_ {};
    shared_ptr<int32_t> successCount_ {};
    shared_ptr<int32_t> totalCount_ {};
    shared_ptr<string> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif

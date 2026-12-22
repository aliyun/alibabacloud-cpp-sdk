// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBSCRIBEDWSEVENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBSCRIBEDWSEVENTREQUEST_HPP_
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
  class SubscribeDwsEventRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubscribeDwsEventRequest& obj) { 
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(eventKey, eventKey_);
      DARABONBA_PTR_TO_JSON(filterConditions, filterConditions_);
      DARABONBA_PTR_TO_JSON(userId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, SubscribeDwsEventRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(eventKey, eventKey_);
      DARABONBA_PTR_FROM_JSON(filterConditions, filterConditions_);
      DARABONBA_PTR_FROM_JSON(userId, userId_);
    };
    SubscribeDwsEventRequest() = default ;
    SubscribeDwsEventRequest(const SubscribeDwsEventRequest &) = default ;
    SubscribeDwsEventRequest(SubscribeDwsEventRequest &&) = default ;
    SubscribeDwsEventRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubscribeDwsEventRequest() = default ;
    SubscribeDwsEventRequest& operator=(const SubscribeDwsEventRequest &) = default ;
    SubscribeDwsEventRequest& operator=(SubscribeDwsEventRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class FilterConditions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FilterConditions& obj) { 
        DARABONBA_PTR_TO_JSON(calendarIds, calendarIds_);
        DARABONBA_PTR_TO_JSON(changeTypes, changeTypes_);
        DARABONBA_PTR_TO_JSON(openConversationId, openConversationId_);
        DARABONBA_PTR_TO_JSON(resourceId, resourceId_);
        DARABONBA_PTR_TO_JSON(resourceType, resourceType_);
        DARABONBA_PTR_TO_JSON(roleTypes, roleTypes_);
        DARABONBA_PTR_TO_JSON(targetUserId, targetUserId_);
      };
      friend void from_json(const Darabonba::Json& j, FilterConditions& obj) { 
        DARABONBA_PTR_FROM_JSON(calendarIds, calendarIds_);
        DARABONBA_PTR_FROM_JSON(changeTypes, changeTypes_);
        DARABONBA_PTR_FROM_JSON(openConversationId, openConversationId_);
        DARABONBA_PTR_FROM_JSON(resourceId, resourceId_);
        DARABONBA_PTR_FROM_JSON(resourceType, resourceType_);
        DARABONBA_PTR_FROM_JSON(roleTypes, roleTypes_);
        DARABONBA_PTR_FROM_JSON(targetUserId, targetUserId_);
      };
      FilterConditions() = default ;
      FilterConditions(const FilterConditions &) = default ;
      FilterConditions(FilterConditions &&) = default ;
      FilterConditions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FilterConditions() = default ;
      FilterConditions& operator=(const FilterConditions &) = default ;
      FilterConditions& operator=(FilterConditions &&) = default ;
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
      inline FilterConditions& setCalendarIds(const vector<string> & calendarIds) { DARABONBA_PTR_SET_VALUE(calendarIds_, calendarIds) };
      inline FilterConditions& setCalendarIds(vector<string> && calendarIds) { DARABONBA_PTR_SET_RVALUE(calendarIds_, calendarIds) };


      // changeTypes Field Functions 
      bool hasChangeTypes() const { return this->changeTypes_ != nullptr;};
      void deleteChangeTypes() { this->changeTypes_ = nullptr;};
      inline const vector<string> & getChangeTypes() const { DARABONBA_PTR_GET_CONST(changeTypes_, vector<string>) };
      inline vector<string> getChangeTypes() { DARABONBA_PTR_GET(changeTypes_, vector<string>) };
      inline FilterConditions& setChangeTypes(const vector<string> & changeTypes) { DARABONBA_PTR_SET_VALUE(changeTypes_, changeTypes) };
      inline FilterConditions& setChangeTypes(vector<string> && changeTypes) { DARABONBA_PTR_SET_RVALUE(changeTypes_, changeTypes) };


      // openConversationId Field Functions 
      bool hasOpenConversationId() const { return this->openConversationId_ != nullptr;};
      void deleteOpenConversationId() { this->openConversationId_ = nullptr;};
      inline string getOpenConversationId() const { DARABONBA_PTR_GET_DEFAULT(openConversationId_, "") };
      inline FilterConditions& setOpenConversationId(string openConversationId) { DARABONBA_PTR_SET_VALUE(openConversationId_, openConversationId) };


      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline FilterConditions& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline FilterConditions& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


      // roleTypes Field Functions 
      bool hasRoleTypes() const { return this->roleTypes_ != nullptr;};
      void deleteRoleTypes() { this->roleTypes_ = nullptr;};
      inline const vector<string> & getRoleTypes() const { DARABONBA_PTR_GET_CONST(roleTypes_, vector<string>) };
      inline vector<string> getRoleTypes() { DARABONBA_PTR_GET(roleTypes_, vector<string>) };
      inline FilterConditions& setRoleTypes(const vector<string> & roleTypes) { DARABONBA_PTR_SET_VALUE(roleTypes_, roleTypes) };
      inline FilterConditions& setRoleTypes(vector<string> && roleTypes) { DARABONBA_PTR_SET_RVALUE(roleTypes_, roleTypes) };


      // targetUserId Field Functions 
      bool hasTargetUserId() const { return this->targetUserId_ != nullptr;};
      void deleteTargetUserId() { this->targetUserId_ = nullptr;};
      inline string getTargetUserId() const { DARABONBA_PTR_GET_DEFAULT(targetUserId_, "") };
      inline FilterConditions& setTargetUserId(string targetUserId) { DARABONBA_PTR_SET_VALUE(targetUserId_, targetUserId) };


    protected:
      shared_ptr<vector<string>> calendarIds_ {};
      shared_ptr<vector<string>> changeTypes_ {};
      shared_ptr<string> openConversationId_ {};
      shared_ptr<string> resourceId_ {};
      shared_ptr<string> resourceType_ {};
      shared_ptr<vector<string>> roleTypes_ {};
      shared_ptr<string> targetUserId_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->eventKey_ == nullptr && this->filterConditions_ == nullptr && this->userId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SubscribeDwsEventRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // eventKey Field Functions 
    bool hasEventKey() const { return this->eventKey_ != nullptr;};
    void deleteEventKey() { this->eventKey_ = nullptr;};
    inline string getEventKey() const { DARABONBA_PTR_GET_DEFAULT(eventKey_, "") };
    inline SubscribeDwsEventRequest& setEventKey(string eventKey) { DARABONBA_PTR_SET_VALUE(eventKey_, eventKey) };


    // filterConditions Field Functions 
    bool hasFilterConditions() const { return this->filterConditions_ != nullptr;};
    void deleteFilterConditions() { this->filterConditions_ = nullptr;};
    inline const vector<SubscribeDwsEventRequest::FilterConditions> & getFilterConditions() const { DARABONBA_PTR_GET_CONST(filterConditions_, vector<SubscribeDwsEventRequest::FilterConditions>) };
    inline vector<SubscribeDwsEventRequest::FilterConditions> getFilterConditions() { DARABONBA_PTR_GET(filterConditions_, vector<SubscribeDwsEventRequest::FilterConditions>) };
    inline SubscribeDwsEventRequest& setFilterConditions(const vector<SubscribeDwsEventRequest::FilterConditions> & filterConditions) { DARABONBA_PTR_SET_VALUE(filterConditions_, filterConditions) };
    inline SubscribeDwsEventRequest& setFilterConditions(vector<SubscribeDwsEventRequest::FilterConditions> && filterConditions) { DARABONBA_PTR_SET_RVALUE(filterConditions_, filterConditions) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline SubscribeDwsEventRequest& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    shared_ptr<string> clientToken_ {};
    // This parameter is required.
    shared_ptr<string> eventKey_ {};
    shared_ptr<vector<SubscribeDwsEventRequest::FilterConditions>> filterConditions_ {};
    // This parameter is required.
    shared_ptr<string> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif

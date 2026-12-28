// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSITEMONITORSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSITEMONITORSRESPONSEBODY_HPP_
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
  class ListSiteMonitorsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSiteMonitorsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(siteMonitors, siteMonitors_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListSiteMonitorsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(siteMonitors, siteMonitors_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListSiteMonitorsResponseBody() = default ;
    ListSiteMonitorsResponseBody(const ListSiteMonitorsResponseBody &) = default ;
    ListSiteMonitorsResponseBody(ListSiteMonitorsResponseBody &&) = default ;
    ListSiteMonitorsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSiteMonitorsResponseBody() = default ;
    ListSiteMonitorsResponseBody& operator=(const ListSiteMonitorsResponseBody &) = default ;
    ListSiteMonitorsResponseBody& operator=(ListSiteMonitorsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SiteMonitors : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SiteMonitors& obj) { 
        DARABONBA_PTR_TO_JSON(address, address_);
        DARABONBA_PTR_TO_JSON(agentGroup, agentGroup_);
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(interval, interval_);
        DARABONBA_PTR_TO_JSON(option, option_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(resourceGroupId, resourceGroupId_);
        DARABONBA_PTR_TO_JSON(tags, tags_);
        DARABONBA_PTR_TO_JSON(taskId, taskId_);
        DARABONBA_PTR_TO_JSON(taskName, taskName_);
        DARABONBA_PTR_TO_JSON(taskState, taskState_);
        DARABONBA_PTR_TO_JSON(taskType, taskType_);
        DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
      };
      friend void from_json(const Darabonba::Json& j, SiteMonitors& obj) { 
        DARABONBA_PTR_FROM_JSON(address, address_);
        DARABONBA_PTR_FROM_JSON(agentGroup, agentGroup_);
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(interval, interval_);
        DARABONBA_PTR_FROM_JSON(option, option_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(resourceGroupId, resourceGroupId_);
        DARABONBA_PTR_FROM_JSON(tags, tags_);
        DARABONBA_PTR_FROM_JSON(taskId, taskId_);
        DARABONBA_PTR_FROM_JSON(taskName, taskName_);
        DARABONBA_PTR_FROM_JSON(taskState, taskState_);
        DARABONBA_PTR_FROM_JSON(taskType, taskType_);
        DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
      };
      SiteMonitors() = default ;
      SiteMonitors(const SiteMonitors &) = default ;
      SiteMonitors(SiteMonitors &&) = default ;
      SiteMonitors(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SiteMonitors() = default ;
      SiteMonitors& operator=(const SiteMonitors &) = default ;
      SiteMonitors& operator=(SiteMonitors &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Tags : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tags& obj) { 
          DARABONBA_PTR_TO_JSON(key, key_);
          DARABONBA_PTR_TO_JSON(value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Tags& obj) { 
          DARABONBA_PTR_FROM_JSON(key, key_);
          DARABONBA_PTR_FROM_JSON(value, value_);
        };
        Tags() = default ;
        Tags(const Tags &) = default ;
        Tags(Tags &&) = default ;
        Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Tags() = default ;
        Tags& operator=(const Tags &) = default ;
        Tags& operator=(Tags &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Tags& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Tags& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The key of the resource tag.
        shared_ptr<string> key_ {};
        // The value of the resource tag, paired with the key of the same tag.
        shared_ptr<string> value_ {};
      };

      virtual bool empty() const override { return this->address_ == nullptr
        && this->agentGroup_ == nullptr && this->createTime_ == nullptr && this->interval_ == nullptr && this->option_ == nullptr && this->regionId_ == nullptr
        && this->resourceGroupId_ == nullptr && this->tags_ == nullptr && this->taskId_ == nullptr && this->taskName_ == nullptr && this->taskState_ == nullptr
        && this->taskType_ == nullptr && this->updateTime_ == nullptr; };
      // address Field Functions 
      bool hasAddress() const { return this->address_ != nullptr;};
      void deleteAddress() { this->address_ = nullptr;};
      inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
      inline SiteMonitors& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


      // agentGroup Field Functions 
      bool hasAgentGroup() const { return this->agentGroup_ != nullptr;};
      void deleteAgentGroup() { this->agentGroup_ = nullptr;};
      inline string getAgentGroup() const { DARABONBA_PTR_GET_DEFAULT(agentGroup_, "") };
      inline SiteMonitors& setAgentGroup(string agentGroup) { DARABONBA_PTR_SET_VALUE(agentGroup_, agentGroup) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline SiteMonitors& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // interval Field Functions 
      bool hasInterval() const { return this->interval_ != nullptr;};
      void deleteInterval() { this->interval_ = nullptr;};
      inline int32_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0) };
      inline SiteMonitors& setInterval(int32_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


      // option Field Functions 
      bool hasOption() const { return this->option_ != nullptr;};
      void deleteOption() { this->option_ = nullptr;};
      inline string getOption() const { DARABONBA_PTR_GET_DEFAULT(option_, "") };
      inline SiteMonitors& setOption(string option) { DARABONBA_PTR_SET_VALUE(option_, option) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline SiteMonitors& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // resourceGroupId Field Functions 
      bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
      void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
      inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
      inline SiteMonitors& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<SiteMonitors::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<SiteMonitors::Tags>) };
      inline vector<SiteMonitors::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<SiteMonitors::Tags>) };
      inline SiteMonitors& setTags(const vector<SiteMonitors::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline SiteMonitors& setTags(vector<SiteMonitors::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline SiteMonitors& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // taskName Field Functions 
      bool hasTaskName() const { return this->taskName_ != nullptr;};
      void deleteTaskName() { this->taskName_ = nullptr;};
      inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
      inline SiteMonitors& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


      // taskState Field Functions 
      bool hasTaskState() const { return this->taskState_ != nullptr;};
      void deleteTaskState() { this->taskState_ = nullptr;};
      inline int32_t getTaskState() const { DARABONBA_PTR_GET_DEFAULT(taskState_, 0) };
      inline SiteMonitors& setTaskState(int32_t taskState) { DARABONBA_PTR_SET_VALUE(taskState_, taskState) };


      // taskType Field Functions 
      bool hasTaskType() const { return this->taskType_ != nullptr;};
      void deleteTaskType() { this->taskType_ = nullptr;};
      inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
      inline SiteMonitors& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline SiteMonitors& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    protected:
      // The address of the monitored object for the node. The address format varies depending on the probe task type.
      shared_ptr<string> address_ {};
      // The type of the detection point group that executes the probe. A value of PC indicates a PC detection point group.
      shared_ptr<string> agentGroup_ {};
      // The time when the site monitoring task was created, returned as a datetime string.
      shared_ptr<string> createTime_ {};
      // The interval for scheduled probing. The interval is measured in minutes for minute-level tasks and in milliseconds for millisecond-level tasks. A value of 0 indicates a one-time probe.
      shared_ptr<int32_t> interval_ {};
      // The probe task configuration, returned as a JSON string. The configuration content varies depending on the task type. For example, HTTP probes can include the request method and timeout period.
      shared_ptr<string> option_ {};
      // The region of the resource.
      shared_ptr<string> regionId_ {};
      // The ID of the resource group.
      shared_ptr<string> resourceGroupId_ {};
      // The resource tags.
      shared_ptr<vector<SiteMonitors::Tags>> tags_ {};
      // The ID of the site monitoring task, which can be used as a filter value for the taskId request parameter.
      shared_ptr<string> taskId_ {};
      // The name of the site monitoring task.
      shared_ptr<string> taskName_ {};
      // The running status of the site monitoring task. A value of 1 indicates that the task is running.
      shared_ptr<int32_t> taskState_ {};
      // The probe type of the site monitoring task, such as HTTP, PING, or DNS.
      shared_ptr<string> taskType_ {};
      // The time when the site monitoring task record was updated, returned as a datetime string.
      shared_ptr<string> updateTime_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->pageNumber_ == nullptr && this->requestId_ == nullptr && this->siteMonitors_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListSiteMonitorsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListSiteMonitorsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline string getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, "") };
    inline ListSiteMonitorsResponseBody& setPageNumber(string pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSiteMonitorsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // siteMonitors Field Functions 
    bool hasSiteMonitors() const { return this->siteMonitors_ != nullptr;};
    void deleteSiteMonitors() { this->siteMonitors_ = nullptr;};
    inline const vector<ListSiteMonitorsResponseBody::SiteMonitors> & getSiteMonitors() const { DARABONBA_PTR_GET_CONST(siteMonitors_, vector<ListSiteMonitorsResponseBody::SiteMonitors>) };
    inline vector<ListSiteMonitorsResponseBody::SiteMonitors> getSiteMonitors() { DARABONBA_PTR_GET(siteMonitors_, vector<ListSiteMonitorsResponseBody::SiteMonitors>) };
    inline ListSiteMonitorsResponseBody& setSiteMonitors(const vector<ListSiteMonitorsResponseBody::SiteMonitors> & siteMonitors) { DARABONBA_PTR_SET_VALUE(siteMonitors_, siteMonitors) };
    inline ListSiteMonitorsResponseBody& setSiteMonitors(vector<ListSiteMonitorsResponseBody::SiteMonitors> && siteMonitors) { DARABONBA_PTR_SET_RVALUE(siteMonitors_, siteMonitors) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListSiteMonitorsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of entries returned on a single page for this query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token used to query the next page. Pass this value as is to the nextToken parameter in the next request.
    shared_ptr<string> nextToken_ {};
    // The page number in the paginated results, returned as a string. When filtering by resource group or resource tag, 1 is returned. To continue querying, use nextToken.
    shared_ptr<string> pageNumber_ {};
    // The unique identifier of the request, which can be used to query call records and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The list of site monitoring tasks returned by this query.
    shared_ptr<vector<ListSiteMonitorsResponseBody::SiteMonitors>> siteMonitors_ {};
    // The total number of tasks that meet the query conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMISSIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMISSIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/MissionConnectorTarget.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class ListMissionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMissionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(missions, missions_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListMissionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(missions, missions_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListMissionsResponseBody() = default ;
    ListMissionsResponseBody(const ListMissionsResponseBody &) = default ;
    ListMissionsResponseBody(ListMissionsResponseBody &&) = default ;
    ListMissionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMissionsResponseBody() = default ;
    ListMissionsResponseBody& operator=(const ListMissionsResponseBody &) = default ;
    ListMissionsResponseBody& operator=(ListMissionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Missions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Missions& obj) { 
        DARABONBA_PTR_TO_JSON(cloudProduct, cloudProduct_);
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(digitalEmployeeName, digitalEmployeeName_);
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(notificationPolicy, notificationPolicy_);
        DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
        DARABONBA_ANY_TO_JSON(variables, variables_);
      };
      friend void from_json(const Darabonba::Json& j, Missions& obj) { 
        DARABONBA_PTR_FROM_JSON(cloudProduct, cloudProduct_);
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(digitalEmployeeName, digitalEmployeeName_);
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(notificationPolicy, notificationPolicy_);
        DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
        DARABONBA_ANY_FROM_JSON(variables, variables_);
      };
      Missions() = default ;
      Missions(const Missions &) = default ;
      Missions(Missions &&) = default ;
      Missions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Missions() = default ;
      Missions& operator=(const Missions &) = default ;
      Missions& operator=(Missions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class NotificationPolicy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NotificationPolicy& obj) { 
          DARABONBA_PTR_TO_JSON(hilChannels, hilChannels_);
          DARABONBA_PTR_TO_JSON(region, region_);
          DARABONBA_PTR_TO_JSON(workspace, workspace_);
        };
        friend void from_json(const Darabonba::Json& j, NotificationPolicy& obj) { 
          DARABONBA_PTR_FROM_JSON(hilChannels, hilChannels_);
          DARABONBA_PTR_FROM_JSON(region, region_);
          DARABONBA_PTR_FROM_JSON(workspace, workspace_);
        };
        NotificationPolicy() = default ;
        NotificationPolicy(const NotificationPolicy &) = default ;
        NotificationPolicy(NotificationPolicy &&) = default ;
        NotificationPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NotificationPolicy() = default ;
        NotificationPolicy& operator=(const NotificationPolicy &) = default ;
        NotificationPolicy& operator=(NotificationPolicy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->hilChannels_ == nullptr
        && this->region_ == nullptr && this->workspace_ == nullptr; };
        // hilChannels Field Functions 
        bool hasHilChannels() const { return this->hilChannels_ != nullptr;};
        void deleteHilChannels() { this->hilChannels_ = nullptr;};
        inline const map<string, vector<MissionConnectorTarget>> & getHilChannels() const { DARABONBA_PTR_GET_CONST(hilChannels_, map<string, vector<MissionConnectorTarget>>) };
        inline map<string, vector<MissionConnectorTarget>> getHilChannels() { DARABONBA_PTR_GET(hilChannels_, map<string, vector<MissionConnectorTarget>>) };
        inline NotificationPolicy& setHilChannels(const map<string, vector<MissionConnectorTarget>> & hilChannels) { DARABONBA_PTR_SET_VALUE(hilChannels_, hilChannels) };
        inline NotificationPolicy& setHilChannels(map<string, vector<MissionConnectorTarget>> && hilChannels) { DARABONBA_PTR_SET_RVALUE(hilChannels_, hilChannels) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
        inline NotificationPolicy& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


        // workspace Field Functions 
        bool hasWorkspace() const { return this->workspace_ != nullptr;};
        void deleteWorkspace() { this->workspace_ = nullptr;};
        inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
        inline NotificationPolicy& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


      protected:
        // The mapping of human-in-the-loop (HIL) interactive card receiving targets, grouped by IM platform identifier. The identifiers are in lowercase and support dingtalk, feishu, lark, wecom, slack, and msteams.
        shared_ptr<map<string, vector<MissionConnectorTarget>>> hilChannels_ {};
        // The ID of the region associated with the notification policy. It must be specified together with the workspace.
        shared_ptr<string> region_ {};
        // The name of the observability workspace associated with the notification policy. It must be specified together with the region.
        shared_ptr<string> workspace_ {};
      };

      virtual bool empty() const override { return this->cloudProduct_ == nullptr
        && this->createTime_ == nullptr && this->digitalEmployeeName_ == nullptr && this->displayName_ == nullptr && this->enabled_ == nullptr && this->name_ == nullptr
        && this->notificationPolicy_ == nullptr && this->updateTime_ == nullptr && this->variables_ == nullptr; };
      // cloudProduct Field Functions 
      bool hasCloudProduct() const { return this->cloudProduct_ != nullptr;};
      void deleteCloudProduct() { this->cloudProduct_ = nullptr;};
      inline string getCloudProduct() const { DARABONBA_PTR_GET_DEFAULT(cloudProduct_, "") };
      inline Missions& setCloudProduct(string cloudProduct) { DARABONBA_PTR_SET_VALUE(cloudProduct_, cloudProduct) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Missions& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // digitalEmployeeName Field Functions 
      bool hasDigitalEmployeeName() const { return this->digitalEmployeeName_ != nullptr;};
      void deleteDigitalEmployeeName() { this->digitalEmployeeName_ = nullptr;};
      inline string getDigitalEmployeeName() const { DARABONBA_PTR_GET_DEFAULT(digitalEmployeeName_, "") };
      inline Missions& setDigitalEmployeeName(string digitalEmployeeName) { DARABONBA_PTR_SET_VALUE(digitalEmployeeName_, digitalEmployeeName) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Missions& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Missions& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Missions& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // notificationPolicy Field Functions 
      bool hasNotificationPolicy() const { return this->notificationPolicy_ != nullptr;};
      void deleteNotificationPolicy() { this->notificationPolicy_ = nullptr;};
      inline const Missions::NotificationPolicy & getNotificationPolicy() const { DARABONBA_PTR_GET_CONST(notificationPolicy_, Missions::NotificationPolicy) };
      inline Missions::NotificationPolicy getNotificationPolicy() { DARABONBA_PTR_GET(notificationPolicy_, Missions::NotificationPolicy) };
      inline Missions& setNotificationPolicy(const Missions::NotificationPolicy & notificationPolicy) { DARABONBA_PTR_SET_VALUE(notificationPolicy_, notificationPolicy) };
      inline Missions& setNotificationPolicy(Missions::NotificationPolicy && notificationPolicy) { DARABONBA_PTR_SET_RVALUE(notificationPolicy_, notificationPolicy) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Missions& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      // variables Field Functions 
      bool hasVariables() const { return this->variables_ != nullptr;};
      void deleteVariables() { this->variables_ = nullptr;};
      inline       const Darabonba::Json & getVariables() const { DARABONBA_GET(variables_) };
      Darabonba::Json & getVariables() { DARABONBA_GET(variables_) };
      inline Missions& setVariables(const Darabonba::Json & variables) { DARABONBA_SET_VALUE(variables_, variables) };
      inline Missions& setVariables(Darabonba::Json && variables) { DARABONBA_SET_RVALUE(variables_, variables) };


    protected:
      // The identifier of the Alibaba Cloud service that hosts the mission. This field is read-only and is empty for regular missions.
      shared_ptr<string> cloudProduct_ {};
      // The time when the mission was created. The time is in the ISO 8601 UTC format (YYYY-MM-DDTHH:mm:ssZ).
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> createTime_ {};
      // The name of the associated digital employee.
      shared_ptr<string> digitalEmployeeName_ {};
      // The display name of the mission.
      shared_ptr<string> displayName_ {};
      // Specifies whether the mission is enabled overall.
      shared_ptr<bool> enabled_ {};
      // The mission name. The name can contain lowercase letters, digits, hyphens (-), and underscores (_). It must start with a lowercase letter or a digit and can be up to 64 characters in length.
      shared_ptr<string> name_ {};
      // The notification policy configuration for the mission, including the event routing region, workspace, and human-in-the-loop (HIL) notification channels.
      shared_ptr<Missions::NotificationPolicy> notificationPolicy_ {};
      // The time when the mission was last updated. The time is in the ISO 8601 UTC format (YYYY-MM-DDTHH:mm:ssZ).
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> updateTime_ {};
      // The custom variables at the mission level. The variables are key-value pairs in a JSON object, where the values are strings.
      Darabonba::Json variables_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->missions_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->total_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListMissionsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // missions Field Functions 
    bool hasMissions() const { return this->missions_ != nullptr;};
    void deleteMissions() { this->missions_ = nullptr;};
    inline const vector<ListMissionsResponseBody::Missions> & getMissions() const { DARABONBA_PTR_GET_CONST(missions_, vector<ListMissionsResponseBody::Missions>) };
    inline vector<ListMissionsResponseBody::Missions> getMissions() { DARABONBA_PTR_GET(missions_, vector<ListMissionsResponseBody::Missions>) };
    inline ListMissionsResponseBody& setMissions(const vector<ListMissionsResponseBody::Missions> & missions) { DARABONBA_PTR_SET_VALUE(missions_, missions) };
    inline ListMissionsResponseBody& setMissions(vector<ListMissionsResponseBody::Missions> && missions) { DARABONBA_PTR_SET_RVALUE(missions_, missions) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListMissionsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListMissionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline ListMissionsResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The actual maximum number of records returned per page for this query.
    shared_ptr<int32_t> maxResults_ {};
    // The list of mission summaries.
    shared_ptr<vector<ListMissionsResponseBody::Missions>> missions_ {};
    // The pagination cursor token for the next page. This field is empty if no more results are available.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of missions that meet the filter criteria.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif

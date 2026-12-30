// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDASHBOARDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEDASHBOARDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class CreateDashboardResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDashboardResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Dashboard, dashboard_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Version, version_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDashboardResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Dashboard, dashboard_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Version, version_);
    };
    CreateDashboardResponseBody() = default ;
    CreateDashboardResponseBody(const CreateDashboardResponseBody &) = default ;
    CreateDashboardResponseBody(CreateDashboardResponseBody &&) = default ;
    CreateDashboardResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDashboardResponseBody() = default ;
    CreateDashboardResponseBody& operator=(const CreateDashboardResponseBody &) = default ;
    CreateDashboardResponseBody& operator=(CreateDashboardResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Dashboard : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Dashboard& obj) { 
        DARABONBA_PTR_TO_JSON(DashboardId, dashboardId_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(LatestVersion, latestVersion_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Permission, permission_);
        DARABONBA_PTR_TO_JSON(PublishedVersion, publishedVersion_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
        DARABONBA_PTR_TO_JSON(ThumbnailUrl, thumbnailUrl_);
        DARABONBA_PTR_TO_JSON(Title, title_);
      };
      friend void from_json(const Darabonba::Json& j, Dashboard& obj) { 
        DARABONBA_PTR_FROM_JSON(DashboardId, dashboardId_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(LatestVersion, latestVersion_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Permission, permission_);
        DARABONBA_PTR_FROM_JSON(PublishedVersion, publishedVersion_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
        DARABONBA_PTR_FROM_JSON(ThumbnailUrl, thumbnailUrl_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
      };
      Dashboard() = default ;
      Dashboard(const Dashboard &) = default ;
      Dashboard(Dashboard &&) = default ;
      Dashboard(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Dashboard() = default ;
      Dashboard& operator=(const Dashboard &) = default ;
      Dashboard& operator=(Dashboard &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dashboardId_ == nullptr
        && this->description_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->latestVersion_ == nullptr && this->name_ == nullptr
        && this->permission_ == nullptr && this->publishedVersion_ == nullptr && this->revision_ == nullptr && this->thumbnailUrl_ == nullptr && this->title_ == nullptr; };
      // dashboardId Field Functions 
      bool hasDashboardId() const { return this->dashboardId_ != nullptr;};
      void deleteDashboardId() { this->dashboardId_ = nullptr;};
      inline string getDashboardId() const { DARABONBA_PTR_GET_DEFAULT(dashboardId_, "") };
      inline Dashboard& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Dashboard& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline Dashboard& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline int64_t getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, 0L) };
      inline Dashboard& setGmtModified(int64_t gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // latestVersion Field Functions 
      bool hasLatestVersion() const { return this->latestVersion_ != nullptr;};
      void deleteLatestVersion() { this->latestVersion_ = nullptr;};
      inline string getLatestVersion() const { DARABONBA_PTR_GET_DEFAULT(latestVersion_, "") };
      inline Dashboard& setLatestVersion(string latestVersion) { DARABONBA_PTR_SET_VALUE(latestVersion_, latestVersion) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Dashboard& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // permission Field Functions 
      bool hasPermission() const { return this->permission_ != nullptr;};
      void deletePermission() { this->permission_ = nullptr;};
      inline string getPermission() const { DARABONBA_PTR_GET_DEFAULT(permission_, "") };
      inline Dashboard& setPermission(string permission) { DARABONBA_PTR_SET_VALUE(permission_, permission) };


      // publishedVersion Field Functions 
      bool hasPublishedVersion() const { return this->publishedVersion_ != nullptr;};
      void deletePublishedVersion() { this->publishedVersion_ = nullptr;};
      inline string getPublishedVersion() const { DARABONBA_PTR_GET_DEFAULT(publishedVersion_, "") };
      inline Dashboard& setPublishedVersion(string publishedVersion) { DARABONBA_PTR_SET_VALUE(publishedVersion_, publishedVersion) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline string getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, "") };
      inline Dashboard& setRevision(string revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // thumbnailUrl Field Functions 
      bool hasThumbnailUrl() const { return this->thumbnailUrl_ != nullptr;};
      void deleteThumbnailUrl() { this->thumbnailUrl_ = nullptr;};
      inline string getThumbnailUrl() const { DARABONBA_PTR_GET_DEFAULT(thumbnailUrl_, "") };
      inline Dashboard& setThumbnailUrl(string thumbnailUrl) { DARABONBA_PTR_SET_VALUE(thumbnailUrl_, thumbnailUrl) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Dashboard& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    protected:
      // The unique identifier of the dashboard.
      shared_ptr<string> dashboardId_ {};
      // The description of the dashboard. It can be up to 2,000 characters in length. If not set, it is an empty string.
      shared_ptr<string> description_ {};
      // The time when the dashboard was created (UNIX timestamp in milliseconds).
      shared_ptr<int64_t> gmtCreate_ {};
      // The time when the dashboard was last modified (UNIX timestamp in milliseconds).
      shared_ptr<int64_t> gmtModified_ {};
      // The latest saved version number of the dashboard, which monotonically increases starting from 1.
      shared_ptr<string> latestVersion_ {};
      // The URL name of the dashboard, which must be unique within the same tenant. It contains only lowercase letters, digits, underscores, and hyphens, and must be 1 to 128 characters in length.
      shared_ptr<string> name_ {};
      // The permission level of the current caller for the dashboard. Valid values: OWNER (owner, including the override right of the primary account administrator), EDIT (editable), and READ (read-only).
      shared_ptr<string> permission_ {};
      // The currently published version number. This field is not returned if the dashboard has not been published.
      shared_ptr<string> publishedVersion_ {};
      // The concurrency control version number of the dashboard (opaque string). You must pass it as is for ExpectedRevision when performing subsequent write operations.
      shared_ptr<string> revision_ {};
      // The temporary signed access URL for the dashboard thumbnail (WebP image, recommended size 1200×630, no pixel size limit enforced by the server). This field is not returned if the thumbnail has not been generated. In common metadata and list queries: READ reads only the published version. OWNER or EDIT prioritizes reading the latest version and falls back to the published version if the image is missing. When DashboardVersion is specified in GetDashboard(IncludeContent=true), only the target snapshot is signed (no fallback if the image is missing, and READ can only read the published version). When UpdateDashboard binds a thumbnail, the response directly signs the bound thumbnail.
      shared_ptr<string> thumbnailUrl_ {};
      // The display title of the dashboard. It must be 1 to 128 characters in length.
      shared_ptr<string> title_ {};
    };

    virtual bool empty() const override { return this->dashboard_ == nullptr
        && this->requestId_ == nullptr && this->version_ == nullptr; };
    // dashboard Field Functions 
    bool hasDashboard() const { return this->dashboard_ != nullptr;};
    void deleteDashboard() { this->dashboard_ = nullptr;};
    inline const CreateDashboardResponseBody::Dashboard & getDashboard() const { DARABONBA_PTR_GET_CONST(dashboard_, CreateDashboardResponseBody::Dashboard) };
    inline CreateDashboardResponseBody::Dashboard getDashboard() { DARABONBA_PTR_GET(dashboard_, CreateDashboardResponseBody::Dashboard) };
    inline CreateDashboardResponseBody& setDashboard(const CreateDashboardResponseBody::Dashboard & dashboard) { DARABONBA_PTR_SET_VALUE(dashboard_, dashboard) };
    inline CreateDashboardResponseBody& setDashboard(CreateDashboardResponseBody::Dashboard && dashboard) { DARABONBA_PTR_SET_RVALUE(dashboard_, dashboard) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateDashboardResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline CreateDashboardResponseBody& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The metadata object of the created dashboard.
    shared_ptr<CreateDashboardResponseBody::Dashboard> dashboard_ {};
    // The unique identity of the request, which is used for Tracing Analysis and troubleshooting.
    shared_ptr<string> requestId_ {};
    // The initial version number generated for the newly created dashboard, which is usually 1.
    shared_ptr<string> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDASHBOARDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDASHBOARDSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class ListDashboardsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDashboardsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Dashboards, dashboards_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDashboardsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Dashboards, dashboards_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListDashboardsResponseBody() = default ;
    ListDashboardsResponseBody(const ListDashboardsResponseBody &) = default ;
    ListDashboardsResponseBody(ListDashboardsResponseBody &&) = default ;
    ListDashboardsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDashboardsResponseBody() = default ;
    ListDashboardsResponseBody& operator=(const ListDashboardsResponseBody &) = default ;
    ListDashboardsResponseBody& operator=(ListDashboardsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Dashboards : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Dashboards& obj) { 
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
      friend void from_json(const Darabonba::Json& j, Dashboards& obj) { 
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
      Dashboards() = default ;
      Dashboards(const Dashboards &) = default ;
      Dashboards(Dashboards &&) = default ;
      Dashboards(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Dashboards() = default ;
      Dashboards& operator=(const Dashboards &) = default ;
      Dashboards& operator=(Dashboards &&) = default ;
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
      inline Dashboards& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Dashboards& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline Dashboards& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline int64_t getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, 0L) };
      inline Dashboards& setGmtModified(int64_t gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // latestVersion Field Functions 
      bool hasLatestVersion() const { return this->latestVersion_ != nullptr;};
      void deleteLatestVersion() { this->latestVersion_ = nullptr;};
      inline string getLatestVersion() const { DARABONBA_PTR_GET_DEFAULT(latestVersion_, "") };
      inline Dashboards& setLatestVersion(string latestVersion) { DARABONBA_PTR_SET_VALUE(latestVersion_, latestVersion) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Dashboards& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // permission Field Functions 
      bool hasPermission() const { return this->permission_ != nullptr;};
      void deletePermission() { this->permission_ = nullptr;};
      inline string getPermission() const { DARABONBA_PTR_GET_DEFAULT(permission_, "") };
      inline Dashboards& setPermission(string permission) { DARABONBA_PTR_SET_VALUE(permission_, permission) };


      // publishedVersion Field Functions 
      bool hasPublishedVersion() const { return this->publishedVersion_ != nullptr;};
      void deletePublishedVersion() { this->publishedVersion_ = nullptr;};
      inline string getPublishedVersion() const { DARABONBA_PTR_GET_DEFAULT(publishedVersion_, "") };
      inline Dashboards& setPublishedVersion(string publishedVersion) { DARABONBA_PTR_SET_VALUE(publishedVersion_, publishedVersion) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline string getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, "") };
      inline Dashboards& setRevision(string revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // thumbnailUrl Field Functions 
      bool hasThumbnailUrl() const { return this->thumbnailUrl_ != nullptr;};
      void deleteThumbnailUrl() { this->thumbnailUrl_ = nullptr;};
      inline string getThumbnailUrl() const { DARABONBA_PTR_GET_DEFAULT(thumbnailUrl_, "") };
      inline Dashboards& setThumbnailUrl(string thumbnailUrl) { DARABONBA_PTR_SET_VALUE(thumbnailUrl_, thumbnailUrl) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Dashboards& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    protected:
      // The unique identifier of the dashboard.
      shared_ptr<string> dashboardId_ {};
      // The description of the dashboard. The length cannot exceed 2,000 characters. If not set, an empty string is returned.
      shared_ptr<string> description_ {};
      // The time when the dashboard was created. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtCreate_ {};
      // The time when the dashboard was last modified. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtModified_ {};
      // The latest saved version number of the dashboard. It monotonically increases starting from 1.
      shared_ptr<string> latestVersion_ {};
      // The URL name of the dashboard. It must be unique within the same tenant and can contain only lowercase letters, digits, underscores, and hyphens. The length must be 1 to 128 characters.
      shared_ptr<string> name_ {};
      // The permission level of the current caller for the dashboard. Valid values: `OWNER` (owner, including override rights for the primary account administrator), `EDIT` (editable), and `READ` (read-only).
      shared_ptr<string> permission_ {};
      // The currently published version number. This field is not returned if no version has been published.
      shared_ptr<string> publishedVersion_ {};
      // The concurrency control version number of the dashboard (opaque string). You must pass this value exactly as `ExpectedRevision` when performing subsequent write operations.
      shared_ptr<string> revision_ {};
      // The temporary signed access URL for the dashboard thumbnail (WebP image, recommended size 1200×630, no pixel size limit enforced by the server). This field is not returned if the thumbnail has not been generated. In the list, `READ` permission only retrieves the thumbnail of the published version, while `OWNER` or `EDIT` permission prioritizes the latest version and falls back to the published version if the thumbnail is missing.
      shared_ptr<string> thumbnailUrl_ {};
      // The display title of the dashboard. The length must be 1 to 128 characters.
      shared_ptr<string> title_ {};
    };

    virtual bool empty() const override { return this->dashboards_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // dashboards Field Functions 
    bool hasDashboards() const { return this->dashboards_ != nullptr;};
    void deleteDashboards() { this->dashboards_ = nullptr;};
    inline const vector<ListDashboardsResponseBody::Dashboards> & getDashboards() const { DARABONBA_PTR_GET_CONST(dashboards_, vector<ListDashboardsResponseBody::Dashboards>) };
    inline vector<ListDashboardsResponseBody::Dashboards> getDashboards() { DARABONBA_PTR_GET(dashboards_, vector<ListDashboardsResponseBody::Dashboards>) };
    inline ListDashboardsResponseBody& setDashboards(const vector<ListDashboardsResponseBody::Dashboards> & dashboards) { DARABONBA_PTR_SET_VALUE(dashboards_, dashboards) };
    inline ListDashboardsResponseBody& setDashboards(vector<ListDashboardsResponseBody::Dashboards> && dashboards) { DARABONBA_PTR_SET_RVALUE(dashboards_, dashboards) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDashboardsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDashboardsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDashboardsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of metadata for accessible dashboards on the current page.
    shared_ptr<vector<ListDashboardsResponseBody::Dashboards>> dashboards_ {};
    // The actual maximum number of results per page applied in this query.
    shared_ptr<int32_t> maxResults_ {};
    // The opaque pagination token required to query the next page. This field is empty or not returned when the last page is reached.
    shared_ptr<string> nextToken_ {};
    // The unique identity of the request, used for tracing and troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif

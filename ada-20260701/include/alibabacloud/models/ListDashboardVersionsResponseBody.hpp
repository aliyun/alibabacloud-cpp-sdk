// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDASHBOARDVERSIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDASHBOARDVERSIONSRESPONSEBODY_HPP_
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
  class ListDashboardVersionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDashboardVersionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Versions, versions_);
    };
    friend void from_json(const Darabonba::Json& j, ListDashboardVersionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Versions, versions_);
    };
    ListDashboardVersionsResponseBody() = default ;
    ListDashboardVersionsResponseBody(const ListDashboardVersionsResponseBody &) = default ;
    ListDashboardVersionsResponseBody(ListDashboardVersionsResponseBody &&) = default ;
    ListDashboardVersionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDashboardVersionsResponseBody() = default ;
    ListDashboardVersionsResponseBody& operator=(const ListDashboardVersionsResponseBody &) = default ;
    ListDashboardVersionsResponseBody& operator=(ListDashboardVersionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Versions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Versions& obj) { 
        DARABONBA_PTR_TO_JSON(ChangeOrigin, changeOrigin_);
        DARABONBA_PTR_TO_JSON(CommitMessage, commitMessage_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(RestoredFromVersion, restoredFromVersion_);
        DARABONBA_PTR_TO_JSON(Version, version_);
      };
      friend void from_json(const Darabonba::Json& j, Versions& obj) { 
        DARABONBA_PTR_FROM_JSON(ChangeOrigin, changeOrigin_);
        DARABONBA_PTR_FROM_JSON(CommitMessage, commitMessage_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(RestoredFromVersion, restoredFromVersion_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
      };
      Versions() = default ;
      Versions(const Versions &) = default ;
      Versions(Versions &&) = default ;
      Versions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Versions() = default ;
      Versions& operator=(const Versions &) = default ;
      Versions& operator=(Versions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->changeOrigin_ == nullptr
        && this->commitMessage_ == nullptr && this->gmtCreate_ == nullptr && this->restoredFromVersion_ == nullptr && this->version_ == nullptr; };
      // changeOrigin Field Functions 
      bool hasChangeOrigin() const { return this->changeOrigin_ != nullptr;};
      void deleteChangeOrigin() { this->changeOrigin_ = nullptr;};
      inline string getChangeOrigin() const { DARABONBA_PTR_GET_DEFAULT(changeOrigin_, "") };
      inline Versions& setChangeOrigin(string changeOrigin) { DARABONBA_PTR_SET_VALUE(changeOrigin_, changeOrigin) };


      // commitMessage Field Functions 
      bool hasCommitMessage() const { return this->commitMessage_ != nullptr;};
      void deleteCommitMessage() { this->commitMessage_ = nullptr;};
      inline string getCommitMessage() const { DARABONBA_PTR_GET_DEFAULT(commitMessage_, "") };
      inline Versions& setCommitMessage(string commitMessage) { DARABONBA_PTR_SET_VALUE(commitMessage_, commitMessage) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline Versions& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // restoredFromVersion Field Functions 
      bool hasRestoredFromVersion() const { return this->restoredFromVersion_ != nullptr;};
      void deleteRestoredFromVersion() { this->restoredFromVersion_ = nullptr;};
      inline string getRestoredFromVersion() const { DARABONBA_PTR_GET_DEFAULT(restoredFromVersion_, "") };
      inline Versions& setRestoredFromVersion(string restoredFromVersion) { DARABONBA_PTR_SET_VALUE(restoredFromVersion_, restoredFromVersion) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline Versions& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // The source of the version change. Valid values: `AI` and `MANUAL`.
      shared_ptr<string> changeOrigin_ {};
      // The commit message entered when saving this version. If no message was entered, this field is empty or not returned.
      shared_ptr<string> commitMessage_ {};
      // The time when the version was created. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtCreate_ {};
      // The source version number from which this version was restored, if it was generated by restoring a historical version. Otherwise, this field is empty or not returned.
      shared_ptr<string> restoredFromVersion_ {};
      // The version number of the dashboard, which monotonically increases starting from 1.
      shared_ptr<string> version_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->versions_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDashboardVersionsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDashboardVersionsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDashboardVersionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // versions Field Functions 
    bool hasVersions() const { return this->versions_ != nullptr;};
    void deleteVersions() { this->versions_ = nullptr;};
    inline const vector<ListDashboardVersionsResponseBody::Versions> & getVersions() const { DARABONBA_PTR_GET_CONST(versions_, vector<ListDashboardVersionsResponseBody::Versions>) };
    inline vector<ListDashboardVersionsResponseBody::Versions> getVersions() { DARABONBA_PTR_GET(versions_, vector<ListDashboardVersionsResponseBody::Versions>) };
    inline ListDashboardVersionsResponseBody& setVersions(const vector<ListDashboardVersionsResponseBody::Versions> & versions) { DARABONBA_PTR_SET_VALUE(versions_, versions) };
    inline ListDashboardVersionsResponseBody& setVersions(vector<ListDashboardVersionsResponseBody::Versions> && versions) { DARABONBA_PTR_SET_RVALUE(versions_, versions) };


  protected:
    // The actual maximum number of results per page that takes effect in this query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token required to query the next page. If the last page is reached, this field is empty or not returned.
    shared_ptr<string> nextToken_ {};
    // The unique identity of the request, used for Tracing Analysis and troubleshooting.
    shared_ptr<string> requestId_ {};
    // The list of historical version summaries for the dashboard, sorted in descending order of version number.
    shared_ptr<vector<ListDashboardVersionsResponseBody::Versions>> versions_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEUNUSUALDESKTOPUSERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEUNUSUALDESKTOPUSERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class DescribeUnusualDesktopUserResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeUnusualDesktopUserResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(UnusualDesktopUsers, unusualDesktopUsers_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeUnusualDesktopUserResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(UnusualDesktopUsers, unusualDesktopUsers_);
    };
    DescribeUnusualDesktopUserResponseBody() = default ;
    DescribeUnusualDesktopUserResponseBody(const DescribeUnusualDesktopUserResponseBody &) = default ;
    DescribeUnusualDesktopUserResponseBody(DescribeUnusualDesktopUserResponseBody &&) = default ;
    DescribeUnusualDesktopUserResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeUnusualDesktopUserResponseBody() = default ;
    DescribeUnusualDesktopUserResponseBody& operator=(const DescribeUnusualDesktopUserResponseBody &) = default ;
    DescribeUnusualDesktopUserResponseBody& operator=(DescribeUnusualDesktopUserResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class UnusualDesktopUsers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UnusualDesktopUsers& obj) { 
        DARABONBA_PTR_TO_JSON(OfficeSiteId, officeSiteId_);
        DARABONBA_PTR_TO_JSON(OfficeSiteName, officeSiteName_);
        DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_TO_JSON(ResourceName, resourceName_);
        DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_TO_JSON(UnusualUser, unusualUser_);
      };
      friend void from_json(const Darabonba::Json& j, UnusualDesktopUsers& obj) { 
        DARABONBA_PTR_FROM_JSON(OfficeSiteId, officeSiteId_);
        DARABONBA_PTR_FROM_JSON(OfficeSiteName, officeSiteName_);
        DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_FROM_JSON(ResourceName, resourceName_);
        DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_FROM_JSON(UnusualUser, unusualUser_);
      };
      UnusualDesktopUsers() = default ;
      UnusualDesktopUsers(const UnusualDesktopUsers &) = default ;
      UnusualDesktopUsers(UnusualDesktopUsers &&) = default ;
      UnusualDesktopUsers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UnusualDesktopUsers() = default ;
      UnusualDesktopUsers& operator=(const UnusualDesktopUsers &) = default ;
      UnusualDesktopUsers& operator=(UnusualDesktopUsers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->officeSiteId_ == nullptr
        && this->officeSiteName_ == nullptr && this->resourceId_ == nullptr && this->resourceName_ == nullptr && this->resourceType_ == nullptr && this->unusualUser_ == nullptr; };
      // officeSiteId Field Functions 
      bool hasOfficeSiteId() const { return this->officeSiteId_ != nullptr;};
      void deleteOfficeSiteId() { this->officeSiteId_ = nullptr;};
      inline string getOfficeSiteId() const { DARABONBA_PTR_GET_DEFAULT(officeSiteId_, "") };
      inline UnusualDesktopUsers& setOfficeSiteId(string officeSiteId) { DARABONBA_PTR_SET_VALUE(officeSiteId_, officeSiteId) };


      // officeSiteName Field Functions 
      bool hasOfficeSiteName() const { return this->officeSiteName_ != nullptr;};
      void deleteOfficeSiteName() { this->officeSiteName_ = nullptr;};
      inline string getOfficeSiteName() const { DARABONBA_PTR_GET_DEFAULT(officeSiteName_, "") };
      inline UnusualDesktopUsers& setOfficeSiteName(string officeSiteName) { DARABONBA_PTR_SET_VALUE(officeSiteName_, officeSiteName) };


      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline UnusualDesktopUsers& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      // resourceName Field Functions 
      bool hasResourceName() const { return this->resourceName_ != nullptr;};
      void deleteResourceName() { this->resourceName_ = nullptr;};
      inline string getResourceName() const { DARABONBA_PTR_GET_DEFAULT(resourceName_, "") };
      inline UnusualDesktopUsers& setResourceName(string resourceName) { DARABONBA_PTR_SET_VALUE(resourceName_, resourceName) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline UnusualDesktopUsers& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


      // unusualUser Field Functions 
      bool hasUnusualUser() const { return this->unusualUser_ != nullptr;};
      void deleteUnusualUser() { this->unusualUser_ = nullptr;};
      inline string getUnusualUser() const { DARABONBA_PTR_GET_DEFAULT(unusualUser_, "") };
      inline UnusualDesktopUsers& setUnusualUser(string unusualUser) { DARABONBA_PTR_SET_VALUE(unusualUser_, unusualUser) };


    protected:
      // The workspace ID.
      shared_ptr<string> officeSiteId_ {};
      // The workspace name.
      shared_ptr<string> officeSiteName_ {};
      // The resource ID, which is the cloud desktop ID or cloud desktop pool ID.
      shared_ptr<string> resourceId_ {};
      // The resource name, which is the cloud desktop name or cloud desktop pool name.
      shared_ptr<string> resourceName_ {};
      // The resource type. A value of desktop indicates a cloud desktop, and a value of desktopGroup indicates a cloud desktop pool.
      shared_ptr<string> resourceType_ {};
      // The name of the unavailable AD domain account.
      shared_ptr<string> unusualUser_ {};
    };

    virtual bool empty() const override { return this->nextToken_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr && this->unusualDesktopUsers_ == nullptr; };
    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeUnusualDesktopUserResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeUnusualDesktopUserResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeUnusualDesktopUserResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // unusualDesktopUsers Field Functions 
    bool hasUnusualDesktopUsers() const { return this->unusualDesktopUsers_ != nullptr;};
    void deleteUnusualDesktopUsers() { this->unusualDesktopUsers_ = nullptr;};
    inline const vector<DescribeUnusualDesktopUserResponseBody::UnusualDesktopUsers> & getUnusualDesktopUsers() const { DARABONBA_PTR_GET_CONST(unusualDesktopUsers_, vector<DescribeUnusualDesktopUserResponseBody::UnusualDesktopUsers>) };
    inline vector<DescribeUnusualDesktopUserResponseBody::UnusualDesktopUsers> getUnusualDesktopUsers() { DARABONBA_PTR_GET(unusualDesktopUsers_, vector<DescribeUnusualDesktopUserResponseBody::UnusualDesktopUsers>) };
    inline DescribeUnusualDesktopUserResponseBody& setUnusualDesktopUsers(const vector<DescribeUnusualDesktopUserResponseBody::UnusualDesktopUsers> & unusualDesktopUsers) { DARABONBA_PTR_SET_VALUE(unusualDesktopUsers_, unusualDesktopUsers) };
    inline DescribeUnusualDesktopUserResponseBody& setUnusualDesktopUsers(vector<DescribeUnusualDesktopUserResponseBody::UnusualDesktopUsers> && unusualDesktopUsers) { DARABONBA_PTR_SET_RVALUE(unusualDesktopUsers_, unusualDesktopUsers) };


  protected:
    // The token used to start the next query. If this parameter is empty, no more results are available.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of query results.
    shared_ptr<int32_t> totalCount_ {};
    // The list of resources associated with unavailable AD domain accounts, including the resource ID, name, workspace information, and the names of the unavailable AD domain accounts.
    shared_ptr<vector<DescribeUnusualDesktopUserResponseBody::UnusualDesktopUsers>> unusualDesktopUsers_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAPPLICATIONASSIGNMENTSFORPRINCIPALRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAPPLICATIONASSIGNMENTSFORPRINCIPALRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class ListApplicationAssignmentsForPrincipalResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListApplicationAssignmentsForPrincipalResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ApplicationAssignment, applicationAssignment_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListApplicationAssignmentsForPrincipalResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplicationAssignment, applicationAssignment_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListApplicationAssignmentsForPrincipalResponseBody() = default ;
    ListApplicationAssignmentsForPrincipalResponseBody(const ListApplicationAssignmentsForPrincipalResponseBody &) = default ;
    ListApplicationAssignmentsForPrincipalResponseBody(ListApplicationAssignmentsForPrincipalResponseBody &&) = default ;
    ListApplicationAssignmentsForPrincipalResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListApplicationAssignmentsForPrincipalResponseBody() = default ;
    ListApplicationAssignmentsForPrincipalResponseBody& operator=(const ListApplicationAssignmentsForPrincipalResponseBody &) = default ;
    ListApplicationAssignmentsForPrincipalResponseBody& operator=(ListApplicationAssignmentsForPrincipalResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ApplicationAssignment : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ApplicationAssignment& obj) { 
        DARABONBA_PTR_TO_JSON(ApplicationAssignmentInfo, applicationAssignmentInfo_);
      };
      friend void from_json(const Darabonba::Json& j, ApplicationAssignment& obj) { 
        DARABONBA_PTR_FROM_JSON(ApplicationAssignmentInfo, applicationAssignmentInfo_);
      };
      ApplicationAssignment() = default ;
      ApplicationAssignment(const ApplicationAssignment &) = default ;
      ApplicationAssignment(ApplicationAssignment &&) = default ;
      ApplicationAssignment(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ApplicationAssignment() = default ;
      ApplicationAssignment& operator=(const ApplicationAssignment &) = default ;
      ApplicationAssignment& operator=(ApplicationAssignment &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ApplicationAssignmentInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ApplicationAssignmentInfo& obj) { 
          DARABONBA_PTR_TO_JSON(AppId, appId_);
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(PrincipalName, principalName_);
          DARABONBA_PTR_TO_JSON(PrincipalType, principalType_);
        };
        friend void from_json(const Darabonba::Json& j, ApplicationAssignmentInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(AppId, appId_);
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(PrincipalName, principalName_);
          DARABONBA_PTR_FROM_JSON(PrincipalType, principalType_);
        };
        ApplicationAssignmentInfo() = default ;
        ApplicationAssignmentInfo(const ApplicationAssignmentInfo &) = default ;
        ApplicationAssignmentInfo(ApplicationAssignmentInfo &&) = default ;
        ApplicationAssignmentInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ApplicationAssignmentInfo() = default ;
        ApplicationAssignmentInfo& operator=(const ApplicationAssignmentInfo &) = default ;
        ApplicationAssignmentInfo& operator=(ApplicationAssignmentInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->appId_ == nullptr
        && this->createTime_ == nullptr && this->principalName_ == nullptr && this->principalType_ == nullptr; };
        // appId Field Functions 
        bool hasAppId() const { return this->appId_ != nullptr;};
        void deleteAppId() { this->appId_ = nullptr;};
        inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
        inline ApplicationAssignmentInfo& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline ApplicationAssignmentInfo& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // principalName Field Functions 
        bool hasPrincipalName() const { return this->principalName_ != nullptr;};
        void deletePrincipalName() { this->principalName_ = nullptr;};
        inline string getPrincipalName() const { DARABONBA_PTR_GET_DEFAULT(principalName_, "") };
        inline ApplicationAssignmentInfo& setPrincipalName(string principalName) { DARABONBA_PTR_SET_VALUE(principalName_, principalName) };


        // principalType Field Functions 
        bool hasPrincipalType() const { return this->principalType_ != nullptr;};
        void deletePrincipalType() { this->principalType_ = nullptr;};
        inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
        inline ApplicationAssignmentInfo& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


      protected:
        shared_ptr<string> appId_ {};
        shared_ptr<string> createTime_ {};
        shared_ptr<string> principalName_ {};
        shared_ptr<string> principalType_ {};
      };

      virtual bool empty() const override { return this->applicationAssignmentInfo_ == nullptr; };
      // applicationAssignmentInfo Field Functions 
      bool hasApplicationAssignmentInfo() const { return this->applicationAssignmentInfo_ != nullptr;};
      void deleteApplicationAssignmentInfo() { this->applicationAssignmentInfo_ = nullptr;};
      inline const vector<ApplicationAssignment::ApplicationAssignmentInfo> & getApplicationAssignmentInfo() const { DARABONBA_PTR_GET_CONST(applicationAssignmentInfo_, vector<ApplicationAssignment::ApplicationAssignmentInfo>) };
      inline vector<ApplicationAssignment::ApplicationAssignmentInfo> getApplicationAssignmentInfo() { DARABONBA_PTR_GET(applicationAssignmentInfo_, vector<ApplicationAssignment::ApplicationAssignmentInfo>) };
      inline ApplicationAssignment& setApplicationAssignmentInfo(const vector<ApplicationAssignment::ApplicationAssignmentInfo> & applicationAssignmentInfo) { DARABONBA_PTR_SET_VALUE(applicationAssignmentInfo_, applicationAssignmentInfo) };
      inline ApplicationAssignment& setApplicationAssignmentInfo(vector<ApplicationAssignment::ApplicationAssignmentInfo> && applicationAssignmentInfo) { DARABONBA_PTR_SET_RVALUE(applicationAssignmentInfo_, applicationAssignmentInfo) };


    protected:
      shared_ptr<vector<ApplicationAssignment::ApplicationAssignmentInfo>> applicationAssignmentInfo_ {};
    };

    virtual bool empty() const override { return this->applicationAssignment_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // applicationAssignment Field Functions 
    bool hasApplicationAssignment() const { return this->applicationAssignment_ != nullptr;};
    void deleteApplicationAssignment() { this->applicationAssignment_ = nullptr;};
    inline const ListApplicationAssignmentsForPrincipalResponseBody::ApplicationAssignment & getApplicationAssignment() const { DARABONBA_PTR_GET_CONST(applicationAssignment_, ListApplicationAssignmentsForPrincipalResponseBody::ApplicationAssignment) };
    inline ListApplicationAssignmentsForPrincipalResponseBody::ApplicationAssignment getApplicationAssignment() { DARABONBA_PTR_GET(applicationAssignment_, ListApplicationAssignmentsForPrincipalResponseBody::ApplicationAssignment) };
    inline ListApplicationAssignmentsForPrincipalResponseBody& setApplicationAssignment(const ListApplicationAssignmentsForPrincipalResponseBody::ApplicationAssignment & applicationAssignment) { DARABONBA_PTR_SET_VALUE(applicationAssignment_, applicationAssignment) };
    inline ListApplicationAssignmentsForPrincipalResponseBody& setApplicationAssignment(ListApplicationAssignmentsForPrincipalResponseBody::ApplicationAssignment && applicationAssignment) { DARABONBA_PTR_SET_RVALUE(applicationAssignment_, applicationAssignment) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListApplicationAssignmentsForPrincipalResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListApplicationAssignmentsForPrincipalResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListApplicationAssignmentsForPrincipalResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<ListApplicationAssignmentsForPrincipalResponseBody::ApplicationAssignment> applicationAssignment_ {};
    // The maximum number of results per page.
    shared_ptr<int32_t> maxResults_ {};
    // This parameter is returned only when the results are truncated. To retrieve the remaining results, use the NextToken value in the subsequent call.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif

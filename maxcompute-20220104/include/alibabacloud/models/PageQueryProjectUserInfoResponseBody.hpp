// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PAGEQUERYPROJECTUSERINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_PAGEQUERYPROJECTUSERINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class PageQueryProjectUserInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PageQueryProjectUserInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, PageQueryProjectUserInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    PageQueryProjectUserInfoResponseBody() = default ;
    PageQueryProjectUserInfoResponseBody(const PageQueryProjectUserInfoResponseBody &) = default ;
    PageQueryProjectUserInfoResponseBody(PageQueryProjectUserInfoResponseBody &&) = default ;
    PageQueryProjectUserInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PageQueryProjectUserInfoResponseBody() = default ;
    PageQueryProjectUserInfoResponseBody& operator=(const PageQueryProjectUserInfoResponseBody &) = default ;
    PageQueryProjectUserInfoResponseBody& operator=(PageQueryProjectUserInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(projectUserInfoList, projectUserInfoList_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(projectUserInfoList, projectUserInfoList_);
        DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ProjectUserInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProjectUserInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(accountType, accountType_);
          DARABONBA_PTR_TO_JSON(displayName, displayName_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(securityLevel, securityLevel_);
        };
        friend void from_json(const Darabonba::Json& j, ProjectUserInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(accountType, accountType_);
          DARABONBA_PTR_FROM_JSON(displayName, displayName_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(securityLevel, securityLevel_);
        };
        ProjectUserInfoList() = default ;
        ProjectUserInfoList(const ProjectUserInfoList &) = default ;
        ProjectUserInfoList(ProjectUserInfoList &&) = default ;
        ProjectUserInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProjectUserInfoList() = default ;
        ProjectUserInfoList& operator=(const ProjectUserInfoList &) = default ;
        ProjectUserInfoList& operator=(ProjectUserInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->accountType_ == nullptr
        && this->displayName_ == nullptr && this->id_ == nullptr && this->name_ == nullptr && this->securityLevel_ == nullptr; };
        // accountType Field Functions 
        bool hasAccountType() const { return this->accountType_ != nullptr;};
        void deleteAccountType() { this->accountType_ = nullptr;};
        inline string getAccountType() const { DARABONBA_PTR_GET_DEFAULT(accountType_, "") };
        inline ProjectUserInfoList& setAccountType(string accountType) { DARABONBA_PTR_SET_VALUE(accountType_, accountType) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline ProjectUserInfoList& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline ProjectUserInfoList& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ProjectUserInfoList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // securityLevel Field Functions 
        bool hasSecurityLevel() const { return this->securityLevel_ != nullptr;};
        void deleteSecurityLevel() { this->securityLevel_ = nullptr;};
        inline int32_t getSecurityLevel() const { DARABONBA_PTR_GET_DEFAULT(securityLevel_, 0) };
        inline ProjectUserInfoList& setSecurityLevel(int32_t securityLevel) { DARABONBA_PTR_SET_VALUE(securityLevel_, securityLevel) };


      protected:
        // The account type. sub indicates a RAM user, customer indicates an Alibaba Cloud account, and AssumedRoleUser indicates a temporary role identity.
        shared_ptr<string> accountType_ {};
        // The display name in the user profile. This field may not be returned if the profile is unavailable.
        shared_ptr<string> displayName_ {};
        // The user ID of the project member.
        shared_ptr<string> id_ {};
        // The name of the user in the project.
        shared_ptr<string> name_ {};
        // The project security level returned in the current list. If not set, 0 is returned.
        shared_ptr<int32_t> securityLevel_ {};
      };

      virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->projectUserInfoList_ == nullptr && this->totalCount_ == nullptr; };
      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
      inline Data& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
      inline Data& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // projectUserInfoList Field Functions 
      bool hasProjectUserInfoList() const { return this->projectUserInfoList_ != nullptr;};
      void deleteProjectUserInfoList() { this->projectUserInfoList_ = nullptr;};
      inline const vector<Data::ProjectUserInfoList> & getProjectUserInfoList() const { DARABONBA_PTR_GET_CONST(projectUserInfoList_, vector<Data::ProjectUserInfoList>) };
      inline vector<Data::ProjectUserInfoList> getProjectUserInfoList() { DARABONBA_PTR_GET(projectUserInfoList_, vector<Data::ProjectUserInfoList>) };
      inline Data& setProjectUserInfoList(const vector<Data::ProjectUserInfoList> & projectUserInfoList) { DARABONBA_PTR_SET_VALUE(projectUserInfoList_, projectUserInfoList) };
      inline Data& setProjectUserInfoList(vector<Data::ProjectUserInfoList> && projectUserInfoList) { DARABONBA_PTR_SET_RVALUE(projectUserInfoList_, projectUserInfoList) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
      inline Data& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The page number of the current query.
      shared_ptr<int64_t> pageNumber_ {};
      // The number of entries per page requested.
      shared_ptr<int64_t> pageSize_ {};
      // The list of members on the current page.
      shared_ptr<vector<Data::ProjectUserInfoList>> projectUserInfoList_ {};
      // The total number of members that meet the filter conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const PageQueryProjectUserInfoResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, PageQueryProjectUserInfoResponseBody::Data) };
    inline PageQueryProjectUserInfoResponseBody::Data getData() { DARABONBA_PTR_GET(data_, PageQueryProjectUserInfoResponseBody::Data) };
    inline PageQueryProjectUserInfoResponseBody& setData(const PageQueryProjectUserInfoResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline PageQueryProjectUserInfoResponseBody& setData(PageQueryProjectUserInfoResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline PageQueryProjectUserInfoResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline PageQueryProjectUserInfoResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline PageQueryProjectUserInfoResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline PageQueryProjectUserInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The project members and pagination information returned based on the filter conditions.
    shared_ptr<PageQueryProjectUserInfoResponseBody::Data> data_ {};
    // The error code returned when the call fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the call fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code returned for an error response. The example indicates a parameter validation failure.
    shared_ptr<int32_t> httpCode_ {};
    // The ID of the request. You can use the request ID to query logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

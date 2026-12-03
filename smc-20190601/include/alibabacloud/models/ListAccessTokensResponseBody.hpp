// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTACCESSTOKENSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTACCESSTOKENSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Smc20190601
{
namespace Models
{
  class ListAccessTokensResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAccessTokensResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessTokens, accessTokens_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListAccessTokensResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessTokens, accessTokens_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListAccessTokensResponseBody() = default ;
    ListAccessTokensResponseBody(const ListAccessTokensResponseBody &) = default ;
    ListAccessTokensResponseBody(ListAccessTokensResponseBody &&) = default ;
    ListAccessTokensResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAccessTokensResponseBody() = default ;
    ListAccessTokensResponseBody& operator=(const ListAccessTokensResponseBody &) = default ;
    ListAccessTokensResponseBody& operator=(ListAccessTokensResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AccessTokens : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AccessTokens& obj) { 
        DARABONBA_PTR_TO_JSON(AccessToken, accessToken_);
      };
      friend void from_json(const Darabonba::Json& j, AccessTokens& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessToken, accessToken_);
      };
      AccessTokens() = default ;
      AccessTokens(const AccessTokens &) = default ;
      AccessTokens(AccessTokens &&) = default ;
      AccessTokens(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AccessTokens() = default ;
      AccessTokens& operator=(const AccessTokens &) = default ;
      AccessTokens& operator=(AccessTokens &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class AccessToken : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AccessToken& obj) { 
          DARABONBA_PTR_TO_JSON(AccessTokenId, accessTokenId_);
          DARABONBA_PTR_TO_JSON(Count, count_);
          DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(RegisteredCount, registeredCount_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(TimeToLiveInDays, timeToLiveInDays_);
        };
        friend void from_json(const Darabonba::Json& j, AccessToken& obj) { 
          DARABONBA_PTR_FROM_JSON(AccessTokenId, accessTokenId_);
          DARABONBA_PTR_FROM_JSON(Count, count_);
          DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(RegisteredCount, registeredCount_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(TimeToLiveInDays, timeToLiveInDays_);
        };
        AccessToken() = default ;
        AccessToken(const AccessToken &) = default ;
        AccessToken(AccessToken &&) = default ;
        AccessToken(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AccessToken() = default ;
        AccessToken& operator=(const AccessToken &) = default ;
        AccessToken& operator=(AccessToken &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->accessTokenId_ == nullptr
        && this->count_ == nullptr && this->creationTime_ == nullptr && this->description_ == nullptr && this->name_ == nullptr && this->registeredCount_ == nullptr
        && this->status_ == nullptr && this->timeToLiveInDays_ == nullptr; };
        // accessTokenId Field Functions 
        bool hasAccessTokenId() const { return this->accessTokenId_ != nullptr;};
        void deleteAccessTokenId() { this->accessTokenId_ = nullptr;};
        inline string getAccessTokenId() const { DARABONBA_PTR_GET_DEFAULT(accessTokenId_, "") };
        inline AccessToken& setAccessTokenId(string accessTokenId) { DARABONBA_PTR_SET_VALUE(accessTokenId_, accessTokenId) };


        // count Field Functions 
        bool hasCount() const { return this->count_ != nullptr;};
        void deleteCount() { this->count_ = nullptr;};
        inline string getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, "") };
        inline AccessToken& setCount(string count) { DARABONBA_PTR_SET_VALUE(count_, count) };


        // creationTime Field Functions 
        bool hasCreationTime() const { return this->creationTime_ != nullptr;};
        void deleteCreationTime() { this->creationTime_ = nullptr;};
        inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
        inline AccessToken& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline AccessToken& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline AccessToken& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // registeredCount Field Functions 
        bool hasRegisteredCount() const { return this->registeredCount_ != nullptr;};
        void deleteRegisteredCount() { this->registeredCount_ = nullptr;};
        inline string getRegisteredCount() const { DARABONBA_PTR_GET_DEFAULT(registeredCount_, "") };
        inline AccessToken& setRegisteredCount(string registeredCount) { DARABONBA_PTR_SET_VALUE(registeredCount_, registeredCount) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline AccessToken& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // timeToLiveInDays Field Functions 
        bool hasTimeToLiveInDays() const { return this->timeToLiveInDays_ != nullptr;};
        void deleteTimeToLiveInDays() { this->timeToLiveInDays_ = nullptr;};
        inline string getTimeToLiveInDays() const { DARABONBA_PTR_GET_DEFAULT(timeToLiveInDays_, "") };
        inline AccessToken& setTimeToLiveInDays(string timeToLiveInDays) { DARABONBA_PTR_SET_VALUE(timeToLiveInDays_, timeToLiveInDays) };


      protected:
        shared_ptr<string> accessTokenId_ {};
        shared_ptr<string> count_ {};
        shared_ptr<string> creationTime_ {};
        shared_ptr<string> description_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> registeredCount_ {};
        shared_ptr<string> status_ {};
        shared_ptr<string> timeToLiveInDays_ {};
      };

      virtual bool empty() const override { return this->accessToken_ == nullptr; };
      // accessToken Field Functions 
      bool hasAccessToken() const { return this->accessToken_ != nullptr;};
      void deleteAccessToken() { this->accessToken_ = nullptr;};
      inline const vector<AccessTokens::AccessToken> & getAccessToken() const { DARABONBA_PTR_GET_CONST(accessToken_, vector<AccessTokens::AccessToken>) };
      inline vector<AccessTokens::AccessToken> getAccessToken() { DARABONBA_PTR_GET(accessToken_, vector<AccessTokens::AccessToken>) };
      inline AccessTokens& setAccessToken(const vector<AccessTokens::AccessToken> & accessToken) { DARABONBA_PTR_SET_VALUE(accessToken_, accessToken) };
      inline AccessTokens& setAccessToken(vector<AccessTokens::AccessToken> && accessToken) { DARABONBA_PTR_SET_RVALUE(accessToken_, accessToken) };


    protected:
      shared_ptr<vector<AccessTokens::AccessToken>> accessToken_ {};
    };

    virtual bool empty() const override { return this->accessTokens_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // accessTokens Field Functions 
    bool hasAccessTokens() const { return this->accessTokens_ != nullptr;};
    void deleteAccessTokens() { this->accessTokens_ = nullptr;};
    inline const ListAccessTokensResponseBody::AccessTokens & getAccessTokens() const { DARABONBA_PTR_GET_CONST(accessTokens_, ListAccessTokensResponseBody::AccessTokens) };
    inline ListAccessTokensResponseBody::AccessTokens getAccessTokens() { DARABONBA_PTR_GET(accessTokens_, ListAccessTokensResponseBody::AccessTokens) };
    inline ListAccessTokensResponseBody& setAccessTokens(const ListAccessTokensResponseBody::AccessTokens & accessTokens) { DARABONBA_PTR_SET_VALUE(accessTokens_, accessTokens) };
    inline ListAccessTokensResponseBody& setAccessTokens(ListAccessTokensResponseBody::AccessTokens && accessTokens) { DARABONBA_PTR_SET_RVALUE(accessTokens_, accessTokens) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListAccessTokensResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAccessTokensResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAccessTokensResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListAccessTokensResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    shared_ptr<ListAccessTokensResponseBody::AccessTokens> accessTokens_ {};
    // The number of entries per page. Valid values:
    // 
    // - 10
    // - 20
    // - 50
    // 
    // Default value: 20.
    shared_ptr<int32_t> pageNumber_ {};
    // The current page number.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of migration sources.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Smc20190601
#endif

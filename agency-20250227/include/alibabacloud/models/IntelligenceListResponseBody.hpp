// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INTELLIGENCELISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_INTELLIGENCELISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class IntelligenceListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const IntelligenceListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Msg, msg_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Total, total_);
    };
    friend void from_json(const Darabonba::Json& j, IntelligenceListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Msg, msg_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Total, total_);
    };
    IntelligenceListResponseBody() = default ;
    IntelligenceListResponseBody(const IntelligenceListResponseBody &) = default ;
    IntelligenceListResponseBody(IntelligenceListResponseBody &&) = default ;
    IntelligenceListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~IntelligenceListResponseBody() = default ;
    IntelligenceListResponseBody& operator=(const IntelligenceListResponseBody &) = default ;
    IntelligenceListResponseBody& operator=(IntelligenceListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PageInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Page, page_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(Total, total_);
      };
      friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Page, page_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
      };
      PageInfo() = default ;
      PageInfo(const PageInfo &) = default ;
      PageInfo(PageInfo &&) = default ;
      PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageInfo() = default ;
      PageInfo& operator=(const PageInfo &) = default ;
      PageInfo& operator=(PageInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->page_ == nullptr
        && this->pageSize_ == nullptr && this->total_ == nullptr; };
      // page Field Functions 
      bool hasPage() const { return this->page_ != nullptr;};
      void deletePage() { this->page_ = nullptr;};
      inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
      inline PageInfo& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
      inline PageInfo& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // The current page number.
      shared_ptr<int32_t> page_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of entries.
      shared_ptr<int32_t> total_ {};
    };

    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AccountName, accountName_);
        DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
        DARABONBA_PTR_TO_JSON(CustomerName, customerName_);
        DARABONBA_PTR_TO_JSON(EmployeeAccountName, employeeAccountName_);
        DARABONBA_PTR_TO_JSON(FollowDays, followDays_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(GroupId, groupId_);
        DARABONBA_PTR_TO_JSON(GroupStatus, groupStatus_);
        DARABONBA_PTR_TO_JSON(IntelligenceCount, intelligenceCount_);
        DARABONBA_PTR_TO_JSON(IntelligenceList, intelligenceList_);
        DARABONBA_PTR_TO_JSON(LatestIntelligenceTime, latestIntelligenceTime_);
        DARABONBA_PTR_TO_JSON(PartnerPk, partnerPk_);
        DARABONBA_PTR_TO_JSON(Uid, uid_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AccountName, accountName_);
        DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
        DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
        DARABONBA_PTR_FROM_JSON(EmployeeAccountName, employeeAccountName_);
        DARABONBA_PTR_FROM_JSON(FollowDays, followDays_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
        DARABONBA_PTR_FROM_JSON(GroupStatus, groupStatus_);
        DARABONBA_PTR_FROM_JSON(IntelligenceCount, intelligenceCount_);
        DARABONBA_PTR_FROM_JSON(IntelligenceList, intelligenceList_);
        DARABONBA_PTR_FROM_JSON(LatestIntelligenceTime, latestIntelligenceTime_);
        DARABONBA_PTR_FROM_JSON(PartnerPk, partnerPk_);
        DARABONBA_PTR_FROM_JSON(Uid, uid_);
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
      class IntelligenceList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const IntelligenceList& obj) { 
          DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
          DARABONBA_PTR_TO_JSON(CustomerName, customerName_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(IntelligenceId, intelligenceId_);
          DARABONBA_PTR_TO_JSON(IntelligenceName, intelligenceName_);
          DARABONBA_PTR_TO_JSON(IntelligenceStatus, intelligenceStatus_);
          DARABONBA_PTR_TO_JSON(IntelligenceType, intelligenceType_);
          DARABONBA_PTR_TO_JSON(RecommendReason, recommendReason_);
          DARABONBA_PTR_TO_JSON(Uid, uid_);
        };
        friend void from_json(const Darabonba::Json& j, IntelligenceList& obj) { 
          DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
          DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(IntelligenceId, intelligenceId_);
          DARABONBA_PTR_FROM_JSON(IntelligenceName, intelligenceName_);
          DARABONBA_PTR_FROM_JSON(IntelligenceStatus, intelligenceStatus_);
          DARABONBA_PTR_FROM_JSON(IntelligenceType, intelligenceType_);
          DARABONBA_PTR_FROM_JSON(RecommendReason, recommendReason_);
          DARABONBA_PTR_FROM_JSON(Uid, uid_);
        };
        IntelligenceList() = default ;
        IntelligenceList(const IntelligenceList &) = default ;
        IntelligenceList(IntelligenceList &&) = default ;
        IntelligenceList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~IntelligenceList() = default ;
        IntelligenceList& operator=(const IntelligenceList &) = default ;
        IntelligenceList& operator=(IntelligenceList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->businessRelationType_ == nullptr
        && this->customerName_ == nullptr && this->gmtCreate_ == nullptr && this->id_ == nullptr && this->intelligenceId_ == nullptr && this->intelligenceName_ == nullptr
        && this->intelligenceStatus_ == nullptr && this->intelligenceType_ == nullptr && this->recommendReason_ == nullptr && this->uid_ == nullptr; };
        // businessRelationType Field Functions 
        bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
        void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
        inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
        inline IntelligenceList& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


        // customerName Field Functions 
        bool hasCustomerName() const { return this->customerName_ != nullptr;};
        void deleteCustomerName() { this->customerName_ = nullptr;};
        inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
        inline IntelligenceList& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline IntelligenceList& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline IntelligenceList& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // intelligenceId Field Functions 
        bool hasIntelligenceId() const { return this->intelligenceId_ != nullptr;};
        void deleteIntelligenceId() { this->intelligenceId_ = nullptr;};
        inline string getIntelligenceId() const { DARABONBA_PTR_GET_DEFAULT(intelligenceId_, "") };
        inline IntelligenceList& setIntelligenceId(string intelligenceId) { DARABONBA_PTR_SET_VALUE(intelligenceId_, intelligenceId) };


        // intelligenceName Field Functions 
        bool hasIntelligenceName() const { return this->intelligenceName_ != nullptr;};
        void deleteIntelligenceName() { this->intelligenceName_ = nullptr;};
        inline string getIntelligenceName() const { DARABONBA_PTR_GET_DEFAULT(intelligenceName_, "") };
        inline IntelligenceList& setIntelligenceName(string intelligenceName) { DARABONBA_PTR_SET_VALUE(intelligenceName_, intelligenceName) };


        // intelligenceStatus Field Functions 
        bool hasIntelligenceStatus() const { return this->intelligenceStatus_ != nullptr;};
        void deleteIntelligenceStatus() { this->intelligenceStatus_ = nullptr;};
        inline int32_t getIntelligenceStatus() const { DARABONBA_PTR_GET_DEFAULT(intelligenceStatus_, 0) };
        inline IntelligenceList& setIntelligenceStatus(int32_t intelligenceStatus) { DARABONBA_PTR_SET_VALUE(intelligenceStatus_, intelligenceStatus) };


        // intelligenceType Field Functions 
        bool hasIntelligenceType() const { return this->intelligenceType_ != nullptr;};
        void deleteIntelligenceType() { this->intelligenceType_ = nullptr;};
        inline int32_t getIntelligenceType() const { DARABONBA_PTR_GET_DEFAULT(intelligenceType_, 0) };
        inline IntelligenceList& setIntelligenceType(int32_t intelligenceType) { DARABONBA_PTR_SET_VALUE(intelligenceType_, intelligenceType) };


        // recommendReason Field Functions 
        bool hasRecommendReason() const { return this->recommendReason_ != nullptr;};
        void deleteRecommendReason() { this->recommendReason_ = nullptr;};
        inline string getRecommendReason() const { DARABONBA_PTR_GET_DEFAULT(recommendReason_, "") };
        inline IntelligenceList& setRecommendReason(string recommendReason) { DARABONBA_PTR_SET_VALUE(recommendReason_, recommendReason) };


        // uid Field Functions 
        bool hasUid() const { return this->uid_ != nullptr;};
        void deleteUid() { this->uid_ = nullptr;};
        inline int64_t getUid() const { DARABONBA_PTR_GET_DEFAULT(uid_, 0L) };
        inline IntelligenceList& setUid(int64_t uid) { DARABONBA_PTR_SET_VALUE(uid_, uid) };


      protected:
        // The account relation type. Valid values:
        // - 1: Cloud relation.
        // - 2: MaaS relation.
        shared_ptr<int32_t> businessRelationType_ {};
        // The customer name.
        shared_ptr<string> customerName_ {};
        // The creation time.
        shared_ptr<string> gmtCreate_ {};
        // The intelligence ID.
        shared_ptr<int64_t> id_ {};
        // The original intelligence ID in the intelligence system.
        shared_ptr<string> intelligenceId_ {};
        // The intelligence name.
        shared_ptr<string> intelligenceName_ {};
        // The intelligence status. Valid values:
        // - 1: Unprocessed.
        // - 2: Following up.
        // - 3: Not interested.
        // - 4: Interested.
        // - 5: Invalid.
        shared_ptr<int32_t> intelligenceStatus_ {};
        // The intelligence type. Valid values:
        // - 1: Customer.
        shared_ptr<int32_t> intelligenceType_ {};
        // The recommendation reason.
        shared_ptr<string> recommendReason_ {};
        // The customer UID.
        shared_ptr<int64_t> uid_ {};
      };

      virtual bool empty() const override { return this->accountName_ == nullptr
        && this->businessRelationType_ == nullptr && this->customerName_ == nullptr && this->employeeAccountName_ == nullptr && this->followDays_ == nullptr && this->gmtCreate_ == nullptr
        && this->groupId_ == nullptr && this->groupStatus_ == nullptr && this->intelligenceCount_ == nullptr && this->intelligenceList_ == nullptr && this->latestIntelligenceTime_ == nullptr
        && this->partnerPk_ == nullptr && this->uid_ == nullptr; };
      // accountName Field Functions 
      bool hasAccountName() const { return this->accountName_ != nullptr;};
      void deleteAccountName() { this->accountName_ = nullptr;};
      inline string getAccountName() const { DARABONBA_PTR_GET_DEFAULT(accountName_, "") };
      inline Data& setAccountName(string accountName) { DARABONBA_PTR_SET_VALUE(accountName_, accountName) };


      // businessRelationType Field Functions 
      bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
      void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
      inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
      inline Data& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


      // customerName Field Functions 
      bool hasCustomerName() const { return this->customerName_ != nullptr;};
      void deleteCustomerName() { this->customerName_ = nullptr;};
      inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
      inline Data& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


      // employeeAccountName Field Functions 
      bool hasEmployeeAccountName() const { return this->employeeAccountName_ != nullptr;};
      void deleteEmployeeAccountName() { this->employeeAccountName_ = nullptr;};
      inline string getEmployeeAccountName() const { DARABONBA_PTR_GET_DEFAULT(employeeAccountName_, "") };
      inline Data& setEmployeeAccountName(string employeeAccountName) { DARABONBA_PTR_SET_VALUE(employeeAccountName_, employeeAccountName) };


      // followDays Field Functions 
      bool hasFollowDays() const { return this->followDays_ != nullptr;};
      void deleteFollowDays() { this->followDays_ = nullptr;};
      inline int32_t getFollowDays() const { DARABONBA_PTR_GET_DEFAULT(followDays_, 0) };
      inline Data& setFollowDays(int32_t followDays) { DARABONBA_PTR_SET_VALUE(followDays_, followDays) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
      inline Data& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // groupId Field Functions 
      bool hasGroupId() const { return this->groupId_ != nullptr;};
      void deleteGroupId() { this->groupId_ = nullptr;};
      inline int64_t getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, 0L) };
      inline Data& setGroupId(int64_t groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


      // groupStatus Field Functions 
      bool hasGroupStatus() const { return this->groupStatus_ != nullptr;};
      void deleteGroupStatus() { this->groupStatus_ = nullptr;};
      inline int32_t getGroupStatus() const { DARABONBA_PTR_GET_DEFAULT(groupStatus_, 0) };
      inline Data& setGroupStatus(int32_t groupStatus) { DARABONBA_PTR_SET_VALUE(groupStatus_, groupStatus) };


      // intelligenceCount Field Functions 
      bool hasIntelligenceCount() const { return this->intelligenceCount_ != nullptr;};
      void deleteIntelligenceCount() { this->intelligenceCount_ = nullptr;};
      inline int32_t getIntelligenceCount() const { DARABONBA_PTR_GET_DEFAULT(intelligenceCount_, 0) };
      inline Data& setIntelligenceCount(int32_t intelligenceCount) { DARABONBA_PTR_SET_VALUE(intelligenceCount_, intelligenceCount) };


      // intelligenceList Field Functions 
      bool hasIntelligenceList() const { return this->intelligenceList_ != nullptr;};
      void deleteIntelligenceList() { this->intelligenceList_ = nullptr;};
      inline const vector<Data::IntelligenceList> & getIntelligenceList() const { DARABONBA_PTR_GET_CONST(intelligenceList_, vector<Data::IntelligenceList>) };
      inline vector<Data::IntelligenceList> getIntelligenceList() { DARABONBA_PTR_GET(intelligenceList_, vector<Data::IntelligenceList>) };
      inline Data& setIntelligenceList(const vector<Data::IntelligenceList> & intelligenceList) { DARABONBA_PTR_SET_VALUE(intelligenceList_, intelligenceList) };
      inline Data& setIntelligenceList(vector<Data::IntelligenceList> && intelligenceList) { DARABONBA_PTR_SET_RVALUE(intelligenceList_, intelligenceList) };


      // latestIntelligenceTime Field Functions 
      bool hasLatestIntelligenceTime() const { return this->latestIntelligenceTime_ != nullptr;};
      void deleteLatestIntelligenceTime() { this->latestIntelligenceTime_ = nullptr;};
      inline string getLatestIntelligenceTime() const { DARABONBA_PTR_GET_DEFAULT(latestIntelligenceTime_, "") };
      inline Data& setLatestIntelligenceTime(string latestIntelligenceTime) { DARABONBA_PTR_SET_VALUE(latestIntelligenceTime_, latestIntelligenceTime) };


      // partnerPk Field Functions 
      bool hasPartnerPk() const { return this->partnerPk_ != nullptr;};
      void deletePartnerPk() { this->partnerPk_ = nullptr;};
      inline int64_t getPartnerPk() const { DARABONBA_PTR_GET_DEFAULT(partnerPk_, 0L) };
      inline Data& setPartnerPk(int64_t partnerPk) { DARABONBA_PTR_SET_VALUE(partnerPk_, partnerPk) };


      // uid Field Functions 
      bool hasUid() const { return this->uid_ != nullptr;};
      void deleteUid() { this->uid_ = nullptr;};
      inline int64_t getUid() const { DARABONBA_PTR_GET_DEFAULT(uid_, 0L) };
      inline Data& setUid(int64_t uid) { DARABONBA_PTR_SET_VALUE(uid_, uid) };


    protected:
      // The Alibaba Cloud logon name of the customer that corresponds to the UID.
      shared_ptr<string> accountName_ {};
      // The account relation type. Valid values:
      // - 1: Cloud relation.
      // - 2: MaaS relation.
      shared_ptr<int32_t> businessRelationType_ {};
      // The customer name.
      shared_ptr<string> customerName_ {};
      // The names of the employees following up. Multiple names are separated by commas.
      shared_ptr<string> employeeAccountName_ {};
      // The follow-up duration in business days. This value is calculated only when GroupStatus is 2. Otherwise, the value is null.
      shared_ptr<int32_t> followDays_ {};
      // The time when the group was created.
      shared_ptr<string> gmtCreate_ {};
      // The group ID.
      shared_ptr<int64_t> groupId_ {};
      // The group status. Valid values:
      // - 1: Unprocessed.
      // - 2: Following up.
      // - 3: Not interested.
      // - 4: Interested.
      // - 5: Invalid.
      shared_ptr<int32_t> groupStatus_ {};
      // The number of intelligence items in the group.
      shared_ptr<int32_t> intelligenceCount_ {};
      // The intelligence details in the group.
      shared_ptr<vector<Data::IntelligenceList>> intelligenceList_ {};
      // The time of the latest intelligence item. This field is used for sorting the list.
      shared_ptr<string> latestIntelligenceTime_ {};
      // The partner PK.
      shared_ptr<int64_t> partnerPk_ {};
      // The customer UID.
      shared_ptr<int64_t> uid_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->nextToken_ == nullptr && this->pageInfo_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->total_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline IntelligenceListResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline IntelligenceListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<IntelligenceListResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<IntelligenceListResponseBody::Data>) };
    inline vector<IntelligenceListResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<IntelligenceListResponseBody::Data>) };
    inline IntelligenceListResponseBody& setData(const vector<IntelligenceListResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline IntelligenceListResponseBody& setData(vector<IntelligenceListResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline IntelligenceListResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline IntelligenceListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline IntelligenceListResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline IntelligenceListResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const IntelligenceListResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, IntelligenceListResponseBody::PageInfo) };
    inline IntelligenceListResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, IntelligenceListResponseBody::PageInfo) };
    inline IntelligenceListResponseBody& setPageInfo(const IntelligenceListResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline IntelligenceListResponseBody& setPageInfo(IntelligenceListResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
    inline IntelligenceListResponseBody& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline IntelligenceListResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline IntelligenceListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline IntelligenceListResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The details of the access denial when the RAM user does not have the required permissions.
    shared_ptr<string> accessDeniedDetail_ {};
    // The error code. Valid values:
    // - 200: OK.
    // - 1109: System error.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<vector<IntelligenceListResponseBody::Data>> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The message.
    shared_ptr<string> message_ {};
    shared_ptr<string> msg_ {};
    // The cursor for the next page. An empty value indicates that all data has been read.
    shared_ptr<string> nextToken_ {};
    // The pagination information of the legacy API.
    shared_ptr<IntelligenceListResponseBody::PageInfo> pageInfo_ {};
    // The current page number.
    shared_ptr<int32_t> pageNo_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of entries.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif

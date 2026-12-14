// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYOPERATIONAUDITINFODETAILRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYOPERATIONAUDITINFODETAILRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class QueryOperationAuditInfoDetailResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryOperationAuditInfoDetailResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AuditInfo, auditInfo_);
      DARABONBA_PTR_TO_JSON(AuditStatus, auditStatus_);
      DARABONBA_PTR_TO_JSON(AuditType, auditType_);
      DARABONBA_PTR_TO_JSON(BusinessName, businessName_);
      DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
      DARABONBA_PTR_TO_JSON(DomainName, domainName_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, QueryOperationAuditInfoDetailResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AuditInfo, auditInfo_);
      DARABONBA_PTR_FROM_JSON(AuditStatus, auditStatus_);
      DARABONBA_PTR_FROM_JSON(AuditType, auditType_);
      DARABONBA_PTR_FROM_JSON(BusinessName, businessName_);
      DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
      DARABONBA_PTR_FROM_JSON(DomainName, domainName_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
    };
    QueryOperationAuditInfoDetailResponseBody() = default ;
    QueryOperationAuditInfoDetailResponseBody(const QueryOperationAuditInfoDetailResponseBody &) = default ;
    QueryOperationAuditInfoDetailResponseBody(QueryOperationAuditInfoDetailResponseBody &&) = default ;
    QueryOperationAuditInfoDetailResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryOperationAuditInfoDetailResponseBody() = default ;
    QueryOperationAuditInfoDetailResponseBody& operator=(const QueryOperationAuditInfoDetailResponseBody &) = default ;
    QueryOperationAuditInfoDetailResponseBody& operator=(QueryOperationAuditInfoDetailResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->auditInfo_ == nullptr
        && this->auditStatus_ == nullptr && this->auditType_ == nullptr && this->businessName_ == nullptr && this->createTime_ == nullptr && this->domainName_ == nullptr
        && this->id_ == nullptr && this->remark_ == nullptr && this->requestId_ == nullptr && this->updateTime_ == nullptr; };
    // auditInfo Field Functions 
    bool hasAuditInfo() const { return this->auditInfo_ != nullptr;};
    void deleteAuditInfo() { this->auditInfo_ = nullptr;};
    inline string getAuditInfo() const { DARABONBA_PTR_GET_DEFAULT(auditInfo_, "") };
    inline QueryOperationAuditInfoDetailResponseBody& setAuditInfo(string auditInfo) { DARABONBA_PTR_SET_VALUE(auditInfo_, auditInfo) };


    // auditStatus Field Functions 
    bool hasAuditStatus() const { return this->auditStatus_ != nullptr;};
    void deleteAuditStatus() { this->auditStatus_ = nullptr;};
    inline int32_t getAuditStatus() const { DARABONBA_PTR_GET_DEFAULT(auditStatus_, 0) };
    inline QueryOperationAuditInfoDetailResponseBody& setAuditStatus(int32_t auditStatus) { DARABONBA_PTR_SET_VALUE(auditStatus_, auditStatus) };


    // auditType Field Functions 
    bool hasAuditType() const { return this->auditType_ != nullptr;};
    void deleteAuditType() { this->auditType_ = nullptr;};
    inline int32_t getAuditType() const { DARABONBA_PTR_GET_DEFAULT(auditType_, 0) };
    inline QueryOperationAuditInfoDetailResponseBody& setAuditType(int32_t auditType) { DARABONBA_PTR_SET_VALUE(auditType_, auditType) };


    // businessName Field Functions 
    bool hasBusinessName() const { return this->businessName_ != nullptr;};
    void deleteBusinessName() { this->businessName_ = nullptr;};
    inline string getBusinessName() const { DARABONBA_PTR_GET_DEFAULT(businessName_, "") };
    inline QueryOperationAuditInfoDetailResponseBody& setBusinessName(string businessName) { DARABONBA_PTR_SET_VALUE(businessName_, businessName) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
    inline QueryOperationAuditInfoDetailResponseBody& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // domainName Field Functions 
    bool hasDomainName() const { return this->domainName_ != nullptr;};
    void deleteDomainName() { this->domainName_ = nullptr;};
    inline string getDomainName() const { DARABONBA_PTR_GET_DEFAULT(domainName_, "") };
    inline QueryOperationAuditInfoDetailResponseBody& setDomainName(string domainName) { DARABONBA_PTR_SET_VALUE(domainName_, domainName) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline QueryOperationAuditInfoDetailResponseBody& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline QueryOperationAuditInfoDetailResponseBody& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryOperationAuditInfoDetailResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline int64_t getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, 0L) };
    inline QueryOperationAuditInfoDetailResponseBody& setUpdateTime(int64_t updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    // The audit information.
    shared_ptr<string> auditInfo_ {};
    // The audit status. Valid values:
    // - **0**: Pending supplementary information.
    // - **1**, **2**, **3**, **4**: Under review.
    // - **5**: Review failed.
    // - **6**: Review succeeded.
    // - **7**: Review canceled.
    shared_ptr<int32_t> auditStatus_ {};
    // The audit type. Valid values:
    // 
    // **1**: Offline domain name transfer.
    shared_ptr<int32_t> auditType_ {};
    // The name of the audited business.
    shared_ptr<string> businessName_ {};
    // The time when the record was created. This value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> createTime_ {};
    // The domain name.
    shared_ptr<string> domainName_ {};
    // The ID of the audit record.
    shared_ptr<string> id_ {};
    // The audit remark.
    shared_ptr<string> remark_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The time when the record was updated. This value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif

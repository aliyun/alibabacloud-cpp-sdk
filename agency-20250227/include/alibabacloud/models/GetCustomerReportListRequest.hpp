// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCUSTOMERREPORTLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCUSTOMERREPORTLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class GetCustomerReportListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCustomerReportListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApplyType, applyType_);
      DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_TO_JSON(CustomerAccount, customerAccount_);
      DARABONBA_PTR_TO_JSON(CustomerPk, customerPk_);
      DARABONBA_PTR_TO_JSON(PageNum, pageNum_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ReportInvalidTimeEnd, reportInvalidTimeEnd_);
      DARABONBA_PTR_TO_JSON(ReportInvalidTimeStart, reportInvalidTimeStart_);
      DARABONBA_PTR_TO_JSON(ReportName, reportName_);
      DARABONBA_PTR_TO_JSON(ReportStatus, reportStatus_);
      DARABONBA_PTR_TO_JSON(ReportTimeEnd, reportTimeEnd_);
      DARABONBA_PTR_TO_JSON(ReportTimeStart, reportTimeStart_);
      DARABONBA_PTR_TO_JSON(SceneType, sceneType_);
      DARABONBA_PTR_TO_JSON(SubmittedByAccount, submittedByAccount_);
      DARABONBA_PTR_TO_JSON(SubmittedByName, submittedByName_);
    };
    friend void from_json(const Darabonba::Json& j, GetCustomerReportListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplyType, applyType_);
      DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_FROM_JSON(CustomerAccount, customerAccount_);
      DARABONBA_PTR_FROM_JSON(CustomerPk, customerPk_);
      DARABONBA_PTR_FROM_JSON(PageNum, pageNum_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ReportInvalidTimeEnd, reportInvalidTimeEnd_);
      DARABONBA_PTR_FROM_JSON(ReportInvalidTimeStart, reportInvalidTimeStart_);
      DARABONBA_PTR_FROM_JSON(ReportName, reportName_);
      DARABONBA_PTR_FROM_JSON(ReportStatus, reportStatus_);
      DARABONBA_PTR_FROM_JSON(ReportTimeEnd, reportTimeEnd_);
      DARABONBA_PTR_FROM_JSON(ReportTimeStart, reportTimeStart_);
      DARABONBA_PTR_FROM_JSON(SceneType, sceneType_);
      DARABONBA_PTR_FROM_JSON(SubmittedByAccount, submittedByAccount_);
      DARABONBA_PTR_FROM_JSON(SubmittedByName, submittedByName_);
    };
    GetCustomerReportListRequest() = default ;
    GetCustomerReportListRequest(const GetCustomerReportListRequest &) = default ;
    GetCustomerReportListRequest(GetCustomerReportListRequest &&) = default ;
    GetCustomerReportListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCustomerReportListRequest() = default ;
    GetCustomerReportListRequest& operator=(const GetCustomerReportListRequest &) = default ;
    GetCustomerReportListRequest& operator=(GetCustomerReportListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->applyType_ == nullptr
        && this->businessRelationType_ == nullptr && this->customerAccount_ == nullptr && this->customerPk_ == nullptr && this->pageNum_ == nullptr && this->pageSize_ == nullptr
        && this->reportInvalidTimeEnd_ == nullptr && this->reportInvalidTimeStart_ == nullptr && this->reportName_ == nullptr && this->reportStatus_ == nullptr && this->reportTimeEnd_ == nullptr
        && this->reportTimeStart_ == nullptr && this->sceneType_ == nullptr && this->submittedByAccount_ == nullptr && this->submittedByName_ == nullptr; };
    // applyType Field Functions 
    bool hasApplyType() const { return this->applyType_ != nullptr;};
    void deleteApplyType() { this->applyType_ = nullptr;};
    inline int32_t getApplyType() const { DARABONBA_PTR_GET_DEFAULT(applyType_, 0) };
    inline GetCustomerReportListRequest& setApplyType(int32_t applyType) { DARABONBA_PTR_SET_VALUE(applyType_, applyType) };


    // businessRelationType Field Functions 
    bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
    void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
    inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
    inline GetCustomerReportListRequest& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


    // customerAccount Field Functions 
    bool hasCustomerAccount() const { return this->customerAccount_ != nullptr;};
    void deleteCustomerAccount() { this->customerAccount_ = nullptr;};
    inline string getCustomerAccount() const { DARABONBA_PTR_GET_DEFAULT(customerAccount_, "") };
    inline GetCustomerReportListRequest& setCustomerAccount(string customerAccount) { DARABONBA_PTR_SET_VALUE(customerAccount_, customerAccount) };


    // customerPk Field Functions 
    bool hasCustomerPk() const { return this->customerPk_ != nullptr;};
    void deleteCustomerPk() { this->customerPk_ = nullptr;};
    inline int64_t getCustomerPk() const { DARABONBA_PTR_GET_DEFAULT(customerPk_, 0L) };
    inline GetCustomerReportListRequest& setCustomerPk(int64_t customerPk) { DARABONBA_PTR_SET_VALUE(customerPk_, customerPk) };


    // pageNum Field Functions 
    bool hasPageNum() const { return this->pageNum_ != nullptr;};
    void deletePageNum() { this->pageNum_ = nullptr;};
    inline int32_t getPageNum() const { DARABONBA_PTR_GET_DEFAULT(pageNum_, 0) };
    inline GetCustomerReportListRequest& setPageNum(int32_t pageNum) { DARABONBA_PTR_SET_VALUE(pageNum_, pageNum) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline GetCustomerReportListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // reportInvalidTimeEnd Field Functions 
    bool hasReportInvalidTimeEnd() const { return this->reportInvalidTimeEnd_ != nullptr;};
    void deleteReportInvalidTimeEnd() { this->reportInvalidTimeEnd_ = nullptr;};
    inline int64_t getReportInvalidTimeEnd() const { DARABONBA_PTR_GET_DEFAULT(reportInvalidTimeEnd_, 0L) };
    inline GetCustomerReportListRequest& setReportInvalidTimeEnd(int64_t reportInvalidTimeEnd) { DARABONBA_PTR_SET_VALUE(reportInvalidTimeEnd_, reportInvalidTimeEnd) };


    // reportInvalidTimeStart Field Functions 
    bool hasReportInvalidTimeStart() const { return this->reportInvalidTimeStart_ != nullptr;};
    void deleteReportInvalidTimeStart() { this->reportInvalidTimeStart_ = nullptr;};
    inline int64_t getReportInvalidTimeStart() const { DARABONBA_PTR_GET_DEFAULT(reportInvalidTimeStart_, 0L) };
    inline GetCustomerReportListRequest& setReportInvalidTimeStart(int64_t reportInvalidTimeStart) { DARABONBA_PTR_SET_VALUE(reportInvalidTimeStart_, reportInvalidTimeStart) };


    // reportName Field Functions 
    bool hasReportName() const { return this->reportName_ != nullptr;};
    void deleteReportName() { this->reportName_ = nullptr;};
    inline string getReportName() const { DARABONBA_PTR_GET_DEFAULT(reportName_, "") };
    inline GetCustomerReportListRequest& setReportName(string reportName) { DARABONBA_PTR_SET_VALUE(reportName_, reportName) };


    // reportStatus Field Functions 
    bool hasReportStatus() const { return this->reportStatus_ != nullptr;};
    void deleteReportStatus() { this->reportStatus_ = nullptr;};
    inline int32_t getReportStatus() const { DARABONBA_PTR_GET_DEFAULT(reportStatus_, 0) };
    inline GetCustomerReportListRequest& setReportStatus(int32_t reportStatus) { DARABONBA_PTR_SET_VALUE(reportStatus_, reportStatus) };


    // reportTimeEnd Field Functions 
    bool hasReportTimeEnd() const { return this->reportTimeEnd_ != nullptr;};
    void deleteReportTimeEnd() { this->reportTimeEnd_ = nullptr;};
    inline int64_t getReportTimeEnd() const { DARABONBA_PTR_GET_DEFAULT(reportTimeEnd_, 0L) };
    inline GetCustomerReportListRequest& setReportTimeEnd(int64_t reportTimeEnd) { DARABONBA_PTR_SET_VALUE(reportTimeEnd_, reportTimeEnd) };


    // reportTimeStart Field Functions 
    bool hasReportTimeStart() const { return this->reportTimeStart_ != nullptr;};
    void deleteReportTimeStart() { this->reportTimeStart_ = nullptr;};
    inline int64_t getReportTimeStart() const { DARABONBA_PTR_GET_DEFAULT(reportTimeStart_, 0L) };
    inline GetCustomerReportListRequest& setReportTimeStart(int64_t reportTimeStart) { DARABONBA_PTR_SET_VALUE(reportTimeStart_, reportTimeStart) };


    // sceneType Field Functions 
    bool hasSceneType() const { return this->sceneType_ != nullptr;};
    void deleteSceneType() { this->sceneType_ = nullptr;};
    inline int32_t getSceneType() const { DARABONBA_PTR_GET_DEFAULT(sceneType_, 0) };
    inline GetCustomerReportListRequest& setSceneType(int32_t sceneType) { DARABONBA_PTR_SET_VALUE(sceneType_, sceneType) };


    // submittedByAccount Field Functions 
    bool hasSubmittedByAccount() const { return this->submittedByAccount_ != nullptr;};
    void deleteSubmittedByAccount() { this->submittedByAccount_ = nullptr;};
    inline string getSubmittedByAccount() const { DARABONBA_PTR_GET_DEFAULT(submittedByAccount_, "") };
    inline GetCustomerReportListRequest& setSubmittedByAccount(string submittedByAccount) { DARABONBA_PTR_SET_VALUE(submittedByAccount_, submittedByAccount) };


    // submittedByName Field Functions 
    bool hasSubmittedByName() const { return this->submittedByName_ != nullptr;};
    void deleteSubmittedByName() { this->submittedByName_ = nullptr;};
    inline string getSubmittedByName() const { DARABONBA_PTR_GET_DEFAULT(submittedByName_, "") };
    inline GetCustomerReportListRequest& setSubmittedByName(string submittedByName) { DARABONBA_PTR_SET_VALUE(submittedByName_, submittedByName) };


  protected:
    // The application type. Valid values:
    // - 1: Customer registration.
    // - 2: Multi-account association.
    // - 3: QR code registration.
    shared_ptr<int32_t> applyType_ {};
    // The account association type. Valid values:
    // - 1: Cloud association.
    // - 2: MaaS association.
    // - 3: Cloud and MaaS association.
    shared_ptr<int32_t> businessRelationType_ {};
    // The customer account.
    shared_ptr<string> customerAccount_ {};
    // The account ID (customer UID).
    shared_ptr<int64_t> customerPk_ {};
    // The page number. Pages start from 1. Default value: 1.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNum_ {};
    // The number of entries per page. Default value: 10. Maximum value: 20.
    shared_ptr<int32_t> pageSize_ {};
    // The end time of the registration invalidation. The value is a millisecond timestamp.
    shared_ptr<int64_t> reportInvalidTimeEnd_ {};
    // The start time of the registration invalidation. The value is a millisecond timestamp and cannot be later than the end time.
    shared_ptr<int64_t> reportInvalidTimeStart_ {};
    // The name of the registration.
    shared_ptr<string> reportName_ {};
    // The registration status. Valid values:
    // - 1: Applied.
    // - 2: Invalidated.
    // - 3: Associated.
    // - 4: Registered.
    shared_ptr<int32_t> reportStatus_ {};
    // The end time of the registration. The value is a millisecond timestamp.
    shared_ptr<int64_t> reportTimeEnd_ {};
    // The start time of the registration. The value is a millisecond timestamp and cannot be later than the end time.
    shared_ptr<int64_t> reportTimeStart_ {};
    // The registration type. Valid values:
    // - 1: Purely new (for cloud association or MaaS association).
    // - 2: Public pool without consumption (for cloud association) or customer with an existing account (for MaaS association).
    // - 3: Public pool with consumption (for cloud association).
    shared_ptr<int32_t> sceneType_ {};
    // The account of the submitter. Exact match is supported.
    shared_ptr<string> submittedByAccount_ {};
    // The name of the submitter. Fuzzy match is supported.
    shared_ptr<string> submittedByName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif

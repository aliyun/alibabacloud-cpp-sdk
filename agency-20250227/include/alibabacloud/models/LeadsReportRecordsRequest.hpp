// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LEADSREPORTRECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LEADSREPORTRECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class LeadsReportRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LeadsReportRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(LeadsId, leadsId_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
    };
    friend void from_json(const Darabonba::Json& j, LeadsReportRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(LeadsId, leadsId_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
    };
    LeadsReportRecordsRequest() = default ;
    LeadsReportRecordsRequest(const LeadsReportRecordsRequest &) = default ;
    LeadsReportRecordsRequest(LeadsReportRecordsRequest &&) = default ;
    LeadsReportRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LeadsReportRecordsRequest() = default ;
    LeadsReportRecordsRequest& operator=(const LeadsReportRecordsRequest &) = default ;
    LeadsReportRecordsRequest& operator=(LeadsReportRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->leadsId_ == nullptr
        && this->pageNo_ == nullptr && this->pageSize_ == nullptr; };
    // leadsId Field Functions 
    bool hasLeadsId() const { return this->leadsId_ != nullptr;};
    void deleteLeadsId() { this->leadsId_ = nullptr;};
    inline int64_t getLeadsId() const { DARABONBA_PTR_GET_DEFAULT(leadsId_, 0L) };
    inline LeadsReportRecordsRequest& setLeadsId(int64_t leadsId) { DARABONBA_PTR_SET_VALUE(leadsId_, leadsId) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
    inline LeadsReportRecordsRequest& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline LeadsReportRecordsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


  protected:
    // The primary key ID of the lead. This parameter is required.
    // 
    // This parameter is required.
    shared_ptr<int64_t> leadsId_ {};
    // The page number. Pages start from 1.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNo_ {};
    // The number of entries per page. Default value: 20.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageSize_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif

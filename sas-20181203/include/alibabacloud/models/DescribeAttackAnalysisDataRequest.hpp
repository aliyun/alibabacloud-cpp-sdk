// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEATTACKANALYSISDATAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEATTACKANALYSISDATAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeAttackAnalysisDataRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAttackAnalysisDataRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Base64, base64_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAttackAnalysisDataRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Base64, base64_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    DescribeAttackAnalysisDataRequest() = default ;
    DescribeAttackAnalysisDataRequest(const DescribeAttackAnalysisDataRequest &) = default ;
    DescribeAttackAnalysisDataRequest(DescribeAttackAnalysisDataRequest &&) = default ;
    DescribeAttackAnalysisDataRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAttackAnalysisDataRequest() = default ;
    DescribeAttackAnalysisDataRequest& operator=(const DescribeAttackAnalysisDataRequest &) = default ;
    DescribeAttackAnalysisDataRequest& operator=(DescribeAttackAnalysisDataRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->base64_ == nullptr
        && this->currentPage_ == nullptr && this->data_ == nullptr && this->endTime_ == nullptr && this->lang_ == nullptr && this->pageSize_ == nullptr
        && this->startTime_ == nullptr && this->type_ == nullptr; };
    // base64 Field Functions 
    bool hasBase64() const { return this->base64_ != nullptr;};
    void deleteBase64() { this->base64_ = nullptr;};
    inline string getBase64() const { DARABONBA_PTR_GET_DEFAULT(base64_, "") };
    inline DescribeAttackAnalysisDataRequest& setBase64(string base64) { DARABONBA_PTR_SET_VALUE(base64_, base64) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline DescribeAttackAnalysisDataRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
    inline DescribeAttackAnalysisDataRequest& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline DescribeAttackAnalysisDataRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeAttackAnalysisDataRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeAttackAnalysisDataRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline DescribeAttackAnalysisDataRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline DescribeAttackAnalysisDataRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // Specifies whether to perform Base64 encoding on **client_url** in the query results. Valid values:
    // 
    // - **true**: yes
    // - **false**: no
    shared_ptr<string> base64_ {};
    // The number of the page to return. Pages start from **1**.
    // 
    // > If you set Type to **DETAILS**, this parameter is required.
    shared_ptr<int32_t> currentPage_ {};
    // The filter conditions for attack events.
    // > Description of the crack_type field:
    // > - 3: MySQL brute-force attacks
    // > - 4: FTP brute-force attacks
    // > - 5: SSH brute-force attacks
    // > - 6: RDP brute-force attacks
    // > - 9: SQL Server brute-force attacks
    // > - 101: Java Struts2 attack interception
    // > - 102: Redis attack interception
    // > - 103: AntSword WebShell communication
    // > - 104: China Chopper WebShell communication
    // > - 133: XISE WebShell communication
    // > - sqli: SQL injection
    // > - codei: code execution
    // > - xss: XSS attack
    // > - lfi: local file inclusion (LFI)
    // > - rfi: remote file inclusion (RFI)
    // > - webshell: web shell
    // > - upload: upload vulnerability
    // > - path: directory traversal
    // > - bypass: unauthorized access
    // > - csrf: CSRF
    // > - crlf: CRLF
    // > - other: other
    shared_ptr<string> data_ {};
    // The timestamp when the attack ended. Unit: seconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> endTime_ {};
    // The language of the request and response messages. Default value: **zh**. Valid values:
    // 
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // Settings for the paged query: the number of attack events to return on each paging page.
    // > If you set Type to **DETAILS**, this parameter is required.
    shared_ptr<int32_t> pageSize_ {};
    // The timestamp when the attack started. By default, the data of the last 7 days is queried. Unit: seconds.
    // > The start time can only be within the last 40 days.
    // 
    // This parameter is required.
    shared_ptr<int64_t> startTime_ {};
    // The details of the attack analysis. Valid values:
    // 
    // - **TOTAL**: the number of attacks
    // - **TREND**: the attack trend
    // - **PIE_CHART**: Attack Type Distribution
    // - **SOURCE_TOP**: the top 5 attack sources
    // - **CLIENT_TOP**: the top 5 attacked assets
    // - **DETAILS**: the list of attack details
    // 
    // > If you set Type to **DETAILS**, the paging parameters are required.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

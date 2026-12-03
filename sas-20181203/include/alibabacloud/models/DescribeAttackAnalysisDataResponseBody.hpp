// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEATTACKANALYSISDATARESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEATTACKANALYSISDATARESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeAttackAnalysisDataResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAttackAnalysisDataResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Page, page_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Total, total_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAttackAnalysisDataResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Page, page_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Total, total_);
    };
    DescribeAttackAnalysisDataResponseBody() = default ;
    DescribeAttackAnalysisDataResponseBody(const DescribeAttackAnalysisDataResponseBody &) = default ;
    DescribeAttackAnalysisDataResponseBody(DescribeAttackAnalysisDataResponseBody &&) = default ;
    DescribeAttackAnalysisDataResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAttackAnalysisDataResponseBody() = default ;
    DescribeAttackAnalysisDataResponseBody& operator=(const DescribeAttackAnalysisDataResponseBody &) = default ;
    DescribeAttackAnalysisDataResponseBody& operator=(DescribeAttackAnalysisDataResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->page_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->total_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
    inline DescribeAttackAnalysisDataResponseBody& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


    // page Field Functions 
    bool hasPage() const { return this->page_ != nullptr;};
    void deletePage() { this->page_ = nullptr;};
    inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
    inline DescribeAttackAnalysisDataResponseBody& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeAttackAnalysisDataResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAttackAnalysisDataResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline DescribeAttackAnalysisDataResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The list of attack events. This parameter contains the following fields:
    // 
    // - **client_url**: the URL of the attack request
    // - **internetIp**: the IP address of the asset instance
    // - **instanceName**: the name of the asset instance
    // - **table_src**: the data source
    // - **uuid**: the UUID of the asset instance
    // - **crack_method**: the attack request method
    // - **crack_hour**: the attack time
    // - **crack_src_ip**: the IP address of the attacker
    // - **instanceId**: the instance ID
    // - **dst_port**: the attacked port
    // - **client_ip**: the attacked IP address
    // - **location**: the region of the attacker
    // - **aliuid**: the Alibaba Cloud account ID
    // - **crack_cnt**: the number of attacks
    // - **crack_type**: the attack type. Valid values:
    //     - **113**: improper permissions
    //     - **112**: redirect attack
    //     - **upload**: upload vulnerability
    //     - **other**: other
    //     - **webshell**: web shell
    //     - **201**: abnormal connection attack
    //     - **9**: SQL Server brute-force attacks
    //     - **5**: SSH brute-force attacks
    //     - **6**: RDP brute-force attacks
    //     - **lfi**: local file inclusion (LFI)
    //     - **7**: code execution attack
    //     - **sqli**: SQL injection
    //     - **209**: web attack
    //     - **31**: buffer overflow attack
    //     - **3**: MySQL brute-force attacks
    //     - **30**: clickjacking
    //     - **4**: FTP brute-force attacks
    //     - **bypass**: unauthorized access
    //     - **33**: format character string
    //     - **deeplearning**: other
    //     - **32**: integer overflow attack
    //     - **203**: brute-force attacks
    //     - **34**: race condition
    //     - **rfi**: remote file inclusion (RFI)
    //     - **0**: SQL injection attack
    //     - **212**: mining behavior
    //     - **213**: reverse shell attack
    //     - **211**: worms virus request
    //     - **61**: timeout attack
    //     - **20**: directory traversal attack
    //     - **xss**: XSS attack
    //     - **22**: unauthorized access attack
    //     - **21**: scan attack
    //     - **24**: file modification attack
    //     - **26**: file delete attack
    //     - **25**: file read attack
    //     - **28**: CRLF injection attack
    //     - **27**: logic error
    //     - **29**: template injection attack
    //     - **csrf**: CSRF
    //     - **path**: directory traversal
    //     - **crlf**: CRLF
    //     - **102**: cross-site request forgery attack
    //     - **103**: server-side request forgery (SSRF) attack
    //     - **101**: cross-site scripting (XSS) attack
    //     - **11**: file inclusion attack
    //     - **10**: file upload attack
    //     - **12**: upload vulnerability
    //     - **15**: access without authorization
    //     - **14**: information leak attack
    //     - **17**: XML entity injection attack
    //     - **16**: insecure configuration
    //     - **19**: LDAP injection attack
    //     - **18**: XPath injection attack
    //     - **codei**: code execution
    //     - **ai_webshell**: intelligent defense against web shell upload
    //     - **alinet_webrce**: adaptive web attack defense
    //     - **210**: JSP web shell upload
    //     - **161**: web shell upload
    shared_ptr<string> data_ {};
    // The current page number.
    shared_ptr<int32_t> page_ {};
    // The number of attack events returned per page during a paged query. Default value: 10, which indicates that 10 attack events are displayed per paging page.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
    // The total number of queried attack events.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

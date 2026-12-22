// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINTERNETDNSLOGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINTERNETDNSLOGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alidns20150109
{
namespace Models
{
  class DescribeInternetDnsLogsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeInternetDnsLogsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccountId, accountId_);
      DARABONBA_PTR_TO_JSON(DomainName, domainName_);
      DARABONBA_PTR_TO_JSON(EndTimestamp, endTimestamp_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Module, module_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PreciseSort, preciseSort_);
      DARABONBA_PTR_TO_JSON(QueryCondition, queryCondition_);
      DARABONBA_PTR_TO_JSON(RecursionProtocolType, recursionProtocolType_);
      DARABONBA_PTR_TO_JSON(StartTimestamp, startTimestamp_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeInternetDnsLogsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccountId, accountId_);
      DARABONBA_PTR_FROM_JSON(DomainName, domainName_);
      DARABONBA_PTR_FROM_JSON(EndTimestamp, endTimestamp_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Module, module_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PreciseSort, preciseSort_);
      DARABONBA_PTR_FROM_JSON(QueryCondition, queryCondition_);
      DARABONBA_PTR_FROM_JSON(RecursionProtocolType, recursionProtocolType_);
      DARABONBA_PTR_FROM_JSON(StartTimestamp, startTimestamp_);
    };
    DescribeInternetDnsLogsRequest() = default ;
    DescribeInternetDnsLogsRequest(const DescribeInternetDnsLogsRequest &) = default ;
    DescribeInternetDnsLogsRequest(DescribeInternetDnsLogsRequest &&) = default ;
    DescribeInternetDnsLogsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeInternetDnsLogsRequest() = default ;
    DescribeInternetDnsLogsRequest& operator=(const DescribeInternetDnsLogsRequest &) = default ;
    DescribeInternetDnsLogsRequest& operator=(DescribeInternetDnsLogsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accountId_ == nullptr
        && this->domainName_ == nullptr && this->endTimestamp_ == nullptr && this->lang_ == nullptr && this->module_ == nullptr && this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->preciseSort_ == nullptr && this->queryCondition_ == nullptr && this->recursionProtocolType_ == nullptr && this->startTimestamp_ == nullptr; };
    // accountId Field Functions 
    bool hasAccountId() const { return this->accountId_ != nullptr;};
    void deleteAccountId() { this->accountId_ = nullptr;};
    inline int64_t getAccountId() const { DARABONBA_PTR_GET_DEFAULT(accountId_, 0L) };
    inline DescribeInternetDnsLogsRequest& setAccountId(int64_t accountId) { DARABONBA_PTR_SET_VALUE(accountId_, accountId) };


    // domainName Field Functions 
    bool hasDomainName() const { return this->domainName_ != nullptr;};
    void deleteDomainName() { this->domainName_ = nullptr;};
    inline string getDomainName() const { DARABONBA_PTR_GET_DEFAULT(domainName_, "") };
    inline DescribeInternetDnsLogsRequest& setDomainName(string domainName) { DARABONBA_PTR_SET_VALUE(domainName_, domainName) };


    // endTimestamp Field Functions 
    bool hasEndTimestamp() const { return this->endTimestamp_ != nullptr;};
    void deleteEndTimestamp() { this->endTimestamp_ = nullptr;};
    inline int64_t getEndTimestamp() const { DARABONBA_PTR_GET_DEFAULT(endTimestamp_, 0L) };
    inline DescribeInternetDnsLogsRequest& setEndTimestamp(int64_t endTimestamp) { DARABONBA_PTR_SET_VALUE(endTimestamp_, endTimestamp) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeInternetDnsLogsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline string getModule() const { DARABONBA_PTR_GET_DEFAULT(module_, "") };
    inline DescribeInternetDnsLogsRequest& setModule(string module) { DARABONBA_PTR_SET_VALUE(module_, module) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeInternetDnsLogsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeInternetDnsLogsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // preciseSort Field Functions 
    bool hasPreciseSort() const { return this->preciseSort_ != nullptr;};
    void deletePreciseSort() { this->preciseSort_ = nullptr;};
    inline bool getPreciseSort() const { DARABONBA_PTR_GET_DEFAULT(preciseSort_, false) };
    inline DescribeInternetDnsLogsRequest& setPreciseSort(bool preciseSort) { DARABONBA_PTR_SET_VALUE(preciseSort_, preciseSort) };


    // queryCondition Field Functions 
    bool hasQueryCondition() const { return this->queryCondition_ != nullptr;};
    void deleteQueryCondition() { this->queryCondition_ = nullptr;};
    inline string getQueryCondition() const { DARABONBA_PTR_GET_DEFAULT(queryCondition_, "") };
    inline DescribeInternetDnsLogsRequest& setQueryCondition(string queryCondition) { DARABONBA_PTR_SET_VALUE(queryCondition_, queryCondition) };


    // recursionProtocolType Field Functions 
    bool hasRecursionProtocolType() const { return this->recursionProtocolType_ != nullptr;};
    void deleteRecursionProtocolType() { this->recursionProtocolType_ = nullptr;};
    inline string getRecursionProtocolType() const { DARABONBA_PTR_GET_DEFAULT(recursionProtocolType_, "") };
    inline DescribeInternetDnsLogsRequest& setRecursionProtocolType(string recursionProtocolType) { DARABONBA_PTR_SET_VALUE(recursionProtocolType_, recursionProtocolType) };


    // startTimestamp Field Functions 
    bool hasStartTimestamp() const { return this->startTimestamp_ != nullptr;};
    void deleteStartTimestamp() { this->startTimestamp_ = nullptr;};
    inline int64_t getStartTimestamp() const { DARABONBA_PTR_GET_DEFAULT(startTimestamp_, 0L) };
    inline DescribeInternetDnsLogsRequest& setStartTimestamp(int64_t startTimestamp) { DARABONBA_PTR_SET_VALUE(startTimestamp_, startTimestamp) };


  protected:
    // The ID of the dedicated configuration for Public DNS.
    shared_ptr<int64_t> accountId_ {};
    // The domain name.
    shared_ptr<string> domainName_ {};
    // The end time of the query. The value is a timestamp in milliseconds.
    // >Warning: If the query time span is large and the volume of DNS resolution logs for the queried domain name is excessive, the query may time out or return inaccurate results.
    shared_ptr<int64_t> endTimestamp_ {};
    // The language of the returned value. Valid values:
    // - zh: Chinese
    // - en: English
    // 
    // Default value: en.
    shared_ptr<string> lang_ {};
    // The module type. Valid values:
    // - AUTHORITY: Internet authoritative DNS (default).
    // - RECURSION: Internet recursive DNS.
    shared_ptr<string> module_ {};
    // The page number. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The page size for paging in a paged query.
    shared_ptr<int32_t> pageSize_ {};
    // Specifies whether to enable precise sorting. The performance of imprecise sorting is higher than that of precise sorting. Default value: FALSE. Valid values:
    // - FALSE: Imprecise sorting.
    // - TRUE: Precise sorting.
    shared_ptr<bool> preciseSort_ {};
    // The query parameters. Valid values:
    // - sourceIp: The source IP address.
    // - queryNameFuzzy: The domain name (fuzzy match).
    // - queryType: The record type.
    // - value: The DNS resolution result.
    // - status: The status.
    // - serverIp: The IP address of the DNS server.
    shared_ptr<string> queryCondition_ {};
    // The access protocol type for Internet recursive DNS resolution. Valid values: HTTPDNS and UDP.
    shared_ptr<string> recursionProtocolType_ {};
    // The start time of the query. The value is a timestamp in milliseconds.
    shared_ptr<int64_t> startTimestamp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alidns20150109
#endif

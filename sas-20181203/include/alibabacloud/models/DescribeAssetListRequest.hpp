// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEASSETLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEASSETLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeAssetListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAssetListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(FilterConditions, filterConditions_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAssetListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(FilterConditions, filterConditions_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
    };
    DescribeAssetListRequest() = default ;
    DescribeAssetListRequest(const DescribeAssetListRequest &) = default ;
    DescribeAssetListRequest(DescribeAssetListRequest &&) = default ;
    DescribeAssetListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAssetListRequest() = default ;
    DescribeAssetListRequest& operator=(const DescribeAssetListRequest &) = default ;
    DescribeAssetListRequest& operator=(DescribeAssetListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->currentPage_ == nullptr
        && this->filterConditions_ == nullptr && this->lang_ == nullptr && this->pageSize_ == nullptr && this->sourceIp_ == nullptr; };
    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline DescribeAssetListRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // filterConditions Field Functions 
    bool hasFilterConditions() const { return this->filterConditions_ != nullptr;};
    void deleteFilterConditions() { this->filterConditions_ = nullptr;};
    inline string getFilterConditions() const { DARABONBA_PTR_GET_DEFAULT(filterConditions_, "") };
    inline DescribeAssetListRequest& setFilterConditions(string filterConditions) { DARABONBA_PTR_SET_VALUE(filterConditions_, filterConditions) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeAssetListRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeAssetListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline DescribeAssetListRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


  protected:
    // The page number of the current page. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> currentPage_ {};
    // The advanced filter conditions. The value is a JSON string. Supported keys: **assetType** (the machine_type encoding of the asset type, multiple values separated by commas), **tag** (the tag ID, multiple values separated by commas), **safeStatus** (healthCheck for baseline risks, vul for vulnerabilities, or suspicious for alerts, used to filter risky assets), **region** (the region, multiple values separated by commas), **clientStatus** (online, offline, or pause, multiple values separated by commas), **groupId** (the group ID, multiple values separated by commas), **os** (linux or windows, multiple values separated by commas), **remark** (fuzzy match for public or private IP addresses or instance names), **status** (the running status of the instance, such as Running), and **importentAssetName** (the enumeration constant name for importance: IMPORTANTASSETCODE, GENERALASSETCODE, or TESTASSETCODE).
    shared_ptr<string> filterConditions_ {};
    // The language of the request and response. Default value: **zh**. Valid values:
    // 
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The number of entries to return on each page. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The source IP address of the request. You do not need to specify this parameter. The system automatically obtains the value.
    shared_ptr<string> sourceIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

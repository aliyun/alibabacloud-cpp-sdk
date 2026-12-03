// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEHTTPDDOSINTELLIGENTACLRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEHTTPDDOSINTELLIGENTACLRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class DescribeHttpDDoSIntelligentAclRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeHttpDDoSIntelligentAclRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RuleType, ruleType_);
      DARABONBA_PTR_TO_JSON(SiteId, siteId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeHttpDDoSIntelligentAclRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RuleType, ruleType_);
      DARABONBA_PTR_FROM_JSON(SiteId, siteId_);
    };
    DescribeHttpDDoSIntelligentAclRulesRequest() = default ;
    DescribeHttpDDoSIntelligentAclRulesRequest(const DescribeHttpDDoSIntelligentAclRulesRequest &) = default ;
    DescribeHttpDDoSIntelligentAclRulesRequest(DescribeHttpDDoSIntelligentAclRulesRequest &&) = default ;
    DescribeHttpDDoSIntelligentAclRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeHttpDDoSIntelligentAclRulesRequest() = default ;
    DescribeHttpDDoSIntelligentAclRulesRequest& operator=(const DescribeHttpDDoSIntelligentAclRulesRequest &) = default ;
    DescribeHttpDDoSIntelligentAclRulesRequest& operator=(DescribeHttpDDoSIntelligentAclRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->ruleType_ == nullptr && this->siteId_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeHttpDDoSIntelligentAclRulesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeHttpDDoSIntelligentAclRulesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // ruleType Field Functions 
    bool hasRuleType() const { return this->ruleType_ != nullptr;};
    void deleteRuleType() { this->ruleType_ = nullptr;};
    inline string getRuleType() const { DARABONBA_PTR_GET_DEFAULT(ruleType_, "") };
    inline DescribeHttpDDoSIntelligentAclRulesRequest& setRuleType(string ruleType) { DARABONBA_PTR_SET_VALUE(ruleType_, ruleType) };


    // siteId Field Functions 
    bool hasSiteId() const { return this->siteId_ != nullptr;};
    void deleteSiteId() { this->siteId_ = nullptr;};
    inline int64_t getSiteId() const { DARABONBA_PTR_GET_DEFAULT(siteId_, 0L) };
    inline DescribeHttpDDoSIntelligentAclRulesRequest& setSiteId(int64_t siteId) { DARABONBA_PTR_SET_VALUE(siteId_, siteId) };


  protected:
    // The current page number.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The rule type.
    shared_ptr<string> ruleType_ {};
    // The site ID. You can obtain the site ID by calling the [ListSites](~~ListSites~~) operation.
    // 
    // > The site must be subscribed to the Enterprise Edition plan and pass the DDoS version check. Otherwise, the operation returns a 403 SiteIdDDoSVersionCheckFailed error (the DDoS version check for the site failed) or a 400 ErrSiteIdNoteEnterprise error (the current site is not subscribed to the Enterprise Edition plan and cannot use this feature. Upgrade the site to the Enterprise Edition plan).
    // 
    // This parameter is required.
    shared_ptr<int64_t> siteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif

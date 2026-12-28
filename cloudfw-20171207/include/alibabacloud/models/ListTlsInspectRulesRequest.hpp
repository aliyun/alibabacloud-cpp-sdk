// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTLSINSPECTRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTLSINSPECTRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cloudfw20171207
{
namespace Models
{
  class ListTlsInspectRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTlsInspectRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssociationStatus, associationStatus_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(InspectMode, inspectMode_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(TlsInspectRuleDescription, tlsInspectRuleDescription_);
      DARABONBA_PTR_TO_JSON(TlsInspectRuleId, tlsInspectRuleId_);
      DARABONBA_PTR_TO_JSON(TlsInspectRuleName, tlsInspectRuleName_);
      DARABONBA_PTR_TO_JSON(TlsInspectRuleStatus, tlsInspectRuleStatus_);
      DARABONBA_PTR_TO_JSON(TlsInspectScopeId, tlsInspectScopeId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTlsInspectRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssociationStatus, associationStatus_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(InspectMode, inspectMode_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(TlsInspectRuleDescription, tlsInspectRuleDescription_);
      DARABONBA_PTR_FROM_JSON(TlsInspectRuleId, tlsInspectRuleId_);
      DARABONBA_PTR_FROM_JSON(TlsInspectRuleName, tlsInspectRuleName_);
      DARABONBA_PTR_FROM_JSON(TlsInspectRuleStatus, tlsInspectRuleStatus_);
      DARABONBA_PTR_FROM_JSON(TlsInspectScopeId, tlsInspectScopeId_);
    };
    ListTlsInspectRulesRequest() = default ;
    ListTlsInspectRulesRequest(const ListTlsInspectRulesRequest &) = default ;
    ListTlsInspectRulesRequest(ListTlsInspectRulesRequest &&) = default ;
    ListTlsInspectRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTlsInspectRulesRequest() = default ;
    ListTlsInspectRulesRequest& operator=(const ListTlsInspectRulesRequest &) = default ;
    ListTlsInspectRulesRequest& operator=(ListTlsInspectRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->associationStatus_ == nullptr
        && this->currentPage_ == nullptr && this->inspectMode_ == nullptr && this->pageSize_ == nullptr && this->source_ == nullptr && this->tlsInspectRuleDescription_ == nullptr
        && this->tlsInspectRuleId_ == nullptr && this->tlsInspectRuleName_ == nullptr && this->tlsInspectRuleStatus_ == nullptr && this->tlsInspectScopeId_ == nullptr; };
    // associationStatus Field Functions 
    bool hasAssociationStatus() const { return this->associationStatus_ != nullptr;};
    void deleteAssociationStatus() { this->associationStatus_ = nullptr;};
    inline string getAssociationStatus() const { DARABONBA_PTR_GET_DEFAULT(associationStatus_, "") };
    inline ListTlsInspectRulesRequest& setAssociationStatus(string associationStatus) { DARABONBA_PTR_SET_VALUE(associationStatus_, associationStatus) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListTlsInspectRulesRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // inspectMode Field Functions 
    bool hasInspectMode() const { return this->inspectMode_ != nullptr;};
    void deleteInspectMode() { this->inspectMode_ = nullptr;};
    inline string getInspectMode() const { DARABONBA_PTR_GET_DEFAULT(inspectMode_, "") };
    inline ListTlsInspectRulesRequest& setInspectMode(string inspectMode) { DARABONBA_PTR_SET_VALUE(inspectMode_, inspectMode) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListTlsInspectRulesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline ListTlsInspectRulesRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // tlsInspectRuleDescription Field Functions 
    bool hasTlsInspectRuleDescription() const { return this->tlsInspectRuleDescription_ != nullptr;};
    void deleteTlsInspectRuleDescription() { this->tlsInspectRuleDescription_ = nullptr;};
    inline string getTlsInspectRuleDescription() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleDescription_, "") };
    inline ListTlsInspectRulesRequest& setTlsInspectRuleDescription(string tlsInspectRuleDescription) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleDescription_, tlsInspectRuleDescription) };


    // tlsInspectRuleId Field Functions 
    bool hasTlsInspectRuleId() const { return this->tlsInspectRuleId_ != nullptr;};
    void deleteTlsInspectRuleId() { this->tlsInspectRuleId_ = nullptr;};
    inline string getTlsInspectRuleId() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleId_, "") };
    inline ListTlsInspectRulesRequest& setTlsInspectRuleId(string tlsInspectRuleId) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleId_, tlsInspectRuleId) };


    // tlsInspectRuleName Field Functions 
    bool hasTlsInspectRuleName() const { return this->tlsInspectRuleName_ != nullptr;};
    void deleteTlsInspectRuleName() { this->tlsInspectRuleName_ = nullptr;};
    inline string getTlsInspectRuleName() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleName_, "") };
    inline ListTlsInspectRulesRequest& setTlsInspectRuleName(string tlsInspectRuleName) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleName_, tlsInspectRuleName) };


    // tlsInspectRuleStatus Field Functions 
    bool hasTlsInspectRuleStatus() const { return this->tlsInspectRuleStatus_ != nullptr;};
    void deleteTlsInspectRuleStatus() { this->tlsInspectRuleStatus_ = nullptr;};
    inline string getTlsInspectRuleStatus() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectRuleStatus_, "") };
    inline ListTlsInspectRulesRequest& setTlsInspectRuleStatus(string tlsInspectRuleStatus) { DARABONBA_PTR_SET_VALUE(tlsInspectRuleStatus_, tlsInspectRuleStatus) };


    // tlsInspectScopeId Field Functions 
    bool hasTlsInspectScopeId() const { return this->tlsInspectScopeId_ != nullptr;};
    void deleteTlsInspectScopeId() { this->tlsInspectScopeId_ = nullptr;};
    inline string getTlsInspectScopeId() const { DARABONBA_PTR_GET_DEFAULT(tlsInspectScopeId_, "") };
    inline ListTlsInspectRulesRequest& setTlsInspectScopeId(string tlsInspectScopeId) { DARABONBA_PTR_SET_VALUE(tlsInspectScopeId_, tlsInspectScopeId) };


  protected:
    // The association status of the firewall for the TLS inspection policy. Valid values:
    // - **associated**: Associated.
    // - **unassociated**: Unassociated.
    shared_ptr<string> associationStatus_ {};
    // The page number for the paging query. Default value: 1.
    shared_ptr<int32_t> currentPage_ {};
    // The TLS inspection mode. Valid values:
    // - **offload**: TLS offload decryption inspection (default).
    // - **certOnly**: Certificate inspection only. Service traffic is not decrypted.
    shared_ptr<string> inspectMode_ {};
    // The settings for the number of entries to return per page in a paging query.
    // 
    // Default value: 20, which indicates 20 entries per page. Maximum value: 50.
    shared_ptr<int32_t> pageSize_ {};
    // The source address for TLS inspection.
    shared_ptr<string> source_ {};
    // The description of the TLS inspection policy. The description can be up to 256 characters in length.
    shared_ptr<string> tlsInspectRuleDescription_ {};
    // The ID of the TLS inspection policy.
    shared_ptr<string> tlsInspectRuleId_ {};
    // Policy Name of the TLS inspection policy. Policy Name can be up to 256 characters in length.
    shared_ptr<string> tlsInspectRuleName_ {};
    // The status of the TLS inspection policy. Valid values:
    // - **enabled**: Enabled.
    // - **disabled**: Disabled.
    shared_ptr<string> tlsInspectRuleStatus_ {};
    // The ID of the TLS inspection scope.
    shared_ptr<string> tlsInspectScopeId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cloudfw20171207
#endif

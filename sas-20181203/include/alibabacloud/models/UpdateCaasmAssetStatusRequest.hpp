// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECAASMASSETSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECAASMASSETSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdateCaasmAssetStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateCaasmAssetStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessSystem, businessSystem_);
      DARABONBA_PTR_TO_JSON(Category, category_);
      DARABONBA_PTR_TO_JSON(Criteria, criteria_);
      DARABONBA_PTR_TO_JSON(ExclusionReason, exclusionReason_);
      DARABONBA_PTR_TO_JSON(HandleRelated, handleRelated_);
      DARABONBA_PTR_TO_JSON(IdList, idList_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(OwnerDepartment, ownerDepartment_);
      DARABONBA_PTR_TO_JSON(RelatedIpAssetIdList, relatedIpAssetIdList_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateCaasmAssetStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessSystem, businessSystem_);
      DARABONBA_PTR_FROM_JSON(Category, category_);
      DARABONBA_PTR_FROM_JSON(Criteria, criteria_);
      DARABONBA_PTR_FROM_JSON(ExclusionReason, exclusionReason_);
      DARABONBA_PTR_FROM_JSON(HandleRelated, handleRelated_);
      DARABONBA_PTR_FROM_JSON(IdList, idList_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(OwnerDepartment, ownerDepartment_);
      DARABONBA_PTR_FROM_JSON(RelatedIpAssetIdList, relatedIpAssetIdList_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    UpdateCaasmAssetStatusRequest() = default ;
    UpdateCaasmAssetStatusRequest(const UpdateCaasmAssetStatusRequest &) = default ;
    UpdateCaasmAssetStatusRequest(UpdateCaasmAssetStatusRequest &&) = default ;
    UpdateCaasmAssetStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateCaasmAssetStatusRequest() = default ;
    UpdateCaasmAssetStatusRequest& operator=(const UpdateCaasmAssetStatusRequest &) = default ;
    UpdateCaasmAssetStatusRequest& operator=(UpdateCaasmAssetStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessSystem_ == nullptr
        && this->category_ == nullptr && this->criteria_ == nullptr && this->exclusionReason_ == nullptr && this->handleRelated_ == nullptr && this->idList_ == nullptr
        && this->lang_ == nullptr && this->ownerDepartment_ == nullptr && this->relatedIpAssetIdList_ == nullptr && this->status_ == nullptr; };
    // businessSystem Field Functions 
    bool hasBusinessSystem() const { return this->businessSystem_ != nullptr;};
    void deleteBusinessSystem() { this->businessSystem_ = nullptr;};
    inline string getBusinessSystem() const { DARABONBA_PTR_GET_DEFAULT(businessSystem_, "") };
    inline UpdateCaasmAssetStatusRequest& setBusinessSystem(string businessSystem) { DARABONBA_PTR_SET_VALUE(businessSystem_, businessSystem) };


    // category Field Functions 
    bool hasCategory() const { return this->category_ != nullptr;};
    void deleteCategory() { this->category_ = nullptr;};
    inline int32_t getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, 0) };
    inline UpdateCaasmAssetStatusRequest& setCategory(int32_t category) { DARABONBA_PTR_SET_VALUE(category_, category) };


    // criteria Field Functions 
    bool hasCriteria() const { return this->criteria_ != nullptr;};
    void deleteCriteria() { this->criteria_ = nullptr;};
    inline string getCriteria() const { DARABONBA_PTR_GET_DEFAULT(criteria_, "") };
    inline UpdateCaasmAssetStatusRequest& setCriteria(string criteria) { DARABONBA_PTR_SET_VALUE(criteria_, criteria) };


    // exclusionReason Field Functions 
    bool hasExclusionReason() const { return this->exclusionReason_ != nullptr;};
    void deleteExclusionReason() { this->exclusionReason_ = nullptr;};
    inline string getExclusionReason() const { DARABONBA_PTR_GET_DEFAULT(exclusionReason_, "") };
    inline UpdateCaasmAssetStatusRequest& setExclusionReason(string exclusionReason) { DARABONBA_PTR_SET_VALUE(exclusionReason_, exclusionReason) };


    // handleRelated Field Functions 
    bool hasHandleRelated() const { return this->handleRelated_ != nullptr;};
    void deleteHandleRelated() { this->handleRelated_ = nullptr;};
    inline bool getHandleRelated() const { DARABONBA_PTR_GET_DEFAULT(handleRelated_, false) };
    inline UpdateCaasmAssetStatusRequest& setHandleRelated(bool handleRelated) { DARABONBA_PTR_SET_VALUE(handleRelated_, handleRelated) };


    // idList Field Functions 
    bool hasIdList() const { return this->idList_ != nullptr;};
    void deleteIdList() { this->idList_ = nullptr;};
    inline const vector<int64_t> & getIdList() const { DARABONBA_PTR_GET_CONST(idList_, vector<int64_t>) };
    inline vector<int64_t> getIdList() { DARABONBA_PTR_GET(idList_, vector<int64_t>) };
    inline UpdateCaasmAssetStatusRequest& setIdList(const vector<int64_t> & idList) { DARABONBA_PTR_SET_VALUE(idList_, idList) };
    inline UpdateCaasmAssetStatusRequest& setIdList(vector<int64_t> && idList) { DARABONBA_PTR_SET_RVALUE(idList_, idList) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline UpdateCaasmAssetStatusRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // ownerDepartment Field Functions 
    bool hasOwnerDepartment() const { return this->ownerDepartment_ != nullptr;};
    void deleteOwnerDepartment() { this->ownerDepartment_ = nullptr;};
    inline string getOwnerDepartment() const { DARABONBA_PTR_GET_DEFAULT(ownerDepartment_, "") };
    inline UpdateCaasmAssetStatusRequest& setOwnerDepartment(string ownerDepartment) { DARABONBA_PTR_SET_VALUE(ownerDepartment_, ownerDepartment) };


    // relatedIpAssetIdList Field Functions 
    bool hasRelatedIpAssetIdList() const { return this->relatedIpAssetIdList_ != nullptr;};
    void deleteRelatedIpAssetIdList() { this->relatedIpAssetIdList_ = nullptr;};
    inline const vector<int64_t> & getRelatedIpAssetIdList() const { DARABONBA_PTR_GET_CONST(relatedIpAssetIdList_, vector<int64_t>) };
    inline vector<int64_t> getRelatedIpAssetIdList() { DARABONBA_PTR_GET(relatedIpAssetIdList_, vector<int64_t>) };
    inline UpdateCaasmAssetStatusRequest& setRelatedIpAssetIdList(const vector<int64_t> & relatedIpAssetIdList) { DARABONBA_PTR_SET_VALUE(relatedIpAssetIdList_, relatedIpAssetIdList) };
    inline UpdateCaasmAssetStatusRequest& setRelatedIpAssetIdList(vector<int64_t> && relatedIpAssetIdList) { DARABONBA_PTR_SET_RVALUE(relatedIpAssetIdList_, relatedIpAssetIdList) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateCaasmAssetStatusRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The name of the business system to which the asset belongs. This parameter takes effect only for domain names (Category=0). Maximum length: 256 characters. If you do not specify this parameter, the value is not modified. If you specify an empty string, the value is cleared.
    shared_ptr<string> businessSystem_ {};
    // The asset category. This parameter is required. Valid values:
    // - **0**: domain name.
    // - **1**: IP address.
    // - **2**: certificate.
    // If you specify other values, an invalid parameter error is returned.
    // 
    // This parameter is required.
    shared_ptr<int32_t> category_ {};
    // The filter condition. The value is a JSON array string in the format of [{"name":"filter key","logicalExp":"AND or OR","value":"filter value"}]. Filter keys include rootDomain, subDomain, relatedIp, ip, port, status, license, createTime, expireTime, and tagIdList. The default value of logicalExp is OR. An empty array **[]** indicates that all matching assets of the current tenant are selected. This parameter is ignored if IdList is specified. Batch status changes filtered by tag (tagIdList) are not supported.
    shared_ptr<string> criteria_ {};
    // The description of the exclusion reason. This parameter takes effect only for domain names (Category=0) and is required when you set the asset to an excluded status such as IGNORED or NOT_OWNED. Maximum length: 256 characters. If you do not specify this parameter, the value is not modified. If you specify an empty string, the value is cleared.
    shared_ptr<string> exclusionReason_ {};
    // Specifies whether to handle associated assets in a coordinated manner. Default value: false. Domain names are handled along with their associated IP addresses. IP addresses are handled along with their associated domain names. Certificates are handled along with their associated domain names. Coordinated handling is not performed for domain names whose Status is IGNORED or NOT_OWNED. If RelatedIpAssetIdList is explicitly specified, the coordinated handling is performed based on the exact selection.
    shared_ptr<bool> handleRelated_ {};
    // The list of asset record IDs to be processed. A maximum of 100 IDs are supported. If IdList is specified, the Criteria filter condition is ignored. If IdList is not specified, assets are selected based on Criteria. Batch processing automatically skips assets from cloud synchronization sources.
    shared_ptr<vector<int64_t>> idList_ {};
    // The language of the asset profile report that is asynchronously generated after the ownership is submitted. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    // If you do not specify this parameter, the user\"s preferred language is used.
    shared_ptr<string> lang_ {};
    // The name of the department to which the asset belongs. This parameter takes effect only for domain names (Category=0). Maximum length: 256 characters. If you do not specify this parameter, the value is not modified. If you specify an empty string, the value is cleared.
    shared_ptr<string> ownerDepartment_ {};
    // The list of associated IP asset IDs whose ownership needs to be synchronously updated. A maximum of 100 IDs are supported. This parameter is supported only for single domain name operations. You must specify Status and exactly one domain name in IdList. You can only select IP assets that are directly resolved from the domain name. An empty array indicates that no associated assets are synchronously processed. If you do not specify this parameter and HandleRelated is set to true, all recommended IP addresses are synchronously processed.
    shared_ptr<vector<int64_t>> relatedIpAssetIdList_ {};
    // The target asset status. Valid values:
    // - **ASSIGNED**: assigned. The Attack Surface Management feature must be enabled. Otherwise, an unsupported operation error is returned.
    // - **UNCONFIRMED**: unconfirmed.
    // - **UNDER_INVESTIGATION**: under investigation.
    // - **IGNORED**: ignored.
    // - **NOT_OWNED**: not owned by the company. This value is supported only for domain names (Category=0).
    // When the status is IGNORED or NOT_OWNED, the ownership of associated IP addresses is not synchronously modified. For domain names, you can leave Status empty to update only the ownership information.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

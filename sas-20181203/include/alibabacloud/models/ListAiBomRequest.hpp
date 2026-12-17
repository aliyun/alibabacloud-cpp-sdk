// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAIBOMREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAIBOMREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListAiBomRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAiBomRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BomName, bomName_);
      DARABONBA_PTR_TO_JSON(BomType, bomType_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RiskStatus, riskStatus_);
    };
    friend void from_json(const Darabonba::Json& j, ListAiBomRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BomName, bomName_);
      DARABONBA_PTR_FROM_JSON(BomType, bomType_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RiskStatus, riskStatus_);
    };
    ListAiBomRequest() = default ;
    ListAiBomRequest(const ListAiBomRequest &) = default ;
    ListAiBomRequest(ListAiBomRequest &&) = default ;
    ListAiBomRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAiBomRequest() = default ;
    ListAiBomRequest& operator=(const ListAiBomRequest &) = default ;
    ListAiBomRequest& operator=(ListAiBomRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bomName_ == nullptr
        && this->bomType_ == nullptr && this->currentPage_ == nullptr && this->lang_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr
        && this->pageSize_ == nullptr && this->riskStatus_ == nullptr; };
    // bomName Field Functions 
    bool hasBomName() const { return this->bomName_ != nullptr;};
    void deleteBomName() { this->bomName_ = nullptr;};
    inline string getBomName() const { DARABONBA_PTR_GET_DEFAULT(bomName_, "") };
    inline ListAiBomRequest& setBomName(string bomName) { DARABONBA_PTR_SET_VALUE(bomName_, bomName) };


    // bomType Field Functions 
    bool hasBomType() const { return this->bomType_ != nullptr;};
    void deleteBomType() { this->bomType_ = nullptr;};
    inline int64_t getBomType() const { DARABONBA_PTR_GET_DEFAULT(bomType_, 0L) };
    inline ListAiBomRequest& setBomType(int64_t bomType) { DARABONBA_PTR_SET_VALUE(bomType_, bomType) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListAiBomRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListAiBomRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAiBomRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAiBomRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAiBomRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // riskStatus Field Functions 
    bool hasRiskStatus() const { return this->riskStatus_ != nullptr;};
    void deleteRiskStatus() { this->riskStatus_ = nullptr;};
    inline string getRiskStatus() const { DARABONBA_PTR_GET_DEFAULT(riskStatus_, "") };
    inline ListAiBomRequest& setRiskStatus(string riskStatus) { DARABONBA_PTR_SET_VALUE(riskStatus_, riskStatus) };


  protected:
    // The name of the BOM asset, which is the asset subtype identifier. Fuzzy match is supported. The translated name is also reverse-looked up as an identifier for matching based on the Lang parameter. Sample values: ecsInstance, serverless, linJun, ecsImage, ecsSnapshot, containerImage, pai, modelArts, tiOne, sageMaker, azureAiService, and azureMachineLearning. For AI services and tools, specify the specific service or tool name.
    shared_ptr<string> bomName_ {};
    // The BOM type. Valid values:
    // - **0**: AI workload.
    // - **1**: AI image artifact.
    // - **2**: AI development and training.
    // - **3**: AI service.
    // - **4**: AI tool and component.
    // If you do not specify this parameter, all types are queried.
    shared_ptr<int64_t> bomType_ {};
    // The page number of the current page. Default value: 1. This parameter takes effect only when the value is greater than 0.
    shared_ptr<int32_t> currentPage_ {};
    // Specifies the language type for requests and response messages. Default value: **zh**. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The maximum number of entries per page for token-based pagination. This is a reserved parameter and does not take effect in the current version. Use CurrentPage and PageSize for pagination.
    shared_ptr<int32_t> maxResults_ {};
    // The token for token-based pagination. This is a reserved parameter and does not take effect in the current version. Use CurrentPage and PageSize for pagination.
    shared_ptr<string> nextToken_ {};
    // The number of entries to return on each page. Default value: 20. This parameter takes effect only when the value is greater than 0 and does not exceed 100. Otherwise, the default value 20 is used.
    shared_ptr<int32_t> pageSize_ {};
    // Specifies whether to filter records by risk status. Valid values:
    // - **YES**: Returns only records with risks.
    // - **NO**: Returns only records without risks.
    // If you do not specify this parameter, no filtering is performed.
    shared_ptr<string> riskStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

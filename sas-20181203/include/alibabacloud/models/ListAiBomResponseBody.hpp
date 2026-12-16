// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAIBOMRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAIBOMRESPONSEBODY_HPP_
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
  class ListAiBomResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAiBomResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(List, list_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAiBomResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(List, list_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListAiBomResponseBody() = default ;
    ListAiBomResponseBody(const ListAiBomResponseBody &) = default ;
    ListAiBomResponseBody(ListAiBomResponseBody &&) = default ;
    ListAiBomResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAiBomResponseBody() = default ;
    ListAiBomResponseBody& operator=(const ListAiBomResponseBody &) = default ;
    ListAiBomResponseBody& operator=(ListAiBomResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PageInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PageInfo() = default ;
      PageInfo(const PageInfo &) = default ;
      PageInfo(PageInfo &&) = default ;
      PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageInfo() = default ;
      PageInfo& operator=(const PageInfo &) = default ;
      PageInfo& operator=(PageInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->currentPage_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline PageInfo& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // currentPage Field Functions 
      bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
      void deleteCurrentPage() { this->currentPage_ = nullptr;};
      inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
      inline PageInfo& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PageInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The actual number of entries returned on the current page.
      shared_ptr<int32_t> count_ {};
      // The current page number.
      shared_ptr<int32_t> currentPage_ {};
      // The number of entries returned per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of records that meet the filter conditions.
      shared_ptr<int32_t> totalCount_ {};
    };

    class List : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const List& obj) { 
        DARABONBA_PTR_TO_JSON(BomName, bomName_);
        DARABONBA_PTR_TO_JSON(BomShowName, bomShowName_);
        DARABONBA_PTR_TO_JSON(BomType, bomType_);
        DARABONBA_PTR_TO_JSON(BomTypeShowName, bomTypeShowName_);
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(ExtendInfo, extendInfo_);
        DARABONBA_PTR_TO_JSON(RiskCount, riskCount_);
      };
      friend void from_json(const Darabonba::Json& j, List& obj) { 
        DARABONBA_PTR_FROM_JSON(BomName, bomName_);
        DARABONBA_PTR_FROM_JSON(BomShowName, bomShowName_);
        DARABONBA_PTR_FROM_JSON(BomType, bomType_);
        DARABONBA_PTR_FROM_JSON(BomTypeShowName, bomTypeShowName_);
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(ExtendInfo, extendInfo_);
        DARABONBA_PTR_FROM_JSON(RiskCount, riskCount_);
      };
      List() = default ;
      List(const List &) = default ;
      List(List &&) = default ;
      List(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~List() = default ;
      List& operator=(const List &) = default ;
      List& operator=(List &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bomName_ == nullptr
        && this->bomShowName_ == nullptr && this->bomType_ == nullptr && this->bomTypeShowName_ == nullptr && this->count_ == nullptr && this->extendInfo_ == nullptr
        && this->riskCount_ == nullptr; };
      // bomName Field Functions 
      bool hasBomName() const { return this->bomName_ != nullptr;};
      void deleteBomName() { this->bomName_ = nullptr;};
      inline string getBomName() const { DARABONBA_PTR_GET_DEFAULT(bomName_, "") };
      inline List& setBomName(string bomName) { DARABONBA_PTR_SET_VALUE(bomName_, bomName) };


      // bomShowName Field Functions 
      bool hasBomShowName() const { return this->bomShowName_ != nullptr;};
      void deleteBomShowName() { this->bomShowName_ = nullptr;};
      inline string getBomShowName() const { DARABONBA_PTR_GET_DEFAULT(bomShowName_, "") };
      inline List& setBomShowName(string bomShowName) { DARABONBA_PTR_SET_VALUE(bomShowName_, bomShowName) };


      // bomType Field Functions 
      bool hasBomType() const { return this->bomType_ != nullptr;};
      void deleteBomType() { this->bomType_ = nullptr;};
      inline int32_t getBomType() const { DARABONBA_PTR_GET_DEFAULT(bomType_, 0) };
      inline List& setBomType(int32_t bomType) { DARABONBA_PTR_SET_VALUE(bomType_, bomType) };


      // bomTypeShowName Field Functions 
      bool hasBomTypeShowName() const { return this->bomTypeShowName_ != nullptr;};
      void deleteBomTypeShowName() { this->bomTypeShowName_ = nullptr;};
      inline string getBomTypeShowName() const { DARABONBA_PTR_GET_DEFAULT(bomTypeShowName_, "") };
      inline List& setBomTypeShowName(string bomTypeShowName) { DARABONBA_PTR_SET_VALUE(bomTypeShowName_, bomTypeShowName) };


      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline List& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // extendInfo Field Functions 
      bool hasExtendInfo() const { return this->extendInfo_ != nullptr;};
      void deleteExtendInfo() { this->extendInfo_ = nullptr;};
      inline string getExtendInfo() const { DARABONBA_PTR_GET_DEFAULT(extendInfo_, "") };
      inline List& setExtendInfo(string extendInfo) { DARABONBA_PTR_SET_VALUE(extendInfo_, extendInfo) };


      // riskCount Field Functions 
      bool hasRiskCount() const { return this->riskCount_ != nullptr;};
      void deleteRiskCount() { this->riskCount_ = nullptr;};
      inline int64_t getRiskCount() const { DARABONBA_PTR_GET_DEFAULT(riskCount_, 0L) };
      inline List& setRiskCount(int64_t riskCount) { DARABONBA_PTR_SET_VALUE(riskCount_, riskCount) };


    protected:
      // The BOM asset name, which is the asset subtype identifier. For valid values, see the BomName request parameter. For AI services and tools, this field specifies the specific service or tool name.
      shared_ptr<string> bomName_ {};
      // The display name of the BOM asset, which is translated and returned based on the Lang parameter. For AI tools and components (BomType=4), the tool name is directly returned. If the translation fails, the original identifier is returned.
      shared_ptr<string> bomShowName_ {};
      // The BOM type. Valid values:
      // - **0**: AI workload.
      // - **1**: AI image artifact.
      // - **2**: AI development and training.
      // - **3**: AI service.
      // - **4**: AI tool and component.
      shared_ptr<int32_t> bomType_ {};
      // The display name of the BOM type, which is translated and returned based on the Lang parameter. The corresponding Chinese values are: AI工作负载, AI镜像制品, AI开发与训练, AI服务, and AI工具与组件.
      shared_ptr<string> bomTypeShowName_ {};
      // The number of assets of the BOM asset subtype.
      shared_ptr<int32_t> count_ {};
      // The extended information, which is a JSON string. Internal keys: vendor (cloud provider code: 0=Alibaba Cloud, 3=Tencent Cloud, 4=Huawei Cloud, 5=Azure, 7=AWS), assetType/assetSubType (CSPM cloud asset type/subtype code), and assetId (cloud asset dimension ID). Records for AI services (BomType=3) contain secretKeyList (the list of associated key sensitive file identifiers). This field is empty for AI tools and components (BomType=4). Keys with empty values are not returned.
      shared_ptr<string> extendInfo_ {};
      // The number of assets with risks in the BOM asset subtype. For ECS images and snapshots, this field counts agentless detection risks. For other assets, this field counts Cloud Security Posture Management (CSPM) risks.
      shared_ptr<int64_t> riskCount_ {};
    };

    virtual bool empty() const override { return this->list_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->pageInfo_ == nullptr && this->requestId_ == nullptr; };
    // list Field Functions 
    bool hasList() const { return this->list_ != nullptr;};
    void deleteList() { this->list_ = nullptr;};
    inline const vector<ListAiBomResponseBody::List> & getList() const { DARABONBA_PTR_GET_CONST(list_, vector<ListAiBomResponseBody::List>) };
    inline vector<ListAiBomResponseBody::List> getList() { DARABONBA_PTR_GET(list_, vector<ListAiBomResponseBody::List>) };
    inline ListAiBomResponseBody& setList(const vector<ListAiBomResponseBody::List> & list) { DARABONBA_PTR_SET_VALUE(list_, list) };
    inline ListAiBomResponseBody& setList(vector<ListAiBomResponseBody::List> && list) { DARABONBA_PTR_SET_RVALUE(list_, list) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAiBomResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAiBomResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const ListAiBomResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, ListAiBomResponseBody::PageInfo) };
    inline ListAiBomResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, ListAiBomResponseBody::PageInfo) };
    inline ListAiBomResponseBody& setPageInfo(const ListAiBomResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline ListAiBomResponseBody& setPageInfo(ListAiBomResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAiBomResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of AI-BOM records. Each row corresponds to the statistics of a BOM asset subtype.
    shared_ptr<vector<ListAiBomResponseBody::List>> list_ {};
    // The maximum number of entries per page for token-based pagination. This is a reserved field and is not returned in the current implementation. It is always empty.
    shared_ptr<int32_t> maxResults_ {};
    // The token for the next page. This is a reserved field and is not returned in the current implementation. It is always empty. Use PageInfo for pagination.
    shared_ptr<string> nextToken_ {};
    // The pagination information.
    shared_ptr<ListAiBomResponseBody::PageInfo> pageInfo_ {};
    // The ID of the request. This ID is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCHOKEPOINTNODERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCHOKEPOINTNODERESPONSEBODY_HPP_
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
  class ListChokePointNodeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListChokePointNodeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ChokePointNodeList, chokePointNodeList_);
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListChokePointNodeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ChokePointNodeList, chokePointNodeList_);
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListChokePointNodeResponseBody() = default ;
    ListChokePointNodeResponseBody(const ListChokePointNodeResponseBody &) = default ;
    ListChokePointNodeResponseBody(ListChokePointNodeResponseBody &&) = default ;
    ListChokePointNodeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListChokePointNodeResponseBody() = default ;
    ListChokePointNodeResponseBody& operator=(const ListChokePointNodeResponseBody &) = default ;
    ListChokePointNodeResponseBody& operator=(ListChokePointNodeResponseBody &&) = default ;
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
      // The number of entries on the current page.
      shared_ptr<int32_t> count_ {};
      // The current page number.
      shared_ptr<int32_t> currentPage_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of entries.
      shared_ptr<int32_t> totalCount_ {};
    };

    class ChokePointNodeList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ChokePointNodeList& obj) { 
        DARABONBA_PTR_TO_JSON(NodeDetail, nodeDetail_);
        DARABONBA_PTR_TO_JSON(NodeName, nodeName_);
        DARABONBA_PTR_TO_JSON(NodeType, nodeType_);
        DARABONBA_PTR_TO_JSON(NodeUuid, nodeUuid_);
        DARABONBA_PTR_TO_JSON(SensitiveAssetCount, sensitiveAssetCount_);
        DARABONBA_PTR_TO_JSON(ThroughPathCount, throughPathCount_);
      };
      friend void from_json(const Darabonba::Json& j, ChokePointNodeList& obj) { 
        DARABONBA_PTR_FROM_JSON(NodeDetail, nodeDetail_);
        DARABONBA_PTR_FROM_JSON(NodeName, nodeName_);
        DARABONBA_PTR_FROM_JSON(NodeType, nodeType_);
        DARABONBA_PTR_FROM_JSON(NodeUuid, nodeUuid_);
        DARABONBA_PTR_FROM_JSON(SensitiveAssetCount, sensitiveAssetCount_);
        DARABONBA_PTR_FROM_JSON(ThroughPathCount, throughPathCount_);
      };
      ChokePointNodeList() = default ;
      ChokePointNodeList(const ChokePointNodeList &) = default ;
      ChokePointNodeList(ChokePointNodeList &&) = default ;
      ChokePointNodeList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ChokePointNodeList() = default ;
      ChokePointNodeList& operator=(const ChokePointNodeList &) = default ;
      ChokePointNodeList& operator=(ChokePointNodeList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->nodeDetail_ == nullptr
        && this->nodeName_ == nullptr && this->nodeType_ == nullptr && this->nodeUuid_ == nullptr && this->sensitiveAssetCount_ == nullptr && this->throughPathCount_ == nullptr; };
      // nodeDetail Field Functions 
      bool hasNodeDetail() const { return this->nodeDetail_ != nullptr;};
      void deleteNodeDetail() { this->nodeDetail_ = nullptr;};
      inline string getNodeDetail() const { DARABONBA_PTR_GET_DEFAULT(nodeDetail_, "") };
      inline ChokePointNodeList& setNodeDetail(string nodeDetail) { DARABONBA_PTR_SET_VALUE(nodeDetail_, nodeDetail) };


      // nodeName Field Functions 
      bool hasNodeName() const { return this->nodeName_ != nullptr;};
      void deleteNodeName() { this->nodeName_ = nullptr;};
      inline string getNodeName() const { DARABONBA_PTR_GET_DEFAULT(nodeName_, "") };
      inline ChokePointNodeList& setNodeName(string nodeName) { DARABONBA_PTR_SET_VALUE(nodeName_, nodeName) };


      // nodeType Field Functions 
      bool hasNodeType() const { return this->nodeType_ != nullptr;};
      void deleteNodeType() { this->nodeType_ = nullptr;};
      inline string getNodeType() const { DARABONBA_PTR_GET_DEFAULT(nodeType_, "") };
      inline ChokePointNodeList& setNodeType(string nodeType) { DARABONBA_PTR_SET_VALUE(nodeType_, nodeType) };


      // nodeUuid Field Functions 
      bool hasNodeUuid() const { return this->nodeUuid_ != nullptr;};
      void deleteNodeUuid() { this->nodeUuid_ = nullptr;};
      inline string getNodeUuid() const { DARABONBA_PTR_GET_DEFAULT(nodeUuid_, "") };
      inline ChokePointNodeList& setNodeUuid(string nodeUuid) { DARABONBA_PTR_SET_VALUE(nodeUuid_, nodeUuid) };


      // sensitiveAssetCount Field Functions 
      bool hasSensitiveAssetCount() const { return this->sensitiveAssetCount_ != nullptr;};
      void deleteSensitiveAssetCount() { this->sensitiveAssetCount_ = nullptr;};
      inline int32_t getSensitiveAssetCount() const { DARABONBA_PTR_GET_DEFAULT(sensitiveAssetCount_, 0) };
      inline ChokePointNodeList& setSensitiveAssetCount(int32_t sensitiveAssetCount) { DARABONBA_PTR_SET_VALUE(sensitiveAssetCount_, sensitiveAssetCount) };


      // throughPathCount Field Functions 
      bool hasThroughPathCount() const { return this->throughPathCount_ != nullptr;};
      void deleteThroughPathCount() { this->throughPathCount_ = nullptr;};
      inline int32_t getThroughPathCount() const { DARABONBA_PTR_GET_DEFAULT(throughPathCount_, 0) };
      inline ChokePointNodeList& setThroughPathCount(int32_t throughPathCount) { DARABONBA_PTR_SET_VALUE(throughPathCount_, throughPathCount) };


    protected:
      // The node details. The value is a JSON string and the content varies based on the node type.
      shared_ptr<string> nodeDetail_ {};
      // The name of the node.
      shared_ptr<string> nodeName_ {};
      // The node type. Valid values: role, user_group, access_key, host, bucket, mag, and credential. Actual values are subject to server configurations.
      shared_ptr<string> nodeType_ {};
      // The unique identifier of the choke point.
      shared_ptr<string> nodeUuid_ {};
      // The number of sensitive assets associated with the node.
      shared_ptr<int32_t> sensitiveAssetCount_ {};
      // The number of attack paths passing through the node.
      shared_ptr<int32_t> throughPathCount_ {};
    };

    virtual bool empty() const override { return this->chokePointNodeList_ == nullptr
        && this->pageInfo_ == nullptr && this->requestId_ == nullptr; };
    // chokePointNodeList Field Functions 
    bool hasChokePointNodeList() const { return this->chokePointNodeList_ != nullptr;};
    void deleteChokePointNodeList() { this->chokePointNodeList_ = nullptr;};
    inline const vector<ListChokePointNodeResponseBody::ChokePointNodeList> & getChokePointNodeList() const { DARABONBA_PTR_GET_CONST(chokePointNodeList_, vector<ListChokePointNodeResponseBody::ChokePointNodeList>) };
    inline vector<ListChokePointNodeResponseBody::ChokePointNodeList> getChokePointNodeList() { DARABONBA_PTR_GET(chokePointNodeList_, vector<ListChokePointNodeResponseBody::ChokePointNodeList>) };
    inline ListChokePointNodeResponseBody& setChokePointNodeList(const vector<ListChokePointNodeResponseBody::ChokePointNodeList> & chokePointNodeList) { DARABONBA_PTR_SET_VALUE(chokePointNodeList_, chokePointNodeList) };
    inline ListChokePointNodeResponseBody& setChokePointNodeList(vector<ListChokePointNodeResponseBody::ChokePointNodeList> && chokePointNodeList) { DARABONBA_PTR_SET_RVALUE(chokePointNodeList_, chokePointNodeList) };


    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const ListChokePointNodeResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, ListChokePointNodeResponseBody::PageInfo) };
    inline ListChokePointNodeResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, ListChokePointNodeResponseBody::PageInfo) };
    inline ListChokePointNodeResponseBody& setPageInfo(const ListChokePointNodeResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline ListChokePointNodeResponseBody& setPageInfo(ListChokePointNodeResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListChokePointNodeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of choke points.
    shared_ptr<vector<ListChokePointNodeResponseBody::ChokePointNodeList>> chokePointNodeList_ {};
    // The pagination information.
    shared_ptr<ListChokePointNodeResponseBody::PageInfo> pageInfo_ {};
    // The ID of the request. This is a unique identifier generated by Alibaba Cloud for the request and can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

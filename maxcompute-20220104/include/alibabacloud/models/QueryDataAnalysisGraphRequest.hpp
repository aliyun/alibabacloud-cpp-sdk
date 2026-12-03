// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYDATAANALYSISGRAPHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYDATAANALYSISGRAPHREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class QueryDataAnalysisGraphRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryDataAnalysisGraphRequest& obj) { 
      DARABONBA_PTR_TO_JSON(datasourceId, datasourceId_);
      DARABONBA_PTR_TO_JSON(datasourceName, datasourceName_);
      DARABONBA_PTR_TO_JSON(datasourceType, datasourceType_);
      DARABONBA_PTR_TO_JSON(direction, direction_);
      DARABONBA_PTR_TO_JSON(domain, domain_);
      DARABONBA_PTR_TO_JSON(domainRootsOnly, domainRootsOnly_);
      DARABONBA_PTR_TO_JSON(hops, hops_);
      DARABONBA_PTR_TO_JSON(key, key_);
      DARABONBA_PTR_TO_JSON(label, label_);
      DARABONBA_PTR_TO_JSON(limit, limit_);
      DARABONBA_PTR_TO_JSON(matchMode, matchMode_);
      DARABONBA_PTR_TO_JSON(maxEdges, maxEdges_);
      DARABONBA_PTR_TO_JSON(maxNodes, maxNodes_);
      DARABONBA_PTR_TO_JSON(maxTaskRoots, maxTaskRoots_);
      DARABONBA_PTR_TO_JSON(operation, operation_);
      DARABONBA_PTR_TO_JSON(page, page_);
      DARABONBA_PTR_TO_JSON(query, query_);
      DARABONBA_PTR_TO_JSON(relationType, relationType_);
      DARABONBA_PTR_TO_JSON(scope, scope_);
      DARABONBA_PTR_TO_JSON(size, size_);
      DARABONBA_PTR_TO_JSON(skeleton, skeleton_);
      DARABONBA_PTR_TO_JSON(sourceKey, sourceKey_);
      DARABONBA_PTR_TO_JSON(targetKey, targetKey_);
      DARABONBA_PTR_TO_JSON(taskRoots, taskRoots_);
      DARABONBA_PTR_TO_JSON(usageFilter, usageFilter_);
      DARABONBA_PTR_TO_JSON(view, view_);
      DARABONBA_PTR_TO_JSON(zone, zone_);
      DARABONBA_PTR_TO_JSON(zoneMode, zoneMode_);
    };
    friend void from_json(const Darabonba::Json& j, QueryDataAnalysisGraphRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(datasourceId, datasourceId_);
      DARABONBA_PTR_FROM_JSON(datasourceName, datasourceName_);
      DARABONBA_PTR_FROM_JSON(datasourceType, datasourceType_);
      DARABONBA_PTR_FROM_JSON(direction, direction_);
      DARABONBA_PTR_FROM_JSON(domain, domain_);
      DARABONBA_PTR_FROM_JSON(domainRootsOnly, domainRootsOnly_);
      DARABONBA_PTR_FROM_JSON(hops, hops_);
      DARABONBA_PTR_FROM_JSON(key, key_);
      DARABONBA_PTR_FROM_JSON(label, label_);
      DARABONBA_PTR_FROM_JSON(limit, limit_);
      DARABONBA_PTR_FROM_JSON(matchMode, matchMode_);
      DARABONBA_PTR_FROM_JSON(maxEdges, maxEdges_);
      DARABONBA_PTR_FROM_JSON(maxNodes, maxNodes_);
      DARABONBA_PTR_FROM_JSON(maxTaskRoots, maxTaskRoots_);
      DARABONBA_PTR_FROM_JSON(operation, operation_);
      DARABONBA_PTR_FROM_JSON(page, page_);
      DARABONBA_PTR_FROM_JSON(query, query_);
      DARABONBA_PTR_FROM_JSON(relationType, relationType_);
      DARABONBA_PTR_FROM_JSON(scope, scope_);
      DARABONBA_PTR_FROM_JSON(size, size_);
      DARABONBA_PTR_FROM_JSON(skeleton, skeleton_);
      DARABONBA_PTR_FROM_JSON(sourceKey, sourceKey_);
      DARABONBA_PTR_FROM_JSON(targetKey, targetKey_);
      DARABONBA_PTR_FROM_JSON(taskRoots, taskRoots_);
      DARABONBA_PTR_FROM_JSON(usageFilter, usageFilter_);
      DARABONBA_PTR_FROM_JSON(view, view_);
      DARABONBA_PTR_FROM_JSON(zone, zone_);
      DARABONBA_PTR_FROM_JSON(zoneMode, zoneMode_);
    };
    QueryDataAnalysisGraphRequest() = default ;
    QueryDataAnalysisGraphRequest(const QueryDataAnalysisGraphRequest &) = default ;
    QueryDataAnalysisGraphRequest(QueryDataAnalysisGraphRequest &&) = default ;
    QueryDataAnalysisGraphRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryDataAnalysisGraphRequest() = default ;
    QueryDataAnalysisGraphRequest& operator=(const QueryDataAnalysisGraphRequest &) = default ;
    QueryDataAnalysisGraphRequest& operator=(QueryDataAnalysisGraphRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->datasourceId_ == nullptr
        && this->datasourceName_ == nullptr && this->datasourceType_ == nullptr && this->direction_ == nullptr && this->domain_ == nullptr && this->domainRootsOnly_ == nullptr
        && this->hops_ == nullptr && this->key_ == nullptr && this->label_ == nullptr && this->limit_ == nullptr && this->matchMode_ == nullptr
        && this->maxEdges_ == nullptr && this->maxNodes_ == nullptr && this->maxTaskRoots_ == nullptr && this->operation_ == nullptr && this->page_ == nullptr
        && this->query_ == nullptr && this->relationType_ == nullptr && this->scope_ == nullptr && this->size_ == nullptr && this->skeleton_ == nullptr
        && this->sourceKey_ == nullptr && this->targetKey_ == nullptr && this->taskRoots_ == nullptr && this->usageFilter_ == nullptr && this->view_ == nullptr
        && this->zone_ == nullptr && this->zoneMode_ == nullptr; };
    // datasourceId Field Functions 
    bool hasDatasourceId() const { return this->datasourceId_ != nullptr;};
    void deleteDatasourceId() { this->datasourceId_ = nullptr;};
    inline string getDatasourceId() const { DARABONBA_PTR_GET_DEFAULT(datasourceId_, "") };
    inline QueryDataAnalysisGraphRequest& setDatasourceId(string datasourceId) { DARABONBA_PTR_SET_VALUE(datasourceId_, datasourceId) };


    // datasourceName Field Functions 
    bool hasDatasourceName() const { return this->datasourceName_ != nullptr;};
    void deleteDatasourceName() { this->datasourceName_ = nullptr;};
    inline string getDatasourceName() const { DARABONBA_PTR_GET_DEFAULT(datasourceName_, "") };
    inline QueryDataAnalysisGraphRequest& setDatasourceName(string datasourceName) { DARABONBA_PTR_SET_VALUE(datasourceName_, datasourceName) };


    // datasourceType Field Functions 
    bool hasDatasourceType() const { return this->datasourceType_ != nullptr;};
    void deleteDatasourceType() { this->datasourceType_ = nullptr;};
    inline string getDatasourceType() const { DARABONBA_PTR_GET_DEFAULT(datasourceType_, "") };
    inline QueryDataAnalysisGraphRequest& setDatasourceType(string datasourceType) { DARABONBA_PTR_SET_VALUE(datasourceType_, datasourceType) };


    // direction Field Functions 
    bool hasDirection() const { return this->direction_ != nullptr;};
    void deleteDirection() { this->direction_ = nullptr;};
    inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
    inline QueryDataAnalysisGraphRequest& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline QueryDataAnalysisGraphRequest& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // domainRootsOnly Field Functions 
    bool hasDomainRootsOnly() const { return this->domainRootsOnly_ != nullptr;};
    void deleteDomainRootsOnly() { this->domainRootsOnly_ = nullptr;};
    inline bool getDomainRootsOnly() const { DARABONBA_PTR_GET_DEFAULT(domainRootsOnly_, false) };
    inline QueryDataAnalysisGraphRequest& setDomainRootsOnly(bool domainRootsOnly) { DARABONBA_PTR_SET_VALUE(domainRootsOnly_, domainRootsOnly) };


    // hops Field Functions 
    bool hasHops() const { return this->hops_ != nullptr;};
    void deleteHops() { this->hops_ = nullptr;};
    inline int32_t getHops() const { DARABONBA_PTR_GET_DEFAULT(hops_, 0) };
    inline QueryDataAnalysisGraphRequest& setHops(int32_t hops) { DARABONBA_PTR_SET_VALUE(hops_, hops) };


    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline QueryDataAnalysisGraphRequest& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // label Field Functions 
    bool hasLabel() const { return this->label_ != nullptr;};
    void deleteLabel() { this->label_ = nullptr;};
    inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
    inline QueryDataAnalysisGraphRequest& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline QueryDataAnalysisGraphRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // matchMode Field Functions 
    bool hasMatchMode() const { return this->matchMode_ != nullptr;};
    void deleteMatchMode() { this->matchMode_ = nullptr;};
    inline string getMatchMode() const { DARABONBA_PTR_GET_DEFAULT(matchMode_, "") };
    inline QueryDataAnalysisGraphRequest& setMatchMode(string matchMode) { DARABONBA_PTR_SET_VALUE(matchMode_, matchMode) };


    // maxEdges Field Functions 
    bool hasMaxEdges() const { return this->maxEdges_ != nullptr;};
    void deleteMaxEdges() { this->maxEdges_ = nullptr;};
    inline int32_t getMaxEdges() const { DARABONBA_PTR_GET_DEFAULT(maxEdges_, 0) };
    inline QueryDataAnalysisGraphRequest& setMaxEdges(int32_t maxEdges) { DARABONBA_PTR_SET_VALUE(maxEdges_, maxEdges) };


    // maxNodes Field Functions 
    bool hasMaxNodes() const { return this->maxNodes_ != nullptr;};
    void deleteMaxNodes() { this->maxNodes_ = nullptr;};
    inline int32_t getMaxNodes() const { DARABONBA_PTR_GET_DEFAULT(maxNodes_, 0) };
    inline QueryDataAnalysisGraphRequest& setMaxNodes(int32_t maxNodes) { DARABONBA_PTR_SET_VALUE(maxNodes_, maxNodes) };


    // maxTaskRoots Field Functions 
    bool hasMaxTaskRoots() const { return this->maxTaskRoots_ != nullptr;};
    void deleteMaxTaskRoots() { this->maxTaskRoots_ = nullptr;};
    inline int32_t getMaxTaskRoots() const { DARABONBA_PTR_GET_DEFAULT(maxTaskRoots_, 0) };
    inline QueryDataAnalysisGraphRequest& setMaxTaskRoots(int32_t maxTaskRoots) { DARABONBA_PTR_SET_VALUE(maxTaskRoots_, maxTaskRoots) };


    // operation Field Functions 
    bool hasOperation() const { return this->operation_ != nullptr;};
    void deleteOperation() { this->operation_ = nullptr;};
    inline string getOperation() const { DARABONBA_PTR_GET_DEFAULT(operation_, "") };
    inline QueryDataAnalysisGraphRequest& setOperation(string operation) { DARABONBA_PTR_SET_VALUE(operation_, operation) };


    // page Field Functions 
    bool hasPage() const { return this->page_ != nullptr;};
    void deletePage() { this->page_ = nullptr;};
    inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
    inline QueryDataAnalysisGraphRequest& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline QueryDataAnalysisGraphRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // relationType Field Functions 
    bool hasRelationType() const { return this->relationType_ != nullptr;};
    void deleteRelationType() { this->relationType_ = nullptr;};
    inline string getRelationType() const { DARABONBA_PTR_GET_DEFAULT(relationType_, "") };
    inline QueryDataAnalysisGraphRequest& setRelationType(string relationType) { DARABONBA_PTR_SET_VALUE(relationType_, relationType) };


    // scope Field Functions 
    bool hasScope() const { return this->scope_ != nullptr;};
    void deleteScope() { this->scope_ = nullptr;};
    inline const vector<string> & getScope() const { DARABONBA_PTR_GET_CONST(scope_, vector<string>) };
    inline vector<string> getScope() { DARABONBA_PTR_GET(scope_, vector<string>) };
    inline QueryDataAnalysisGraphRequest& setScope(const vector<string> & scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };
    inline QueryDataAnalysisGraphRequest& setScope(vector<string> && scope) { DARABONBA_PTR_SET_RVALUE(scope_, scope) };


    // size Field Functions 
    bool hasSize() const { return this->size_ != nullptr;};
    void deleteSize() { this->size_ = nullptr;};
    inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
    inline QueryDataAnalysisGraphRequest& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


    // skeleton Field Functions 
    bool hasSkeleton() const { return this->skeleton_ != nullptr;};
    void deleteSkeleton() { this->skeleton_ = nullptr;};
    inline bool getSkeleton() const { DARABONBA_PTR_GET_DEFAULT(skeleton_, false) };
    inline QueryDataAnalysisGraphRequest& setSkeleton(bool skeleton) { DARABONBA_PTR_SET_VALUE(skeleton_, skeleton) };


    // sourceKey Field Functions 
    bool hasSourceKey() const { return this->sourceKey_ != nullptr;};
    void deleteSourceKey() { this->sourceKey_ = nullptr;};
    inline string getSourceKey() const { DARABONBA_PTR_GET_DEFAULT(sourceKey_, "") };
    inline QueryDataAnalysisGraphRequest& setSourceKey(string sourceKey) { DARABONBA_PTR_SET_VALUE(sourceKey_, sourceKey) };


    // targetKey Field Functions 
    bool hasTargetKey() const { return this->targetKey_ != nullptr;};
    void deleteTargetKey() { this->targetKey_ = nullptr;};
    inline string getTargetKey() const { DARABONBA_PTR_GET_DEFAULT(targetKey_, "") };
    inline QueryDataAnalysisGraphRequest& setTargetKey(string targetKey) { DARABONBA_PTR_SET_VALUE(targetKey_, targetKey) };


    // taskRoots Field Functions 
    bool hasTaskRoots() const { return this->taskRoots_ != nullptr;};
    void deleteTaskRoots() { this->taskRoots_ = nullptr;};
    inline bool getTaskRoots() const { DARABONBA_PTR_GET_DEFAULT(taskRoots_, false) };
    inline QueryDataAnalysisGraphRequest& setTaskRoots(bool taskRoots) { DARABONBA_PTR_SET_VALUE(taskRoots_, taskRoots) };


    // usageFilter Field Functions 
    bool hasUsageFilter() const { return this->usageFilter_ != nullptr;};
    void deleteUsageFilter() { this->usageFilter_ = nullptr;};
    inline bool getUsageFilter() const { DARABONBA_PTR_GET_DEFAULT(usageFilter_, false) };
    inline QueryDataAnalysisGraphRequest& setUsageFilter(bool usageFilter) { DARABONBA_PTR_SET_VALUE(usageFilter_, usageFilter) };


    // view Field Functions 
    bool hasView() const { return this->view_ != nullptr;};
    void deleteView() { this->view_ = nullptr;};
    inline string getView() const { DARABONBA_PTR_GET_DEFAULT(view_, "") };
    inline QueryDataAnalysisGraphRequest& setView(string view) { DARABONBA_PTR_SET_VALUE(view_, view) };


    // zone Field Functions 
    bool hasZone() const { return this->zone_ != nullptr;};
    void deleteZone() { this->zone_ = nullptr;};
    inline string getZone() const { DARABONBA_PTR_GET_DEFAULT(zone_, "") };
    inline QueryDataAnalysisGraphRequest& setZone(string zone) { DARABONBA_PTR_SET_VALUE(zone_, zone) };


    // zoneMode Field Functions 
    bool hasZoneMode() const { return this->zoneMode_ != nullptr;};
    void deleteZoneMode() { this->zoneMode_ = nullptr;};
    inline string getZoneMode() const { DARABONBA_PTR_GET_DEFAULT(zoneMode_, "") };
    inline QueryDataAnalysisGraphRequest& setZoneMode(string zoneMode) { DARABONBA_PTR_SET_VALUE(zoneMode_, zoneMode) };


  protected:
    // The data source ID. The value must be 1 to 256 characters in length. This parameter is required for full graph queries. For incremental operations, only the global and datasources operations support this parameter.
    shared_ptr<string> datasourceId_ {};
    // The data source name filter. The value can be up to 500 characters in length. This parameter is used for the datasources operation.
    shared_ptr<string> datasourceName_ {};
    // The data source type filter. The value can be up to 128 characters in length. This parameter is used for the datasources operation.
    shared_ptr<string> datasourceType_ {};
    // The expansion direction. Valid values: in (inbound edge), out (outbound edge, default value), up (upward), and down (downward). This parameter is used for the expandLayer operation.
    shared_ptr<string> direction_ {};
    // The business domain name. The value can be up to 500 characters in length. This parameter is required for the domain operation.
    shared_ptr<string> domain_ {};
    // Specifies whether to return only the root nodes of the business domain. Valid values: true and false. The default value for full graph queries is false.
    shared_ptr<bool> domainRootsOnly_ {};
    // The number of hops for subgraph expansion. Valid values: 1 to 3. Default value: 1. This parameter is used for the searchSubgraph operation.
    shared_ptr<int32_t> hops_ {};
    // The node key. The value can be up to 2,000 characters in length. This parameter is required for the node, crossGraph, expandNode, and expandLayer operations.
    shared_ptr<string> key_ {};
    // The node label filter. The value must be 1 to 128 characters in length. This parameter is used for the expandNode operation.
    shared_ptr<string> label_ {};
    // The maximum number of entries to return. Valid values: 1 to 2000. The limit varies by operation: the maximum value for the search operation is 100 (default value: 100), the maximum value for the searchSubgraph operation is 200 (default value: 100), the maximum value for the crossGraph operation is 500 (default value: 500), and the default value for the expandNode and expandLayer operations is 500.
    shared_ptr<int32_t> limit_ {};
    // The match mode. Valid values: exact (exact match, default value) and fuzzy (fuzzy match). This parameter is used for the searchSubgraph operation.
    shared_ptr<string> matchMode_ {};
    // The maximum number of edges to return. Valid values: 1 to 20000. The default value for full graph queries is 3000.
    shared_ptr<int32_t> maxEdges_ {};
    // The maximum number of nodes to return. Valid values: 1 to 50000. The default value for full graph queries is 800. For the domain operation, the maximum value is 2000, and the default value is 1000.
    shared_ptr<int32_t> maxNodes_ {};
    // The maximum number of task root nodes. Valid values: 0 to 200. Default value: 40.
    shared_ptr<int32_t> maxTaskRoots_ {};
    // The type of the incremental graph operation. Valid values: global (global graph), domain (business domain graph), expandNode (expand node), expandLayer (expand by layer), search (search node), searchSubgraph (search subgraph), node (node details), crossGraph (cross-graph association), edge (edge details), schema (graph schema), domains (business domain list), and datasources (data source directory). If this parameter is not specified, the request is processed as a full graph query.
    shared_ptr<string> operation_ {};
    // The page number. Valid values: 1 to 10000. Default value: 1. This parameter is used for the datasources operation.
    shared_ptr<int32_t> page_ {};
    // The search keyword. The value can be up to 500 characters in length. This parameter is required for the search and searchSubgraph operations.
    shared_ptr<string> query_ {};
    // The relationship type. The value can be up to 128 characters in length. It must start with a letter and can contain letters, digits, and underscores. This parameter is required for the edge operation.
    shared_ptr<string> relationType_ {};
    // The search partition scope. Valid values: metadata (metadata), trace (trace), and knowledge (knowledge). You can specify up to three items. This parameter is used for the searchSubgraph operation. If this parameter is not specified, all partitions are used by default for the own view, and the metadata partition is used by default for the global view.
    shared_ptr<vector<string>> scope_ {};
    // The number of entries per page. Valid values: 1 to 1000. Default value: 100. This parameter is used for the datasources operation.
    shared_ptr<int32_t> size_ {};
    // Specifies whether to return only the skeleton graph. Valid values: true and false. The default value for full graph queries is false.
    shared_ptr<bool> skeleton_ {};
    // The source node key of the edge. The value can be up to 2,000 characters in length. This parameter is required for the edge operation.
    shared_ptr<string> sourceKey_ {};
    // The target node key of the edge. The value can be up to 2,000 characters in length. This parameter is required for the edge operation.
    shared_ptr<string> targetKey_ {};
    // Specifies whether to return the task root nodes. Valid values: true and false. The default value for full graph queries is true.
    shared_ptr<bool> taskRoots_ {};
    // Specifies whether to enable usage filtering. Valid values: true and false. This parameter is used for the global operation.
    shared_ptr<bool> usageFilter_ {};
    // The visible scope of the graph. Valid values: global (global view, default value) and own (graph visible only to the current account).
    shared_ptr<string> view_ {};
    // The partition filter. Valid values: metadata (metadata), trace (trace), and knowledge (knowledge). This parameter is used for the expandNode operation.
    shared_ptr<string> zone_ {};
    // The partition mode. Valid values: all (all partitions, default value), metadata (metadata), trace (trace), and knowledge (knowledge). This parameter is used for full graph queries and the global operation.
    shared_ptr<string> zoneMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

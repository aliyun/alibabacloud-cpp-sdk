// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTNISTRAFFICANALYZERDATAMAPPINGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTNISTRAFFICANALYZERDATAMAPPINGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Nis20211216
{
namespace Models
{
  class ListNisTrafficAnalyzerDataMappingsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListNisTrafficAnalyzerDataMappingsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Mappings, mappings_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListNisTrafficAnalyzerDataMappingsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Mappings, mappings_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListNisTrafficAnalyzerDataMappingsResponseBody() = default ;
    ListNisTrafficAnalyzerDataMappingsResponseBody(const ListNisTrafficAnalyzerDataMappingsResponseBody &) = default ;
    ListNisTrafficAnalyzerDataMappingsResponseBody(ListNisTrafficAnalyzerDataMappingsResponseBody &&) = default ;
    ListNisTrafficAnalyzerDataMappingsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListNisTrafficAnalyzerDataMappingsResponseBody() = default ;
    ListNisTrafficAnalyzerDataMappingsResponseBody& operator=(const ListNisTrafficAnalyzerDataMappingsResponseBody &) = default ;
    ListNisTrafficAnalyzerDataMappingsResponseBody& operator=(ListNisTrafficAnalyzerDataMappingsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Mappings : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Mappings& obj) { 
        DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
        DARABONBA_PTR_TO_JSON(DataSourceOwnerId, dataSourceOwnerId_);
        DARABONBA_PTR_TO_JSON(DataSourceRegionId, dataSourceRegionId_);
        DARABONBA_PTR_TO_JSON(DataSourceType, dataSourceType_);
        DARABONBA_PTR_TO_JSON(MappingId, mappingId_);
        DARABONBA_PTR_TO_JSON(MappingName, mappingName_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TrafficAnalyzerId, trafficAnalyzerId_);
      };
      friend void from_json(const Darabonba::Json& j, Mappings& obj) { 
        DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
        DARABONBA_PTR_FROM_JSON(DataSourceOwnerId, dataSourceOwnerId_);
        DARABONBA_PTR_FROM_JSON(DataSourceRegionId, dataSourceRegionId_);
        DARABONBA_PTR_FROM_JSON(DataSourceType, dataSourceType_);
        DARABONBA_PTR_FROM_JSON(MappingId, mappingId_);
        DARABONBA_PTR_FROM_JSON(MappingName, mappingName_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TrafficAnalyzerId, trafficAnalyzerId_);
      };
      Mappings() = default ;
      Mappings(const Mappings &) = default ;
      Mappings(Mappings &&) = default ;
      Mappings(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Mappings() = default ;
      Mappings& operator=(const Mappings &) = default ;
      Mappings& operator=(Mappings &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->creationTime_ == nullptr
        && this->dataSourceId_ == nullptr && this->dataSourceOwnerId_ == nullptr && this->dataSourceRegionId_ == nullptr && this->dataSourceType_ == nullptr && this->mappingId_ == nullptr
        && this->mappingName_ == nullptr && this->status_ == nullptr && this->trafficAnalyzerId_ == nullptr; };
      // creationTime Field Functions 
      bool hasCreationTime() const { return this->creationTime_ != nullptr;};
      void deleteCreationTime() { this->creationTime_ = nullptr;};
      inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
      inline Mappings& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


      // dataSourceId Field Functions 
      bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
      void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
      inline string getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, "") };
      inline Mappings& setDataSourceId(string dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


      // dataSourceOwnerId Field Functions 
      bool hasDataSourceOwnerId() const { return this->dataSourceOwnerId_ != nullptr;};
      void deleteDataSourceOwnerId() { this->dataSourceOwnerId_ = nullptr;};
      inline string getDataSourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceOwnerId_, "") };
      inline Mappings& setDataSourceOwnerId(string dataSourceOwnerId) { DARABONBA_PTR_SET_VALUE(dataSourceOwnerId_, dataSourceOwnerId) };


      // dataSourceRegionId Field Functions 
      bool hasDataSourceRegionId() const { return this->dataSourceRegionId_ != nullptr;};
      void deleteDataSourceRegionId() { this->dataSourceRegionId_ = nullptr;};
      inline string getDataSourceRegionId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceRegionId_, "") };
      inline Mappings& setDataSourceRegionId(string dataSourceRegionId) { DARABONBA_PTR_SET_VALUE(dataSourceRegionId_, dataSourceRegionId) };


      // dataSourceType Field Functions 
      bool hasDataSourceType() const { return this->dataSourceType_ != nullptr;};
      void deleteDataSourceType() { this->dataSourceType_ = nullptr;};
      inline string getDataSourceType() const { DARABONBA_PTR_GET_DEFAULT(dataSourceType_, "") };
      inline Mappings& setDataSourceType(string dataSourceType) { DARABONBA_PTR_SET_VALUE(dataSourceType_, dataSourceType) };


      // mappingId Field Functions 
      bool hasMappingId() const { return this->mappingId_ != nullptr;};
      void deleteMappingId() { this->mappingId_ = nullptr;};
      inline string getMappingId() const { DARABONBA_PTR_GET_DEFAULT(mappingId_, "") };
      inline Mappings& setMappingId(string mappingId) { DARABONBA_PTR_SET_VALUE(mappingId_, mappingId) };


      // mappingName Field Functions 
      bool hasMappingName() const { return this->mappingName_ != nullptr;};
      void deleteMappingName() { this->mappingName_ = nullptr;};
      inline string getMappingName() const { DARABONBA_PTR_GET_DEFAULT(mappingName_, "") };
      inline Mappings& setMappingName(string mappingName) { DARABONBA_PTR_SET_VALUE(mappingName_, mappingName) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Mappings& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // trafficAnalyzerId Field Functions 
      bool hasTrafficAnalyzerId() const { return this->trafficAnalyzerId_ != nullptr;};
      void deleteTrafficAnalyzerId() { this->trafficAnalyzerId_ = nullptr;};
      inline string getTrafficAnalyzerId() const { DARABONBA_PTR_GET_DEFAULT(trafficAnalyzerId_, "") };
      inline Mappings& setTrafficAnalyzerId(string trafficAnalyzerId) { DARABONBA_PTR_SET_VALUE(trafficAnalyzerId_, trafficAnalyzerId) };


    protected:
      shared_ptr<string> creationTime_ {};
      shared_ptr<string> dataSourceId_ {};
      shared_ptr<string> dataSourceOwnerId_ {};
      shared_ptr<string> dataSourceRegionId_ {};
      shared_ptr<string> dataSourceType_ {};
      shared_ptr<string> mappingId_ {};
      shared_ptr<string> mappingName_ {};
      shared_ptr<string> status_ {};
      shared_ptr<string> trafficAnalyzerId_ {};
    };

    virtual bool empty() const override { return this->mappings_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // mappings Field Functions 
    bool hasMappings() const { return this->mappings_ != nullptr;};
    void deleteMappings() { this->mappings_ = nullptr;};
    inline const vector<ListNisTrafficAnalyzerDataMappingsResponseBody::Mappings> & getMappings() const { DARABONBA_PTR_GET_CONST(mappings_, vector<ListNisTrafficAnalyzerDataMappingsResponseBody::Mappings>) };
    inline vector<ListNisTrafficAnalyzerDataMappingsResponseBody::Mappings> getMappings() { DARABONBA_PTR_GET(mappings_, vector<ListNisTrafficAnalyzerDataMappingsResponseBody::Mappings>) };
    inline ListNisTrafficAnalyzerDataMappingsResponseBody& setMappings(const vector<ListNisTrafficAnalyzerDataMappingsResponseBody::Mappings> & mappings) { DARABONBA_PTR_SET_VALUE(mappings_, mappings) };
    inline ListNisTrafficAnalyzerDataMappingsResponseBody& setMappings(vector<ListNisTrafficAnalyzerDataMappingsResponseBody::Mappings> && mappings) { DARABONBA_PTR_SET_RVALUE(mappings_, mappings) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListNisTrafficAnalyzerDataMappingsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListNisTrafficAnalyzerDataMappingsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListNisTrafficAnalyzerDataMappingsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListNisTrafficAnalyzerDataMappingsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    shared_ptr<vector<ListNisTrafficAnalyzerDataMappingsResponseBody::Mappings>> mappings_ {};
    shared_ptr<int32_t> maxResults_ {};
    shared_ptr<string> nextToken_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif

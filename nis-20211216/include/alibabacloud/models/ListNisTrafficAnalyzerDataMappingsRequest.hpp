// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTNISTRAFFICANALYZERDATAMAPPINGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTNISTRAFFICANALYZERDATAMAPPINGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Nis20211216
{
namespace Models
{
  class ListNisTrafficAnalyzerDataMappingsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListNisTrafficAnalyzerDataMappingsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_TO_JSON(DataSourceRegionId, dataSourceRegionId_);
      DARABONBA_PTR_TO_JSON(DataSourceType, dataSourceType_);
      DARABONBA_PTR_TO_JSON(MappingId, mappingId_);
      DARABONBA_PTR_TO_JSON(MappingName, mappingName_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TrafficAnalyzerId, trafficAnalyzerId_);
    };
    friend void from_json(const Darabonba::Json& j, ListNisTrafficAnalyzerDataMappingsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_FROM_JSON(DataSourceRegionId, dataSourceRegionId_);
      DARABONBA_PTR_FROM_JSON(DataSourceType, dataSourceType_);
      DARABONBA_PTR_FROM_JSON(MappingId, mappingId_);
      DARABONBA_PTR_FROM_JSON(MappingName, mappingName_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TrafficAnalyzerId, trafficAnalyzerId_);
    };
    ListNisTrafficAnalyzerDataMappingsRequest() = default ;
    ListNisTrafficAnalyzerDataMappingsRequest(const ListNisTrafficAnalyzerDataMappingsRequest &) = default ;
    ListNisTrafficAnalyzerDataMappingsRequest(ListNisTrafficAnalyzerDataMappingsRequest &&) = default ;
    ListNisTrafficAnalyzerDataMappingsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListNisTrafficAnalyzerDataMappingsRequest() = default ;
    ListNisTrafficAnalyzerDataMappingsRequest& operator=(const ListNisTrafficAnalyzerDataMappingsRequest &) = default ;
    ListNisTrafficAnalyzerDataMappingsRequest& operator=(ListNisTrafficAnalyzerDataMappingsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataSourceId_ == nullptr
        && this->dataSourceRegionId_ == nullptr && this->dataSourceType_ == nullptr && this->mappingId_ == nullptr && this->mappingName_ == nullptr && this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->status_ == nullptr && this->trafficAnalyzerId_ == nullptr; };
    // dataSourceId Field Functions 
    bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
    void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
    inline string getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, "") };
    inline ListNisTrafficAnalyzerDataMappingsRequest& setDataSourceId(string dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


    // dataSourceRegionId Field Functions 
    bool hasDataSourceRegionId() const { return this->dataSourceRegionId_ != nullptr;};
    void deleteDataSourceRegionId() { this->dataSourceRegionId_ = nullptr;};
    inline string getDataSourceRegionId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceRegionId_, "") };
    inline ListNisTrafficAnalyzerDataMappingsRequest& setDataSourceRegionId(string dataSourceRegionId) { DARABONBA_PTR_SET_VALUE(dataSourceRegionId_, dataSourceRegionId) };


    // dataSourceType Field Functions 
    bool hasDataSourceType() const { return this->dataSourceType_ != nullptr;};
    void deleteDataSourceType() { this->dataSourceType_ = nullptr;};
    inline string getDataSourceType() const { DARABONBA_PTR_GET_DEFAULT(dataSourceType_, "") };
    inline ListNisTrafficAnalyzerDataMappingsRequest& setDataSourceType(string dataSourceType) { DARABONBA_PTR_SET_VALUE(dataSourceType_, dataSourceType) };


    // mappingId Field Functions 
    bool hasMappingId() const { return this->mappingId_ != nullptr;};
    void deleteMappingId() { this->mappingId_ = nullptr;};
    inline string getMappingId() const { DARABONBA_PTR_GET_DEFAULT(mappingId_, "") };
    inline ListNisTrafficAnalyzerDataMappingsRequest& setMappingId(string mappingId) { DARABONBA_PTR_SET_VALUE(mappingId_, mappingId) };


    // mappingName Field Functions 
    bool hasMappingName() const { return this->mappingName_ != nullptr;};
    void deleteMappingName() { this->mappingName_ = nullptr;};
    inline string getMappingName() const { DARABONBA_PTR_GET_DEFAULT(mappingName_, "") };
    inline ListNisTrafficAnalyzerDataMappingsRequest& setMappingName(string mappingName) { DARABONBA_PTR_SET_VALUE(mappingName_, mappingName) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListNisTrafficAnalyzerDataMappingsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListNisTrafficAnalyzerDataMappingsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListNisTrafficAnalyzerDataMappingsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // trafficAnalyzerId Field Functions 
    bool hasTrafficAnalyzerId() const { return this->trafficAnalyzerId_ != nullptr;};
    void deleteTrafficAnalyzerId() { this->trafficAnalyzerId_ = nullptr;};
    inline string getTrafficAnalyzerId() const { DARABONBA_PTR_GET_DEFAULT(trafficAnalyzerId_, "") };
    inline ListNisTrafficAnalyzerDataMappingsRequest& setTrafficAnalyzerId(string trafficAnalyzerId) { DARABONBA_PTR_SET_VALUE(trafficAnalyzerId_, trafficAnalyzerId) };


  protected:
    shared_ptr<string> dataSourceId_ {};
    shared_ptr<string> dataSourceRegionId_ {};
    shared_ptr<string> dataSourceType_ {};
    shared_ptr<string> mappingId_ {};
    shared_ptr<string> mappingName_ {};
    shared_ptr<int32_t> maxResults_ {};
    shared_ptr<string> nextToken_ {};
    shared_ptr<string> status_ {};
    shared_ptr<string> trafficAnalyzerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDNISTRAFFICANALYZERDATAMAPPINGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ADDNISTRAFFICANALYZERDATAMAPPINGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Nis20211216
{
namespace Models
{
  class AddNisTrafficAnalyzerDataMappingResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddNisTrafficAnalyzerDataMappingResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MappingId, mappingId_);
      DARABONBA_PTR_TO_JSON(MappingName, mappingName_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TrafficAnalyzerId, trafficAnalyzerId_);
    };
    friend void from_json(const Darabonba::Json& j, AddNisTrafficAnalyzerDataMappingResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MappingId, mappingId_);
      DARABONBA_PTR_FROM_JSON(MappingName, mappingName_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TrafficAnalyzerId, trafficAnalyzerId_);
    };
    AddNisTrafficAnalyzerDataMappingResponseBody() = default ;
    AddNisTrafficAnalyzerDataMappingResponseBody(const AddNisTrafficAnalyzerDataMappingResponseBody &) = default ;
    AddNisTrafficAnalyzerDataMappingResponseBody(AddNisTrafficAnalyzerDataMappingResponseBody &&) = default ;
    AddNisTrafficAnalyzerDataMappingResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddNisTrafficAnalyzerDataMappingResponseBody() = default ;
    AddNisTrafficAnalyzerDataMappingResponseBody& operator=(const AddNisTrafficAnalyzerDataMappingResponseBody &) = default ;
    AddNisTrafficAnalyzerDataMappingResponseBody& operator=(AddNisTrafficAnalyzerDataMappingResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mappingId_ == nullptr
        && this->mappingName_ == nullptr && this->requestId_ == nullptr && this->trafficAnalyzerId_ == nullptr; };
    // mappingId Field Functions 
    bool hasMappingId() const { return this->mappingId_ != nullptr;};
    void deleteMappingId() { this->mappingId_ = nullptr;};
    inline string getMappingId() const { DARABONBA_PTR_GET_DEFAULT(mappingId_, "") };
    inline AddNisTrafficAnalyzerDataMappingResponseBody& setMappingId(string mappingId) { DARABONBA_PTR_SET_VALUE(mappingId_, mappingId) };


    // mappingName Field Functions 
    bool hasMappingName() const { return this->mappingName_ != nullptr;};
    void deleteMappingName() { this->mappingName_ = nullptr;};
    inline string getMappingName() const { DARABONBA_PTR_GET_DEFAULT(mappingName_, "") };
    inline AddNisTrafficAnalyzerDataMappingResponseBody& setMappingName(string mappingName) { DARABONBA_PTR_SET_VALUE(mappingName_, mappingName) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline AddNisTrafficAnalyzerDataMappingResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // trafficAnalyzerId Field Functions 
    bool hasTrafficAnalyzerId() const { return this->trafficAnalyzerId_ != nullptr;};
    void deleteTrafficAnalyzerId() { this->trafficAnalyzerId_ = nullptr;};
    inline string getTrafficAnalyzerId() const { DARABONBA_PTR_GET_DEFAULT(trafficAnalyzerId_, "") };
    inline AddNisTrafficAnalyzerDataMappingResponseBody& setTrafficAnalyzerId(string trafficAnalyzerId) { DARABONBA_PTR_SET_VALUE(trafficAnalyzerId_, trafficAnalyzerId) };


  protected:
    // 新建的数据源映射 ID。后续修改或移除映射时使用。
    shared_ptr<string> mappingId_ {};
    // 数据源映射的名称。
    shared_ptr<string> mappingName_ {};
    // 本次请求的 ID，用于定位调用问题。
    shared_ptr<string> requestId_ {};
    // 该映射关联的流量分析器 ID。
    shared_ptr<string> trafficAnalyzerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDNISTRAFFICANALYZERDATAMAPPINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDNISTRAFFICANALYZERDATAMAPPINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Nis20211216
{
namespace Models
{
  class AddNisTrafficAnalyzerDataMappingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddNisTrafficAnalyzerDataMappingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_TO_JSON(DataSourceOwnerId, dataSourceOwnerId_);
      DARABONBA_PTR_TO_JSON(DataSourceRegionId, dataSourceRegionId_);
      DARABONBA_PTR_TO_JSON(DataSourceType, dataSourceType_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(MappingName, mappingName_);
      DARABONBA_PTR_TO_JSON(TrafficAnalyzerId, trafficAnalyzerId_);
    };
    friend void from_json(const Darabonba::Json& j, AddNisTrafficAnalyzerDataMappingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_FROM_JSON(DataSourceOwnerId, dataSourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(DataSourceRegionId, dataSourceRegionId_);
      DARABONBA_PTR_FROM_JSON(DataSourceType, dataSourceType_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(MappingName, mappingName_);
      DARABONBA_PTR_FROM_JSON(TrafficAnalyzerId, trafficAnalyzerId_);
    };
    AddNisTrafficAnalyzerDataMappingRequest() = default ;
    AddNisTrafficAnalyzerDataMappingRequest(const AddNisTrafficAnalyzerDataMappingRequest &) = default ;
    AddNisTrafficAnalyzerDataMappingRequest(AddNisTrafficAnalyzerDataMappingRequest &&) = default ;
    AddNisTrafficAnalyzerDataMappingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddNisTrafficAnalyzerDataMappingRequest() = default ;
    AddNisTrafficAnalyzerDataMappingRequest& operator=(const AddNisTrafficAnalyzerDataMappingRequest &) = default ;
    AddNisTrafficAnalyzerDataMappingRequest& operator=(AddNisTrafficAnalyzerDataMappingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataSourceId_ == nullptr
        && this->dataSourceOwnerId_ == nullptr && this->dataSourceRegionId_ == nullptr && this->dataSourceType_ == nullptr && this->dryRun_ == nullptr && this->mappingName_ == nullptr
        && this->trafficAnalyzerId_ == nullptr; };
    // dataSourceId Field Functions 
    bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
    void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
    inline string getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, "") };
    inline AddNisTrafficAnalyzerDataMappingRequest& setDataSourceId(string dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


    // dataSourceOwnerId Field Functions 
    bool hasDataSourceOwnerId() const { return this->dataSourceOwnerId_ != nullptr;};
    void deleteDataSourceOwnerId() { this->dataSourceOwnerId_ = nullptr;};
    inline string getDataSourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceOwnerId_, "") };
    inline AddNisTrafficAnalyzerDataMappingRequest& setDataSourceOwnerId(string dataSourceOwnerId) { DARABONBA_PTR_SET_VALUE(dataSourceOwnerId_, dataSourceOwnerId) };


    // dataSourceRegionId Field Functions 
    bool hasDataSourceRegionId() const { return this->dataSourceRegionId_ != nullptr;};
    void deleteDataSourceRegionId() { this->dataSourceRegionId_ = nullptr;};
    inline string getDataSourceRegionId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceRegionId_, "") };
    inline AddNisTrafficAnalyzerDataMappingRequest& setDataSourceRegionId(string dataSourceRegionId) { DARABONBA_PTR_SET_VALUE(dataSourceRegionId_, dataSourceRegionId) };


    // dataSourceType Field Functions 
    bool hasDataSourceType() const { return this->dataSourceType_ != nullptr;};
    void deleteDataSourceType() { this->dataSourceType_ = nullptr;};
    inline string getDataSourceType() const { DARABONBA_PTR_GET_DEFAULT(dataSourceType_, "") };
    inline AddNisTrafficAnalyzerDataMappingRequest& setDataSourceType(string dataSourceType) { DARABONBA_PTR_SET_VALUE(dataSourceType_, dataSourceType) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline AddNisTrafficAnalyzerDataMappingRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // mappingName Field Functions 
    bool hasMappingName() const { return this->mappingName_ != nullptr;};
    void deleteMappingName() { this->mappingName_ = nullptr;};
    inline string getMappingName() const { DARABONBA_PTR_GET_DEFAULT(mappingName_, "") };
    inline AddNisTrafficAnalyzerDataMappingRequest& setMappingName(string mappingName) { DARABONBA_PTR_SET_VALUE(mappingName_, mappingName) };


    // trafficAnalyzerId Field Functions 
    bool hasTrafficAnalyzerId() const { return this->trafficAnalyzerId_ != nullptr;};
    void deleteTrafficAnalyzerId() { this->trafficAnalyzerId_ = nullptr;};
    inline string getTrafficAnalyzerId() const { DARABONBA_PTR_GET_DEFAULT(trafficAnalyzerId_, "") };
    inline AddNisTrafficAnalyzerDataMappingRequest& setTrafficAnalyzerId(string trafficAnalyzerId) { DARABONBA_PTR_SET_VALUE(trafficAnalyzerId_, trafficAnalyzerId) };


  protected:
    // 待关联的数据源 ID。业务必填。TrFlowlog 和 VpcFlowlog 填写流日志 ID，不能填写转发路由器、VPC 或交换机 ID；CbwpMetric 填写共享带宽实例 ID。
    shared_ptr<string> dataSourceId_ {};
    // 数据源所属账号 ID，使用数字字符串。当前账号接入可不传；该参数不提供跨账号访问授权。
    shared_ptr<string> dataSourceOwnerId_ {};
    // 数据源所在的地域 ID。业务必填。请填写数据源的实际地域，且该地域需支持所选类型的数据源接入。
    shared_ptr<string> dataSourceRegionId_ {};
    // 业务必填。数据源类型，区分大小写。
    // 
    // - `TrFlowlog`：转发路由器流日志。
    // - `VpcFlowlog`：VPC 流日志。
    // - `CbwpMetric`：共享带宽指标数据。
    shared_ptr<string> dataSourceType_ {};
    // 是否只校验请求。
    // 
    // - `true`：校验参数、资源归属和接入条件，不创建映射；校验通过返回错误码 `DryRunOperation`。
    // - `false` 或不传：执行添加。
    shared_ptr<bool> dryRun_ {};
    // 数据源映射的名称，用于识别该关联。
    shared_ptr<string> mappingName_ {};
    // 流量分析器 ID。业务必填，不能省略。分析器需属于当前调用账号且处于允许添加数据源的状态。
    shared_ptr<string> trafficAnalyzerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif

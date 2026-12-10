// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHEXPORTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHEXPORTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class BatchExportShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchExportShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Cursor, cursor_);
      DARABONBA_PTR_TO_JSON(Length, length_);
      DARABONBA_PTR_TO_JSON(Measurements, measurementsShrink_);
      DARABONBA_PTR_TO_JSON(Metric, metric_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
    };
    friend void from_json(const Darabonba::Json& j, BatchExportShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Cursor, cursor_);
      DARABONBA_PTR_FROM_JSON(Length, length_);
      DARABONBA_PTR_FROM_JSON(Measurements, measurementsShrink_);
      DARABONBA_PTR_FROM_JSON(Metric, metric_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
    };
    BatchExportShrinkRequest() = default ;
    BatchExportShrinkRequest(const BatchExportShrinkRequest &) = default ;
    BatchExportShrinkRequest(BatchExportShrinkRequest &&) = default ;
    BatchExportShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchExportShrinkRequest() = default ;
    BatchExportShrinkRequest& operator=(const BatchExportShrinkRequest &) = default ;
    BatchExportShrinkRequest& operator=(BatchExportShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cursor_ == nullptr
        && this->length_ == nullptr && this->measurementsShrink_ == nullptr && this->metric_ == nullptr && this->namespace_ == nullptr; };
    // cursor Field Functions 
    bool hasCursor() const { return this->cursor_ != nullptr;};
    void deleteCursor() { this->cursor_ = nullptr;};
    inline string getCursor() const { DARABONBA_PTR_GET_DEFAULT(cursor_, "") };
    inline BatchExportShrinkRequest& setCursor(string cursor) { DARABONBA_PTR_SET_VALUE(cursor_, cursor) };


    // length Field Functions 
    bool hasLength() const { return this->length_ != nullptr;};
    void deleteLength() { this->length_ = nullptr;};
    inline int32_t getLength() const { DARABONBA_PTR_GET_DEFAULT(length_, 0) };
    inline BatchExportShrinkRequest& setLength(int32_t length) { DARABONBA_PTR_SET_VALUE(length_, length) };


    // measurementsShrink Field Functions 
    bool hasMeasurementsShrink() const { return this->measurementsShrink_ != nullptr;};
    void deleteMeasurementsShrink() { this->measurementsShrink_ = nullptr;};
    inline string getMeasurementsShrink() const { DARABONBA_PTR_GET_DEFAULT(measurementsShrink_, "") };
    inline BatchExportShrinkRequest& setMeasurementsShrink(string measurementsShrink) { DARABONBA_PTR_SET_VALUE(measurementsShrink_, measurementsShrink) };


    // metric Field Functions 
    bool hasMetric() const { return this->metric_ != nullptr;};
    void deleteMetric() { this->metric_ = nullptr;};
    inline string getMetric() const { DARABONBA_PTR_GET_DEFAULT(metric_, "") };
    inline BatchExportShrinkRequest& setMetric(string metric) { DARABONBA_PTR_SET_VALUE(metric_, metric) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline BatchExportShrinkRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


  protected:
    // When you call this operation in a loop to export data, you must specify the `Cursor` value. You can obtain the `Cursor` value by using one of the following methods:
    // 
    // - If you call this operation for the first time, you must first call the Cursor operation to obtain the `Cursor` value. For more information, see [Cursor](https://help.aliyun.com/document_detail/2330730.html).
    // 
    // - If you call this operation again, you can obtain the `Cursor` value from the response of the previous call.
    // 
    // This parameter is required.
    shared_ptr<string> cursor_ {};
    // The maximum number of data records to return each time.
    // 
    // Valid values: 1 to 10,000.
    // 
    // This parameter is required.
    shared_ptr<int32_t> length_ {};
    // The measurements used to customize the returned data. By default, all measurements are returned.
    // 
    // For example, the `cpu_idle` monitoring metric of the `acs_ecs_dashboard` Alibaba Cloud service has three measurement columns: `Average`, `Maximum`, and `Minimum`. If you only need to return the `Average` and `Maximum` columns, the Settings of this parameter should be the `["Average", "Maximum"]` array.
    // 
    // For more information about how to obtain the measurements of a monitoring metric for an Alibaba Cloud service, see the `statistics` column in [cloud service monitoring metrics](https://help.aliyun.com/document_detail/163515.html).
    shared_ptr<string> measurementsShrink_ {};
    // The name of the metric for the Alibaba Cloud service.
    // 
    // For more information about how to obtain the metric name of an Alibaba Cloud service, see [cloud service monitoring metrics](https://help.aliyun.com/document_detail/163515.html).
    // 
    // > This parameter must be the same as the `Metric` request parameter in the Cursor operation.
    // 
    // This parameter is required.
    shared_ptr<string> metric_ {};
    // The data namespace of the Alibaba Cloud service.
    // 
    // For more information about how to obtain the data namespace of an Alibaba Cloud service, see [cloud service monitoring metrics](https://help.aliyun.com/document_detail/163515.html).
    // 
    // > This parameter must be the same as the `Namespace` request parameter in the Cursor operation.
    // 
    // This parameter is required.
    shared_ptr<string> namespace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif

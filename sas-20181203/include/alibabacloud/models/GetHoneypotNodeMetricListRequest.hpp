// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETHONEYPOTNODEMETRICLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETHONEYPOTNODEMETRICLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetHoneypotNodeMetricListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetHoneypotNodeMetricListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Express, express_);
      DARABONBA_PTR_TO_JSON(Length, length_);
      DARABONBA_PTR_TO_JSON(MetricName, metricName_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
      DARABONBA_PTR_TO_JSON(Period, period_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetHoneypotNodeMetricListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Express, express_);
      DARABONBA_PTR_FROM_JSON(Length, length_);
      DARABONBA_PTR_FROM_JSON(MetricName, metricName_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
      DARABONBA_PTR_FROM_JSON(Period, period_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    GetHoneypotNodeMetricListRequest() = default ;
    GetHoneypotNodeMetricListRequest(const GetHoneypotNodeMetricListRequest &) = default ;
    GetHoneypotNodeMetricListRequest(GetHoneypotNodeMetricListRequest &&) = default ;
    GetHoneypotNodeMetricListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetHoneypotNodeMetricListRequest() = default ;
    GetHoneypotNodeMetricListRequest& operator=(const GetHoneypotNodeMetricListRequest &) = default ;
    GetHoneypotNodeMetricListRequest& operator=(GetHoneypotNodeMetricListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->express_ == nullptr && this->length_ == nullptr && this->metricName_ == nullptr && this->namespace_ == nullptr && this->nodeId_ == nullptr
        && this->period_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->startTime_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetHoneypotNodeMetricListRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // express Field Functions 
    bool hasExpress() const { return this->express_ != nullptr;};
    void deleteExpress() { this->express_ = nullptr;};
    inline string getExpress() const { DARABONBA_PTR_GET_DEFAULT(express_, "") };
    inline GetHoneypotNodeMetricListRequest& setExpress(string express) { DARABONBA_PTR_SET_VALUE(express_, express) };


    // length Field Functions 
    bool hasLength() const { return this->length_ != nullptr;};
    void deleteLength() { this->length_ = nullptr;};
    inline string getLength() const { DARABONBA_PTR_GET_DEFAULT(length_, "") };
    inline GetHoneypotNodeMetricListRequest& setLength(string length) { DARABONBA_PTR_SET_VALUE(length_, length) };


    // metricName Field Functions 
    bool hasMetricName() const { return this->metricName_ != nullptr;};
    void deleteMetricName() { this->metricName_ = nullptr;};
    inline string getMetricName() const { DARABONBA_PTR_GET_DEFAULT(metricName_, "") };
    inline GetHoneypotNodeMetricListRequest& setMetricName(string metricName) { DARABONBA_PTR_SET_VALUE(metricName_, metricName) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline GetHoneypotNodeMetricListRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // nodeId Field Functions 
    bool hasNodeId() const { return this->nodeId_ != nullptr;};
    void deleteNodeId() { this->nodeId_ = nullptr;};
    inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
    inline GetHoneypotNodeMetricListRequest& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


    // period Field Functions 
    bool hasPeriod() const { return this->period_ != nullptr;};
    void deletePeriod() { this->period_ = nullptr;};
    inline string getPeriod() const { DARABONBA_PTR_GET_DEFAULT(period_, "") };
    inline GetHoneypotNodeMetricListRequest& setPeriod(string period) { DARABONBA_PTR_SET_VALUE(period_, period) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GetHoneypotNodeMetricListRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetHoneypotNodeMetricListRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The end time. Supported formats:
    // 
    // - UNIX timestamp: the number of milliseconds that have elapsed since January 1, 1970.
    // - Format: YYYY-MM-DDThh:mm:ssZ.
    shared_ptr<string> endTime_ {};
    // The expression used to perform real-time computation on the queried results.
    // > Currently, only groupby (similar to the GROUP BY statement in databases) is supported.
    shared_ptr<string> express_ {};
    // The number of records to return on each page for paging in a paged query.
    // 
    // > The maximum value of Length for a single request is 1440.
    shared_ptr<string> length_ {};
    // The name of the monitoring metric for the cloud service.
    shared_ptr<string> metricName_ {};
    // The data namespace of the cloud service. Naming format: acs_<service_name>.
    shared_ptr<string> namespace_ {};
    // The ID of the management node.
    // > Call the [ListHoneypotNode](~~ListHoneypotNode~~) operation to query the honeypot node list, and use the returned **NodeId** as the value of this parameter.
    // 
    // This parameter is required. If you do not specify this parameter, the API returns an IllegalParam error (HTTP 400).
    shared_ptr<string> nodeId_ {};
    // The time interval. Unit: seconds. Valid values: 60, 300, and 900.
    shared_ptr<string> period_ {};
    // The ID of the member account in the resource folder (Alibaba Cloud account).
    // > You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The start time. Supported formats:
    // - UNIX timestamp: the number of milliseconds that have elapsed since January 1, 1970.
    // - Format: YYYY-MM-DDThh:mm:ssZ.
    // - The interval between StartTime and EndTime must be less than or equal to 31 days.
    shared_ptr<string> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

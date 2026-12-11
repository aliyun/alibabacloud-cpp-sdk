// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REPORTNODESSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REPORTNODESSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EfloController20221215
{
namespace Models
{
  class ReportNodesStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReportNodesStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(IssueCategory, issueCategory_);
      DARABONBA_PTR_TO_JSON(Nodes, nodes_);
      DARABONBA_PTR_TO_JSON(Reason, reason_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, ReportNodesStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(IssueCategory, issueCategory_);
      DARABONBA_PTR_FROM_JSON(Nodes, nodes_);
      DARABONBA_PTR_FROM_JSON(Reason, reason_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    ReportNodesStatusRequest() = default ;
    ReportNodesStatusRequest(const ReportNodesStatusRequest &) = default ;
    ReportNodesStatusRequest(ReportNodesStatusRequest &&) = default ;
    ReportNodesStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReportNodesStatusRequest() = default ;
    ReportNodesStatusRequest& operator=(const ReportNodesStatusRequest &) = default ;
    ReportNodesStatusRequest& operator=(ReportNodesStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->endTime_ == nullptr && this->issueCategory_ == nullptr && this->nodes_ == nullptr && this->reason_ == nullptr && this->startTime_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ReportNodesStatusRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline ReportNodesStatusRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // issueCategory Field Functions 
    bool hasIssueCategory() const { return this->issueCategory_ != nullptr;};
    void deleteIssueCategory() { this->issueCategory_ = nullptr;};
    inline string getIssueCategory() const { DARABONBA_PTR_GET_DEFAULT(issueCategory_, "") };
    inline ReportNodesStatusRequest& setIssueCategory(string issueCategory) { DARABONBA_PTR_SET_VALUE(issueCategory_, issueCategory) };


    // nodes Field Functions 
    bool hasNodes() const { return this->nodes_ != nullptr;};
    void deleteNodes() { this->nodes_ = nullptr;};
    inline const vector<string> & getNodes() const { DARABONBA_PTR_GET_CONST(nodes_, vector<string>) };
    inline vector<string> getNodes() { DARABONBA_PTR_GET(nodes_, vector<string>) };
    inline ReportNodesStatusRequest& setNodes(const vector<string> & nodes) { DARABONBA_PTR_SET_VALUE(nodes_, nodes) };
    inline ReportNodesStatusRequest& setNodes(vector<string> && nodes) { DARABONBA_PTR_SET_RVALUE(nodes_, nodes) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline ReportNodesStatusRequest& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline ReportNodesStatusRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The description.
    shared_ptr<string> description_ {};
    // The end time of the node exception. Specify the time in the ISO 8601 standard with the time zone. The format is yyyy-MM-ddTHH:mm:ss+0800.
    shared_ptr<string> endTime_ {};
    // The category of the exception. This parameter is required when Reason is set to HardwareError. Valid values:</br>
    // - hardware-cpu-error: CPU failure.</br>
    // - hardware-gpu-error: GPU failure.</br>
    // - hardware-motherboard-error: Motherboard failure.</br>
    // - hardware-mem-error: Memory failure.</br>
    // - hardware-power-error: Power supply failure.</br>
    // - hardware-disk-error: Disk failure.
    // - hardware-networkcard-error: NIC failure.</br>
    // - hardware-fan-error: Fan failure.</br>
    // - hardware-cable-error: Network cable failure.</br>
    // - others: Others.
    shared_ptr<string> issueCategory_ {};
    // The list of nodes.
    shared_ptr<vector<string>> nodes_ {};
    // The impact of the exception on the Lingjun node. Valid values:
    // - HardwareError: A hardware exception occurs.
    // - SoftwareError: A software exception occurs.
    // - NetworkError: A network exception occurs.
    // - Others: Other exceptions. If none of the preceding impact types apply, set Reason to Others and provide more information in Description.
    shared_ptr<string> reason_ {};
    // The start time of the node exception. Specify the time in the ISO 8601 standard with the time zone. The format is yyyy-MM-ddTHH:mm:ss+0800. Note: This parameter is actually required. If it is not provided, the API returns a 400 InvalidParameter (field required) error.
    shared_ptr<string> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EfloController20221215
#endif

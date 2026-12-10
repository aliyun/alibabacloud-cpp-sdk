// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDHOTLINENUMBERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDHOTLINENUMBERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiccs20191015
{
namespace Models
{
  class AddHotlineNumberRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddHotlineNumberRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EnableInbound, enableInbound_);
      DARABONBA_PTR_TO_JSON(EnableInboundEvaluation, enableInboundEvaluation_);
      DARABONBA_PTR_TO_JSON(EnableOutbound, enableOutbound_);
      DARABONBA_PTR_TO_JSON(EnableOutboundEvaluation, enableOutboundEvaluation_);
      DARABONBA_PTR_TO_JSON(EvaluationLevel, evaluationLevel_);
      DARABONBA_PTR_TO_JSON(HotlineNumber, hotlineNumber_);
      DARABONBA_PTR_TO_JSON(InboundFlowId, inboundFlowId_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(OutboundAllDepart, outboundAllDepart_);
      DARABONBA_PTR_TO_JSON(OutboundRangeList, outboundRangeList_);
    };
    friend void from_json(const Darabonba::Json& j, AddHotlineNumberRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EnableInbound, enableInbound_);
      DARABONBA_PTR_FROM_JSON(EnableInboundEvaluation, enableInboundEvaluation_);
      DARABONBA_PTR_FROM_JSON(EnableOutbound, enableOutbound_);
      DARABONBA_PTR_FROM_JSON(EnableOutboundEvaluation, enableOutboundEvaluation_);
      DARABONBA_PTR_FROM_JSON(EvaluationLevel, evaluationLevel_);
      DARABONBA_PTR_FROM_JSON(HotlineNumber, hotlineNumber_);
      DARABONBA_PTR_FROM_JSON(InboundFlowId, inboundFlowId_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(OutboundAllDepart, outboundAllDepart_);
      DARABONBA_PTR_FROM_JSON(OutboundRangeList, outboundRangeList_);
    };
    AddHotlineNumberRequest() = default ;
    AddHotlineNumberRequest(const AddHotlineNumberRequest &) = default ;
    AddHotlineNumberRequest(AddHotlineNumberRequest &&) = default ;
    AddHotlineNumberRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddHotlineNumberRequest() = default ;
    AddHotlineNumberRequest& operator=(const AddHotlineNumberRequest &) = default ;
    AddHotlineNumberRequest& operator=(AddHotlineNumberRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class OutboundRangeList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const OutboundRangeList& obj) { 
        DARABONBA_PTR_TO_JSON(DepartmentId, departmentId_);
        DARABONBA_PTR_TO_JSON(GroupIdList, groupIdList_);
      };
      friend void from_json(const Darabonba::Json& j, OutboundRangeList& obj) { 
        DARABONBA_PTR_FROM_JSON(DepartmentId, departmentId_);
        DARABONBA_PTR_FROM_JSON(GroupIdList, groupIdList_);
      };
      OutboundRangeList() = default ;
      OutboundRangeList(const OutboundRangeList &) = default ;
      OutboundRangeList(OutboundRangeList &&) = default ;
      OutboundRangeList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~OutboundRangeList() = default ;
      OutboundRangeList& operator=(const OutboundRangeList &) = default ;
      OutboundRangeList& operator=(OutboundRangeList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->departmentId_ == nullptr
        && this->groupIdList_ == nullptr; };
      // departmentId Field Functions 
      bool hasDepartmentId() const { return this->departmentId_ != nullptr;};
      void deleteDepartmentId() { this->departmentId_ = nullptr;};
      inline int64_t getDepartmentId() const { DARABONBA_PTR_GET_DEFAULT(departmentId_, 0L) };
      inline OutboundRangeList& setDepartmentId(int64_t departmentId) { DARABONBA_PTR_SET_VALUE(departmentId_, departmentId) };


      // groupIdList Field Functions 
      bool hasGroupIdList() const { return this->groupIdList_ != nullptr;};
      void deleteGroupIdList() { this->groupIdList_ = nullptr;};
      inline const vector<int64_t> & getGroupIdList() const { DARABONBA_PTR_GET_CONST(groupIdList_, vector<int64_t>) };
      inline vector<int64_t> getGroupIdList() { DARABONBA_PTR_GET(groupIdList_, vector<int64_t>) };
      inline OutboundRangeList& setGroupIdList(const vector<int64_t> & groupIdList) { DARABONBA_PTR_SET_VALUE(groupIdList_, groupIdList) };
      inline OutboundRangeList& setGroupIdList(vector<int64_t> && groupIdList) { DARABONBA_PTR_SET_RVALUE(groupIdList_, groupIdList) };


    protected:
      // The ID of the effective department.
      shared_ptr<int64_t> departmentId_ {};
      // The list of effective skill groups.
      // > If the skill group list is empty, the configuration applies to the entire department. Otherwise, it applies only to the specified skill groups under the department.
      shared_ptr<vector<int64_t>> groupIdList_ {};
    };

    virtual bool empty() const override { return this->description_ == nullptr
        && this->enableInbound_ == nullptr && this->enableInboundEvaluation_ == nullptr && this->enableOutbound_ == nullptr && this->enableOutboundEvaluation_ == nullptr && this->evaluationLevel_ == nullptr
        && this->hotlineNumber_ == nullptr && this->inboundFlowId_ == nullptr && this->instanceId_ == nullptr && this->outboundAllDepart_ == nullptr && this->outboundRangeList_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline AddHotlineNumberRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // enableInbound Field Functions 
    bool hasEnableInbound() const { return this->enableInbound_ != nullptr;};
    void deleteEnableInbound() { this->enableInbound_ = nullptr;};
    inline bool getEnableInbound() const { DARABONBA_PTR_GET_DEFAULT(enableInbound_, false) };
    inline AddHotlineNumberRequest& setEnableInbound(bool enableInbound) { DARABONBA_PTR_SET_VALUE(enableInbound_, enableInbound) };


    // enableInboundEvaluation Field Functions 
    bool hasEnableInboundEvaluation() const { return this->enableInboundEvaluation_ != nullptr;};
    void deleteEnableInboundEvaluation() { this->enableInboundEvaluation_ = nullptr;};
    inline bool getEnableInboundEvaluation() const { DARABONBA_PTR_GET_DEFAULT(enableInboundEvaluation_, false) };
    inline AddHotlineNumberRequest& setEnableInboundEvaluation(bool enableInboundEvaluation) { DARABONBA_PTR_SET_VALUE(enableInboundEvaluation_, enableInboundEvaluation) };


    // enableOutbound Field Functions 
    bool hasEnableOutbound() const { return this->enableOutbound_ != nullptr;};
    void deleteEnableOutbound() { this->enableOutbound_ = nullptr;};
    inline bool getEnableOutbound() const { DARABONBA_PTR_GET_DEFAULT(enableOutbound_, false) };
    inline AddHotlineNumberRequest& setEnableOutbound(bool enableOutbound) { DARABONBA_PTR_SET_VALUE(enableOutbound_, enableOutbound) };


    // enableOutboundEvaluation Field Functions 
    bool hasEnableOutboundEvaluation() const { return this->enableOutboundEvaluation_ != nullptr;};
    void deleteEnableOutboundEvaluation() { this->enableOutboundEvaluation_ = nullptr;};
    inline bool getEnableOutboundEvaluation() const { DARABONBA_PTR_GET_DEFAULT(enableOutboundEvaluation_, false) };
    inline AddHotlineNumberRequest& setEnableOutboundEvaluation(bool enableOutboundEvaluation) { DARABONBA_PTR_SET_VALUE(enableOutboundEvaluation_, enableOutboundEvaluation) };


    // evaluationLevel Field Functions 
    bool hasEvaluationLevel() const { return this->evaluationLevel_ != nullptr;};
    void deleteEvaluationLevel() { this->evaluationLevel_ = nullptr;};
    inline int32_t getEvaluationLevel() const { DARABONBA_PTR_GET_DEFAULT(evaluationLevel_, 0) };
    inline AddHotlineNumberRequest& setEvaluationLevel(int32_t evaluationLevel) { DARABONBA_PTR_SET_VALUE(evaluationLevel_, evaluationLevel) };


    // hotlineNumber Field Functions 
    bool hasHotlineNumber() const { return this->hotlineNumber_ != nullptr;};
    void deleteHotlineNumber() { this->hotlineNumber_ = nullptr;};
    inline string getHotlineNumber() const { DARABONBA_PTR_GET_DEFAULT(hotlineNumber_, "") };
    inline AddHotlineNumberRequest& setHotlineNumber(string hotlineNumber) { DARABONBA_PTR_SET_VALUE(hotlineNumber_, hotlineNumber) };


    // inboundFlowId Field Functions 
    bool hasInboundFlowId() const { return this->inboundFlowId_ != nullptr;};
    void deleteInboundFlowId() { this->inboundFlowId_ = nullptr;};
    inline int64_t getInboundFlowId() const { DARABONBA_PTR_GET_DEFAULT(inboundFlowId_, 0L) };
    inline AddHotlineNumberRequest& setInboundFlowId(int64_t inboundFlowId) { DARABONBA_PTR_SET_VALUE(inboundFlowId_, inboundFlowId) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline AddHotlineNumberRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // outboundAllDepart Field Functions 
    bool hasOutboundAllDepart() const { return this->outboundAllDepart_ != nullptr;};
    void deleteOutboundAllDepart() { this->outboundAllDepart_ = nullptr;};
    inline bool getOutboundAllDepart() const { DARABONBA_PTR_GET_DEFAULT(outboundAllDepart_, false) };
    inline AddHotlineNumberRequest& setOutboundAllDepart(bool outboundAllDepart) { DARABONBA_PTR_SET_VALUE(outboundAllDepart_, outboundAllDepart) };


    // outboundRangeList Field Functions 
    bool hasOutboundRangeList() const { return this->outboundRangeList_ != nullptr;};
    void deleteOutboundRangeList() { this->outboundRangeList_ = nullptr;};
    inline const vector<AddHotlineNumberRequest::OutboundRangeList> & getOutboundRangeList() const { DARABONBA_PTR_GET_CONST(outboundRangeList_, vector<AddHotlineNumberRequest::OutboundRangeList>) };
    inline vector<AddHotlineNumberRequest::OutboundRangeList> getOutboundRangeList() { DARABONBA_PTR_GET(outboundRangeList_, vector<AddHotlineNumberRequest::OutboundRangeList>) };
    inline AddHotlineNumberRequest& setOutboundRangeList(const vector<AddHotlineNumberRequest::OutboundRangeList> & outboundRangeList) { DARABONBA_PTR_SET_VALUE(outboundRangeList_, outboundRangeList) };
    inline AddHotlineNumberRequest& setOutboundRangeList(vector<AddHotlineNumberRequest::OutboundRangeList> && outboundRangeList) { DARABONBA_PTR_SET_RVALUE(outboundRangeList_, outboundRangeList) };


  protected:
    // The description of the hotline number.
    // 
    // This parameter is required.
    shared_ptr<string> description_ {};
    // Specifies whether the hotline number is used for inbound calls.
    // 
    // This parameter is required.
    shared_ptr<bool> enableInbound_ {};
    // Specifies whether to enable the satisfaction survey for inbound calls.
    // 
    // This parameter is required.
    shared_ptr<bool> enableInboundEvaluation_ {};
    // Specifies whether the hotline number is used for outbound calls.
    // 
    // This parameter is required.
    shared_ptr<bool> enableOutbound_ {};
    // Specifies whether to enable the satisfaction survey for outbound calls.
    // 
    // This parameter is required.
    shared_ptr<bool> enableOutboundEvaluation_ {};
    // The satisfaction level. Valid values:
    // 
    // - **2**: Level 2 (Satisfied, Unsatisfied).
    // - **3**: Level 3 (Satisfied, Neutral, Unsatisfied).
    // - **4**: Level 4 (Very satisfied, Satisfied, Neutral, Unsatisfied).
    // - **5**: Level 5 (Very satisfied, Satisfied, Neutral, Unsatisfied, Very dissatisfied).
    shared_ptr<int32_t> evaluationLevel_ {};
    // The hotline number.
    // 
    // This parameter is required.
    shared_ptr<string> hotlineNumber_ {};
    // The ID of the inbound IVR flow. You can obtain the ID from the Hotline > Channel Access > IVR Flow Management page in the SaaS workspace.
    shared_ptr<int64_t> inboundFlowId_ {};
    // The AICCS instance ID. You can obtain the ID from the Artificial Intelligence Cloud Call Service console.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // Specifies whether outbound calls apply to all departments under the instance.
    // 
    // This parameter is required.
    shared_ptr<bool> outboundAllDepart_ {};
    // The effective scope of outbound calls.
    shared_ptr<vector<AddHotlineNumberRequest::OutboundRangeList>> outboundRangeList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiccs20191015
#endif

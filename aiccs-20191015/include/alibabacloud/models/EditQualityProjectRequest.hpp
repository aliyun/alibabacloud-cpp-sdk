// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EDITQUALITYPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EDITQUALITYPROJECTREQUEST_HPP_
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
  class EditQualityProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EditQualityProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AnalysisIds, analysisIds_);
      DARABONBA_PTR_TO_JSON(ChannelTouchType, channelTouchType_);
      DARABONBA_PTR_TO_JSON(CheckFreqType, checkFreqType_);
      DARABONBA_PTR_TO_JSON(DepList, depList_);
      DARABONBA_PTR_TO_JSON(GroupList, groupList_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
      DARABONBA_PTR_TO_JSON(ProjectVersion, projectVersion_);
      DARABONBA_PTR_TO_JSON(ScopeType, scopeType_);
      DARABONBA_PTR_TO_JSON(ServicerList, servicerList_);
      DARABONBA_PTR_TO_JSON(TimeRangeEnd, timeRangeEnd_);
      DARABONBA_PTR_TO_JSON(TimeRangeStart, timeRangeStart_);
    };
    friend void from_json(const Darabonba::Json& j, EditQualityProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalysisIds, analysisIds_);
      DARABONBA_PTR_FROM_JSON(ChannelTouchType, channelTouchType_);
      DARABONBA_PTR_FROM_JSON(CheckFreqType, checkFreqType_);
      DARABONBA_PTR_FROM_JSON(DepList, depList_);
      DARABONBA_PTR_FROM_JSON(GroupList, groupList_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
      DARABONBA_PTR_FROM_JSON(ProjectVersion, projectVersion_);
      DARABONBA_PTR_FROM_JSON(ScopeType, scopeType_);
      DARABONBA_PTR_FROM_JSON(ServicerList, servicerList_);
      DARABONBA_PTR_FROM_JSON(TimeRangeEnd, timeRangeEnd_);
      DARABONBA_PTR_FROM_JSON(TimeRangeStart, timeRangeStart_);
    };
    EditQualityProjectRequest() = default ;
    EditQualityProjectRequest(const EditQualityProjectRequest &) = default ;
    EditQualityProjectRequest(EditQualityProjectRequest &&) = default ;
    EditQualityProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EditQualityProjectRequest() = default ;
    EditQualityProjectRequest& operator=(const EditQualityProjectRequest &) = default ;
    EditQualityProjectRequest& operator=(EditQualityProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analysisIds_ == nullptr
        && this->channelTouchType_ == nullptr && this->checkFreqType_ == nullptr && this->depList_ == nullptr && this->groupList_ == nullptr && this->instanceId_ == nullptr
        && this->projectId_ == nullptr && this->projectName_ == nullptr && this->projectVersion_ == nullptr && this->scopeType_ == nullptr && this->servicerList_ == nullptr
        && this->timeRangeEnd_ == nullptr && this->timeRangeStart_ == nullptr; };
    // analysisIds Field Functions 
    bool hasAnalysisIds() const { return this->analysisIds_ != nullptr;};
    void deleteAnalysisIds() { this->analysisIds_ = nullptr;};
    inline const vector<int64_t> & getAnalysisIds() const { DARABONBA_PTR_GET_CONST(analysisIds_, vector<int64_t>) };
    inline vector<int64_t> getAnalysisIds() { DARABONBA_PTR_GET(analysisIds_, vector<int64_t>) };
    inline EditQualityProjectRequest& setAnalysisIds(const vector<int64_t> & analysisIds) { DARABONBA_PTR_SET_VALUE(analysisIds_, analysisIds) };
    inline EditQualityProjectRequest& setAnalysisIds(vector<int64_t> && analysisIds) { DARABONBA_PTR_SET_RVALUE(analysisIds_, analysisIds) };


    // channelTouchType Field Functions 
    bool hasChannelTouchType() const { return this->channelTouchType_ != nullptr;};
    void deleteChannelTouchType() { this->channelTouchType_ = nullptr;};
    inline const vector<int32_t> & getChannelTouchType() const { DARABONBA_PTR_GET_CONST(channelTouchType_, vector<int32_t>) };
    inline vector<int32_t> getChannelTouchType() { DARABONBA_PTR_GET(channelTouchType_, vector<int32_t>) };
    inline EditQualityProjectRequest& setChannelTouchType(const vector<int32_t> & channelTouchType) { DARABONBA_PTR_SET_VALUE(channelTouchType_, channelTouchType) };
    inline EditQualityProjectRequest& setChannelTouchType(vector<int32_t> && channelTouchType) { DARABONBA_PTR_SET_RVALUE(channelTouchType_, channelTouchType) };


    // checkFreqType Field Functions 
    bool hasCheckFreqType() const { return this->checkFreqType_ != nullptr;};
    void deleteCheckFreqType() { this->checkFreqType_ = nullptr;};
    inline int32_t getCheckFreqType() const { DARABONBA_PTR_GET_DEFAULT(checkFreqType_, 0) };
    inline EditQualityProjectRequest& setCheckFreqType(int32_t checkFreqType) { DARABONBA_PTR_SET_VALUE(checkFreqType_, checkFreqType) };


    // depList Field Functions 
    bool hasDepList() const { return this->depList_ != nullptr;};
    void deleteDepList() { this->depList_ = nullptr;};
    inline const vector<int64_t> & getDepList() const { DARABONBA_PTR_GET_CONST(depList_, vector<int64_t>) };
    inline vector<int64_t> getDepList() { DARABONBA_PTR_GET(depList_, vector<int64_t>) };
    inline EditQualityProjectRequest& setDepList(const vector<int64_t> & depList) { DARABONBA_PTR_SET_VALUE(depList_, depList) };
    inline EditQualityProjectRequest& setDepList(vector<int64_t> && depList) { DARABONBA_PTR_SET_RVALUE(depList_, depList) };


    // groupList Field Functions 
    bool hasGroupList() const { return this->groupList_ != nullptr;};
    void deleteGroupList() { this->groupList_ = nullptr;};
    inline const vector<int64_t> & getGroupList() const { DARABONBA_PTR_GET_CONST(groupList_, vector<int64_t>) };
    inline vector<int64_t> getGroupList() { DARABONBA_PTR_GET(groupList_, vector<int64_t>) };
    inline EditQualityProjectRequest& setGroupList(const vector<int64_t> & groupList) { DARABONBA_PTR_SET_VALUE(groupList_, groupList) };
    inline EditQualityProjectRequest& setGroupList(vector<int64_t> && groupList) { DARABONBA_PTR_SET_RVALUE(groupList_, groupList) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline EditQualityProjectRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline EditQualityProjectRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline EditQualityProjectRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // projectVersion Field Functions 
    bool hasProjectVersion() const { return this->projectVersion_ != nullptr;};
    void deleteProjectVersion() { this->projectVersion_ = nullptr;};
    inline int32_t getProjectVersion() const { DARABONBA_PTR_GET_DEFAULT(projectVersion_, 0) };
    inline EditQualityProjectRequest& setProjectVersion(int32_t projectVersion) { DARABONBA_PTR_SET_VALUE(projectVersion_, projectVersion) };


    // scopeType Field Functions 
    bool hasScopeType() const { return this->scopeType_ != nullptr;};
    void deleteScopeType() { this->scopeType_ = nullptr;};
    inline int32_t getScopeType() const { DARABONBA_PTR_GET_DEFAULT(scopeType_, 0) };
    inline EditQualityProjectRequest& setScopeType(int32_t scopeType) { DARABONBA_PTR_SET_VALUE(scopeType_, scopeType) };


    // servicerList Field Functions 
    bool hasServicerList() const { return this->servicerList_ != nullptr;};
    void deleteServicerList() { this->servicerList_ = nullptr;};
    inline const vector<string> & getServicerList() const { DARABONBA_PTR_GET_CONST(servicerList_, vector<string>) };
    inline vector<string> getServicerList() { DARABONBA_PTR_GET(servicerList_, vector<string>) };
    inline EditQualityProjectRequest& setServicerList(const vector<string> & servicerList) { DARABONBA_PTR_SET_VALUE(servicerList_, servicerList) };
    inline EditQualityProjectRequest& setServicerList(vector<string> && servicerList) { DARABONBA_PTR_SET_RVALUE(servicerList_, servicerList) };


    // timeRangeEnd Field Functions 
    bool hasTimeRangeEnd() const { return this->timeRangeEnd_ != nullptr;};
    void deleteTimeRangeEnd() { this->timeRangeEnd_ = nullptr;};
    inline string getTimeRangeEnd() const { DARABONBA_PTR_GET_DEFAULT(timeRangeEnd_, "") };
    inline EditQualityProjectRequest& setTimeRangeEnd(string timeRangeEnd) { DARABONBA_PTR_SET_VALUE(timeRangeEnd_, timeRangeEnd) };


    // timeRangeStart Field Functions 
    bool hasTimeRangeStart() const { return this->timeRangeStart_ != nullptr;};
    void deleteTimeRangeStart() { this->timeRangeStart_ = nullptr;};
    inline string getTimeRangeStart() const { DARABONBA_PTR_GET_DEFAULT(timeRangeStart_, "") };
    inline EditQualityProjectRequest& setTimeRangeStart(string timeRangeStart) { DARABONBA_PTR_SET_VALUE(timeRangeStart_, timeRangeStart) };


  protected:
    // The list of quality inspection rules.
    // 
    // This parameter is required.
    shared_ptr<vector<int64_t>> analysisIds_ {};
    // The list of session channels.
    // 
    // This parameter is required.
    shared_ptr<vector<int32_t>> channelTouchType_ {};
    // The check frequency type. Valid values:
    // - **1**: Periodic quality inspection.
    // - **4**: Temporary quality inspection.
    // 
    // This parameter is required.
    shared_ptr<int32_t> checkFreqType_ {};
    // The list of departments.
    shared_ptr<vector<int64_t>> depList_ {};
    // The list of skill groups.
    shared_ptr<vector<int64_t>> groupList_ {};
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The Artificial Intelligence Cloud Call Service instance ID. You can obtain the ID from the Artificial Intelligence Cloud Call Service console.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // The name of the quality inspection task.
    // 
    // This parameter is required.
    shared_ptr<string> projectName_ {};
    // The version of the quality inspection task.
    // 
    // This parameter is required.
    shared_ptr<int32_t> projectVersion_ {};
    // The quality inspection scope. Valid values:
    // 
    // - **1**: Instance (all skill groups).
    // - **2**: Department or skill group list.
    // - **3**: Customer service representative list.
    // 
    // This parameter is required.
    shared_ptr<int32_t> scopeType_ {};
    // The list of customer service representatives.
    shared_ptr<vector<string>> servicerList_ {};
    // The end time of the temporary quality inspection session. The value is a timestamp in milliseconds.
    shared_ptr<string> timeRangeEnd_ {};
    // The start time of the temporary quality inspection session. The value is a timestamp in milliseconds.
    shared_ptr<string> timeRangeStart_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiccs20191015
#endif

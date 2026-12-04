// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTOPJOBINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTOPJOBINFOREQUEST_HPP_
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
  class ListTopJobInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTopJobInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(endTime, endTime_);
      DARABONBA_PTR_TO_JSON(jobInfoType, jobInfoType_);
      DARABONBA_PTR_TO_JSON(projectList, projectList_);
      DARABONBA_PTR_TO_JSON(quotaNicknameList, quotaNicknameList_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(startTime, startTime_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
      DARABONBA_PTR_TO_JSON(topN, topN_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, ListTopJobInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(endTime, endTime_);
      DARABONBA_PTR_FROM_JSON(jobInfoType, jobInfoType_);
      DARABONBA_PTR_FROM_JSON(projectList, projectList_);
      DARABONBA_PTR_FROM_JSON(quotaNicknameList, quotaNicknameList_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(startTime, startTime_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
      DARABONBA_PTR_FROM_JSON(topN, topN_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    ListTopJobInfoRequest() = default ;
    ListTopJobInfoRequest(const ListTopJobInfoRequest &) = default ;
    ListTopJobInfoRequest(ListTopJobInfoRequest &&) = default ;
    ListTopJobInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTopJobInfoRequest() = default ;
    ListTopJobInfoRequest& operator=(const ListTopJobInfoRequest &) = default ;
    ListTopJobInfoRequest& operator=(ListTopJobInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->jobInfoType_ == nullptr && this->projectList_ == nullptr && this->quotaNicknameList_ == nullptr && this->region_ == nullptr && this->startTime_ == nullptr
        && this->tenantId_ == nullptr && this->topN_ == nullptr && this->type_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListTopJobInfoRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // jobInfoType Field Functions 
    bool hasJobInfoType() const { return this->jobInfoType_ != nullptr;};
    void deleteJobInfoType() { this->jobInfoType_ = nullptr;};
    inline string getJobInfoType() const { DARABONBA_PTR_GET_DEFAULT(jobInfoType_, "") };
    inline ListTopJobInfoRequest& setJobInfoType(string jobInfoType) { DARABONBA_PTR_SET_VALUE(jobInfoType_, jobInfoType) };


    // projectList Field Functions 
    bool hasProjectList() const { return this->projectList_ != nullptr;};
    void deleteProjectList() { this->projectList_ = nullptr;};
    inline const vector<string> & getProjectList() const { DARABONBA_PTR_GET_CONST(projectList_, vector<string>) };
    inline vector<string> getProjectList() { DARABONBA_PTR_GET(projectList_, vector<string>) };
    inline ListTopJobInfoRequest& setProjectList(const vector<string> & projectList) { DARABONBA_PTR_SET_VALUE(projectList_, projectList) };
    inline ListTopJobInfoRequest& setProjectList(vector<string> && projectList) { DARABONBA_PTR_SET_RVALUE(projectList_, projectList) };


    // quotaNicknameList Field Functions 
    bool hasQuotaNicknameList() const { return this->quotaNicknameList_ != nullptr;};
    void deleteQuotaNicknameList() { this->quotaNicknameList_ = nullptr;};
    inline const vector<string> & getQuotaNicknameList() const { DARABONBA_PTR_GET_CONST(quotaNicknameList_, vector<string>) };
    inline vector<string> getQuotaNicknameList() { DARABONBA_PTR_GET(quotaNicknameList_, vector<string>) };
    inline ListTopJobInfoRequest& setQuotaNicknameList(const vector<string> & quotaNicknameList) { DARABONBA_PTR_SET_VALUE(quotaNicknameList_, quotaNicknameList) };
    inline ListTopJobInfoRequest& setQuotaNicknameList(vector<string> && quotaNicknameList) { DARABONBA_PTR_SET_RVALUE(quotaNicknameList_, quotaNicknameList) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline ListTopJobInfoRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListTopJobInfoRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline ListTopJobInfoRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    // topN Field Functions 
    bool hasTopN() const { return this->topN_ != nullptr;};
    void deleteTopN() { this->topN_ = nullptr;};
    inline int32_t getTopN() const { DARABONBA_PTR_GET_DEFAULT(topN_, 0) };
    inline ListTopJobInfoRequest& setTopN(int32_t topN) { DARABONBA_PTR_SET_VALUE(topN_, topN) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ListTopJobInfoRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // This parameter is required.
    shared_ptr<int64_t> endTime_ {};
    shared_ptr<string> jobInfoType_ {};
    shared_ptr<vector<string>> projectList_ {};
    shared_ptr<vector<string>> quotaNicknameList_ {};
    shared_ptr<string> region_ {};
    // This parameter is required.
    shared_ptr<int64_t> startTime_ {};
    shared_ptr<string> tenantId_ {};
    shared_ptr<int32_t> topN_ {};
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

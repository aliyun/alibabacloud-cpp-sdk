// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDIJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETDIJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class GetDIJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDIJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DIJobId, DIJobId_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(WithDetails, withDetails_);
    };
    friend void from_json(const Darabonba::Json& j, GetDIJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DIJobId, DIJobId_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(WithDetails, withDetails_);
    };
    GetDIJobRequest() = default ;
    GetDIJobRequest(const GetDIJobRequest &) = default ;
    GetDIJobRequest(GetDIJobRequest &&) = default ;
    GetDIJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDIJobRequest() = default ;
    GetDIJobRequest& operator=(const GetDIJobRequest &) = default ;
    GetDIJobRequest& operator=(GetDIJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DIJobId_ == nullptr
        && this->id_ == nullptr && this->projectId_ == nullptr && this->withDetails_ == nullptr; };
    // DIJobId Field Functions 
    bool hasDIJobId() const { return this->DIJobId_ != nullptr;};
    void deleteDIJobId() { this->DIJobId_ = nullptr;};
    inline int64_t getDIJobId() const { DARABONBA_PTR_GET_DEFAULT(DIJobId_, 0L) };
    inline GetDIJobRequest& setDIJobId(int64_t DIJobId) { DARABONBA_PTR_SET_VALUE(DIJobId_, DIJobId) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline GetDIJobRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline GetDIJobRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // withDetails Field Functions 
    bool hasWithDetails() const { return this->withDetails_ != nullptr;};
    void deleteWithDetails() { this->withDetails_ = nullptr;};
    inline bool getWithDetails() const { DARABONBA_PTR_GET_DEFAULT(withDetails_, false) };
    inline GetDIJobRequest& setWithDetails(bool withDetails) { DARABONBA_PTR_SET_VALUE(withDetails_, withDetails) };


  protected:
    // **[Deprecated]** This field is deprecated. Use the Id field instead.
    shared_ptr<int64_t> DIJobId_ {};
    // The ID of the data integration synchronization task. You can obtain the ID from the `PagingInfo.DIJobs[].Id` parameter returned by the [ListDIJobs](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListDIJobs) operation.
    shared_ptr<int64_t> id_ {};
    // The ID of the DataWorks workspace. You can call the ListProjects operation to obtain the workspace ID.
    shared_ptr<int64_t> projectId_ {};
    // Specifies whether to return detailed configuration information. The detailed configuration information includes TransformationRules, TableMappings, and JobSettings. Default value: true.
    shared_ptr<bool> withDetails_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif

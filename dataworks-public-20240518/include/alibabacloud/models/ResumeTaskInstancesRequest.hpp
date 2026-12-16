// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RESUMETASKINSTANCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RESUMETASKINSTANCESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ResumeTaskInstancesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ResumeTaskInstancesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Comment, comment_);
      DARABONBA_PTR_TO_JSON(Ids, ids_);
    };
    friend void from_json(const Darabonba::Json& j, ResumeTaskInstancesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Comment, comment_);
      DARABONBA_PTR_FROM_JSON(Ids, ids_);
    };
    ResumeTaskInstancesRequest() = default ;
    ResumeTaskInstancesRequest(const ResumeTaskInstancesRequest &) = default ;
    ResumeTaskInstancesRequest(ResumeTaskInstancesRequest &&) = default ;
    ResumeTaskInstancesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ResumeTaskInstancesRequest() = default ;
    ResumeTaskInstancesRequest& operator=(const ResumeTaskInstancesRequest &) = default ;
    ResumeTaskInstancesRequest& operator=(ResumeTaskInstancesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->comment_ == nullptr
        && this->ids_ == nullptr; };
    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline ResumeTaskInstancesRequest& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // ids Field Functions 
    bool hasIds() const { return this->ids_ != nullptr;};
    void deleteIds() { this->ids_ = nullptr;};
    inline const vector<int64_t> & getIds() const { DARABONBA_PTR_GET_CONST(ids_, vector<int64_t>) };
    inline vector<int64_t> getIds() { DARABONBA_PTR_GET(ids_, vector<int64_t>) };
    inline ResumeTaskInstancesRequest& setIds(const vector<int64_t> & ids) { DARABONBA_PTR_SET_VALUE(ids_, ids) };
    inline ResumeTaskInstancesRequest& setIds(vector<int64_t> && ids) { DARABONBA_PTR_SET_RVALUE(ids_, ids) };


  protected:
    // The comment.
    shared_ptr<string> comment_ {};
    // The list of IDs of the task instances to resume. You can specify up to 100 IDs at a time. You can obtain the IDs from the `PagingInfo.TaskInstances[].Id` parameter in the response of the [ListTaskInstances](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListTaskInstances) operation.
    shared_ptr<vector<int64_t>> ids_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif

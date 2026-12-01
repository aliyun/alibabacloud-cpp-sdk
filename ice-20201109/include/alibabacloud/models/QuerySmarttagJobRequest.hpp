// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYSMARTTAGJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYSMARTTAGJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class QuerySmarttagJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QuerySmarttagJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(Params, params_);
    };
    friend void from_json(const Darabonba::Json& j, QuerySmarttagJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(Params, params_);
    };
    QuerySmarttagJobRequest() = default ;
    QuerySmarttagJobRequest(const QuerySmarttagJobRequest &) = default ;
    QuerySmarttagJobRequest(QuerySmarttagJobRequest &&) = default ;
    QuerySmarttagJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QuerySmarttagJobRequest() = default ;
    QuerySmarttagJobRequest& operator=(const QuerySmarttagJobRequest &) = default ;
    QuerySmarttagJobRequest& operator=(QuerySmarttagJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->jobId_ == nullptr
        && this->params_ == nullptr; };
    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline QuerySmarttagJobRequest& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline string getParams() const { DARABONBA_PTR_GET_DEFAULT(params_, "") };
    inline QuerySmarttagJobRequest& setParams(string params) { DARABONBA_PTR_SET_VALUE(params_, params) };


  protected:
    // The ID of the smart tag job to query. You can obtain the ID from the response parameters of the [SubmitSmarttagJob](https://help.aliyun.com/document_detail/478786.html) operation.
    // 
    // This parameter is required.
    shared_ptr<string> jobId_ {};
    // The additional request parameters, represented as a JSON string. Example: {"labelResultType":"auto"}. The labelResultType parameter is of the String type. Valid values:
    // 
    // - auto: machine tagging results.
    // 
    // - hmi: human-machine collaboration results.
    shared_ptr<string> params_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif

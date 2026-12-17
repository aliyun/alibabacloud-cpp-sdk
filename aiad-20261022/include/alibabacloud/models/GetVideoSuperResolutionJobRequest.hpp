// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETVIDEOSUPERRESOLUTIONJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETVIDEOSUPERRESOLUTIONJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class GetVideoSuperResolutionJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetVideoSuperResolutionJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(TeamId, teamId_);
      DARABONBA_PTR_TO_JSON(YikeLang, yikeLang_);
    };
    friend void from_json(const Darabonba::Json& j, GetVideoSuperResolutionJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(TeamId, teamId_);
      DARABONBA_PTR_FROM_JSON(YikeLang, yikeLang_);
    };
    GetVideoSuperResolutionJobRequest() = default ;
    GetVideoSuperResolutionJobRequest(const GetVideoSuperResolutionJobRequest &) = default ;
    GetVideoSuperResolutionJobRequest(GetVideoSuperResolutionJobRequest &&) = default ;
    GetVideoSuperResolutionJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetVideoSuperResolutionJobRequest() = default ;
    GetVideoSuperResolutionJobRequest& operator=(const GetVideoSuperResolutionJobRequest &) = default ;
    GetVideoSuperResolutionJobRequest& operator=(GetVideoSuperResolutionJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->jobId_ == nullptr
        && this->teamId_ == nullptr && this->yikeLang_ == nullptr; };
    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetVideoSuperResolutionJobRequest& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // teamId Field Functions 
    bool hasTeamId() const { return this->teamId_ != nullptr;};
    void deleteTeamId() { this->teamId_ = nullptr;};
    inline string getTeamId() const { DARABONBA_PTR_GET_DEFAULT(teamId_, "") };
    inline GetVideoSuperResolutionJobRequest& setTeamId(string teamId) { DARABONBA_PTR_SET_VALUE(teamId_, teamId) };


    // yikeLang Field Functions 
    bool hasYikeLang() const { return this->yikeLang_ != nullptr;};
    void deleteYikeLang() { this->yikeLang_ = nullptr;};
    inline string getYikeLang() const { DARABONBA_PTR_GET_DEFAULT(yikeLang_, "") };
    inline GetVideoSuperResolutionJobRequest& setYikeLang(string yikeLang) { DARABONBA_PTR_SET_VALUE(yikeLang_, yikeLang) };


  protected:
    // The job ID returned by calling SubmitVideoSuperResolutionJob. The value must be 1 to 64 characters in length and cannot be empty or contain control characters.
    // 
    // This parameter is required.
    shared_ptr<string> jobId_ {};
    // The ID of the team to which the query scope belongs. Only the default team of the current account is supported. If this parameter is not specified, the default team is used.
    shared_ptr<string> teamId_ {};
    // The optional language for displaying error messages, such as zh-CN and en-US. This parameter only affects the displayed text and does not change the error code or job status.
    shared_ptr<string> yikeLang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif

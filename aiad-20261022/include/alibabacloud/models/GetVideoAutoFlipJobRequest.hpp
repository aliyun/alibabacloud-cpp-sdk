// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETVIDEOAUTOFLIPJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETVIDEOAUTOFLIPJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class GetVideoAutoFlipJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetVideoAutoFlipJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(YikeLang, yikeLang_);
    };
    friend void from_json(const Darabonba::Json& j, GetVideoAutoFlipJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(YikeLang, yikeLang_);
    };
    GetVideoAutoFlipJobRequest() = default ;
    GetVideoAutoFlipJobRequest(const GetVideoAutoFlipJobRequest &) = default ;
    GetVideoAutoFlipJobRequest(GetVideoAutoFlipJobRequest &&) = default ;
    GetVideoAutoFlipJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetVideoAutoFlipJobRequest() = default ;
    GetVideoAutoFlipJobRequest& operator=(const GetVideoAutoFlipJobRequest &) = default ;
    GetVideoAutoFlipJobRequest& operator=(GetVideoAutoFlipJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->jobId_ == nullptr
        && this->yikeLang_ == nullptr; };
    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetVideoAutoFlipJobRequest& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // yikeLang Field Functions 
    bool hasYikeLang() const { return this->yikeLang_ != nullptr;};
    void deleteYikeLang() { this->yikeLang_ = nullptr;};
    inline string getYikeLang() const { DARABONBA_PTR_GET_DEFAULT(yikeLang_, "") };
    inline GetVideoAutoFlipJobRequest& setYikeLang(string yikeLang) { DARABONBA_PTR_SET_VALUE(yikeLang_, yikeLang) };


  protected:
    // The task ID returned by the Submit operation. The ID cannot be empty or contain control characters. It must be 1 to 64 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> jobId_ {};
    // The optional language for displaying error messages, such as zh-CN or en-US. This parameter only affects the displayed text and does not change the error code or task status.
    shared_ptr<string> yikeLang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif

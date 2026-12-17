// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTVIDEOSUPERRESOLUTIONJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTVIDEOSUPERRESOLUTIONJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class ListVideoSuperResolutionJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListVideoSuperResolutionJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TeamId, teamId_);
      DARABONBA_PTR_TO_JSON(YikeLang, yikeLang_);
    };
    friend void from_json(const Darabonba::Json& j, ListVideoSuperResolutionJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TeamId, teamId_);
      DARABONBA_PTR_FROM_JSON(YikeLang, yikeLang_);
    };
    ListVideoSuperResolutionJobRequest() = default ;
    ListVideoSuperResolutionJobRequest(const ListVideoSuperResolutionJobRequest &) = default ;
    ListVideoSuperResolutionJobRequest(ListVideoSuperResolutionJobRequest &&) = default ;
    ListVideoSuperResolutionJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListVideoSuperResolutionJobRequest() = default ;
    ListVideoSuperResolutionJobRequest& operator=(const ListVideoSuperResolutionJobRequest &) = default ;
    ListVideoSuperResolutionJobRequest& operator=(ListVideoSuperResolutionJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->status_ == nullptr && this->teamId_ == nullptr && this->yikeLang_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListVideoSuperResolutionJobRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListVideoSuperResolutionJobRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListVideoSuperResolutionJobRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // teamId Field Functions 
    bool hasTeamId() const { return this->teamId_ != nullptr;};
    void deleteTeamId() { this->teamId_ = nullptr;};
    inline string getTeamId() const { DARABONBA_PTR_GET_DEFAULT(teamId_, "") };
    inline ListVideoSuperResolutionJobRequest& setTeamId(string teamId) { DARABONBA_PTR_SET_VALUE(teamId_, teamId) };


    // yikeLang Field Functions 
    bool hasYikeLang() const { return this->yikeLang_ != nullptr;};
    void deleteYikeLang() { this->yikeLang_ = nullptr;};
    inline string getYikeLang() const { DARABONBA_PTR_GET_DEFAULT(yikeLang_, "") };
    inline ListVideoSuperResolutionJobRequest& setYikeLang(string yikeLang) { DARABONBA_PTR_SET_VALUE(yikeLang_, yikeLang) };


  protected:
    // The page number. Pages start from 1. Default value: 1. Do not set this parameter to null. The pagination offset, which is calculated by using the formula (PageNumber - 1) × PageSize, cannot exceed 2147483647.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of jobs to return on each page. Valid values: 1 to 100. Default value: 20. Do not set this parameter to null.
    shared_ptr<int32_t> pageSize_ {};
    // The status of the jobs to query. Valid values: CREATED, EXECUTING, FINISHED, and FAILED. You can specify only one status at a time. The value is case-insensitive and leading or trailing spaces are ignored. If this parameter is omitted or an empty string is passed, jobs in all statuses are queried. The value can be up to 32 characters in length and cannot contain control characters.
    shared_ptr<string> status_ {};
    // The ID of the team to which the query scope belongs. Only teams under the current account are supported. If this parameter is omitted, the default team is used.
    shared_ptr<string> teamId_ {};
    // The optional language for displaying error messages, such as zh-CN and en-US. This parameter only affects the displayed text and does not change the error code or job status.
    shared_ptr<string> yikeLang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif

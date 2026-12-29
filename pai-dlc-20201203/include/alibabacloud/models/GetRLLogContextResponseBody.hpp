// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRLLOGCONTEXTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETRLLOGCONTEXTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/RLLogContextLine.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetRLLogContextResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRLLogContextResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AnchorIndex, anchorIndex_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(Lines, lines_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Truncated, truncated_);
    };
    friend void from_json(const Darabonba::Json& j, GetRLLogContextResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AnchorIndex, anchorIndex_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(Lines, lines_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Truncated, truncated_);
    };
    GetRLLogContextResponseBody() = default ;
    GetRLLogContextResponseBody(const GetRLLogContextResponseBody &) = default ;
    GetRLLogContextResponseBody(GetRLLogContextResponseBody &&) = default ;
    GetRLLogContextResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRLLogContextResponseBody() = default ;
    GetRLLogContextResponseBody& operator=(const GetRLLogContextResponseBody &) = default ;
    GetRLLogContextResponseBody& operator=(GetRLLogContextResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->anchorIndex_ == nullptr
        && this->jobId_ == nullptr && this->lines_ == nullptr && this->mode_ == nullptr && this->requestId_ == nullptr && this->truncated_ == nullptr; };
    // anchorIndex Field Functions 
    bool hasAnchorIndex() const { return this->anchorIndex_ != nullptr;};
    void deleteAnchorIndex() { this->anchorIndex_ = nullptr;};
    inline int32_t getAnchorIndex() const { DARABONBA_PTR_GET_DEFAULT(anchorIndex_, 0) };
    inline GetRLLogContextResponseBody& setAnchorIndex(int32_t anchorIndex) { DARABONBA_PTR_SET_VALUE(anchorIndex_, anchorIndex) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetRLLogContextResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // lines Field Functions 
    bool hasLines() const { return this->lines_ != nullptr;};
    void deleteLines() { this->lines_ = nullptr;};
    inline const vector<RLLogContextLine> & getLines() const { DARABONBA_PTR_GET_CONST(lines_, vector<RLLogContextLine>) };
    inline vector<RLLogContextLine> getLines() { DARABONBA_PTR_GET(lines_, vector<RLLogContextLine>) };
    inline GetRLLogContextResponseBody& setLines(const vector<RLLogContextLine> & lines) { DARABONBA_PTR_SET_VALUE(lines_, lines) };
    inline GetRLLogContextResponseBody& setLines(vector<RLLogContextLine> && lines) { DARABONBA_PTR_SET_RVALUE(lines_, lines) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline GetRLLogContextResponseBody& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetRLLogContextResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // truncated Field Functions 
    bool hasTruncated() const { return this->truncated_ != nullptr;};
    void deleteTruncated() { this->truncated_ = nullptr;};
    inline bool getTruncated() const { DARABONBA_PTR_GET_DEFAULT(truncated_, false) };
    inline GetRLLogContextResponseBody& setTruncated(bool truncated) { DARABONBA_PTR_SET_VALUE(truncated_, truncated) };


  protected:
    // The index of the anchor line in Lines. This value is empty if the fallback path does not match the anchor line, in which case Lines contains all lines in the window.
    shared_ptr<int32_t> anchorIndex_ {};
    // The job ID.
    shared_ptr<string> jobId_ {};
    // The context lines in ascending order of time.
    shared_ptr<vector<RLLogContextLine>> lines_ {};
    // The log location method, which can be agent_collect_time for the exact path or raw_time_cluster for the fallback path.
    shared_ptr<string> mode_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Specifies whether the number of original lines in the fallback path has reached the upper limit of 5,000.
    shared_ptr<bool> truncated_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif

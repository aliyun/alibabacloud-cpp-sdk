// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEIMAGEMODERATIONRESULTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEIMAGEMODERATIONRESULTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Green20220302
{
namespace Models
{
  class DescribeImageModerationResultRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeImageModerationResultRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ReqId, reqId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeImageModerationResultRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ReqId, reqId_);
    };
    DescribeImageModerationResultRequest() = default ;
    DescribeImageModerationResultRequest(const DescribeImageModerationResultRequest &) = default ;
    DescribeImageModerationResultRequest(DescribeImageModerationResultRequest &&) = default ;
    DescribeImageModerationResultRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeImageModerationResultRequest() = default ;
    DescribeImageModerationResultRequest& operator=(const DescribeImageModerationResultRequest &) = default ;
    DescribeImageModerationResultRequest& operator=(DescribeImageModerationResultRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->reqId_ == nullptr; };
    // reqId Field Functions 
    bool hasReqId() const { return this->reqId_ != nullptr;};
    void deleteReqId() { this->reqId_ = nullptr;};
    inline string getReqId() const { DARABONBA_PTR_GET_DEFAULT(reqId_, "") };
    inline DescribeImageModerationResultRequest& setReqId(string reqId) { DARABONBA_PTR_SET_VALUE(reqId_, reqId) };


  protected:
    // The Data.ReqId field returned by the ImageAsyncModeration operation. This field is used to query the results of the asynchronous image moderation task.
    shared_ptr<string> reqId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220302
#endif

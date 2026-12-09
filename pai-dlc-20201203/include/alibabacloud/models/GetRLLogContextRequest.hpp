// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRLLOGCONTEXTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETRLLOGCONTEXTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetRLLogContextRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRLLogContextRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AnchorMessage, anchorMessage_);
      DARABONBA_PTR_TO_JSON(AnchorTime, anchorTime_);
      DARABONBA_PTR_TO_JSON(CollectTime, collectTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetRLLogContextRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AnchorMessage, anchorMessage_);
      DARABONBA_PTR_FROM_JSON(AnchorTime, anchorTime_);
      DARABONBA_PTR_FROM_JSON(CollectTime, collectTime_);
    };
    GetRLLogContextRequest() = default ;
    GetRLLogContextRequest(const GetRLLogContextRequest &) = default ;
    GetRLLogContextRequest(GetRLLogContextRequest &&) = default ;
    GetRLLogContextRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRLLogContextRequest() = default ;
    GetRLLogContextRequest& operator=(const GetRLLogContextRequest &) = default ;
    GetRLLogContextRequest& operator=(GetRLLogContextRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->anchorMessage_ == nullptr
        && this->anchorTime_ == nullptr && this->collectTime_ == nullptr; };
    // anchorMessage Field Functions 
    bool hasAnchorMessage() const { return this->anchorMessage_ != nullptr;};
    void deleteAnchorMessage() { this->anchorMessage_ = nullptr;};
    inline string getAnchorMessage() const { DARABONBA_PTR_GET_DEFAULT(anchorMessage_, "") };
    inline GetRLLogContextRequest& setAnchorMessage(string anchorMessage) { DARABONBA_PTR_SET_VALUE(anchorMessage_, anchorMessage) };


    // anchorTime Field Functions 
    bool hasAnchorTime() const { return this->anchorTime_ != nullptr;};
    void deleteAnchorTime() { this->anchorTime_ = nullptr;};
    inline string getAnchorTime() const { DARABONBA_PTR_GET_DEFAULT(anchorTime_, "") };
    inline GetRLLogContextRequest& setAnchorTime(string anchorTime) { DARABONBA_PTR_SET_VALUE(anchorTime_, anchorTime) };


    // collectTime Field Functions 
    bool hasCollectTime() const { return this->collectTime_ != nullptr;};
    void deleteCollectTime() { this->collectTime_ = nullptr;};
    inline string getCollectTime() const { DARABONBA_PTR_GET_DEFAULT(collectTime_, "") };
    inline GetRLLogContextRequest& setCollectTime(string collectTime) { DARABONBA_PTR_SET_VALUE(collectTime_, collectTime) };


  protected:
    // The text of the anchor log. The fallback path locates the log by prefix matching. This value is from Fatal[].RawMessage.
    shared_ptr<string> anchorMessage_ {};
    // The timestamp of the anchor log line in UTC RFC3339 format with second precision.
    // 
    // This parameter is required.
    shared_ptr<string> anchorTime_ {};
    // The agent_collect_time of the anchor line as a nanosecond string. This value is from Fatal[].CollectNs. If this parameter is provided, the exact path is used.
    shared_ptr<string> collectTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif

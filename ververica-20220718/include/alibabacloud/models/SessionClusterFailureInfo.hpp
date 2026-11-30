// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SESSIONCLUSTERFAILUREINFO_HPP_
#define ALIBABACLOUD_MODELS_SESSIONCLUSTERFAILUREINFO_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class SessionClusterFailureInfo : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SessionClusterFailureInfo& obj) { 
      DARABONBA_PTR_TO_JSON(failedAt, failedAt_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(reason, reason_);
    };
    friend void from_json(const Darabonba::Json& j, SessionClusterFailureInfo& obj) { 
      DARABONBA_PTR_FROM_JSON(failedAt, failedAt_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(reason, reason_);
    };
    SessionClusterFailureInfo() = default ;
    SessionClusterFailureInfo(const SessionClusterFailureInfo &) = default ;
    SessionClusterFailureInfo(SessionClusterFailureInfo &&) = default ;
    SessionClusterFailureInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SessionClusterFailureInfo() = default ;
    SessionClusterFailureInfo& operator=(const SessionClusterFailureInfo &) = default ;
    SessionClusterFailureInfo& operator=(SessionClusterFailureInfo &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->failedAt_ == nullptr
        && this->message_ == nullptr && this->reason_ == nullptr; };
    // failedAt Field Functions 
    bool hasFailedAt() const { return this->failedAt_ != nullptr;};
    void deleteFailedAt() { this->failedAt_ = nullptr;};
    inline int64_t getFailedAt() const { DARABONBA_PTR_GET_DEFAULT(failedAt_, 0L) };
    inline SessionClusterFailureInfo& setFailedAt(int64_t failedAt) { DARABONBA_PTR_SET_VALUE(failedAt_, failedAt) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SessionClusterFailureInfo& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline SessionClusterFailureInfo& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


  protected:
    // The failure time.
    shared_ptr<int64_t> failedAt_ {};
    // The failure message.
    shared_ptr<string> message_ {};
    // The failure cause.
    shared_ptr<string> reason_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif

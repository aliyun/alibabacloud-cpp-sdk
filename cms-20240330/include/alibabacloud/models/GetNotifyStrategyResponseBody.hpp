// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETNOTIFYSTRATEGYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETNOTIFYSTRATEGYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/NotifyStrategyForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetNotifyStrategyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetNotifyStrategyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(notifyStrategy, notifyStrategy_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetNotifyStrategyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(notifyStrategy, notifyStrategy_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetNotifyStrategyResponseBody() = default ;
    GetNotifyStrategyResponseBody(const GetNotifyStrategyResponseBody &) = default ;
    GetNotifyStrategyResponseBody(GetNotifyStrategyResponseBody &&) = default ;
    GetNotifyStrategyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetNotifyStrategyResponseBody() = default ;
    GetNotifyStrategyResponseBody& operator=(const GetNotifyStrategyResponseBody &) = default ;
    GetNotifyStrategyResponseBody& operator=(GetNotifyStrategyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->notifyStrategy_ == nullptr
        && this->requestId_ == nullptr; };
    // notifyStrategy Field Functions 
    bool hasNotifyStrategy() const { return this->notifyStrategy_ != nullptr;};
    void deleteNotifyStrategy() { this->notifyStrategy_ = nullptr;};
    inline const NotifyStrategyForView & getNotifyStrategy() const { DARABONBA_PTR_GET_CONST(notifyStrategy_, NotifyStrategyForView) };
    inline NotifyStrategyForView getNotifyStrategy() { DARABONBA_PTR_GET(notifyStrategy_, NotifyStrategyForView) };
    inline GetNotifyStrategyResponseBody& setNotifyStrategy(const NotifyStrategyForView & notifyStrategy) { DARABONBA_PTR_SET_VALUE(notifyStrategy_, notifyStrategy) };
    inline GetNotifyStrategyResponseBody& setNotifyStrategy(NotifyStrategyForView && notifyStrategy) { DARABONBA_PTR_SET_RVALUE(notifyStrategy_, notifyStrategy) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetNotifyStrategyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The request body.
    shared_ptr<NotifyStrategyForView> notifyStrategy_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

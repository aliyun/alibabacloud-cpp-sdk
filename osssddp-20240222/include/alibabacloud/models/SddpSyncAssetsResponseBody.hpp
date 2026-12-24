// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPSYNCASSETSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPSYNCASSETSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpSyncAssetsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpSyncAssetsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Accepted, accepted_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SddpSyncAssetsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Accepted, accepted_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SddpSyncAssetsResponseBody() = default ;
    SddpSyncAssetsResponseBody(const SddpSyncAssetsResponseBody &) = default ;
    SddpSyncAssetsResponseBody(SddpSyncAssetsResponseBody &&) = default ;
    SddpSyncAssetsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpSyncAssetsResponseBody() = default ;
    SddpSyncAssetsResponseBody& operator=(const SddpSyncAssetsResponseBody &) = default ;
    SddpSyncAssetsResponseBody& operator=(SddpSyncAssetsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accepted_ == nullptr
        && this->requestId_ == nullptr; };
    // accepted Field Functions 
    bool hasAccepted() const { return this->accepted_ != nullptr;};
    void deleteAccepted() { this->accepted_ = nullptr;};
    inline bool getAccepted() const { DARABONBA_PTR_GET_DEFAULT(accepted_, false) };
    inline SddpSyncAssetsResponseBody& setAccepted(bool accepted) { DARABONBA_PTR_SET_VALUE(accepted_, accepted) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpSyncAssetsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Indicates whether the asset synchronization request is accepted. A value of true indicates that the synchronization request has been sent and the assets will be updated subsequently.
    shared_ptr<bool> accepted_ {};
    // The unique identifier of the request, which can be used to query call records.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif

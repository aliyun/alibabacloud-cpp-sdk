// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPUPDATETASKSTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPUPDATETASKSTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpUpdateTaskStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpUpdateTaskStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Updated, updated_);
    };
    friend void from_json(const Darabonba::Json& j, SddpUpdateTaskStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Updated, updated_);
    };
    SddpUpdateTaskStatusResponseBody() = default ;
    SddpUpdateTaskStatusResponseBody(const SddpUpdateTaskStatusResponseBody &) = default ;
    SddpUpdateTaskStatusResponseBody(SddpUpdateTaskStatusResponseBody &&) = default ;
    SddpUpdateTaskStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpUpdateTaskStatusResponseBody() = default ;
    SddpUpdateTaskStatusResponseBody& operator=(const SddpUpdateTaskStatusResponseBody &) = default ;
    SddpUpdateTaskStatusResponseBody& operator=(SddpUpdateTaskStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->updated_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpUpdateTaskStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // updated Field Functions 
    bool hasUpdated() const { return this->updated_ != nullptr;};
    void deleteUpdated() { this->updated_ = nullptr;};
    inline bool getUpdated() const { DARABONBA_PTR_GET_DEFAULT(updated_, false) };
    inline SddpUpdateTaskStatusResponseBody& setUpdated(bool updated) { DARABONBA_PTR_SET_VALUE(updated_, updated) };


  protected:
    // The unique identifier of the request. You can use the ID to query call records.
    shared_ptr<string> requestId_ {};
    // Indicates whether the task status has been updated. A value of true indicates that the request was successfully processed.
    shared_ptr<bool> updated_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif

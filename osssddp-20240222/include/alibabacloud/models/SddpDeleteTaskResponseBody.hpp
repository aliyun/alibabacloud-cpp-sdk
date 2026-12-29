// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPDELETETASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPDELETETASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpDeleteTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpDeleteTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Deleted, deleted_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SddpDeleteTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Deleted, deleted_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SddpDeleteTaskResponseBody() = default ;
    SddpDeleteTaskResponseBody(const SddpDeleteTaskResponseBody &) = default ;
    SddpDeleteTaskResponseBody(SddpDeleteTaskResponseBody &&) = default ;
    SddpDeleteTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpDeleteTaskResponseBody() = default ;
    SddpDeleteTaskResponseBody& operator=(const SddpDeleteTaskResponseBody &) = default ;
    SddpDeleteTaskResponseBody& operator=(SddpDeleteTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deleted_ == nullptr
        && this->requestId_ == nullptr; };
    // deleted Field Functions 
    bool hasDeleted() const { return this->deleted_ != nullptr;};
    void deleteDeleted() { this->deleted_ = nullptr;};
    inline bool getDeleted() const { DARABONBA_PTR_GET_DEFAULT(deleted_, false) };
    inline SddpDeleteTaskResponseBody& setDeleted(bool deleted) { DARABONBA_PTR_SET_VALUE(deleted_, deleted) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpDeleteTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Indicates whether the deletion request is processed. A value of true indicates that the corresponding task is deleted or did not exist.
    shared_ptr<bool> deleted_ {};
    // The unique ID of the request. You can use this ID to query call records.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif

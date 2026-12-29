// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPCREATETASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPCREATETASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpCreateTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpCreateTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SddpCreateTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SddpCreateTaskResponseBody() = default ;
    SddpCreateTaskResponseBody(const SddpCreateTaskResponseBody &) = default ;
    SddpCreateTaskResponseBody(SddpCreateTaskResponseBody &&) = default ;
    SddpCreateTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpCreateTaskResponseBody() = default ;
    SddpCreateTaskResponseBody& operator=(const SddpCreateTaskResponseBody &) = default ;
    SddpCreateTaskResponseBody& operator=(SddpCreateTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->requestId_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline int64_t getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, 0L) };
    inline SddpCreateTaskResponseBody& setContent(int64_t content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpCreateTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The ID of the detection task returned after the task is created. If the task already exists, the ID of the existing task is returned.
    shared_ptr<int64_t> content_ {};
    // The unique identifier of the request. You can use this ID to query the call history.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif

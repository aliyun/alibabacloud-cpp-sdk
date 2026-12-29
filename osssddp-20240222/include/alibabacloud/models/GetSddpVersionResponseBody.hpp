// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSDDPVERSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSDDPVERSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class GetSddpVersionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSddpVersionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSddpVersionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetSddpVersionResponseBody() = default ;
    GetSddpVersionResponseBody(const GetSddpVersionResponseBody &) = default ;
    GetSddpVersionResponseBody(GetSddpVersionResponseBody &&) = default ;
    GetSddpVersionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSddpVersionResponseBody() = default ;
    GetSddpVersionResponseBody& operator=(const GetSddpVersionResponseBody &) = default ;
    GetSddpVersionResponseBody& operator=(GetSddpVersionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->requestId_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline int32_t getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, 0) };
    inline GetSddpVersionResponseBody& setContent(int32_t content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSddpVersionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The version number of Sensitive Data Discovery and Protection (SDDP).
    shared_ptr<int32_t> content_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif

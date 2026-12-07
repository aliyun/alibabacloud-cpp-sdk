// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEUSEROSSPATHRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEUSEROSSPATHRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class CreateUserOssPathResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateUserOssPathResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(OssPath, ossPath_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateUserOssPathResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(OssPath, ossPath_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    CreateUserOssPathResponseBody() = default ;
    CreateUserOssPathResponseBody(const CreateUserOssPathResponseBody &) = default ;
    CreateUserOssPathResponseBody(CreateUserOssPathResponseBody &&) = default ;
    CreateUserOssPathResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateUserOssPathResponseBody() = default ;
    CreateUserOssPathResponseBody& operator=(const CreateUserOssPathResponseBody &) = default ;
    CreateUserOssPathResponseBody& operator=(CreateUserOssPathResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ossPath_ == nullptr
        && this->requestId_ == nullptr; };
    // ossPath Field Functions 
    bool hasOssPath() const { return this->ossPath_ != nullptr;};
    void deleteOssPath() { this->ossPath_ = nullptr;};
    inline string getOssPath() const { DARABONBA_PTR_GET_DEFAULT(ossPath_, "") };
    inline CreateUserOssPathResponseBody& setOssPath(string ossPath) { DARABONBA_PTR_SET_VALUE(ossPath_, ossPath) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateUserOssPathResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The Object Storage Service (OSS) path created for the user.
    shared_ptr<string> ossPath_ {};
    // The unique identifier of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif

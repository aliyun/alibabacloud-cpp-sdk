// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_APPROVEOSMIGRATIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_APPROVEOSMIGRATIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class ApproveOsMigrationResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ApproveOsMigrationResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ApproveOsMigrationResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ApproveOsMigrationResponseBody() = default ;
    ApproveOsMigrationResponseBody(const ApproveOsMigrationResponseBody &) = default ;
    ApproveOsMigrationResponseBody(ApproveOsMigrationResponseBody &&) = default ;
    ApproveOsMigrationResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ApproveOsMigrationResponseBody() = default ;
    ApproveOsMigrationResponseBody& operator=(const ApproveOsMigrationResponseBody &) = default ;
    ApproveOsMigrationResponseBody& operator=(ApproveOsMigrationResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ApproveOsMigrationResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUBLISHDASHBOARDVERSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_PUBLISHDASHBOARDVERSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class PublishDashboardVersionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PublishDashboardVersionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Revision, revision_);
    };
    friend void from_json(const Darabonba::Json& j, PublishDashboardVersionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Revision, revision_);
    };
    PublishDashboardVersionResponseBody() = default ;
    PublishDashboardVersionResponseBody(const PublishDashboardVersionResponseBody &) = default ;
    PublishDashboardVersionResponseBody(PublishDashboardVersionResponseBody &&) = default ;
    PublishDashboardVersionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PublishDashboardVersionResponseBody() = default ;
    PublishDashboardVersionResponseBody& operator=(const PublishDashboardVersionResponseBody &) = default ;
    PublishDashboardVersionResponseBody& operator=(PublishDashboardVersionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->revision_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline PublishDashboardVersionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline string getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, "") };
    inline PublishDashboardVersionResponseBody& setRevision(string revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


  protected:
    // The unique identity of the request. This ID is used for Tracing Analysis and troubleshooting.
    shared_ptr<string> requestId_ {};
    // The incremented Revision of the dashboard after a successful publish. Pass this value as ExpectedRevision in subsequent write operations.
    shared_ptr<string> revision_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif

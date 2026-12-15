// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RESOLVEINCIDENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_RESOLVEINCIDENTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/IncidentForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ResolveIncidentResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ResolveIncidentResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ResolveIncidentResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ResolveIncidentResponseBody() = default ;
    ResolveIncidentResponseBody(const ResolveIncidentResponseBody &) = default ;
    ResolveIncidentResponseBody(ResolveIncidentResponseBody &&) = default ;
    ResolveIncidentResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ResolveIncidentResponseBody() = default ;
    ResolveIncidentResponseBody& operator=(const ResolveIncidentResponseBody &) = default ;
    ResolveIncidentResponseBody& operator=(ResolveIncidentResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const IncidentForView & getData() const { DARABONBA_PTR_GET_CONST(data_, IncidentForView) };
    inline IncidentForView getData() { DARABONBA_PTR_GET(data_, IncidentForView) };
    inline ResolveIncidentResponseBody& setData(const IncidentForView & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ResolveIncidentResponseBody& setData(IncidentForView && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ResolveIncidentResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The single alert template object.
    shared_ptr<IncidentForView> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

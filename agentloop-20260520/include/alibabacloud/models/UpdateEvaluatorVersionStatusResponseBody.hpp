// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEEVALUATORVERSIONSTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEEVALUATORVERSIONSTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class UpdateEvaluatorVersionStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateEvaluatorVersionStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateEvaluatorVersionStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    UpdateEvaluatorVersionStatusResponseBody() = default ;
    UpdateEvaluatorVersionStatusResponseBody(const UpdateEvaluatorVersionStatusResponseBody &) = default ;
    UpdateEvaluatorVersionStatusResponseBody(UpdateEvaluatorVersionStatusResponseBody &&) = default ;
    UpdateEvaluatorVersionStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateEvaluatorVersionStatusResponseBody() = default ;
    UpdateEvaluatorVersionStatusResponseBody& operator=(const UpdateEvaluatorVersionStatusResponseBody &) = default ;
    UpdateEvaluatorVersionStatusResponseBody& operator=(UpdateEvaluatorVersionStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateEvaluatorVersionStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The unique identifier of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

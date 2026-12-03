// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STOPLATESTJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STOPLATESTJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/StopJobRequestBody.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class StopLatestJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StopLatestJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, StopLatestJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    StopLatestJobRequest() = default ;
    StopLatestJobRequest(const StopLatestJobRequest &) = default ;
    StopLatestJobRequest(StopLatestJobRequest &&) = default ;
    StopLatestJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StopLatestJobRequest() = default ;
    StopLatestJobRequest& operator=(const StopLatestJobRequest &) = default ;
    StopLatestJobRequest& operator=(StopLatestJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const StopJobRequestBody & getBody() const { DARABONBA_PTR_GET_CONST(body_, StopJobRequestBody) };
    inline StopJobRequestBody getBody() { DARABONBA_PTR_GET(body_, StopJobRequestBody) };
    inline StopLatestJobRequest& setBody(const StopJobRequestBody & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline StopLatestJobRequest& setBody(StopJobRequestBody && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // The parameters for stopping the instance.
    // 
    // This parameter is required.
    shared_ptr<StopJobRequestBody> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif

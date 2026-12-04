// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPROJECTSECURITYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPROJECTSECURITYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class UpdateProjectSecurityRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateProjectSecurityRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateProjectSecurityRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    UpdateProjectSecurityRequest() = default ;
    UpdateProjectSecurityRequest(const UpdateProjectSecurityRequest &) = default ;
    UpdateProjectSecurityRequest(UpdateProjectSecurityRequest &&) = default ;
    UpdateProjectSecurityRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateProjectSecurityRequest() = default ;
    UpdateProjectSecurityRequest& operator=(const UpdateProjectSecurityRequest &) = default ;
    UpdateProjectSecurityRequest& operator=(UpdateProjectSecurityRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline UpdateProjectSecurityRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


  protected:
    // The request body parameters.
    shared_ptr<string> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

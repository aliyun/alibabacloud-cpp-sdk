// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAIFUNCTIONRESULTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAIFUNCTIONRESULTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class GetAiFunctionResultRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAiFunctionResultRequest& obj) { 
      DARABONBA_PTR_TO_JSON(dt, dt_);
    };
    friend void from_json(const Darabonba::Json& j, GetAiFunctionResultRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(dt, dt_);
    };
    GetAiFunctionResultRequest() = default ;
    GetAiFunctionResultRequest(const GetAiFunctionResultRequest &) = default ;
    GetAiFunctionResultRequest(GetAiFunctionResultRequest &&) = default ;
    GetAiFunctionResultRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAiFunctionResultRequest() = default ;
    GetAiFunctionResultRequest& operator=(const GetAiFunctionResultRequest &) = default ;
    GetAiFunctionResultRequest& operator=(GetAiFunctionResultRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dt_ == nullptr; };
    // dt Field Functions 
    bool hasDt() const { return this->dt_ != nullptr;};
    void deleteDt() { this->dt_ = nullptr;};
    inline string getDt() const { DARABONBA_PTR_GET_DEFAULT(dt_, "") };
    inline GetAiFunctionResultRequest& setDt(string dt) { DARABONBA_PTR_SET_VALUE(dt_, dt) };


  protected:
    // This parameter is required.
    shared_ptr<string> dt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif

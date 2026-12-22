// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETEVENTHOUSERUNTIMEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETEVENTHOUSERUNTIMEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class GetEventHouseRuntimeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEventHouseRuntimeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Name, name_);
    };
    friend void from_json(const Darabonba::Json& j, GetEventHouseRuntimeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Name, name_);
    };
    GetEventHouseRuntimeRequest() = default ;
    GetEventHouseRuntimeRequest(const GetEventHouseRuntimeRequest &) = default ;
    GetEventHouseRuntimeRequest(GetEventHouseRuntimeRequest &&) = default ;
    GetEventHouseRuntimeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEventHouseRuntimeRequest() = default ;
    GetEventHouseRuntimeRequest& operator=(const GetEventHouseRuntimeRequest &) = default ;
    GetEventHouseRuntimeRequest& operator=(GetEventHouseRuntimeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->name_ == nullptr; };
    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetEventHouseRuntimeRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The name of the EventHouse runtime. If this parameter is not specified, the default runtime is queried.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

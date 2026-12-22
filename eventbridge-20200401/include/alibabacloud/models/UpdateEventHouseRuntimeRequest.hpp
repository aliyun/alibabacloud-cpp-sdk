// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEEVENTHOUSERUNTIMEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEEVENTHOUSERUNTIMEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class UpdateEventHouseRuntimeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateEventHouseRuntimeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Cu, cu_);
      DARABONBA_PTR_TO_JSON(Name, name_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateEventHouseRuntimeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Cu, cu_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
    };
    UpdateEventHouseRuntimeRequest() = default ;
    UpdateEventHouseRuntimeRequest(const UpdateEventHouseRuntimeRequest &) = default ;
    UpdateEventHouseRuntimeRequest(UpdateEventHouseRuntimeRequest &&) = default ;
    UpdateEventHouseRuntimeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateEventHouseRuntimeRequest() = default ;
    UpdateEventHouseRuntimeRequest& operator=(const UpdateEventHouseRuntimeRequest &) = default ;
    UpdateEventHouseRuntimeRequest& operator=(UpdateEventHouseRuntimeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cu_ == nullptr
        && this->name_ == nullptr; };
    // cu Field Functions 
    bool hasCu() const { return this->cu_ != nullptr;};
    void deleteCu() { this->cu_ = nullptr;};
    inline int32_t getCu() const { DARABONBA_PTR_GET_DEFAULT(cu_, 0) };
    inline UpdateEventHouseRuntimeRequest& setCu(int32_t cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateEventHouseRuntimeRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The number of compute units (CUs) for the EventHouse runtime. The value must be greater than 0.
    // 
    // This parameter is required.
    shared_ptr<int32_t> cu_ {};
    // The name of the EventHouse runtime. If you do not specify this parameter, the default runtime is used. Typically, you do not need to specify this parameter in the initial phase.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif

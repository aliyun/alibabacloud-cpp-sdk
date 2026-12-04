// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKRAMROLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHECKRAMROLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class CheckRamRoleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckRamRoleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(check, check_);
    };
    friend void from_json(const Darabonba::Json& j, CheckRamRoleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(check, check_);
    };
    CheckRamRoleRequest() = default ;
    CheckRamRoleRequest(const CheckRamRoleRequest &) = default ;
    CheckRamRoleRequest(CheckRamRoleRequest &&) = default ;
    CheckRamRoleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckRamRoleRequest() = default ;
    CheckRamRoleRequest& operator=(const CheckRamRoleRequest &) = default ;
    CheckRamRoleRequest& operator=(CheckRamRoleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->check_ == nullptr; };
    // check Field Functions 
    bool hasCheck() const { return this->check_ != nullptr;};
    void deleteCheck() { this->check_ = nullptr;};
    inline string getCheck() const { DARABONBA_PTR_GET_DEFAULT(check_, "") };
    inline CheckRamRoleRequest& setCheck(string check) { DARABONBA_PTR_SET_VALUE(check_, check) };


  protected:
    // The check mode flag. Pass this query parameter to select the role check operation.
    shared_ptr<string> check_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

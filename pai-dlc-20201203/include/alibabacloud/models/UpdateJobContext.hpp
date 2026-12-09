// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEJOBCONTEXT_HPP_
#define ALIBABACLOUD_MODELS_UPDATEJOBCONTEXT_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/UpdateJobField.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class UpdateJobContext : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateJobContext& obj) { 
      DARABONBA_PTR_TO_JSON(UpdateJobFields, updateJobFields_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateJobContext& obj) { 
      DARABONBA_PTR_FROM_JSON(UpdateJobFields, updateJobFields_);
    };
    UpdateJobContext() = default ;
    UpdateJobContext(const UpdateJobContext &) = default ;
    UpdateJobContext(UpdateJobContext &&) = default ;
    UpdateJobContext(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateJobContext() = default ;
    UpdateJobContext& operator=(const UpdateJobContext &) = default ;
    UpdateJobContext& operator=(UpdateJobContext &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->updateJobFields_ == nullptr; };
    // updateJobFields Field Functions 
    bool hasUpdateJobFields() const { return this->updateJobFields_ != nullptr;};
    void deleteUpdateJobFields() { this->updateJobFields_ = nullptr;};
    inline const vector<UpdateJobField> & getUpdateJobFields() const { DARABONBA_PTR_GET_CONST(updateJobFields_, vector<UpdateJobField>) };
    inline vector<UpdateJobField> getUpdateJobFields() { DARABONBA_PTR_GET(updateJobFields_, vector<UpdateJobField>) };
    inline UpdateJobContext& setUpdateJobFields(const vector<UpdateJobField> & updateJobFields) { DARABONBA_PTR_SET_VALUE(updateJobFields_, updateJobFields) };
    inline UpdateJobContext& setUpdateJobFields(vector<UpdateJobField> && updateJobFields) { DARABONBA_PTR_SET_RVALUE(updateJobFields_, updateJobFields) };


  protected:
    // The array of UpdateJob asynchronous operation records. Only the most recent record of each operation type is returned.
    shared_ptr<vector<UpdateJobField>> updateJobFields_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif

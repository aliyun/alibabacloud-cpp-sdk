// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUDITCONVERSIONSOURCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAUDITCONVERSIONSOURCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetAuditConversionSourceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAuditConversionSourceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(selected, selected_);
    };
    friend void from_json(const Darabonba::Json& j, GetAuditConversionSourceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(selected, selected_);
    };
    GetAuditConversionSourceResponseBody() = default ;
    GetAuditConversionSourceResponseBody(const GetAuditConversionSourceResponseBody &) = default ;
    GetAuditConversionSourceResponseBody(GetAuditConversionSourceResponseBody &&) = default ;
    GetAuditConversionSourceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAuditConversionSourceResponseBody() = default ;
    GetAuditConversionSourceResponseBody& operator=(const GetAuditConversionSourceResponseBody &) = default ;
    GetAuditConversionSourceResponseBody& operator=(GetAuditConversionSourceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->id_ == nullptr
        && this->selected_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline GetAuditConversionSourceResponseBody& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // selected Field Functions 
    bool hasSelected() const { return this->selected_ != nullptr;};
    void deleteSelected() { this->selected_ = nullptr;};
    inline bool getSelected() const { DARABONBA_PTR_GET_DEFAULT(selected_, false) };
    inline GetAuditConversionSourceResponseBody& setSelected(bool selected) { DARABONBA_PTR_SET_VALUE(selected_, selected) };


  protected:
    // The normalized ID of the transformation object.
    // 
    // This parameter is required.
    shared_ptr<string> id_ {};
    // Indicates whether the object is selected for the transformation list of the current type. Valid values:
    // - true: The object is selected.
    // - false: The object is not selected. This value is also returned when no audit configuration exists. It does not indicate whether the object is online or the task is healthy.
    // 
    // This parameter is required.
    shared_ptr<bool> selected_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

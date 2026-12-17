// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LEADSPROCESSRECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LEADSPROCESSRECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class LeadsProcessRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LeadsProcessRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(LeadsId, leadsId_);
    };
    friend void from_json(const Darabonba::Json& j, LeadsProcessRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(LeadsId, leadsId_);
    };
    LeadsProcessRecordsRequest() = default ;
    LeadsProcessRecordsRequest(const LeadsProcessRecordsRequest &) = default ;
    LeadsProcessRecordsRequest(LeadsProcessRecordsRequest &&) = default ;
    LeadsProcessRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LeadsProcessRecordsRequest() = default ;
    LeadsProcessRecordsRequest& operator=(const LeadsProcessRecordsRequest &) = default ;
    LeadsProcessRecordsRequest& operator=(LeadsProcessRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->leadsId_ == nullptr; };
    // leadsId Field Functions 
    bool hasLeadsId() const { return this->leadsId_ != nullptr;};
    void deleteLeadsId() { this->leadsId_ = nullptr;};
    inline int64_t getLeadsId() const { DARABONBA_PTR_GET_DEFAULT(leadsId_, 0L) };
    inline LeadsProcessRecordsRequest& setLeadsId(int64_t leadsId) { DARABONBA_PTR_SET_VALUE(leadsId_, leadsId) };


  protected:
    // The ID of the lead. This parameter is required.
    // 
    // This parameter is required.
    shared_ptr<int64_t> leadsId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif

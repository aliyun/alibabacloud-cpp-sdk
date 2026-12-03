// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STOPPOSTUSERAUDITLOGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STOPPOSTUSERAUDITLOGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class StopPostUserAuditLogRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StopPostUserAuditLogRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SlsRegionId, slsRegionId_);
    };
    friend void from_json(const Darabonba::Json& j, StopPostUserAuditLogRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SlsRegionId, slsRegionId_);
    };
    StopPostUserAuditLogRequest() = default ;
    StopPostUserAuditLogRequest(const StopPostUserAuditLogRequest &) = default ;
    StopPostUserAuditLogRequest(StopPostUserAuditLogRequest &&) = default ;
    StopPostUserAuditLogRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StopPostUserAuditLogRequest() = default ;
    StopPostUserAuditLogRequest& operator=(const StopPostUserAuditLogRequest &) = default ;
    StopPostUserAuditLogRequest& operator=(StopPostUserAuditLogRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->slsRegionId_ == nullptr; };
    // slsRegionId Field Functions 
    bool hasSlsRegionId() const { return this->slsRegionId_ != nullptr;};
    void deleteSlsRegionId() { this->slsRegionId_ = nullptr;};
    inline string getSlsRegionId() const { DARABONBA_PTR_GET_DEFAULT(slsRegionId_, "") };
    inline StopPostUserAuditLogRequest& setSlsRegionId(string slsRegionId) { DARABONBA_PTR_SET_VALUE(slsRegionId_, slsRegionId) };


  protected:
    // The region ID of Simple Log Service (SLS) used for user audit log delivery.
    // 
    // This parameter is required.
    shared_ptr<string> slsRegionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UNINSTALLAEGISREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UNINSTALLAEGISREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UninstallAegisRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UninstallAegisRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Reason, reason_);
      DARABONBA_PTR_TO_JSON(Uuids, uuids_);
    };
    friend void from_json(const Darabonba::Json& j, UninstallAegisRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Reason, reason_);
      DARABONBA_PTR_FROM_JSON(Uuids, uuids_);
    };
    UninstallAegisRequest() = default ;
    UninstallAegisRequest(const UninstallAegisRequest &) = default ;
    UninstallAegisRequest(UninstallAegisRequest &&) = default ;
    UninstallAegisRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UninstallAegisRequest() = default ;
    UninstallAegisRequest& operator=(const UninstallAegisRequest &) = default ;
    UninstallAegisRequest& operator=(UninstallAegisRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->reason_ == nullptr
        && this->uuids_ == nullptr; };
    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline UninstallAegisRequest& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // uuids Field Functions 
    bool hasUuids() const { return this->uuids_ != nullptr;};
    void deleteUuids() { this->uuids_ = nullptr;};
    inline string getUuids() const { DARABONBA_PTR_GET_DEFAULT(uuids_, "") };
    inline UninstallAegisRequest& setUuids(string uuids) { DARABONBA_PTR_SET_VALUE(uuids_, uuids) };


  protected:
    // The reason for performing the current operation.
    shared_ptr<string> reason_ {};
    // The list of UUIDs of the client machines to uninstall. Separate multiple UUIDs with commas.
    // 
    // This parameter is required.
    shared_ptr<string> uuids_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

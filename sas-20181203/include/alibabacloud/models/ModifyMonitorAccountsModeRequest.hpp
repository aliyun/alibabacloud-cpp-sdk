// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYMONITORACCOUNTSMODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYMONITORACCOUNTSMODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyMonitorAccountsModeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyMonitorAccountsModeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccountIds, accountIds_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyMonitorAccountsModeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccountIds, accountIds_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
    };
    ModifyMonitorAccountsModeRequest() = default ;
    ModifyMonitorAccountsModeRequest(const ModifyMonitorAccountsModeRequest &) = default ;
    ModifyMonitorAccountsModeRequest(ModifyMonitorAccountsModeRequest &&) = default ;
    ModifyMonitorAccountsModeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyMonitorAccountsModeRequest() = default ;
    ModifyMonitorAccountsModeRequest& operator=(const ModifyMonitorAccountsModeRequest &) = default ;
    ModifyMonitorAccountsModeRequest& operator=(ModifyMonitorAccountsModeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accountIds_ == nullptr
        && this->mode_ == nullptr; };
    // accountIds Field Functions 
    bool hasAccountIds() const { return this->accountIds_ != nullptr;};
    void deleteAccountIds() { this->accountIds_ = nullptr;};
    inline string getAccountIds() const { DARABONBA_PTR_GET_DEFAULT(accountIds_, "") };
    inline ModifyMonitorAccountsModeRequest& setAccountIds(string accountIds) { DARABONBA_PTR_SET_VALUE(accountIds_, accountIds) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline int32_t getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, 0) };
    inline ModifyMonitorAccountsModeRequest& setMode(int32_t mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


  protected:
    // The list of IDs of member accounts (Alibaba Cloud account UIDs) for which to modify the policy pattern. Separate multiple IDs with commas. This parameter is required. If this parameter is empty, IllegalAccountIds is returned. The accounts must be managed. Otherwise, AccountIdNotInResourceDirectory is returned. You can call the ListAccountsInResourceDirectory operation to obtain the IDs of member accounts.
    // 
    // This parameter is required.
    shared_ptr<string> accountIds_ {};
    // The policy mode. This parameter is required. Valid values:
    // - **0**: CUSTOM (custom mode).
    // - **1**: INHERITED (inherited mode).
    // If you specify other values, IllegalAccountMode is returned. The default value for newly managed accounts is 0 (custom). The mode values are saved in batches by account and returned by query operations.
    // 
    // This parameter is required.
    shared_ptr<int32_t> mode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

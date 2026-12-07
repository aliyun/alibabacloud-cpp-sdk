// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AUTOUPGRADEINONEGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_AUTOUPGRADEINONEGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class AutoUpgradeInOneGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AutoUpgradeInOneGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MainBizType, mainBizType_);
      DARABONBA_PTR_TO_JSON(TerminalGroupId, terminalGroupId_);
      DARABONBA_PTR_TO_JSON(WakeUpByAgw, wakeUpByAgw_);
    };
    friend void from_json(const Darabonba::Json& j, AutoUpgradeInOneGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MainBizType, mainBizType_);
      DARABONBA_PTR_FROM_JSON(TerminalGroupId, terminalGroupId_);
      DARABONBA_PTR_FROM_JSON(WakeUpByAgw, wakeUpByAgw_);
    };
    AutoUpgradeInOneGroupRequest() = default ;
    AutoUpgradeInOneGroupRequest(const AutoUpgradeInOneGroupRequest &) = default ;
    AutoUpgradeInOneGroupRequest(AutoUpgradeInOneGroupRequest &&) = default ;
    AutoUpgradeInOneGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AutoUpgradeInOneGroupRequest() = default ;
    AutoUpgradeInOneGroupRequest& operator=(const AutoUpgradeInOneGroupRequest &) = default ;
    AutoUpgradeInOneGroupRequest& operator=(AutoUpgradeInOneGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mainBizType_ == nullptr
        && this->terminalGroupId_ == nullptr && this->wakeUpByAgw_ == nullptr; };
    // mainBizType Field Functions 
    bool hasMainBizType() const { return this->mainBizType_ != nullptr;};
    void deleteMainBizType() { this->mainBizType_ = nullptr;};
    inline string getMainBizType() const { DARABONBA_PTR_GET_DEFAULT(mainBizType_, "") };
    inline AutoUpgradeInOneGroupRequest& setMainBizType(string mainBizType) { DARABONBA_PTR_SET_VALUE(mainBizType_, mainBizType) };


    // terminalGroupId Field Functions 
    bool hasTerminalGroupId() const { return this->terminalGroupId_ != nullptr;};
    void deleteTerminalGroupId() { this->terminalGroupId_ = nullptr;};
    inline string getTerminalGroupId() const { DARABONBA_PTR_GET_DEFAULT(terminalGroupId_, "") };
    inline AutoUpgradeInOneGroupRequest& setTerminalGroupId(string terminalGroupId) { DARABONBA_PTR_SET_VALUE(terminalGroupId_, terminalGroupId) };


    // wakeUpByAgw Field Functions 
    bool hasWakeUpByAgw() const { return this->wakeUpByAgw_ != nullptr;};
    void deleteWakeUpByAgw() { this->wakeUpByAgw_ = nullptr;};
    inline bool getWakeUpByAgw() const { DARABONBA_PTR_GET_DEFAULT(wakeUpByAgw_, false) };
    inline AutoUpgradeInOneGroupRequest& setWakeUpByAgw(bool wakeUpByAgw) { DARABONBA_PTR_SET_VALUE(wakeUpByAgw_, wakeUpByAgw) };


  protected:
    // The main business type.
    shared_ptr<string> mainBizType_ {};
    // The ID of the group.
    shared_ptr<string> terminalGroupId_ {};
    // Specifies whether to wake up terminals by using the Wuying gateway.
    shared_ptr<bool> wakeUpByAgw_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTCOUNTSBYTYPE_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTCOUNTSBYTYPE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictCountsByType : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictCountsByType& obj) { 
      DARABONBA_PTR_TO_JSON(alertRobot, alertRobot_);
      DARABONBA_PTR_TO_JSON(contact, contact_);
      DARABONBA_PTR_TO_JSON(contactGroup, contactGroup_);
      DARABONBA_PTR_TO_JSON(webhook, webhook_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictCountsByType& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRobot, alertRobot_);
      DARABONBA_PTR_FROM_JSON(contact, contact_);
      DARABONBA_PTR_FROM_JSON(contactGroup, contactGroup_);
      DARABONBA_PTR_FROM_JSON(webhook, webhook_);
    };
    AlertTargetConflictCountsByType() = default ;
    AlertTargetConflictCountsByType(const AlertTargetConflictCountsByType &) = default ;
    AlertTargetConflictCountsByType(AlertTargetConflictCountsByType &&) = default ;
    AlertTargetConflictCountsByType(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictCountsByType() = default ;
    AlertTargetConflictCountsByType& operator=(const AlertTargetConflictCountsByType &) = default ;
    AlertTargetConflictCountsByType& operator=(AlertTargetConflictCountsByType &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRobot_ == nullptr
        && this->contact_ == nullptr && this->contactGroup_ == nullptr && this->webhook_ == nullptr; };
    // alertRobot Field Functions 
    bool hasAlertRobot() const { return this->alertRobot_ != nullptr;};
    void deleteAlertRobot() { this->alertRobot_ = nullptr;};
    inline int64_t getAlertRobot() const { DARABONBA_PTR_GET_DEFAULT(alertRobot_, 0L) };
    inline AlertTargetConflictCountsByType& setAlertRobot(int64_t alertRobot) { DARABONBA_PTR_SET_VALUE(alertRobot_, alertRobot) };


    // contact Field Functions 
    bool hasContact() const { return this->contact_ != nullptr;};
    void deleteContact() { this->contact_ = nullptr;};
    inline int64_t getContact() const { DARABONBA_PTR_GET_DEFAULT(contact_, 0L) };
    inline AlertTargetConflictCountsByType& setContact(int64_t contact) { DARABONBA_PTR_SET_VALUE(contact_, contact) };


    // contactGroup Field Functions 
    bool hasContactGroup() const { return this->contactGroup_ != nullptr;};
    void deleteContactGroup() { this->contactGroup_ = nullptr;};
    inline int64_t getContactGroup() const { DARABONBA_PTR_GET_DEFAULT(contactGroup_, 0L) };
    inline AlertTargetConflictCountsByType& setContactGroup(int64_t contactGroup) { DARABONBA_PTR_SET_VALUE(contactGroup_, contactGroup) };


    // webhook Field Functions 
    bool hasWebhook() const { return this->webhook_ != nullptr;};
    void deleteWebhook() { this->webhook_ = nullptr;};
    inline int64_t getWebhook() const { DARABONBA_PTR_GET_DEFAULT(webhook_, 0L) };
    inline AlertTargetConflictCountsByType& setWebhook(int64_t webhook) { DARABONBA_PTR_SET_VALUE(webhook_, webhook) };


  protected:
    // The number of conflicting objects of the ALERT_ROBOT type.
    shared_ptr<int64_t> alertRobot_ {};
    // The number of conflicting objects of the CONTACT type.
    shared_ptr<int64_t> contact_ {};
    // The number of conflicting objects of the CONTACT_GROUP type.
    shared_ptr<int64_t> contactGroup_ {};
    // The number of conflicting objects of the WEBHOOK type.
    shared_ptr<int64_t> webhook_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DRAFTMETAINFOERRORDETAIL_HPP_
#define ALIBABACLOUD_MODELS_DRAFTMETAINFOERRORDETAIL_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class DraftMetaInfoErrorDetail : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DraftMetaInfoErrorDetail& obj) { 
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(reason, reason_);
    };
    friend void from_json(const Darabonba::Json& j, DraftMetaInfoErrorDetail& obj) { 
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(reason, reason_);
    };
    DraftMetaInfoErrorDetail() = default ;
    DraftMetaInfoErrorDetail(const DraftMetaInfoErrorDetail &) = default ;
    DraftMetaInfoErrorDetail(DraftMetaInfoErrorDetail &&) = default ;
    DraftMetaInfoErrorDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DraftMetaInfoErrorDetail() = default ;
    DraftMetaInfoErrorDetail& operator=(const DraftMetaInfoErrorDetail &) = default ;
    DraftMetaInfoErrorDetail& operator=(DraftMetaInfoErrorDetail &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->message_ == nullptr
        && this->reason_ == nullptr; };
    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DraftMetaInfoErrorDetail& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline DraftMetaInfoErrorDetail& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


  protected:
    // The error message of the metadata validation.
    shared_ptr<string> message_ {};
    // The reason for the metadata validation failure.
    shared_ptr<string> reason_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif

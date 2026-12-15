// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETATTACHTEMPURLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETATTACHTEMPURLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Workorder20181012
{
namespace Models
{
  class GetAttachTempURLRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAttachTempURLRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AttachId, attachId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAttachTempURLRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AttachId, attachId_);
    };
    GetAttachTempURLRequest() = default ;
    GetAttachTempURLRequest(const GetAttachTempURLRequest &) = default ;
    GetAttachTempURLRequest(GetAttachTempURLRequest &&) = default ;
    GetAttachTempURLRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAttachTempURLRequest() = default ;
    GetAttachTempURLRequest& operator=(const GetAttachTempURLRequest &) = default ;
    GetAttachTempURLRequest& operator=(GetAttachTempURLRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->attachId_ == nullptr; };
    // attachId Field Functions 
    bool hasAttachId() const { return this->attachId_ != nullptr;};
    void deleteAttachId() { this->attachId_ = nullptr;};
    inline string getAttachId() const { DARABONBA_PTR_GET_DEFAULT(attachId_, "") };
    inline GetAttachTempURLRequest& setAttachId(string attachId) { DARABONBA_PTR_SET_VALUE(attachId_, attachId) };


  protected:
    // This parameter is required.
    shared_ptr<string> attachId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Workorder20181012
#endif

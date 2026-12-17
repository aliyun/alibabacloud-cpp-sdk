// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CONFIRMUPLOADREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CONFIRMUPLOADREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class ConfirmUploadRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ConfirmUploadRequest& obj) { 
      DARABONBA_PTR_TO_JSON(UploadRecordId, uploadRecordId_);
    };
    friend void from_json(const Darabonba::Json& j, ConfirmUploadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(UploadRecordId, uploadRecordId_);
    };
    ConfirmUploadRequest() = default ;
    ConfirmUploadRequest(const ConfirmUploadRequest &) = default ;
    ConfirmUploadRequest(ConfirmUploadRequest &&) = default ;
    ConfirmUploadRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ConfirmUploadRequest() = default ;
    ConfirmUploadRequest& operator=(const ConfirmUploadRequest &) = default ;
    ConfirmUploadRequest& operator=(ConfirmUploadRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->uploadRecordId_ == nullptr; };
    // uploadRecordId Field Functions 
    bool hasUploadRecordId() const { return this->uploadRecordId_ != nullptr;};
    void deleteUploadRecordId() { this->uploadRecordId_ = nullptr;};
    inline string getUploadRecordId() const { DARABONBA_PTR_GET_DEFAULT(uploadRecordId_, "") };
    inline ConfirmUploadRequest& setUploadRecordId(string uploadRecordId) { DARABONBA_PTR_SET_VALUE(uploadRecordId_, uploadRecordId) };


  protected:
    // The upload record ID, which can be used to confirm the upload or reference the file.
    // 
    // This parameter is required.
    shared_ptr<string> uploadRecordId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif

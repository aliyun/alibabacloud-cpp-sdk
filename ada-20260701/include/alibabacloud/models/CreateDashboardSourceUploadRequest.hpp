// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDASHBOARDSOURCEUPLOADREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDASHBOARDSOURCEUPLOADREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class CreateDashboardSourceUploadRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDashboardSourceUploadRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Endpoint, endpoint_);
      DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDashboardSourceUploadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Endpoint, endpoint_);
      DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
    };
    CreateDashboardSourceUploadRequest() = default ;
    CreateDashboardSourceUploadRequest(const CreateDashboardSourceUploadRequest &) = default ;
    CreateDashboardSourceUploadRequest(CreateDashboardSourceUploadRequest &&) = default ;
    CreateDashboardSourceUploadRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDashboardSourceUploadRequest() = default ;
    CreateDashboardSourceUploadRequest& operator=(const CreateDashboardSourceUploadRequest &) = default ;
    CreateDashboardSourceUploadRequest& operator=(CreateDashboardSourceUploadRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endpoint_ == nullptr
        && this->sizeBytes_ == nullptr; };
    // endpoint Field Functions 
    bool hasEndpoint() const { return this->endpoint_ != nullptr;};
    void deleteEndpoint() { this->endpoint_ = nullptr;};
    inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
    inline CreateDashboardSourceUploadRequest& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


    // sizeBytes Field Functions 
    bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
    void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
    inline int32_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0) };
    inline CreateDashboardSourceUploadRequest& setSizeBytes(int32_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


  protected:
    // The Object Storage Service (OSS) upload endpoint type. Valid values: `PUBLIC` (Internet endpoint, default) and `VPC` (Alibaba Cloud internal VPC endpoint).
    shared_ptr<string> endpoint_ {};
    // The exact byte size of the envelope JSON file to be uploaded, in bytes. Valid values: 1 to 2097152 (2 MiB). The actual size of the uploaded file must strictly match this value.
    // 
    // This parameter is required.
    shared_ptr<int32_t> sizeBytes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif

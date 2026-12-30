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
      DARABONBA_PTR_TO_JSON(Purpose, purpose_);
      DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDashboardSourceUploadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Endpoint, endpoint_);
      DARABONBA_PTR_FROM_JSON(Purpose, purpose_);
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
        && this->purpose_ == nullptr && this->sizeBytes_ == nullptr; };
    // endpoint Field Functions 
    bool hasEndpoint() const { return this->endpoint_ != nullptr;};
    void deleteEndpoint() { this->endpoint_ = nullptr;};
    inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
    inline CreateDashboardSourceUploadRequest& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


    // purpose Field Functions 
    bool hasPurpose() const { return this->purpose_ != nullptr;};
    void deletePurpose() { this->purpose_ = nullptr;};
    inline string getPurpose() const { DARABONBA_PTR_GET_DEFAULT(purpose_, "") };
    inline CreateDashboardSourceUploadRequest& setPurpose(string purpose) { DARABONBA_PTR_SET_VALUE(purpose_, purpose) };


    // sizeBytes Field Functions 
    bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
    void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
    inline int32_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0) };
    inline CreateDashboardSourceUploadRequest& setSizeBytes(int32_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


  protected:
    // The type of the Object Storage Service (OSS) upload endpoint. Valid values:
    // - PUBLIC: the public endpoint. This is the default value.
    // - VPC: the VPC endpoint on the Alibaba Cloud internal network.
    shared_ptr<string> endpoint_ {};
    // The purpose of the uploaded file. Valid values:
    // - SOURCE: the authoring source JSON file. This is the default value. The maximum size is 2 MiB. The file name is source.json and the media type is application/json.
    // - THUMBNAIL: the WebP thumbnail of the dashboard. The maximum size is 512 KiB. The file name is thumbnail.webp and the media type is image/webp.
    shared_ptr<string> purpose_ {};
    // The exact size in bytes of the envelope JSON file to be uploaded. Valid values: 1 to 2097152 (2 MiB). The actual size of the uploaded file must strictly match this value.
    // 
    // This parameter is required.
    shared_ptr<int32_t> sizeBytes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif

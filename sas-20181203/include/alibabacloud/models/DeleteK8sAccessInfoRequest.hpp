// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEK8SACCESSINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEK8SACCESSINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DeleteK8sAccessInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteK8sAccessInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AliyunYundunGatewayApiName, aliyunYundunGatewayApiName_);
      DARABONBA_PTR_TO_JSON(AliyunYundunGatewayPopName, aliyunYundunGatewayPopName_);
      DARABONBA_PTR_TO_JSON(AliyunYundunGatewayProjectName, aliyunYundunGatewayProjectName_);
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteK8sAccessInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AliyunYundunGatewayApiName, aliyunYundunGatewayApiName_);
      DARABONBA_PTR_FROM_JSON(AliyunYundunGatewayPopName, aliyunYundunGatewayPopName_);
      DARABONBA_PTR_FROM_JSON(AliyunYundunGatewayProjectName, aliyunYundunGatewayProjectName_);
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    DeleteK8sAccessInfoRequest() = default ;
    DeleteK8sAccessInfoRequest(const DeleteK8sAccessInfoRequest &) = default ;
    DeleteK8sAccessInfoRequest(DeleteK8sAccessInfoRequest &&) = default ;
    DeleteK8sAccessInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteK8sAccessInfoRequest() = default ;
    DeleteK8sAccessInfoRequest& operator=(const DeleteK8sAccessInfoRequest &) = default ;
    DeleteK8sAccessInfoRequest& operator=(DeleteK8sAccessInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aliyunYundunGatewayApiName_ == nullptr
        && this->aliyunYundunGatewayPopName_ == nullptr && this->aliyunYundunGatewayProjectName_ == nullptr && this->clusterId_ == nullptr && this->id_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // aliyunYundunGatewayApiName Field Functions 
    bool hasAliyunYundunGatewayApiName() const { return this->aliyunYundunGatewayApiName_ != nullptr;};
    void deleteAliyunYundunGatewayApiName() { this->aliyunYundunGatewayApiName_ = nullptr;};
    inline string getAliyunYundunGatewayApiName() const { DARABONBA_PTR_GET_DEFAULT(aliyunYundunGatewayApiName_, "") };
    inline DeleteK8sAccessInfoRequest& setAliyunYundunGatewayApiName(string aliyunYundunGatewayApiName) { DARABONBA_PTR_SET_VALUE(aliyunYundunGatewayApiName_, aliyunYundunGatewayApiName) };


    // aliyunYundunGatewayPopName Field Functions 
    bool hasAliyunYundunGatewayPopName() const { return this->aliyunYundunGatewayPopName_ != nullptr;};
    void deleteAliyunYundunGatewayPopName() { this->aliyunYundunGatewayPopName_ = nullptr;};
    inline string getAliyunYundunGatewayPopName() const { DARABONBA_PTR_GET_DEFAULT(aliyunYundunGatewayPopName_, "") };
    inline DeleteK8sAccessInfoRequest& setAliyunYundunGatewayPopName(string aliyunYundunGatewayPopName) { DARABONBA_PTR_SET_VALUE(aliyunYundunGatewayPopName_, aliyunYundunGatewayPopName) };


    // aliyunYundunGatewayProjectName Field Functions 
    bool hasAliyunYundunGatewayProjectName() const { return this->aliyunYundunGatewayProjectName_ != nullptr;};
    void deleteAliyunYundunGatewayProjectName() { this->aliyunYundunGatewayProjectName_ = nullptr;};
    inline string getAliyunYundunGatewayProjectName() const { DARABONBA_PTR_GET_DEFAULT(aliyunYundunGatewayProjectName_, "") };
    inline DeleteK8sAccessInfoRequest& setAliyunYundunGatewayProjectName(string aliyunYundunGatewayProjectName) { DARABONBA_PTR_SET_VALUE(aliyunYundunGatewayProjectName_, aliyunYundunGatewayProjectName) };


    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline DeleteK8sAccessInfoRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline DeleteK8sAccessInfoRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DeleteK8sAccessInfoRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // **[Deprecated]** This parameter is deprecated. You can ignore it.
    shared_ptr<string> aliyunYundunGatewayApiName_ {};
    // **[Deprecated]** This parameter is deprecated. You can ignore it.
    shared_ptr<string> aliyunYundunGatewayPopName_ {};
    // **[Deprecated]** This parameter is deprecated. You can ignore it.
    shared_ptr<string> aliyunYundunGatewayProjectName_ {};
    // Both the directory cluster ID and the record ID are required to delete a multi-cloud installation. If omitted, the legacy self-managed path is retained.
    shared_ptr<string> clusterId_ {};
    // The default value generated for Kubernetes access. You can obtain the ID by calling the [GenerateK8sAccessInfo](https://help.aliyun.com/document_detail/2623602.html) operation.
    // 
    // This parameter is required.
    shared_ptr<int64_t> id_ {};
    // The ID of the member account in the resource directory (Alibaba Cloud account).
    // > Invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

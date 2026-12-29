// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUPLOADINSTANCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTUPLOADINSTANCESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200407
{
namespace Models
{
  class ListUploadInstancesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUploadInstancesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CertificateStatus, certificateStatus_);
      DARABONBA_PTR_TO_JSON(Keyword, keyword_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(TrusteeFlag, trusteeFlag_);
    };
    friend void from_json(const Darabonba::Json& j, ListUploadInstancesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CertificateStatus, certificateStatus_);
      DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(TrusteeFlag, trusteeFlag_);
    };
    ListUploadInstancesRequest() = default ;
    ListUploadInstancesRequest(const ListUploadInstancesRequest &) = default ;
    ListUploadInstancesRequest(ListUploadInstancesRequest &&) = default ;
    ListUploadInstancesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUploadInstancesRequest() = default ;
    ListUploadInstancesRequest& operator=(const ListUploadInstancesRequest &) = default ;
    ListUploadInstancesRequest& operator=(ListUploadInstancesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->certificateStatus_ == nullptr
        && this->keyword_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->resourceGroupId_ == nullptr && this->trusteeFlag_ == nullptr; };
    // certificateStatus Field Functions 
    bool hasCertificateStatus() const { return this->certificateStatus_ != nullptr;};
    void deleteCertificateStatus() { this->certificateStatus_ = nullptr;};
    inline string getCertificateStatus() const { DARABONBA_PTR_GET_DEFAULT(certificateStatus_, "") };
    inline ListUploadInstancesRequest& setCertificateStatus(string certificateStatus) { DARABONBA_PTR_SET_VALUE(certificateStatus_, certificateStatus) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListUploadInstancesRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListUploadInstancesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListUploadInstancesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline ListUploadInstancesRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // trusteeFlag Field Functions 
    bool hasTrusteeFlag() const { return this->trusteeFlag_ != nullptr;};
    void deleteTrusteeFlag() { this->trusteeFlag_ = nullptr;};
    inline int32_t getTrusteeFlag() const { DARABONBA_PTR_GET_DEFAULT(trusteeFlag_, 0) };
    inline ListUploadInstancesRequest& setTrusteeFlag(int32_t trusteeFlag) { DARABONBA_PTR_SET_VALUE(trusteeFlag_, trusteeFlag) };


  protected:
    // The status of the certificate. Valid values:
    // - **issued**: Issued.
    // - **revoked**: Revoked.
    // - **willExpire**: Expiring soon.
    // - **expired**: Expired.
    shared_ptr<string> certificateStatus_ {};
    // The keyword for fuzzy match. The keyword matches domain names, instance names, or corresponding resource IDs.
    shared_ptr<string> keyword_ {};
    // The maximum number of entries to return per page. Default value: 20.
    shared_ptr<int32_t> maxResults_ {};
    // The token used to start the next query. An empty value indicates that no more results are available.
    shared_ptr<string> nextToken_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // Specifies whether hosting is enabled. Valid values:
    // - 1: Yes.
    // - 0: No.
    shared_ptr<int32_t> trusteeFlag_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif

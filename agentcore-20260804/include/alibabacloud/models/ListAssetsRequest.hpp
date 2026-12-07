// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTASSETSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTASSETSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class ListAssetsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAssetsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(fileNamePrefix, fileNamePrefix_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(status, status_);
    };
    friend void from_json(const Darabonba::Json& j, ListAssetsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(fileNamePrefix, fileNamePrefix_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(status, status_);
    };
    ListAssetsRequest() = default ;
    ListAssetsRequest(const ListAssetsRequest &) = default ;
    ListAssetsRequest(ListAssetsRequest &&) = default ;
    ListAssetsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAssetsRequest() = default ;
    ListAssetsRequest& operator=(const ListAssetsRequest &) = default ;
    ListAssetsRequest& operator=(ListAssetsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileNamePrefix_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->status_ == nullptr; };
    // fileNamePrefix Field Functions 
    bool hasFileNamePrefix() const { return this->fileNamePrefix_ != nullptr;};
    void deleteFileNamePrefix() { this->fileNamePrefix_ = nullptr;};
    inline string getFileNamePrefix() const { DARABONBA_PTR_GET_DEFAULT(fileNamePrefix_, "") };
    inline ListAssetsRequest& setFileNamePrefix(string fileNamePrefix) { DARABONBA_PTR_SET_VALUE(fileNamePrefix_, fileNamePrefix) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAssetsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAssetsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListAssetsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The prefix of the original file name used for filtering. The maximum length is 255 characters. If this parameter is omitted or an empty string is provided, no filtering is applied.
    shared_ptr<string> fileNamePrefix_ {};
    // The maximum number of assets to return per page. The maximum value is 100. If this parameter is omitted or set to 0, the default value 20 is used.
    shared_ptr<int32_t> maxResults_ {};
    // The opaque nextToken returned in the previous response. It is a composite cursor based on the upload time and assetId, and is bound to the resource scope and filter conditions. Do not pass this parameter for the first request. If you change the resource or filter conditions, start from the first page. Do not parse or modify the token. If a legacy or cross-scope token is used, an InvalidParameter error is returned. In this case, clear the token and query again. Overwriting an upload changes its sorting position, and pagination does not guarantee cross-page snapshots.
    shared_ptr<string> nextToken_ {};
    // The current processing status used to filter assets. If this parameter is omitted, no filtering is applied. Deleted assets are not included in the list. If the status is set to DELETED, an empty list is returned.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif

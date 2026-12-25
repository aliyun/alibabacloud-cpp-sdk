// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDOCKERHUBIMAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDOCKERHUBIMAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListDockerhubImageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDockerhubImageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDockerhubImageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    ListDockerhubImageRequest() = default ;
    ListDockerhubImageRequest(const ListDockerhubImageRequest &) = default ;
    ListDockerhubImageRequest(ListDockerhubImageRequest &&) = default ;
    ListDockerhubImageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDockerhubImageRequest() = default ;
    ListDockerhubImageRequest& operator=(const ListDockerhubImageRequest &) = default ;
    ListDockerhubImageRequest& operator=(ListDockerhubImageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->query_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline ListDockerhubImageRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ListDockerhubImageRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The image query condition. Supports queries in the `[namespace/]repoName[:version]` format. The query conditions in `[]` are optional.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

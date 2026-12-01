// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSNAPSHOTSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSNAPSHOTSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sandbox20260820
{
namespace Models
{
  class ListSnapshotsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSnapshotsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(resourceGroupID, resourceGroupID_);
      DARABONBA_PTR_TO_JSON(resourceTags, resourceTagsShrink_);
      DARABONBA_PTR_TO_JSON(sandboxID, sandboxID_);
      DARABONBA_PTR_TO_JSON(teamID, teamID_);
    };
    friend void from_json(const Darabonba::Json& j, ListSnapshotsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(resourceGroupID, resourceGroupID_);
      DARABONBA_PTR_FROM_JSON(resourceTags, resourceTagsShrink_);
      DARABONBA_PTR_FROM_JSON(sandboxID, sandboxID_);
      DARABONBA_PTR_FROM_JSON(teamID, teamID_);
    };
    ListSnapshotsShrinkRequest() = default ;
    ListSnapshotsShrinkRequest(const ListSnapshotsShrinkRequest &) = default ;
    ListSnapshotsShrinkRequest(ListSnapshotsShrinkRequest &&) = default ;
    ListSnapshotsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSnapshotsShrinkRequest() = default ;
    ListSnapshotsShrinkRequest& operator=(const ListSnapshotsShrinkRequest &) = default ;
    ListSnapshotsShrinkRequest& operator=(ListSnapshotsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->name_ == nullptr && this->nextToken_ == nullptr && this->resourceGroupID_ == nullptr && this->resourceTagsShrink_ == nullptr && this->sandboxID_ == nullptr
        && this->teamID_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListSnapshotsShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ListSnapshotsShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListSnapshotsShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // resourceGroupID Field Functions 
    bool hasResourceGroupID() const { return this->resourceGroupID_ != nullptr;};
    void deleteResourceGroupID() { this->resourceGroupID_ = nullptr;};
    inline string getResourceGroupID() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupID_, "") };
    inline ListSnapshotsShrinkRequest& setResourceGroupID(string resourceGroupID) { DARABONBA_PTR_SET_VALUE(resourceGroupID_, resourceGroupID) };


    // resourceTagsShrink Field Functions 
    bool hasResourceTagsShrink() const { return this->resourceTagsShrink_ != nullptr;};
    void deleteResourceTagsShrink() { this->resourceTagsShrink_ = nullptr;};
    inline string getResourceTagsShrink() const { DARABONBA_PTR_GET_DEFAULT(resourceTagsShrink_, "") };
    inline ListSnapshotsShrinkRequest& setResourceTagsShrink(string resourceTagsShrink) { DARABONBA_PTR_SET_VALUE(resourceTagsShrink_, resourceTagsShrink) };


    // sandboxID Field Functions 
    bool hasSandboxID() const { return this->sandboxID_ != nullptr;};
    void deleteSandboxID() { this->sandboxID_ = nullptr;};
    inline string getSandboxID() const { DARABONBA_PTR_GET_DEFAULT(sandboxID_, "") };
    inline ListSnapshotsShrinkRequest& setSandboxID(string sandboxID) { DARABONBA_PTR_SET_VALUE(sandboxID_, sandboxID) };


    // teamID Field Functions 
    bool hasTeamID() const { return this->teamID_ != nullptr;};
    void deleteTeamID() { this->teamID_ = nullptr;};
    inline string getTeamID() const { DARABONBA_PTR_GET_DEFAULT(teamID_, "") };
    inline ListSnapshotsShrinkRequest& setTeamID(string teamID) { DARABONBA_PTR_SET_VALUE(teamID_, teamID) };


  protected:
    // The maximum number of entries to return per page. Default value: 20. Maximum value: 100.
    shared_ptr<int32_t> maxResults_ {};
    // The snapshot name filter. The matching rules are the same as the name parameter of the E2B list API, which is applied as a post-query filter.
    shared_ptr<string> name_ {};
    // The pagination cursor. Omit this parameter for the first query. For subsequent queries, use the nextToken returned from the previous page.
    shared_ptr<string> nextToken_ {};
    // The resource group ID. This parameter is active only when teamID is also specified. It performs an exact match on the resource group projection written during creation.
    shared_ptr<string> resourceGroupID_ {};
    // The resource tag filter conditions. Pass a single JSON array string to match user tag keys and values.
    shared_ptr<string> resourceTagsShrink_ {};
    // The source sandbox ID. Performs an exact match on the source sandbox from which the snapshot was created.
    shared_ptr<string> sandboxID_ {};
    // The team ID. If specified, only snapshots under this team are returned. If omitted, snapshots are listed within the account scope.
    shared_ptr<string> teamID_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sandbox20260820
#endif

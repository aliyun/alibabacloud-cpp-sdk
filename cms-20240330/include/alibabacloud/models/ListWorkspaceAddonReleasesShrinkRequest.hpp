// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTWORKSPACEADDONRELEASESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTWORKSPACEADDONRELEASESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListWorkspaceAddonReleasesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListWorkspaceAddonReleasesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(addonName, addonNameShrink_);
      DARABONBA_PTR_TO_JSON(envType, envType_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListWorkspaceAddonReleasesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(addonName, addonNameShrink_);
      DARABONBA_PTR_FROM_JSON(envType, envType_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    ListWorkspaceAddonReleasesShrinkRequest() = default ;
    ListWorkspaceAddonReleasesShrinkRequest(const ListWorkspaceAddonReleasesShrinkRequest &) = default ;
    ListWorkspaceAddonReleasesShrinkRequest(ListWorkspaceAddonReleasesShrinkRequest &&) = default ;
    ListWorkspaceAddonReleasesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListWorkspaceAddonReleasesShrinkRequest() = default ;
    ListWorkspaceAddonReleasesShrinkRequest& operator=(const ListWorkspaceAddonReleasesShrinkRequest &) = default ;
    ListWorkspaceAddonReleasesShrinkRequest& operator=(ListWorkspaceAddonReleasesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->addonNameShrink_ == nullptr
        && this->envType_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
    // addonNameShrink Field Functions 
    bool hasAddonNameShrink() const { return this->addonNameShrink_ != nullptr;};
    void deleteAddonNameShrink() { this->addonNameShrink_ = nullptr;};
    inline string getAddonNameShrink() const { DARABONBA_PTR_GET_DEFAULT(addonNameShrink_, "") };
    inline ListWorkspaceAddonReleasesShrinkRequest& setAddonNameShrink(string addonNameShrink) { DARABONBA_PTR_SET_VALUE(addonNameShrink_, addonNameShrink) };


    // envType Field Functions 
    bool hasEnvType() const { return this->envType_ != nullptr;};
    void deleteEnvType() { this->envType_ = nullptr;};
    inline string getEnvType() const { DARABONBA_PTR_GET_DEFAULT(envType_, "") };
    inline ListWorkspaceAddonReleasesShrinkRequest& setEnvType(string envType) { DARABONBA_PTR_SET_VALUE(envType_, envType) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListWorkspaceAddonReleasesShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListWorkspaceAddonReleasesShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // The list of add-on names to query. You can specify 1 to 50 unique names.
    // 
    // This parameter is required.
    shared_ptr<string> addonNameShrink_ {};
    // The environment type. You can specify only one environment type per query. All returned releases belong to this environment type.
    // 
    // This parameter is required.
    shared_ptr<string> envType_ {};
    // The maximum number of releases to return on each page. If this parameter is omitted or set to 0, the default value 100 is used. The maximum value is 1000.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Do not specify this parameter for the first request. For subsequent requests, use the nextToken value returned from the previous page. An empty response indicates that no more pages are available. The example only shows the format. Do not construct the token manually.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTWORKSPACEADDONRELEASESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTWORKSPACEADDONRELEASESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListWorkspaceAddonReleasesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListWorkspaceAddonReleasesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(addonName, addonName_);
      DARABONBA_PTR_TO_JSON(envType, envType_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListWorkspaceAddonReleasesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(addonName, addonName_);
      DARABONBA_PTR_FROM_JSON(envType, envType_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    ListWorkspaceAddonReleasesRequest() = default ;
    ListWorkspaceAddonReleasesRequest(const ListWorkspaceAddonReleasesRequest &) = default ;
    ListWorkspaceAddonReleasesRequest(ListWorkspaceAddonReleasesRequest &&) = default ;
    ListWorkspaceAddonReleasesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListWorkspaceAddonReleasesRequest() = default ;
    ListWorkspaceAddonReleasesRequest& operator=(const ListWorkspaceAddonReleasesRequest &) = default ;
    ListWorkspaceAddonReleasesRequest& operator=(ListWorkspaceAddonReleasesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->addonName_ == nullptr
        && this->envType_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
    // addonName Field Functions 
    bool hasAddonName() const { return this->addonName_ != nullptr;};
    void deleteAddonName() { this->addonName_ = nullptr;};
    inline const vector<string> & getAddonName() const { DARABONBA_PTR_GET_CONST(addonName_, vector<string>) };
    inline vector<string> getAddonName() { DARABONBA_PTR_GET(addonName_, vector<string>) };
    inline ListWorkspaceAddonReleasesRequest& setAddonName(const vector<string> & addonName) { DARABONBA_PTR_SET_VALUE(addonName_, addonName) };
    inline ListWorkspaceAddonReleasesRequest& setAddonName(vector<string> && addonName) { DARABONBA_PTR_SET_RVALUE(addonName_, addonName) };


    // envType Field Functions 
    bool hasEnvType() const { return this->envType_ != nullptr;};
    void deleteEnvType() { this->envType_ = nullptr;};
    inline string getEnvType() const { DARABONBA_PTR_GET_DEFAULT(envType_, "") };
    inline ListWorkspaceAddonReleasesRequest& setEnvType(string envType) { DARABONBA_PTR_SET_VALUE(envType_, envType) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListWorkspaceAddonReleasesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListWorkspaceAddonReleasesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // The list of add-on names to query. You can specify 1 to 50 unique names.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> addonName_ {};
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

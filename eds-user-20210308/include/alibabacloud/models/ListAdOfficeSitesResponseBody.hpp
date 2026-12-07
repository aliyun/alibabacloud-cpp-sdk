// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTADOFFICESITESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTADOFFICESITESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class ListAdOfficeSitesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAdOfficeSitesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AdOfficeSites, adOfficeSites_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAdOfficeSitesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AdOfficeSites, adOfficeSites_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListAdOfficeSitesResponseBody() = default ;
    ListAdOfficeSitesResponseBody(const ListAdOfficeSitesResponseBody &) = default ;
    ListAdOfficeSitesResponseBody(ListAdOfficeSitesResponseBody &&) = default ;
    ListAdOfficeSitesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAdOfficeSitesResponseBody() = default ;
    ListAdOfficeSitesResponseBody& operator=(const ListAdOfficeSitesResponseBody &) = default ;
    ListAdOfficeSitesResponseBody& operator=(ListAdOfficeSitesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AdOfficeSites : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AdOfficeSites& obj) { 
        DARABONBA_PTR_TO_JSON(AdDomain, adDomain_);
        DARABONBA_PTR_TO_JSON(AdName, adName_);
        DARABONBA_PTR_TO_JSON(AdRegionId, adRegionId_);
        DARABONBA_PTR_TO_JSON(IsSupportAdvancedFeatures, isSupportAdvancedFeatures_);
        DARABONBA_PTR_TO_JSON(WorkspaceName, workspaceName_);
      };
      friend void from_json(const Darabonba::Json& j, AdOfficeSites& obj) { 
        DARABONBA_PTR_FROM_JSON(AdDomain, adDomain_);
        DARABONBA_PTR_FROM_JSON(AdName, adName_);
        DARABONBA_PTR_FROM_JSON(AdRegionId, adRegionId_);
        DARABONBA_PTR_FROM_JSON(IsSupportAdvancedFeatures, isSupportAdvancedFeatures_);
        DARABONBA_PTR_FROM_JSON(WorkspaceName, workspaceName_);
      };
      AdOfficeSites() = default ;
      AdOfficeSites(const AdOfficeSites &) = default ;
      AdOfficeSites(AdOfficeSites &&) = default ;
      AdOfficeSites(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AdOfficeSites() = default ;
      AdOfficeSites& operator=(const AdOfficeSites &) = default ;
      AdOfficeSites& operator=(AdOfficeSites &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->adDomain_ == nullptr
        && this->adName_ == nullptr && this->adRegionId_ == nullptr && this->isSupportAdvancedFeatures_ == nullptr && this->workspaceName_ == nullptr; };
      // adDomain Field Functions 
      bool hasAdDomain() const { return this->adDomain_ != nullptr;};
      void deleteAdDomain() { this->adDomain_ = nullptr;};
      inline string getAdDomain() const { DARABONBA_PTR_GET_DEFAULT(adDomain_, "") };
      inline AdOfficeSites& setAdDomain(string adDomain) { DARABONBA_PTR_SET_VALUE(adDomain_, adDomain) };


      // adName Field Functions 
      bool hasAdName() const { return this->adName_ != nullptr;};
      void deleteAdName() { this->adName_ = nullptr;};
      inline string getAdName() const { DARABONBA_PTR_GET_DEFAULT(adName_, "") };
      inline AdOfficeSites& setAdName(string adName) { DARABONBA_PTR_SET_VALUE(adName_, adName) };


      // adRegionId Field Functions 
      bool hasAdRegionId() const { return this->adRegionId_ != nullptr;};
      void deleteAdRegionId() { this->adRegionId_ = nullptr;};
      inline string getAdRegionId() const { DARABONBA_PTR_GET_DEFAULT(adRegionId_, "") };
      inline AdOfficeSites& setAdRegionId(string adRegionId) { DARABONBA_PTR_SET_VALUE(adRegionId_, adRegionId) };


      // isSupportAdvancedFeatures Field Functions 
      bool hasIsSupportAdvancedFeatures() const { return this->isSupportAdvancedFeatures_ != nullptr;};
      void deleteIsSupportAdvancedFeatures() { this->isSupportAdvancedFeatures_ = nullptr;};
      inline bool getIsSupportAdvancedFeatures() const { DARABONBA_PTR_GET_DEFAULT(isSupportAdvancedFeatures_, false) };
      inline AdOfficeSites& setIsSupportAdvancedFeatures(bool isSupportAdvancedFeatures) { DARABONBA_PTR_SET_VALUE(isSupportAdvancedFeatures_, isSupportAdvancedFeatures) };


      // workspaceName Field Functions 
      bool hasWorkspaceName() const { return this->workspaceName_ != nullptr;};
      void deleteWorkspaceName() { this->workspaceName_ = nullptr;};
      inline string getWorkspaceName() const { DARABONBA_PTR_GET_DEFAULT(workspaceName_, "") };
      inline AdOfficeSites& setWorkspaceName(string workspaceName) { DARABONBA_PTR_SET_VALUE(workspaceName_, workspaceName) };


    protected:
      // The enterprise AD domain name associated with the workspace.
      shared_ptr<string> adDomain_ {};
      // The name of the AD workspace.
      shared_ptr<string> adName_ {};
      // The region ID of the AD workspace.
      shared_ptr<string> adRegionId_ {};
      // Indicates whether the AD workspace supports advanced features.
      shared_ptr<bool> isSupportAdvancedFeatures_ {};
      // The ID of the AD workspace.
      shared_ptr<string> workspaceName_ {};
    };

    virtual bool empty() const override { return this->adOfficeSites_ == nullptr
        && this->requestId_ == nullptr; };
    // adOfficeSites Field Functions 
    bool hasAdOfficeSites() const { return this->adOfficeSites_ != nullptr;};
    void deleteAdOfficeSites() { this->adOfficeSites_ = nullptr;};
    inline const vector<ListAdOfficeSitesResponseBody::AdOfficeSites> & getAdOfficeSites() const { DARABONBA_PTR_GET_CONST(adOfficeSites_, vector<ListAdOfficeSitesResponseBody::AdOfficeSites>) };
    inline vector<ListAdOfficeSitesResponseBody::AdOfficeSites> getAdOfficeSites() { DARABONBA_PTR_GET(adOfficeSites_, vector<ListAdOfficeSitesResponseBody::AdOfficeSites>) };
    inline ListAdOfficeSitesResponseBody& setAdOfficeSites(const vector<ListAdOfficeSitesResponseBody::AdOfficeSites> & adOfficeSites) { DARABONBA_PTR_SET_VALUE(adOfficeSites_, adOfficeSites) };
    inline ListAdOfficeSitesResponseBody& setAdOfficeSites(vector<ListAdOfficeSitesResponseBody::AdOfficeSites> && adOfficeSites) { DARABONBA_PTR_SET_RVALUE(adOfficeSites_, adOfficeSites) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAdOfficeSitesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of AD workspaces for the tenant.
    shared_ptr<vector<ListAdOfficeSitesResponseBody::AdOfficeSites>> adOfficeSites_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif

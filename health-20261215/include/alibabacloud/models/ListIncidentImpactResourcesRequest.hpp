// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTIMPACTRESOURCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTIMPACTRESOURCESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Health20261215
{
namespace Models
{
  class ListIncidentImpactResourcesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentImpactResourcesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(IncidentId, incidentId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentImpactResourcesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(IncidentId, incidentId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
    };
    ListIncidentImpactResourcesRequest() = default ;
    ListIncidentImpactResourcesRequest(const ListIncidentImpactResourcesRequest &) = default ;
    ListIncidentImpactResourcesRequest(ListIncidentImpactResourcesRequest &&) = default ;
    ListIncidentImpactResourcesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentImpactResourcesRequest() = default ;
    ListIncidentImpactResourcesRequest& operator=(const ListIncidentImpactResourcesRequest &) = default ;
    ListIncidentImpactResourcesRequest& operator=(ListIncidentImpactResourcesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->incidentId_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->resourceId_ == nullptr; };
    // incidentId Field Functions 
    bool hasIncidentId() const { return this->incidentId_ != nullptr;};
    void deleteIncidentId() { this->incidentId_ = nullptr;};
    inline string getIncidentId() const { DARABONBA_PTR_GET_DEFAULT(incidentId_, "") };
    inline ListIncidentImpactResourcesRequest& setIncidentId(string incidentId) { DARABONBA_PTR_SET_VALUE(incidentId_, incidentId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListIncidentImpactResourcesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListIncidentImpactResourcesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceId Field Functions 
    bool hasResourceId() const { return this->resourceId_ != nullptr;};
    void deleteResourceId() { this->resourceId_ = nullptr;};
    inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
    inline ListIncidentImpactResourcesRequest& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


  protected:
    // 事件单号
    // 
    // This parameter is required.
    shared_ptr<string> incidentId_ {};
    // 页码，从1开始
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNumber_ {};
    // 每页条数
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageSize_ {};
    // 资源ID过滤
    shared_ptr<string> resourceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Health20261215
#endif

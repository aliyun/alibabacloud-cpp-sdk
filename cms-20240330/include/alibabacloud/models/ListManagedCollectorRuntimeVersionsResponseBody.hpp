// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMANAGEDCOLLECTORRUNTIMEVERSIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMANAGEDCOLLECTORRUNTIMEVERSIONSRESPONSEBODY_HPP_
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
  class ListManagedCollectorRuntimeVersionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListManagedCollectorRuntimeVersionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListManagedCollectorRuntimeVersionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListManagedCollectorRuntimeVersionsResponseBody() = default ;
    ListManagedCollectorRuntimeVersionsResponseBody(const ListManagedCollectorRuntimeVersionsResponseBody &) = default ;
    ListManagedCollectorRuntimeVersionsResponseBody(ListManagedCollectorRuntimeVersionsResponseBody &&) = default ;
    ListManagedCollectorRuntimeVersionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListManagedCollectorRuntimeVersionsResponseBody() = default ;
    ListManagedCollectorRuntimeVersionsResponseBody& operator=(const ListManagedCollectorRuntimeVersionsResponseBody &) = default ;
    ListManagedCollectorRuntimeVersionsResponseBody& operator=(ListManagedCollectorRuntimeVersionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(collectorVersion, collectorVersion_);
        DARABONBA_PTR_TO_JSON(components, components_);
        DARABONBA_PTR_TO_JSON(exampleYaml, exampleYaml_);
        DARABONBA_PTR_TO_JSON(recommended, recommended_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(collectorVersion, collectorVersion_);
        DARABONBA_PTR_FROM_JSON(components, components_);
        DARABONBA_PTR_FROM_JSON(exampleYaml, exampleYaml_);
        DARABONBA_PTR_FROM_JSON(recommended, recommended_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->collectorVersion_ == nullptr
        && this->components_ == nullptr && this->exampleYaml_ == nullptr && this->recommended_ == nullptr; };
      // collectorVersion Field Functions 
      bool hasCollectorVersion() const { return this->collectorVersion_ != nullptr;};
      void deleteCollectorVersion() { this->collectorVersion_ = nullptr;};
      inline string getCollectorVersion() const { DARABONBA_PTR_GET_DEFAULT(collectorVersion_, "") };
      inline Items& setCollectorVersion(string collectorVersion) { DARABONBA_PTR_SET_VALUE(collectorVersion_, collectorVersion) };


      // components Field Functions 
      bool hasComponents() const { return this->components_ != nullptr;};
      void deleteComponents() { this->components_ = nullptr;};
      inline const vector<string> & getComponents() const { DARABONBA_PTR_GET_CONST(components_, vector<string>) };
      inline vector<string> getComponents() { DARABONBA_PTR_GET(components_, vector<string>) };
      inline Items& setComponents(const vector<string> & components) { DARABONBA_PTR_SET_VALUE(components_, components) };
      inline Items& setComponents(vector<string> && components) { DARABONBA_PTR_SET_RVALUE(components_, components) };


      // exampleYaml Field Functions 
      bool hasExampleYaml() const { return this->exampleYaml_ != nullptr;};
      void deleteExampleYaml() { this->exampleYaml_ = nullptr;};
      inline string getExampleYaml() const { DARABONBA_PTR_GET_DEFAULT(exampleYaml_, "") };
      inline Items& setExampleYaml(string exampleYaml) { DARABONBA_PTR_SET_VALUE(exampleYaml_, exampleYaml) };


      // recommended Field Functions 
      bool hasRecommended() const { return this->recommended_ != nullptr;};
      void deleteRecommended() { this->recommended_ = nullptr;};
      inline bool getRecommended() const { DARABONBA_PTR_GET_DEFAULT(recommended_, false) };
      inline Items& setRecommended(bool recommended) { DARABONBA_PTR_SET_VALUE(recommended_, recommended) };


    protected:
      // The open-source version number of the Collector. The available values are returned by the ListManagedCollectorRuntimeVersions operation in the current region. When you switch versions, you must also submit a complete configYaml that matches the target version.
      shared_ptr<string> collectorVersion_ {};
      // The list of component names supported by the current Collector version.
      shared_ptr<vector<string>> components_ {};
      // The initial native YAML example for this version. Before you create an instance, adjust the example based on the actual receiving protocol and data processing requirements, and submit it as configYaml.
      shared_ptr<string> exampleYaml_ {};
      // Specifies whether the Collector version is recommended in the current region. A value of true indicates that the version is recommended. A value of false indicates that the version is available but not recommended.
      shared_ptr<bool> recommended_ {};
    };

    virtual bool empty() const override { return this->items_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListManagedCollectorRuntimeVersionsResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListManagedCollectorRuntimeVersionsResponseBody::Items>) };
    inline vector<ListManagedCollectorRuntimeVersionsResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListManagedCollectorRuntimeVersionsResponseBody::Items>) };
    inline ListManagedCollectorRuntimeVersionsResponseBody& setItems(const vector<ListManagedCollectorRuntimeVersionsResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListManagedCollectorRuntimeVersionsResponseBody& setItems(vector<ListManagedCollectorRuntimeVersionsResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListManagedCollectorRuntimeVersionsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListManagedCollectorRuntimeVersionsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListManagedCollectorRuntimeVersionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The query results on the current page. To query the next page, use the nextToken value returned in the response.
    shared_ptr<vector<ListManagedCollectorRuntimeVersionsResponseBody::Items>> items_ {};
    // The actual page size used. If this parameter is omitted or set to 0, the default value 20 is used. The maximum value is 100.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. An empty value indicates that no more pages are available.
    shared_ptr<string> nextToken_ {};
    // The unique identifier of the request. You can use this ID to locate the request on the server and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

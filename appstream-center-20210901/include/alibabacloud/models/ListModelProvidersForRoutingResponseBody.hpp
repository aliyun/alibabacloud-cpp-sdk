// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMODELPROVIDERSFORROUTINGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMODELPROVIDERSFORROUTINGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class ListModelProvidersForRoutingResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListModelProvidersForRoutingResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListModelProvidersForRoutingResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListModelProvidersForRoutingResponseBody() = default ;
    ListModelProvidersForRoutingResponseBody(const ListModelProvidersForRoutingResponseBody &) = default ;
    ListModelProvidersForRoutingResponseBody(ListModelProvidersForRoutingResponseBody &&) = default ;
    ListModelProvidersForRoutingResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListModelProvidersForRoutingResponseBody() = default ;
    ListModelProvidersForRoutingResponseBody& operator=(const ListModelProvidersForRoutingResponseBody &) = default ;
    ListModelProvidersForRoutingResponseBody& operator=(ListModelProvidersForRoutingResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ProviderList, providerList_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ProviderList, providerList_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ProviderList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProviderList& obj) { 
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(ProviderName, providerName_);
          DARABONBA_PTR_TO_JSON(ProviderType, providerType_);
        };
        friend void from_json(const Darabonba::Json& j, ProviderList& obj) { 
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(ProviderName, providerName_);
          DARABONBA_PTR_FROM_JSON(ProviderType, providerType_);
        };
        ProviderList() = default ;
        ProviderList(const ProviderList &) = default ;
        ProviderList(ProviderList &&) = default ;
        ProviderList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProviderList() = default ;
        ProviderList& operator=(const ProviderList &) = default ;
        ProviderList& operator=(ProviderList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->name_ == nullptr
        && this->providerName_ == nullptr && this->providerType_ == nullptr; };
        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ProviderList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // providerName Field Functions 
        bool hasProviderName() const { return this->providerName_ != nullptr;};
        void deleteProviderName() { this->providerName_ = nullptr;};
        inline string getProviderName() const { DARABONBA_PTR_GET_DEFAULT(providerName_, "") };
        inline ProviderList& setProviderName(string providerName) { DARABONBA_PTR_SET_VALUE(providerName_, providerName) };


        // providerType Field Functions 
        bool hasProviderType() const { return this->providerType_ != nullptr;};
        void deleteProviderType() { this->providerType_ = nullptr;};
        inline string getProviderType() const { DARABONBA_PTR_GET_DEFAULT(providerType_, "") };
        inline ProviderList& setProviderType(string providerType) { DARABONBA_PTR_SET_VALUE(providerType_, providerType) };


      protected:
        // The display name of the provider.
        shared_ptr<string> name_ {};
        // The provider code used to query candidate models.
        shared_ptr<string> providerName_ {};
        // The type of the provider.
        shared_ptr<string> providerType_ {};
      };

      virtual bool empty() const override { return this->providerList_ == nullptr; };
      // providerList Field Functions 
      bool hasProviderList() const { return this->providerList_ != nullptr;};
      void deleteProviderList() { this->providerList_ = nullptr;};
      inline const vector<Data::ProviderList> & getProviderList() const { DARABONBA_PTR_GET_CONST(providerList_, vector<Data::ProviderList>) };
      inline vector<Data::ProviderList> getProviderList() { DARABONBA_PTR_GET(providerList_, vector<Data::ProviderList>) };
      inline Data& setProviderList(const vector<Data::ProviderList> & providerList) { DARABONBA_PTR_SET_VALUE(providerList_, providerList) };
      inline Data& setProviderList(vector<Data::ProviderList> && providerList) { DARABONBA_PTR_SET_RVALUE(providerList_, providerList) };


    protected:
      // The additional third-party providers available for the current scenario.
      shared_ptr<vector<Data::ProviderList>> providerList_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListModelProvidersForRoutingResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListModelProvidersForRoutingResponseBody::Data) };
    inline ListModelProvidersForRoutingResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListModelProvidersForRoutingResponseBody::Data) };
    inline ListModelProvidersForRoutingResponseBody& setData(const ListModelProvidersForRoutingResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListModelProvidersForRoutingResponseBody& setData(ListModelProvidersForRoutingResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListModelProvidersForRoutingResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The candidate results of the current query.
    shared_ptr<ListModelProvidersForRoutingResponseBody::Data> data_ {};
    // The request ID, which uniquely identifies the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif

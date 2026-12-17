// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPLUGINSUPPORTKERNELSTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTPLUGINSUPPORTKERNELSTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListPluginSupportKernelStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPluginSupportKernelStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(List, list_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListPluginSupportKernelStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(List, list_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListPluginSupportKernelStatusResponseBody() = default ;
    ListPluginSupportKernelStatusResponseBody(const ListPluginSupportKernelStatusResponseBody &) = default ;
    ListPluginSupportKernelStatusResponseBody(ListPluginSupportKernelStatusResponseBody &&) = default ;
    ListPluginSupportKernelStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPluginSupportKernelStatusResponseBody() = default ;
    ListPluginSupportKernelStatusResponseBody& operator=(const ListPluginSupportKernelStatusResponseBody &) = default ;
    ListPluginSupportKernelStatusResponseBody& operator=(ListPluginSupportKernelStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class List : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const List& obj) { 
        DARABONBA_PTR_TO_JSON(PluginName, pluginName_);
        DARABONBA_PTR_TO_JSON(Support, support_);
      };
      friend void from_json(const Darabonba::Json& j, List& obj) { 
        DARABONBA_PTR_FROM_JSON(PluginName, pluginName_);
        DARABONBA_PTR_FROM_JSON(Support, support_);
      };
      List() = default ;
      List(const List &) = default ;
      List(List &&) = default ;
      List(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~List() = default ;
      List& operator=(const List &) = default ;
      List& operator=(List &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->pluginName_ == nullptr
        && this->support_ == nullptr; };
      // pluginName Field Functions 
      bool hasPluginName() const { return this->pluginName_ != nullptr;};
      void deletePluginName() { this->pluginName_ = nullptr;};
      inline string getPluginName() const { DARABONBA_PTR_GET_DEFAULT(pluginName_, "") };
      inline List& setPluginName(string pluginName) { DARABONBA_PTR_SET_VALUE(pluginName_, pluginName) };


      // support Field Functions 
      bool hasSupport() const { return this->support_ != nullptr;};
      void deleteSupport() { this->support_ = nullptr;};
      inline bool getSupport() const { DARABONBA_PTR_GET_DEFAULT(support_, false) };
      inline List& setSupport(bool support) { DARABONBA_PTR_SET_VALUE(support_, support) };


    protected:
      // The name of the plugin type. Valid values:
      // 
      // - **alihips**: Executes the virus and trojan protection feature.
      // - **alisecguard**: Executes the attack prevention feature.
      // - **alinet**: Protects servers against network-side attacks.
      // - **aliwebguard**: Executes the file tamper-proofing feature.
      shared_ptr<string> pluginName_ {};
      // Indicates whether the plugin is supported. Valid values:
      // 
      // - **true**: Supported.
      // - **false**: Not supported.
      shared_ptr<bool> support_ {};
    };

    virtual bool empty() const override { return this->list_ == nullptr
        && this->requestId_ == nullptr; };
    // list Field Functions 
    bool hasList() const { return this->list_ != nullptr;};
    void deleteList() { this->list_ = nullptr;};
    inline const vector<ListPluginSupportKernelStatusResponseBody::List> & getList() const { DARABONBA_PTR_GET_CONST(list_, vector<ListPluginSupportKernelStatusResponseBody::List>) };
    inline vector<ListPluginSupportKernelStatusResponseBody::List> getList() { DARABONBA_PTR_GET(list_, vector<ListPluginSupportKernelStatusResponseBody::List>) };
    inline ListPluginSupportKernelStatusResponseBody& setList(const vector<ListPluginSupportKernelStatusResponseBody::List> & list) { DARABONBA_PTR_SET_VALUE(list_, list) };
    inline ListPluginSupportKernelStatusResponseBody& setList(vector<ListPluginSupportKernelStatusResponseBody::List> && list) { DARABONBA_PTR_SET_RVALUE(list_, list) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListPluginSupportKernelStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of information about the kernels supported by the plugin.
    shared_ptr<vector<ListPluginSupportKernelStatusResponseBody::List>> list_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

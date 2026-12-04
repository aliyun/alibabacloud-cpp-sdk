// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETQUOTAROUTINGRULERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETQUOTAROUTINGRULERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetQuotaRoutingRuleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetQuotaRoutingRuleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetQuotaRoutingRuleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetQuotaRoutingRuleResponseBody() = default ;
    GetQuotaRoutingRuleResponseBody(const GetQuotaRoutingRuleResponseBody &) = default ;
    GetQuotaRoutingRuleResponseBody(GetQuotaRoutingRuleResponseBody &&) = default ;
    GetQuotaRoutingRuleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetQuotaRoutingRuleResponseBody() = default ;
    GetQuotaRoutingRuleResponseBody& operator=(const GetQuotaRoutingRuleResponseBody &) = default ;
    GetQuotaRoutingRuleResponseBody& operator=(GetQuotaRoutingRuleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(mode, mode_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(priorityRange, priorityRange_);
        DARABONBA_PTR_TO_JSON(productIdList, productIdList_);
        DARABONBA_PTR_TO_JSON(projectList, projectList_);
        DARABONBA_PTR_TO_JSON(settings, settings_);
        DARABONBA_PTR_TO_JSON(typeList, typeList_);
        DARABONBA_PTR_TO_JSON(userList, userList_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(mode, mode_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(priorityRange, priorityRange_);
        DARABONBA_PTR_FROM_JSON(productIdList, productIdList_);
        DARABONBA_PTR_FROM_JSON(projectList, projectList_);
        DARABONBA_PTR_FROM_JSON(settings, settings_);
        DARABONBA_PTR_FROM_JSON(typeList, typeList_);
        DARABONBA_PTR_FROM_JSON(userList, userList_);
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
      virtual bool empty() const override { return this->mode_ == nullptr
        && this->name_ == nullptr && this->priorityRange_ == nullptr && this->productIdList_ == nullptr && this->projectList_ == nullptr && this->settings_ == nullptr
        && this->typeList_ == nullptr && this->userList_ == nullptr; };
      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline Data& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // priorityRange Field Functions 
      bool hasPriorityRange() const { return this->priorityRange_ != nullptr;};
      void deletePriorityRange() { this->priorityRange_ = nullptr;};
      inline const vector<int32_t> & getPriorityRange() const { DARABONBA_PTR_GET_CONST(priorityRange_, vector<int32_t>) };
      inline vector<int32_t> getPriorityRange() { DARABONBA_PTR_GET(priorityRange_, vector<int32_t>) };
      inline Data& setPriorityRange(const vector<int32_t> & priorityRange) { DARABONBA_PTR_SET_VALUE(priorityRange_, priorityRange) };
      inline Data& setPriorityRange(vector<int32_t> && priorityRange) { DARABONBA_PTR_SET_RVALUE(priorityRange_, priorityRange) };


      // productIdList Field Functions 
      bool hasProductIdList() const { return this->productIdList_ != nullptr;};
      void deleteProductIdList() { this->productIdList_ = nullptr;};
      inline const vector<string> & getProductIdList() const { DARABONBA_PTR_GET_CONST(productIdList_, vector<string>) };
      inline vector<string> getProductIdList() { DARABONBA_PTR_GET(productIdList_, vector<string>) };
      inline Data& setProductIdList(const vector<string> & productIdList) { DARABONBA_PTR_SET_VALUE(productIdList_, productIdList) };
      inline Data& setProductIdList(vector<string> && productIdList) { DARABONBA_PTR_SET_RVALUE(productIdList_, productIdList) };


      // projectList Field Functions 
      bool hasProjectList() const { return this->projectList_ != nullptr;};
      void deleteProjectList() { this->projectList_ = nullptr;};
      inline const vector<string> & getProjectList() const { DARABONBA_PTR_GET_CONST(projectList_, vector<string>) };
      inline vector<string> getProjectList() { DARABONBA_PTR_GET(projectList_, vector<string>) };
      inline Data& setProjectList(const vector<string> & projectList) { DARABONBA_PTR_SET_VALUE(projectList_, projectList) };
      inline Data& setProjectList(vector<string> && projectList) { DARABONBA_PTR_SET_RVALUE(projectList_, projectList) };


      // settings Field Functions 
      bool hasSettings() const { return this->settings_ != nullptr;};
      void deleteSettings() { this->settings_ = nullptr;};
      inline const map<string, string> & getSettings() const { DARABONBA_PTR_GET_CONST(settings_, map<string, string>) };
      inline map<string, string> getSettings() { DARABONBA_PTR_GET(settings_, map<string, string>) };
      inline Data& setSettings(const map<string, string> & settings) { DARABONBA_PTR_SET_VALUE(settings_, settings) };
      inline Data& setSettings(map<string, string> && settings) { DARABONBA_PTR_SET_RVALUE(settings_, settings) };


      // typeList Field Functions 
      bool hasTypeList() const { return this->typeList_ != nullptr;};
      void deleteTypeList() { this->typeList_ = nullptr;};
      inline const vector<string> & getTypeList() const { DARABONBA_PTR_GET_CONST(typeList_, vector<string>) };
      inline vector<string> getTypeList() { DARABONBA_PTR_GET(typeList_, vector<string>) };
      inline Data& setTypeList(const vector<string> & typeList) { DARABONBA_PTR_SET_VALUE(typeList_, typeList) };
      inline Data& setTypeList(vector<string> && typeList) { DARABONBA_PTR_SET_RVALUE(typeList_, typeList) };


      // userList Field Functions 
      bool hasUserList() const { return this->userList_ != nullptr;};
      void deleteUserList() { this->userList_ = nullptr;};
      inline const vector<string> & getUserList() const { DARABONBA_PTR_GET_CONST(userList_, vector<string>) };
      inline vector<string> getUserList() { DARABONBA_PTR_GET(userList_, vector<string>) };
      inline Data& setUserList(const vector<string> & userList) { DARABONBA_PTR_SET_VALUE(userList_, userList) };
      inline Data& setUserList(vector<string> && userList) { DARABONBA_PTR_SET_RVALUE(userList_, userList) };


    protected:
      // The routing mode of the rule. The example indicates the exclusive mode.
      shared_ptr<string> mode_ {};
      // The name of the routing rule.
      shared_ptr<string> name_ {};
      // The matched job priority range.
      shared_ptr<vector<int32_t>> priorityRange_ {};
      // The list of matched product IDs.
      shared_ptr<vector<string>> productIdList_ {};
      // The list of matched project names.
      shared_ptr<vector<string>> projectList_ {};
      // The additional settings of the rule, returned as key-value pairs.
      shared_ptr<map<string, string>> settings_ {};
      // The list of matched job types.
      shared_ptr<vector<string>> typeList_ {};
      // The list of matched user identifiers.
      shared_ptr<vector<string>> userList_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetQuotaRoutingRuleResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetQuotaRoutingRuleResponseBody::Data) };
    inline GetQuotaRoutingRuleResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetQuotaRoutingRuleResponseBody::Data) };
    inline GetQuotaRoutingRuleResponseBody& setData(const GetQuotaRoutingRuleResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetQuotaRoutingRuleResponseBody& setData(GetQuotaRoutingRuleResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetQuotaRoutingRuleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The configuration of the specified routing rule.
    shared_ptr<GetQuotaRoutingRuleResponseBody::Data> data_ {};
    // The ID of the request. You can use the request ID to query request logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

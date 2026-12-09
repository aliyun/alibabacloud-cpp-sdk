// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONNECTOR2INSTANCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCONNECTOR2INSTANCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Bailian20231229
{
namespace Models
{
  class ListConnector2InstanceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListConnector2InstanceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListConnector2InstanceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    ListConnector2InstanceResponseBody() = default ;
    ListConnector2InstanceResponseBody(const ListConnector2InstanceResponseBody &) = default ;
    ListConnector2InstanceResponseBody(ListConnector2InstanceResponseBody &&) = default ;
    ListConnector2InstanceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListConnector2InstanceResponseBody() = default ;
    ListConnector2InstanceResponseBody& operator=(const ListConnector2InstanceResponseBody &) = default ;
    ListConnector2InstanceResponseBody& operator=(ListConnector2InstanceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(hasNext, hasNext_);
        DARABONBA_PTR_TO_JSON(instanceList, instanceList_);
        DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(hasNext, hasNext_);
        DARABONBA_PTR_FROM_JSON(instanceList, instanceList_);
        DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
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
      class InstanceList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InstanceList& obj) { 
          DARABONBA_PTR_TO_JSON(description, description_);
          DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(instanceName, instanceName_);
          DARABONBA_PTR_TO_JSON(toolkitCode, toolkitCode_);
          DARABONBA_PTR_TO_JSON(toolkitDescription, toolkitDescription_);
          DARABONBA_PTR_TO_JSON(toolkitName, toolkitName_);
        };
        friend void from_json(const Darabonba::Json& j, InstanceList& obj) { 
          DARABONBA_PTR_FROM_JSON(description, description_);
          DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(instanceName, instanceName_);
          DARABONBA_PTR_FROM_JSON(toolkitCode, toolkitCode_);
          DARABONBA_PTR_FROM_JSON(toolkitDescription, toolkitDescription_);
          DARABONBA_PTR_FROM_JSON(toolkitName, toolkitName_);
        };
        InstanceList() = default ;
        InstanceList(const InstanceList &) = default ;
        InstanceList(InstanceList &&) = default ;
        InstanceList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InstanceList() = default ;
        InstanceList& operator=(const InstanceList &) = default ;
        InstanceList& operator=(InstanceList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->description_ == nullptr
        && this->instanceId_ == nullptr && this->instanceName_ == nullptr && this->toolkitCode_ == nullptr && this->toolkitDescription_ == nullptr && this->toolkitName_ == nullptr; };
        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline InstanceList& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline InstanceList& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // instanceName Field Functions 
        bool hasInstanceName() const { return this->instanceName_ != nullptr;};
        void deleteInstanceName() { this->instanceName_ = nullptr;};
        inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
        inline InstanceList& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


        // toolkitCode Field Functions 
        bool hasToolkitCode() const { return this->toolkitCode_ != nullptr;};
        void deleteToolkitCode() { this->toolkitCode_ = nullptr;};
        inline string getToolkitCode() const { DARABONBA_PTR_GET_DEFAULT(toolkitCode_, "") };
        inline InstanceList& setToolkitCode(string toolkitCode) { DARABONBA_PTR_SET_VALUE(toolkitCode_, toolkitCode) };


        // toolkitDescription Field Functions 
        bool hasToolkitDescription() const { return this->toolkitDescription_ != nullptr;};
        void deleteToolkitDescription() { this->toolkitDescription_ = nullptr;};
        inline string getToolkitDescription() const { DARABONBA_PTR_GET_DEFAULT(toolkitDescription_, "") };
        inline InstanceList& setToolkitDescription(string toolkitDescription) { DARABONBA_PTR_SET_VALUE(toolkitDescription_, toolkitDescription) };


        // toolkitName Field Functions 
        bool hasToolkitName() const { return this->toolkitName_ != nullptr;};
        void deleteToolkitName() { this->toolkitName_ = nullptr;};
        inline string getToolkitName() const { DARABONBA_PTR_GET_DEFAULT(toolkitName_, "") };
        inline InstanceList& setToolkitName(string toolkitName) { DARABONBA_PTR_SET_VALUE(toolkitName_, toolkitName) };


      protected:
        // The description of the connector connection instance.
        shared_ptr<string> description_ {};
        // The instance ID.
        shared_ptr<string> instanceId_ {};
        // The name of the connection instance.
        shared_ptr<string> instanceName_ {};
        // app code
        shared_ptr<string> toolkitCode_ {};
        // The description of the application.
        shared_ptr<string> toolkitDescription_ {};
        // The name of the application.
        shared_ptr<string> toolkitName_ {};
      };

      virtual bool empty() const override { return this->hasNext_ == nullptr
        && this->instanceList_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
      // hasNext Field Functions 
      bool hasHasNext() const { return this->hasNext_ != nullptr;};
      void deleteHasNext() { this->hasNext_ = nullptr;};
      inline bool getHasNext() const { DARABONBA_PTR_GET_DEFAULT(hasNext_, false) };
      inline Data& setHasNext(bool hasNext) { DARABONBA_PTR_SET_VALUE(hasNext_, hasNext) };


      // instanceList Field Functions 
      bool hasInstanceList() const { return this->instanceList_ != nullptr;};
      void deleteInstanceList() { this->instanceList_ = nullptr;};
      inline const vector<Data::InstanceList> & getInstanceList() const { DARABONBA_PTR_GET_CONST(instanceList_, vector<Data::InstanceList>) };
      inline vector<Data::InstanceList> getInstanceList() { DARABONBA_PTR_GET(instanceList_, vector<Data::InstanceList>) };
      inline Data& setInstanceList(const vector<Data::InstanceList> & instanceList) { DARABONBA_PTR_SET_VALUE(instanceList_, instanceList) };
      inline Data& setInstanceList(vector<Data::InstanceList> && instanceList) { DARABONBA_PTR_SET_RVALUE(instanceList_, instanceList) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline Data& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    protected:
      // Indicates whether a next page is available.
      shared_ptr<bool> hasNext_ {};
      // The list of instances.
      shared_ptr<vector<Data::InstanceList>> instanceList_ {};
      // The maximum number of entries to return.
      shared_ptr<int32_t> maxResults_ {};
      // The token used for token-based pagination. Pass this token in a subsequent request to retrieve the next page.
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->status_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListConnector2InstanceResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListConnector2InstanceResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListConnector2InstanceResponseBody::Data) };
    inline ListConnector2InstanceResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListConnector2InstanceResponseBody::Data) };
    inline ListConnector2InstanceResponseBody& setData(const ListConnector2InstanceResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListConnector2InstanceResponseBody& setData(ListConnector2InstanceResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListConnector2InstanceResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListConnector2InstanceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListConnector2InstanceResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListConnector2InstanceResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response status code.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<ListConnector2InstanceResponseBody::Data> data_ {};
    // The message about the request result.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The status code returned by the API operation.
    shared_ptr<string> status_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Bailian20231229
#endif

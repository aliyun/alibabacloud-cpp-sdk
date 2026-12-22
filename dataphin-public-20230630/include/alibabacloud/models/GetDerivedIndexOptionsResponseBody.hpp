// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDERIVEDINDEXOPTIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDERIVEDINDEXOPTIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class GetDerivedIndexOptionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDerivedIndexOptionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetDerivedIndexOptionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetDerivedIndexOptionsResponseBody() = default ;
    GetDerivedIndexOptionsResponseBody(const GetDerivedIndexOptionsResponseBody &) = default ;
    GetDerivedIndexOptionsResponseBody(GetDerivedIndexOptionsResponseBody &&) = default ;
    GetDerivedIndexOptionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDerivedIndexOptionsResponseBody() = default ;
    GetDerivedIndexOptionsResponseBody& operator=(const GetDerivedIndexOptionsResponseBody &) = default ;
    GetDerivedIndexOptionsResponseBody& operator=(GetDerivedIndexOptionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Parents, parents_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Parents, parents_);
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
      class Parents : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Parents& obj) { 
          DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
          DARABONBA_PTR_TO_JSON(BizConditions, bizConditions_);
          DARABONBA_PTR_TO_JSON(Dimensions, dimensions_);
          DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
          DARABONBA_PTR_TO_JSON(Name, name_);
        };
        friend void from_json(const Darabonba::Json& j, Parents& obj) { 
          DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
          DARABONBA_PTR_FROM_JSON(BizConditions, bizConditions_);
          DARABONBA_PTR_FROM_JSON(Dimensions, dimensions_);
          DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
        };
        Parents() = default ;
        Parents(const Parents &) = default ;
        Parents(Parents &&) = default ;
        Parents(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Parents() = default ;
        Parents& operator=(const Parents &) = default ;
        Parents& operator=(Parents &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Dimensions : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Dimensions& obj) { 
            DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
            DARABONBA_PTR_TO_JSON(ModelId, modelId_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(Paths, paths_);
          };
          friend void from_json(const Darabonba::Json& j, Dimensions& obj) { 
            DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
            DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(Paths, paths_);
          };
          Dimensions() = default ;
          Dimensions(const Dimensions &) = default ;
          Dimensions(Dimensions &&) = default ;
          Dimensions(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Dimensions() = default ;
          Dimensions& operator=(const Dimensions &) = default ;
          Dimensions& operator=(Dimensions &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Paths : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Paths& obj) { 
              DARABONBA_PTR_TO_JSON(Path, path_);
              DARABONBA_PTR_TO_JSON(Role, role_);
              DARABONBA_PTR_TO_JSON(RoleDisplayName, roleDisplayName_);
            };
            friend void from_json(const Darabonba::Json& j, Paths& obj) { 
              DARABONBA_PTR_FROM_JSON(Path, path_);
              DARABONBA_PTR_FROM_JSON(Role, role_);
              DARABONBA_PTR_FROM_JSON(RoleDisplayName, roleDisplayName_);
            };
            Paths() = default ;
            Paths(const Paths &) = default ;
            Paths(Paths &&) = default ;
            Paths(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Paths() = default ;
            Paths& operator=(const Paths &) = default ;
            Paths& operator=(Paths &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->path_ == nullptr
        && this->role_ == nullptr && this->roleDisplayName_ == nullptr; };
            // path Field Functions 
            bool hasPath() const { return this->path_ != nullptr;};
            void deletePath() { this->path_ = nullptr;};
            inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
            inline Paths& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


            // role Field Functions 
            bool hasRole() const { return this->role_ != nullptr;};
            void deleteRole() { this->role_ = nullptr;};
            inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
            inline Paths& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


            // roleDisplayName Field Functions 
            bool hasRoleDisplayName() const { return this->roleDisplayName_ != nullptr;};
            void deleteRoleDisplayName() { this->roleDisplayName_ = nullptr;};
            inline string getRoleDisplayName() const { DARABONBA_PTR_GET_DEFAULT(roleDisplayName_, "") };
            inline Paths& setRoleDisplayName(string roleDisplayName) { DARABONBA_PTR_SET_VALUE(roleDisplayName_, roleDisplayName) };


          protected:
            // The original value of the statistical path. Pass this value as is to the Path parameter of the corresponding source and dimension.
            shared_ptr<string> path_ {};
            // The English name of the dimension role. If the selected path has a role, pass this value as is to the Role parameter.
            shared_ptr<string> role_ {};
            // The Chinese name of the dimension role. This value is for display purposes only and cannot be used as the Role parameter.
            shared_ptr<string> roleDisplayName_ {};
          };

          virtual bool empty() const override { return this->displayName_ == nullptr
        && this->modelId_ == nullptr && this->name_ == nullptr && this->paths_ == nullptr; };
          // displayName Field Functions 
          bool hasDisplayName() const { return this->displayName_ != nullptr;};
          void deleteDisplayName() { this->displayName_ = nullptr;};
          inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
          inline Dimensions& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


          // modelId Field Functions 
          bool hasModelId() const { return this->modelId_ != nullptr;};
          void deleteModelId() { this->modelId_ = nullptr;};
          inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
          inline Dimensions& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Dimensions& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // paths Field Functions 
          bool hasPaths() const { return this->paths_ != nullptr;};
          void deletePaths() { this->paths_ = nullptr;};
          inline const vector<Dimensions::Paths> & getPaths() const { DARABONBA_PTR_GET_CONST(paths_, vector<Dimensions::Paths>) };
          inline vector<Dimensions::Paths> getPaths() { DARABONBA_PTR_GET(paths_, vector<Dimensions::Paths>) };
          inline Dimensions& setPaths(const vector<Dimensions::Paths> & paths) { DARABONBA_PTR_SET_VALUE(paths_, paths) };
          inline Dimensions& setPaths(vector<Dimensions::Paths> && paths) { DARABONBA_PTR_SET_RVALUE(paths_, paths) };


        protected:
          // The Chinese name of the dimension.
          shared_ptr<string> displayName_ {};
          // The model ID of the candidate dimension. Use this ID together with the selected path and role under this dimension.
          shared_ptr<int64_t> modelId_ {};
          // The English name of the dimension.
          shared_ptr<string> name_ {};
          // The available statistical paths for this dimension. Select one record and use Path and Role as a group. Do not concatenate them manually or mix roles from different paths.
          shared_ptr<vector<Dimensions::Paths>> paths_ {};
        };

        class BizConditions : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const BizConditions& obj) { 
            DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
            DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
            DARABONBA_PTR_TO_JSON(Name, name_);
          };
          friend void from_json(const Darabonba::Json& j, BizConditions& obj) { 
            DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
            DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
          };
          BizConditions() = default ;
          BizConditions(const BizConditions &) = default ;
          BizConditions(BizConditions &&) = default ;
          BizConditions(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~BizConditions() = default ;
          BizConditions& operator=(const BizConditions &) = default ;
          BizConditions& operator=(BizConditions &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->bizConditionId_ == nullptr
        && this->displayName_ == nullptr && this->name_ == nullptr; };
          // bizConditionId Field Functions 
          bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
          void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
          inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
          inline BizConditions& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


          // displayName Field Functions 
          bool hasDisplayName() const { return this->displayName_ != nullptr;};
          void deleteDisplayName() { this->displayName_ = nullptr;};
          inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
          inline BizConditions& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline BizConditions& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        protected:
          // The ID of the business condition in this group. Specify this value in BizConditionId of the corresponding Parents element.
          shared_ptr<int64_t> bizConditionId_ {};
          // The Chinese name of the business condition.
          shared_ptr<string> displayName_ {};
          // The English name of the business condition.
          shared_ptr<string> name_ {};
        };

        virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->bizConditions_ == nullptr && this->dimensions_ == nullptr && this->displayName_ == nullptr && this->name_ == nullptr; };
        // atomicIndexId Field Functions 
        bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
        void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
        inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
        inline Parents& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


        // bizConditions Field Functions 
        bool hasBizConditions() const { return this->bizConditions_ != nullptr;};
        void deleteBizConditions() { this->bizConditions_ = nullptr;};
        inline const vector<Parents::BizConditions> & getBizConditions() const { DARABONBA_PTR_GET_CONST(bizConditions_, vector<Parents::BizConditions>) };
        inline vector<Parents::BizConditions> getBizConditions() { DARABONBA_PTR_GET(bizConditions_, vector<Parents::BizConditions>) };
        inline Parents& setBizConditions(const vector<Parents::BizConditions> & bizConditions) { DARABONBA_PTR_SET_VALUE(bizConditions_, bizConditions) };
        inline Parents& setBizConditions(vector<Parents::BizConditions> && bizConditions) { DARABONBA_PTR_SET_RVALUE(bizConditions_, bizConditions) };


        // dimensions Field Functions 
        bool hasDimensions() const { return this->dimensions_ != nullptr;};
        void deleteDimensions() { this->dimensions_ = nullptr;};
        inline const vector<Parents::Dimensions> & getDimensions() const { DARABONBA_PTR_GET_CONST(dimensions_, vector<Parents::Dimensions>) };
        inline vector<Parents::Dimensions> getDimensions() { DARABONBA_PTR_GET(dimensions_, vector<Parents::Dimensions>) };
        inline Parents& setDimensions(const vector<Parents::Dimensions> & dimensions) { DARABONBA_PTR_SET_VALUE(dimensions_, dimensions) };
        inline Parents& setDimensions(vector<Parents::Dimensions> && dimensions) { DARABONBA_PTR_SET_RVALUE(dimensions_, dimensions) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Parents& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Parents& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The ID of the source atomic metric in this group. Specify this value in Parents[].AtomicIndexId when creating or updating a derived metric. The source ID of a derived atomic metric may differ from the query input parameter.
        shared_ptr<int64_t> atomicIndexId_ {};
        // The available business conditions for this source. Select at most one condition when filtering is required. If the list is empty, omit BizConditionId for this source.
        shared_ptr<vector<Parents::BizConditions>> bizConditions_ {};
        // The available dimensions and statistical paths for this source. You do not need to select a dimension for full-table statistics. The dimensions and roles selected for each source must be consistent.
        shared_ptr<vector<Parents::Dimensions>> dimensions_ {};
        // The Chinese name of the source atomic metric.
        shared_ptr<string> displayName_ {};
        // The English name of the source atomic metric.
        shared_ptr<string> name_ {};
      };

      virtual bool empty() const override { return this->parents_ == nullptr; };
      // parents Field Functions 
      bool hasParents() const { return this->parents_ != nullptr;};
      void deleteParents() { this->parents_ = nullptr;};
      inline const vector<Data::Parents> & getParents() const { DARABONBA_PTR_GET_CONST(parents_, vector<Data::Parents>) };
      inline vector<Data::Parents> getParents() { DARABONBA_PTR_GET(parents_, vector<Data::Parents>) };
      inline Data& setParents(const vector<Data::Parents> & parents) { DARABONBA_PTR_SET_VALUE(parents_, parents) };
      inline Data& setParents(vector<Data::Parents> && parents) { DARABONBA_PTR_SET_RVALUE(parents_, parents) };


    protected:
      // The candidate items grouped by source atomic metric. A native atomic metric corresponds to itself. A derived atomic metric must be configured separately for each source. Do not reuse candidate items across sources.
      shared_ptr<vector<Data::Parents>> parents_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetDerivedIndexOptionsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetDerivedIndexOptionsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetDerivedIndexOptionsResponseBody::Data) };
    inline GetDerivedIndexOptionsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetDerivedIndexOptionsResponseBody::Data) };
    inline GetDerivedIndexOptionsResponseBody& setData(const GetDerivedIndexOptionsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetDerivedIndexOptionsResponseBody& setData(GetDerivedIndexOptionsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetDerivedIndexOptionsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetDerivedIndexOptionsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDerivedIndexOptionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetDerivedIndexOptionsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code of the request. If the request fails, check this code together with Message to troubleshoot parameter, permission, or business validation errors.
    shared_ptr<string> code_ {};
    // The available options for creating a derived metric under the current atomic metric and statistical period.
    shared_ptr<GetDerivedIndexOptionsResponseBody::Data> data_ {};
    // The HTTP status code of the request. The business success depends on the Success field and the specific operation result.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message of the request. If the request fails, check this message together with Code and RequestId to locate the issue.
    shared_ptr<string> message_ {};
    // The trace ID of the request. Provide this value when troubleshooting API errors. Do not use it as a model ID or an asynchronous query credential.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. If the value is false, check Code and Message. If the value is true, read Data.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif

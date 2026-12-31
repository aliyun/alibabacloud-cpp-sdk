// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COMPAREPIPELINEVERSIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_COMPAREPIPELINEVERSIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ComparePipelineVersionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ComparePipelineVersionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ComparePipelineVersionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ComparePipelineVersionsResponseBody() = default ;
    ComparePipelineVersionsResponseBody(const ComparePipelineVersionsResponseBody &) = default ;
    ComparePipelineVersionsResponseBody(ComparePipelineVersionsResponseBody &&) = default ;
    ComparePipelineVersionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ComparePipelineVersionsResponseBody() = default ;
    ComparePipelineVersionsResponseBody& operator=(const ComparePipelineVersionsResponseBody &) = default ;
    ComparePipelineVersionsResponseBody& operator=(ComparePipelineVersionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(BasicInfoEqual, basicInfoEqual_);
        DARABONBA_PTR_TO_JSON(Left, left_);
        DARABONBA_PTR_TO_JSON(PipelineConfigEqual, pipelineConfigEqual_);
        DARABONBA_PTR_TO_JSON(Right, right_);
        DARABONBA_PTR_TO_JSON(ScheduleConfigEqual, scheduleConfigEqual_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(BasicInfoEqual, basicInfoEqual_);
        DARABONBA_PTR_FROM_JSON(Left, left_);
        DARABONBA_PTR_FROM_JSON(PipelineConfigEqual, pipelineConfigEqual_);
        DARABONBA_PTR_FROM_JSON(Right, right_);
        DARABONBA_PTR_FROM_JSON(ScheduleConfigEqual, scheduleConfigEqual_);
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
      class Right : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Right& obj) { 
          DARABONBA_PTR_TO_JSON(BasicInfo, basicInfo_);
          DARABONBA_PTR_TO_JSON(PipelineConfig, pipelineConfig_);
          DARABONBA_PTR_TO_JSON(ScheduleConfig, scheduleConfig_);
          DARABONBA_PTR_TO_JSON(Version, version_);
        };
        friend void from_json(const Darabonba::Json& j, Right& obj) { 
          DARABONBA_PTR_FROM_JSON(BasicInfo, basicInfo_);
          DARABONBA_PTR_FROM_JSON(PipelineConfig, pipelineConfig_);
          DARABONBA_PTR_FROM_JSON(ScheduleConfig, scheduleConfig_);
          DARABONBA_PTR_FROM_JSON(Version, version_);
        };
        Right() = default ;
        Right(const Right &) = default ;
        Right(Right &&) = default ;
        Right(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Right() = default ;
        Right& operator=(const Right &) = default ;
        Right& operator=(Right &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->basicInfo_ == nullptr
        && this->pipelineConfig_ == nullptr && this->scheduleConfig_ == nullptr && this->version_ == nullptr; };
        // basicInfo Field Functions 
        bool hasBasicInfo() const { return this->basicInfo_ != nullptr;};
        void deleteBasicInfo() { this->basicInfo_ = nullptr;};
        inline string getBasicInfo() const { DARABONBA_PTR_GET_DEFAULT(basicInfo_, "") };
        inline Right& setBasicInfo(string basicInfo) { DARABONBA_PTR_SET_VALUE(basicInfo_, basicInfo) };


        // pipelineConfig Field Functions 
        bool hasPipelineConfig() const { return this->pipelineConfig_ != nullptr;};
        void deletePipelineConfig() { this->pipelineConfig_ = nullptr;};
        inline string getPipelineConfig() const { DARABONBA_PTR_GET_DEFAULT(pipelineConfig_, "") };
        inline Right& setPipelineConfig(string pipelineConfig) { DARABONBA_PTR_SET_VALUE(pipelineConfig_, pipelineConfig) };


        // scheduleConfig Field Functions 
        bool hasScheduleConfig() const { return this->scheduleConfig_ != nullptr;};
        void deleteScheduleConfig() { this->scheduleConfig_ = nullptr;};
        inline string getScheduleConfig() const { DARABONBA_PTR_GET_DEFAULT(scheduleConfig_, "") };
        inline Right& setScheduleConfig(string scheduleConfig) { DARABONBA_PTR_SET_VALUE(scheduleConfig_, scheduleConfig) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline int32_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0) };
        inline Right& setVersion(int32_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      protected:
        // The normalized JSON object string of the basic information. pipelineName indicates the task name, directory indicates the folder, owner indicates the owner ID, mode indicates the configuration mode, settings indicates the runtime settings object, and enableArrow indicates whether Arrow is enabled. Unset keys may be omitted.
        shared_ptr<string> basicInfo_ {};
        // The normalized JSON string of the execution configuration or script. steps indicates the execution steps, and order.hops indicates the connections. Steps, connections, and exception handling relationships are sorted, while column mappings retain their original order. You can directly compare the left and right strings. Incremental updates in graph mode require reassembly according to the Steps and Hops of OAPipelineConfig.
        shared_ptr<string> pipelineConfig_ {};
        // The normalized JSON object string of the scheduling snapshot. Internal keys include scheduleIntervalType (cycle), cronExpression (scheduling time), and owner (owner ID). The value is {} when no scheduling configuration exists. You can directly compare the left and right strings. The snapshot may contain read-only fields. When updating, select only the keys to be modified that are supported by OAScheduleConfig.
        shared_ptr<string> scheduleConfig_ {};
        // The right commit version number. If RightVersion is not specified, the latest submitted version is used for BASIC projects, and the latest published version is used for dual-environment projects.
        shared_ptr<int32_t> version_ {};
      };

      class Left : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Left& obj) { 
          DARABONBA_PTR_TO_JSON(BasicInfo, basicInfo_);
          DARABONBA_PTR_TO_JSON(PipelineConfig, pipelineConfig_);
          DARABONBA_PTR_TO_JSON(ScheduleConfig, scheduleConfig_);
          DARABONBA_PTR_TO_JSON(Version, version_);
        };
        friend void from_json(const Darabonba::Json& j, Left& obj) { 
          DARABONBA_PTR_FROM_JSON(BasicInfo, basicInfo_);
          DARABONBA_PTR_FROM_JSON(PipelineConfig, pipelineConfig_);
          DARABONBA_PTR_FROM_JSON(ScheduleConfig, scheduleConfig_);
          DARABONBA_PTR_FROM_JSON(Version, version_);
        };
        Left() = default ;
        Left(const Left &) = default ;
        Left(Left &&) = default ;
        Left(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Left() = default ;
        Left& operator=(const Left &) = default ;
        Left& operator=(Left &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->basicInfo_ == nullptr
        && this->pipelineConfig_ == nullptr && this->scheduleConfig_ == nullptr && this->version_ == nullptr; };
        // basicInfo Field Functions 
        bool hasBasicInfo() const { return this->basicInfo_ != nullptr;};
        void deleteBasicInfo() { this->basicInfo_ = nullptr;};
        inline string getBasicInfo() const { DARABONBA_PTR_GET_DEFAULT(basicInfo_, "") };
        inline Left& setBasicInfo(string basicInfo) { DARABONBA_PTR_SET_VALUE(basicInfo_, basicInfo) };


        // pipelineConfig Field Functions 
        bool hasPipelineConfig() const { return this->pipelineConfig_ != nullptr;};
        void deletePipelineConfig() { this->pipelineConfig_ = nullptr;};
        inline string getPipelineConfig() const { DARABONBA_PTR_GET_DEFAULT(pipelineConfig_, "") };
        inline Left& setPipelineConfig(string pipelineConfig) { DARABONBA_PTR_SET_VALUE(pipelineConfig_, pipelineConfig) };


        // scheduleConfig Field Functions 
        bool hasScheduleConfig() const { return this->scheduleConfig_ != nullptr;};
        void deleteScheduleConfig() { this->scheduleConfig_ = nullptr;};
        inline string getScheduleConfig() const { DARABONBA_PTR_GET_DEFAULT(scheduleConfig_, "") };
        inline Left& setScheduleConfig(string scheduleConfig) { DARABONBA_PTR_SET_VALUE(scheduleConfig_, scheduleConfig) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline int32_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0) };
        inline Left& setVersion(int32_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      protected:
        // The normalized JSON object string of the basic information. pipelineName indicates the task name, directory indicates the folder, owner indicates the owner ID, mode indicates the configuration mode, settings indicates the runtime settings object, and enableArrow indicates whether Arrow is enabled. Unset keys may be omitted.
        shared_ptr<string> basicInfo_ {};
        // The normalized JSON string of the execution configuration or script. steps indicates the execution steps, and order.hops indicates the connections. Steps, connections, and exception handling relationships are sorted, while column mappings retain their original order. You can directly compare the left and right strings. Incremental updates in graph mode require reassembly according to the Steps and Hops of OAPipelineConfig.
        shared_ptr<string> pipelineConfig_ {};
        // The normalized JSON object string of the scheduling snapshot. Internal keys include scheduleIntervalType (cycle), cronExpression (scheduling time), and owner (owner ID). The value is {} when no scheduling configuration exists. You can directly compare the left and right strings. The snapshot may contain read-only fields. When updating, select only the keys to be modified that are supported by OAScheduleConfig.
        shared_ptr<string> scheduleConfig_ {};
        // The commit version number of this side. The current draft does not have a commit version number.
        shared_ptr<int32_t> version_ {};
      };

      virtual bool empty() const override { return this->basicInfoEqual_ == nullptr
        && this->left_ == nullptr && this->pipelineConfigEqual_ == nullptr && this->right_ == nullptr && this->scheduleConfigEqual_ == nullptr; };
      // basicInfoEqual Field Functions 
      bool hasBasicInfoEqual() const { return this->basicInfoEqual_ != nullptr;};
      void deleteBasicInfoEqual() { this->basicInfoEqual_ = nullptr;};
      inline bool getBasicInfoEqual() const { DARABONBA_PTR_GET_DEFAULT(basicInfoEqual_, false) };
      inline Data& setBasicInfoEqual(bool basicInfoEqual) { DARABONBA_PTR_SET_VALUE(basicInfoEqual_, basicInfoEqual) };


      // left Field Functions 
      bool hasLeft() const { return this->left_ != nullptr;};
      void deleteLeft() { this->left_ = nullptr;};
      inline const Data::Left & getLeft() const { DARABONBA_PTR_GET_CONST(left_, Data::Left) };
      inline Data::Left getLeft() { DARABONBA_PTR_GET(left_, Data::Left) };
      inline Data& setLeft(const Data::Left & left) { DARABONBA_PTR_SET_VALUE(left_, left) };
      inline Data& setLeft(Data::Left && left) { DARABONBA_PTR_SET_RVALUE(left_, left) };


      // pipelineConfigEqual Field Functions 
      bool hasPipelineConfigEqual() const { return this->pipelineConfigEqual_ != nullptr;};
      void deletePipelineConfigEqual() { this->pipelineConfigEqual_ = nullptr;};
      inline bool getPipelineConfigEqual() const { DARABONBA_PTR_GET_DEFAULT(pipelineConfigEqual_, false) };
      inline Data& setPipelineConfigEqual(bool pipelineConfigEqual) { DARABONBA_PTR_SET_VALUE(pipelineConfigEqual_, pipelineConfigEqual) };


      // right Field Functions 
      bool hasRight() const { return this->right_ != nullptr;};
      void deleteRight() { this->right_ = nullptr;};
      inline const Data::Right & getRight() const { DARABONBA_PTR_GET_CONST(right_, Data::Right) };
      inline Data::Right getRight() { DARABONBA_PTR_GET(right_, Data::Right) };
      inline Data& setRight(const Data::Right & right) { DARABONBA_PTR_SET_VALUE(right_, right) };
      inline Data& setRight(Data::Right && right) { DARABONBA_PTR_SET_RVALUE(right_, right) };


      // scheduleConfigEqual Field Functions 
      bool hasScheduleConfigEqual() const { return this->scheduleConfigEqual_ != nullptr;};
      void deleteScheduleConfigEqual() { this->scheduleConfigEqual_ = nullptr;};
      inline bool getScheduleConfigEqual() const { DARABONBA_PTR_GET_DEFAULT(scheduleConfigEqual_, false) };
      inline Data& setScheduleConfigEqual(bool scheduleConfigEqual) { DARABONBA_PTR_SET_VALUE(scheduleConfigEqual_, scheduleConfigEqual) };


    protected:
      // Indicates whether the basic information is consistent. A value of true indicates that the basic information is consistent. A value of false indicates that differences exist.
      shared_ptr<bool> basicInfoEqual_ {};
      // The left snapshot.
      shared_ptr<Data::Left> left_ {};
      // Indicates whether the pipeline configuration is consistent. A value of true indicates that the pipeline configuration is consistent. A value of false indicates that differences exist.
      shared_ptr<bool> pipelineConfigEqual_ {};
      // The right snapshot.
      shared_ptr<Data::Right> right_ {};
      // Indicates whether the scheduling configuration is consistent. A value of true indicates that the scheduling configuration is consistent. A value of false indicates that differences exist.
      shared_ptr<bool> scheduleConfigEqual_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ComparePipelineVersionsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ComparePipelineVersionsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ComparePipelineVersionsResponseBody::Data) };
    inline ComparePipelineVersionsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ComparePipelineVersionsResponseBody::Data) };
    inline ComparePipelineVersionsResponseBody& setData(const ComparePipelineVersionsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ComparePipelineVersionsResponseBody& setData(ComparePipelineVersionsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ComparePipelineVersionsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ComparePipelineVersionsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ComparePipelineVersionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ComparePipelineVersionsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The backend response code.
    shared_ptr<string> code_ {};
    // The version snapshots and comparison results.
    shared_ptr<ComparePipelineVersionsResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif

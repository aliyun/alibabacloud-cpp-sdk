// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEMANAGEDCOLLECTORRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEMANAGEDCOLLECTORRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UpdateManagedCollectorResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateManagedCollectorResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(collectorId, collectorId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(revision, revision_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(validation, validation_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateManagedCollectorResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(collectorId, collectorId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(revision, revision_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(validation, validation_);
    };
    UpdateManagedCollectorResponseBody() = default ;
    UpdateManagedCollectorResponseBody(const UpdateManagedCollectorResponseBody &) = default ;
    UpdateManagedCollectorResponseBody(UpdateManagedCollectorResponseBody &&) = default ;
    UpdateManagedCollectorResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateManagedCollectorResponseBody() = default ;
    UpdateManagedCollectorResponseBody& operator=(const UpdateManagedCollectorResponseBody &) = default ;
    UpdateManagedCollectorResponseBody& operator=(UpdateManagedCollectorResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Validation : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Validation& obj) { 
        DARABONBA_PTR_TO_JSON(listenersChange, listenersChange_);
        DARABONBA_PTR_TO_JSON(podReplacement, podReplacement_);
        DARABONBA_PTR_TO_JSON(valid, valid_);
      };
      friend void from_json(const Darabonba::Json& j, Validation& obj) { 
        DARABONBA_PTR_FROM_JSON(listenersChange, listenersChange_);
        DARABONBA_PTR_FROM_JSON(podReplacement, podReplacement_);
        DARABONBA_PTR_FROM_JSON(valid, valid_);
      };
      Validation() = default ;
      Validation(const Validation &) = default ;
      Validation(Validation &&) = default ;
      Validation(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Validation() = default ;
      Validation& operator=(const Validation &) = default ;
      Validation& operator=(Validation &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->listenersChange_ == nullptr
        && this->podReplacement_ == nullptr && this->valid_ == nullptr; };
      // listenersChange Field Functions 
      bool hasListenersChange() const { return this->listenersChange_ != nullptr;};
      void deleteListenersChange() { this->listenersChange_ = nullptr;};
      inline bool getListenersChange() const { DARABONBA_PTR_GET_DEFAULT(listenersChange_, false) };
      inline Validation& setListenersChange(bool listenersChange) { DARABONBA_PTR_SET_VALUE(listenersChange_, listenersChange) };


      // podReplacement Field Functions 
      bool hasPodReplacement() const { return this->podReplacement_ != nullptr;};
      void deletePodReplacement() { this->podReplacement_ = nullptr;};
      inline bool getPodReplacement() const { DARABONBA_PTR_GET_DEFAULT(podReplacement_, false) };
      inline Validation& setPodReplacement(bool podReplacement) { DARABONBA_PTR_SET_VALUE(podReplacement_, podReplacement) };


      // valid Field Functions 
      bool hasValid() const { return this->valid_ != nullptr;};
      void deleteValid() { this->valid_ = nullptr;};
      inline bool getValid() const { DARABONBA_PTR_GET_DEFAULT(valid_, false) };
      inline Validation& setValid(bool valid) { DARABONBA_PTR_SET_VALUE(valid_, valid) };


    protected:
      // 本次变更是否涉及私网接收协议的监听调整。true 表示需要调整，false 表示不需要。
      shared_ptr<bool> listenersChange_ {};
      // 本次变更是否涉及工作负载替换。true 表示需要替换，false 表示不需要。
      shared_ptr<bool> podReplacement_ {};
      // 本次管控预检是否通过。true 表示通过；预检不启动 Collector，也不替代目标开源版本运行后的配置兼容性验证。
      shared_ptr<bool> valid_ {};
    };

    virtual bool empty() const override { return this->collectorId_ == nullptr
        && this->requestId_ == nullptr && this->revision_ == nullptr && this->status_ == nullptr && this->validation_ == nullptr; };
    // collectorId Field Functions 
    bool hasCollectorId() const { return this->collectorId_ != nullptr;};
    void deleteCollectorId() { this->collectorId_ = nullptr;};
    inline string getCollectorId() const { DARABONBA_PTR_GET_DEFAULT(collectorId_, "") };
    inline UpdateManagedCollectorResponseBody& setCollectorId(string collectorId) { DARABONBA_PTR_SET_VALUE(collectorId_, collectorId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateManagedCollectorResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
    inline UpdateManagedCollectorResponseBody& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateManagedCollectorResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // validation Field Functions 
    bool hasValidation() const { return this->validation_ != nullptr;};
    void deleteValidation() { this->validation_ = nullptr;};
    inline const UpdateManagedCollectorResponseBody::Validation & getValidation() const { DARABONBA_PTR_GET_CONST(validation_, UpdateManagedCollectorResponseBody::Validation) };
    inline UpdateManagedCollectorResponseBody::Validation getValidation() { DARABONBA_PTR_GET(validation_, UpdateManagedCollectorResponseBody::Validation) };
    inline UpdateManagedCollectorResponseBody& setValidation(const UpdateManagedCollectorResponseBody::Validation & validation) { DARABONBA_PTR_SET_VALUE(validation_, validation) };
    inline UpdateManagedCollectorResponseBody& setValidation(UpdateManagedCollectorResponseBody::Validation && validation) { DARABONBA_PTR_SET_RVALUE(validation_, validation) };


  protected:
    // 托管 Collector 实例标识。创建接口返回该值；查询、修改和删除时使用同一实例标识。
    shared_ptr<string> collectorId_ {};
    // 本次请求的唯一标识，用于定位服务端请求和排查问题。
    shared_ptr<string> requestId_ {};
    // 实例修订号，表示管控已受理的实例变更修订。修改时将查询得到的当前值传入 expectedVersion。
    shared_ptr<int64_t> revision_ {};
    // 实例状态：Creating（创建中）、Running（运行中）、Updating（更新中）、Failed（失败）、Deleting（删除中）、Deleted（已删除）。操作受理后的状态不代表异步部署或清理已经完成。
    shared_ptr<string> status_ {};
    // 管控预检结果；仅 dryRun 请求返回，不启动 Collector。
    shared_ptr<UpdateManagedCollectorResponseBody::Validation> validation_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

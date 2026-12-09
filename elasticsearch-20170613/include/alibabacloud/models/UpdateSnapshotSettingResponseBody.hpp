// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESNAPSHOTSETTINGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATESNAPSHOTSETTINGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Elasticsearch20170613
{
namespace Models
{
  class UpdateSnapshotSettingResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSnapshotSettingResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Result, result_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSnapshotSettingResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Result, result_);
    };
    UpdateSnapshotSettingResponseBody() = default ;
    UpdateSnapshotSettingResponseBody(const UpdateSnapshotSettingResponseBody &) = default ;
    UpdateSnapshotSettingResponseBody(UpdateSnapshotSettingResponseBody &&) = default ;
    UpdateSnapshotSettingResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSnapshotSettingResponseBody() = default ;
    UpdateSnapshotSettingResponseBody& operator=(const UpdateSnapshotSettingResponseBody &) = default ;
    UpdateSnapshotSettingResponseBody& operator=(UpdateSnapshotSettingResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Result : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Result& obj) { 
        DARABONBA_PTR_TO_JSON(enable, enable_);
        DARABONBA_PTR_TO_JSON(indices, indices_);
        DARABONBA_PTR_TO_JSON(quartzRegex, quartzRegex_);
      };
      friend void from_json(const Darabonba::Json& j, Result& obj) { 
        DARABONBA_PTR_FROM_JSON(enable, enable_);
        DARABONBA_PTR_FROM_JSON(indices, indices_);
        DARABONBA_PTR_FROM_JSON(quartzRegex, quartzRegex_);
      };
      Result() = default ;
      Result(const Result &) = default ;
      Result(Result &&) = default ;
      Result(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Result() = default ;
      Result& operator=(const Result &) = default ;
      Result& operator=(Result &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->enable_ == nullptr
        && this->indices_ == nullptr && this->quartzRegex_ == nullptr; };
      // enable Field Functions 
      bool hasEnable() const { return this->enable_ != nullptr;};
      void deleteEnable() { this->enable_ = nullptr;};
      inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
      inline Result& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


      // indices Field Functions 
      bool hasIndices() const { return this->indices_ != nullptr;};
      void deleteIndices() { this->indices_ = nullptr;};
      inline const vector<string> & getIndices() const { DARABONBA_PTR_GET_CONST(indices_, vector<string>) };
      inline vector<string> getIndices() { DARABONBA_PTR_GET(indices_, vector<string>) };
      inline Result& setIndices(const vector<string> & indices) { DARABONBA_PTR_SET_VALUE(indices_, indices) };
      inline Result& setIndices(vector<string> && indices) { DARABONBA_PTR_SET_RVALUE(indices_, indices) };


      // quartzRegex Field Functions 
      bool hasQuartzRegex() const { return this->quartzRegex_ != nullptr;};
      void deleteQuartzRegex() { this->quartzRegex_ = nullptr;};
      inline string getQuartzRegex() const { DARABONBA_PTR_GET_DEFAULT(quartzRegex_, "") };
      inline Result& setQuartzRegex(string quartzRegex) { DARABONBA_PTR_SET_VALUE(quartzRegex_, quartzRegex) };


    protected:
      // Indicates whether automatic backup is enabled.
      shared_ptr<bool> enable_ {};
      // The list of indexes to back up.
      shared_ptr<vector<string>> indices_ {};
      // The start time for automatic backups.
      shared_ptr<string> quartzRegex_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->result_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateSnapshotSettingResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // result Field Functions 
    bool hasResult() const { return this->result_ != nullptr;};
    void deleteResult() { this->result_ = nullptr;};
    inline const UpdateSnapshotSettingResponseBody::Result & getResult() const { DARABONBA_PTR_GET_CONST(result_, UpdateSnapshotSettingResponseBody::Result) };
    inline UpdateSnapshotSettingResponseBody::Result getResult() { DARABONBA_PTR_GET(result_, UpdateSnapshotSettingResponseBody::Result) };
    inline UpdateSnapshotSettingResponseBody& setResult(const UpdateSnapshotSettingResponseBody::Result & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
    inline UpdateSnapshotSettingResponseBody& setResult(UpdateSnapshotSettingResponseBody::Result && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The returned result.
    shared_ptr<UpdateSnapshotSettingResponseBody::Result> result_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Elasticsearch20170613
#endif

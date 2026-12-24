// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETADDONALERTTEMPLATESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETADDONALERTTEMPLATESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetAddonAlertTemplatesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAddonAlertTemplatesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(rules, rules_);
    };
    friend void from_json(const Darabonba::Json& j, GetAddonAlertTemplatesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(rules, rules_);
    };
    GetAddonAlertTemplatesResponseBody() = default ;
    GetAddonAlertTemplatesResponseBody(const GetAddonAlertTemplatesResponseBody &) = default ;
    GetAddonAlertTemplatesResponseBody(GetAddonAlertTemplatesResponseBody &&) = default ;
    GetAddonAlertTemplatesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAddonAlertTemplatesResponseBody() = default ;
    GetAddonAlertTemplatesResponseBody& operator=(const GetAddonAlertTemplatesResponseBody &) = default ;
    GetAddonAlertTemplatesResponseBody& operator=(GetAddonAlertTemplatesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Rules : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Rules& obj) { 
        DARABONBA_PTR_TO_JSON(annotations, annotations_);
        DARABONBA_PTR_TO_JSON(duration, duration_);
        DARABONBA_PTR_TO_JSON(group, group_);
        DARABONBA_PTR_TO_JSON(labels, labels_);
        DARABONBA_PTR_TO_JSON(level, level_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(promQL, promQL_);
      };
      friend void from_json(const Darabonba::Json& j, Rules& obj) { 
        DARABONBA_PTR_FROM_JSON(annotations, annotations_);
        DARABONBA_PTR_FROM_JSON(duration, duration_);
        DARABONBA_PTR_FROM_JSON(group, group_);
        DARABONBA_PTR_FROM_JSON(labels, labels_);
        DARABONBA_PTR_FROM_JSON(level, level_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(promQL, promQL_);
      };
      Rules() = default ;
      Rules(const Rules &) = default ;
      Rules(Rules &&) = default ;
      Rules(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Rules() = default ;
      Rules& operator=(const Rules &) = default ;
      Rules& operator=(Rules &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->annotations_ == nullptr
        && this->duration_ == nullptr && this->group_ == nullptr && this->labels_ == nullptr && this->level_ == nullptr && this->message_ == nullptr
        && this->name_ == nullptr && this->promQL_ == nullptr; };
      // annotations Field Functions 
      bool hasAnnotations() const { return this->annotations_ != nullptr;};
      void deleteAnnotations() { this->annotations_ = nullptr;};
      inline const map<string, string> & getAnnotations() const { DARABONBA_PTR_GET_CONST(annotations_, map<string, string>) };
      inline map<string, string> getAnnotations() { DARABONBA_PTR_GET(annotations_, map<string, string>) };
      inline Rules& setAnnotations(const map<string, string> & annotations) { DARABONBA_PTR_SET_VALUE(annotations_, annotations) };
      inline Rules& setAnnotations(map<string, string> && annotations) { DARABONBA_PTR_SET_RVALUE(annotations_, annotations) };


      // duration Field Functions 
      bool hasDuration() const { return this->duration_ != nullptr;};
      void deleteDuration() { this->duration_ = nullptr;};
      inline string getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, "") };
      inline Rules& setDuration(string duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


      // group Field Functions 
      bool hasGroup() const { return this->group_ != nullptr;};
      void deleteGroup() { this->group_ = nullptr;};
      inline string getGroup() const { DARABONBA_PTR_GET_DEFAULT(group_, "") };
      inline Rules& setGroup(string group) { DARABONBA_PTR_SET_VALUE(group_, group) };


      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline const map<string, string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, string>) };
      inline map<string, string> getLabels() { DARABONBA_PTR_GET(labels_, map<string, string>) };
      inline Rules& setLabels(const map<string, string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
      inline Rules& setLabels(map<string, string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


      // level Field Functions 
      bool hasLevel() const { return this->level_ != nullptr;};
      void deleteLevel() { this->level_ = nullptr;};
      inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
      inline Rules& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Rules& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Rules& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // promQL Field Functions 
      bool hasPromQL() const { return this->promQL_ != nullptr;};
      void deletePromQL() { this->promQL_ = nullptr;};
      inline string getPromQL() const { DARABONBA_PTR_GET_DEFAULT(promQL_, "") };
      inline Rules& setPromQL(string promQL) { DARABONBA_PTR_SET_VALUE(promQL_, promQL) };


    protected:
      // The annotations of the alert rule. Both keys and values are strings, which are used to supplement information such as alert descriptions.
      shared_ptr<map<string, string>> annotations_ {};
      // The duration for which the alert condition must be continuously met.
      shared_ptr<string> duration_ {};
      // The name of the group to which the alert rule belongs.
      shared_ptr<string> group_ {};
      // The labels of the alert rule. Both keys and values are strings, which can be used to filter rules.
      shared_ptr<map<string, string>> labels_ {};
      // The severity level of the alert rule.
      shared_ptr<string> level_ {};
      // The message content in the alert rule template.
      shared_ptr<string> message_ {};
      // The name of the alert rule.
      shared_ptr<string> name_ {};
      // The PromQL expression used to determine whether the alert condition is met.
      shared_ptr<string> promQL_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->rules_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAddonAlertTemplatesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rules Field Functions 
    bool hasRules() const { return this->rules_ != nullptr;};
    void deleteRules() { this->rules_ = nullptr;};
    inline const vector<GetAddonAlertTemplatesResponseBody::Rules> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, vector<GetAddonAlertTemplatesResponseBody::Rules>) };
    inline vector<GetAddonAlertTemplatesResponseBody::Rules> getRules() { DARABONBA_PTR_GET(rules_, vector<GetAddonAlertTemplatesResponseBody::Rules>) };
    inline GetAddonAlertTemplatesResponseBody& setRules(const vector<GetAddonAlertTemplatesResponseBody::Rules> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
    inline GetAddonAlertTemplatesResponseBody& setRules(vector<GetAddonAlertTemplatesResponseBody::Rules> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The list of add-on alert rule templates. Each element corresponds to an alert rule.
    shared_ptr<vector<GetAddonAlertTemplatesResponseBody::Rules>> rules_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif

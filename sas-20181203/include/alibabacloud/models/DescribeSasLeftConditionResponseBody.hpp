// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASLEFTCONDITIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASLEFTCONDITIONRESPONSEBODY_HPP_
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
  class DescribeSasLeftConditionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasLeftConditionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ConditionList, conditionList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasLeftConditionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ConditionList, conditionList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeSasLeftConditionResponseBody() = default ;
    DescribeSasLeftConditionResponseBody(const DescribeSasLeftConditionResponseBody &) = default ;
    DescribeSasLeftConditionResponseBody(DescribeSasLeftConditionResponseBody &&) = default ;
    DescribeSasLeftConditionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasLeftConditionResponseBody() = default ;
    DescribeSasLeftConditionResponseBody& operator=(const DescribeSasLeftConditionResponseBody &) = default ;
    DescribeSasLeftConditionResponseBody& operator=(DescribeSasLeftConditionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ConditionList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ConditionList& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Name, name_);
      };
      friend void from_json(const Darabonba::Json& j, ConditionList& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
      };
      ConditionList() = default ;
      ConditionList(const ConditionList &) = default ;
      ConditionList(ConditionList &&) = default ;
      ConditionList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ConditionList() = default ;
      ConditionList& operator=(const ConditionList &) = default ;
      ConditionList& operator=(ConditionList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->id_ == nullptr && this->name_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline ConditionList& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline ConditionList& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline ConditionList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      shared_ptr<int32_t> count_ {};
      shared_ptr<string> id_ {};
      shared_ptr<string> name_ {};
    };

    virtual bool empty() const override { return this->conditionList_ == nullptr
        && this->requestId_ == nullptr; };
    // conditionList Field Functions 
    bool hasConditionList() const { return this->conditionList_ != nullptr;};
    void deleteConditionList() { this->conditionList_ = nullptr;};
    inline const vector<DescribeSasLeftConditionResponseBody::ConditionList> & getConditionList() const { DARABONBA_PTR_GET_CONST(conditionList_, vector<DescribeSasLeftConditionResponseBody::ConditionList>) };
    inline vector<DescribeSasLeftConditionResponseBody::ConditionList> getConditionList() { DARABONBA_PTR_GET(conditionList_, vector<DescribeSasLeftConditionResponseBody::ConditionList>) };
    inline DescribeSasLeftConditionResponseBody& setConditionList(const vector<DescribeSasLeftConditionResponseBody::ConditionList> & conditionList) { DARABONBA_PTR_SET_VALUE(conditionList_, conditionList) };
    inline DescribeSasLeftConditionResponseBody& setConditionList(vector<DescribeSasLeftConditionResponseBody::ConditionList> && conditionList) { DARABONBA_PTR_SET_RVALUE(conditionList_, conditionList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSasLeftConditionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<vector<DescribeSasLeftConditionResponseBody::ConditionList>> conditionList_ {};
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

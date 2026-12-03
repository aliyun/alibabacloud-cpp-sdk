// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEBOUNDRAMUSERSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEBOUNDRAMUSERSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class DescribeBoundRamUsersResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeBoundRamUsersResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RamIds, ramIds_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeBoundRamUsersResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RamIds, ramIds_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeBoundRamUsersResponseBody() = default ;
    DescribeBoundRamUsersResponseBody(const DescribeBoundRamUsersResponseBody &) = default ;
    DescribeBoundRamUsersResponseBody(DescribeBoundRamUsersResponseBody &&) = default ;
    DescribeBoundRamUsersResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeBoundRamUsersResponseBody() = default ;
    DescribeBoundRamUsersResponseBody& operator=(const DescribeBoundRamUsersResponseBody &) = default ;
    DescribeBoundRamUsersResponseBody& operator=(DescribeBoundRamUsersResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ramIds_ == nullptr
        && this->requestId_ == nullptr; };
    // ramIds Field Functions 
    bool hasRamIds() const { return this->ramIds_ != nullptr;};
    void deleteRamIds() { this->ramIds_ = nullptr;};
    inline const vector<string> & getRamIds() const { DARABONBA_PTR_GET_CONST(ramIds_, vector<string>) };
    inline vector<string> getRamIds() { DARABONBA_PTR_GET(ramIds_, vector<string>) };
    inline DescribeBoundRamUsersResponseBody& setRamIds(const vector<string> & ramIds) { DARABONBA_PTR_SET_VALUE(ramIds_, ramIds) };
    inline DescribeBoundRamUsersResponseBody& setRamIds(vector<string> && ramIds) { DARABONBA_PTR_SET_RVALUE(ramIds_, ramIds) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeBoundRamUsersResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of bound RAM user IDs.
    shared_ptr<vector<string>> ramIds_ {};
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif

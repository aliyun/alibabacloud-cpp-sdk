// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGYMRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETGYMRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/Gym.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetGymResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGymResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(gym, gym_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetGymResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(gym, gym_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetGymResponseBody() = default ;
    GetGymResponseBody(const GetGymResponseBody &) = default ;
    GetGymResponseBody(GetGymResponseBody &&) = default ;
    GetGymResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGymResponseBody() = default ;
    GetGymResponseBody& operator=(const GetGymResponseBody &) = default ;
    GetGymResponseBody& operator=(GetGymResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gym_ == nullptr
        && this->requestId_ == nullptr; };
    // gym Field Functions 
    bool hasGym() const { return this->gym_ != nullptr;};
    void deleteGym() { this->gym_ = nullptr;};
    inline const Gym & getGym() const { DARABONBA_PTR_GET_CONST(gym_, Gym) };
    inline Gym getGym() { DARABONBA_PTR_GET(gym_, Gym) };
    inline GetGymResponseBody& setGym(const Gym & gym) { DARABONBA_PTR_SET_VALUE(gym_, gym) };
    inline GetGymResponseBody& setGym(Gym && gym) { DARABONBA_PTR_SET_RVALUE(gym_, gym) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetGymResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The gym details. The asset snapshot content is returned based on the value of the includeAssets parameter.
    shared_ptr<Gym> gym_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif

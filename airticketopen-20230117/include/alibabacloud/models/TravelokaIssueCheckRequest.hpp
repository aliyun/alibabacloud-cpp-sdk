// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAISSUECHECKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAISSUECHECKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{
namespace Models
{
  class TravelokaIssueCheckRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaIssueCheckRequest& obj) { 
      DARABONBA_PTR_TO_JSON(uniqueId, uniqueId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaIssueCheckRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(uniqueId, uniqueId_);
    };
    TravelokaIssueCheckRequest() = default ;
    TravelokaIssueCheckRequest(const TravelokaIssueCheckRequest &) = default ;
    TravelokaIssueCheckRequest(TravelokaIssueCheckRequest &&) = default ;
    TravelokaIssueCheckRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaIssueCheckRequest() = default ;
    TravelokaIssueCheckRequest& operator=(const TravelokaIssueCheckRequest &) = default ;
    TravelokaIssueCheckRequest& operator=(TravelokaIssueCheckRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->uniqueId_ == nullptr; };
    // uniqueId Field Functions 
    bool hasUniqueId() const { return this->uniqueId_ != nullptr;};
    void deleteUniqueId() { this->uniqueId_ = nullptr;};
    inline string getUniqueId() const { DARABONBA_PTR_GET_DEFAULT(uniqueId_, "") };
    inline TravelokaIssueCheckRequest& setUniqueId(string uniqueId) { DARABONBA_PTR_SET_VALUE(uniqueId_, uniqueId) };


  protected:
    shared_ptr<string> uniqueId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif

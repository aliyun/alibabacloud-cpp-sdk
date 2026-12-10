// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOMVUTILITYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOMVUTILITYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoMvUtilityRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoMvUtilityRequest& obj) { 
      DARABONBA_PTR_TO_JSON(from, from_);
      DARABONBA_PTR_TO_JSON(to, to_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoMvUtilityRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(from, from_);
      DARABONBA_PTR_FROM_JSON(to, to_);
    };
    GetAutoMvUtilityRequest() = default ;
    GetAutoMvUtilityRequest(const GetAutoMvUtilityRequest &) = default ;
    GetAutoMvUtilityRequest(GetAutoMvUtilityRequest &&) = default ;
    GetAutoMvUtilityRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoMvUtilityRequest() = default ;
    GetAutoMvUtilityRequest& operator=(const GetAutoMvUtilityRequest &) = default ;
    GetAutoMvUtilityRequest& operator=(GetAutoMvUtilityRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->from_ == nullptr
        && this->to_ == nullptr; };
    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline GetAutoMvUtilityRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline string getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, "") };
    inline GetAutoMvUtilityRequest& setTo(string to) { DARABONBA_PTR_SET_VALUE(to_, to) };


  protected:
    // The start date of the statistical period in yyyyMMdd format. This date is inclusive.
    // 
    // This parameter is required.
    shared_ptr<string> from_ {};
    // The end date of the statistical period in yyyyMMdd format. This date is inclusive and must not be earlier than the value of from.
    // 
    // This parameter is required.
    shared_ptr<string> to_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif

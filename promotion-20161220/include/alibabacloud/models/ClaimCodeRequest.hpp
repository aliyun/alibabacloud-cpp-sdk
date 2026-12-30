// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLAIMCODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CLAIMCODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
namespace Models
{
  class ClaimCodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ClaimCodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(aliuid, aliuid_);
      DARABONBA_PTR_TO_JSON(definitionCode, definitionCode_);
    };
    friend void from_json(const Darabonba::Json& j, ClaimCodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(aliuid, aliuid_);
      DARABONBA_PTR_FROM_JSON(definitionCode, definitionCode_);
    };
    ClaimCodeRequest() = default ;
    ClaimCodeRequest(const ClaimCodeRequest &) = default ;
    ClaimCodeRequest(ClaimCodeRequest &&) = default ;
    ClaimCodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ClaimCodeRequest() = default ;
    ClaimCodeRequest& operator=(const ClaimCodeRequest &) = default ;
    ClaimCodeRequest& operator=(ClaimCodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aliuid_ == nullptr
        && this->definitionCode_ == nullptr; };
    // aliuid Field Functions 
    bool hasAliuid() const { return this->aliuid_ != nullptr;};
    void deleteAliuid() { this->aliuid_ = nullptr;};
    inline int64_t getAliuid() const { DARABONBA_PTR_GET_DEFAULT(aliuid_, 0L) };
    inline ClaimCodeRequest& setAliuid(int64_t aliuid) { DARABONBA_PTR_SET_VALUE(aliuid_, aliuid) };


    // definitionCode Field Functions 
    bool hasDefinitionCode() const { return this->definitionCode_ != nullptr;};
    void deleteDefinitionCode() { this->definitionCode_ = nullptr;};
    inline string getDefinitionCode() const { DARABONBA_PTR_GET_DEFAULT(definitionCode_, "") };
    inline ClaimCodeRequest& setDefinitionCode(string definitionCode) { DARABONBA_PTR_SET_VALUE(definitionCode_, definitionCode) };


  protected:
    // This parameter is required.
    shared_ptr<int64_t> aliuid_ {};
    // This parameter is required.
    shared_ptr<string> definitionCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Promotion20161220
#endif

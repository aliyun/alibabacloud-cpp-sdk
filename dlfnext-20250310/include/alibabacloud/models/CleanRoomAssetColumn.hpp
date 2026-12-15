// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMASSETCOLUMN_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMASSETCOLUMN_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomAssetColumn : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomAssetColumn& obj) { 
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomAssetColumn& obj) { 
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    CleanRoomAssetColumn() = default ;
    CleanRoomAssetColumn(const CleanRoomAssetColumn &) = default ;
    CleanRoomAssetColumn(CleanRoomAssetColumn &&) = default ;
    CleanRoomAssetColumn(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomAssetColumn() = default ;
    CleanRoomAssetColumn& operator=(const CleanRoomAssetColumn &) = default ;
    CleanRoomAssetColumn& operator=(CleanRoomAssetColumn &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->name_ == nullptr
        && this->type_ == nullptr; };
    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CleanRoomAssetColumn& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline CleanRoomAssetColumn& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The name of the field in the source table.
    shared_ptr<string> name_ {};
    // The data type string of the field in the source table, such as STRING, BIGINT, INT, or DOUBLE.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif

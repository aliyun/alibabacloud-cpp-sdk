// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEACCOUNTLABELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEACCOUNTLABELREQUEST_HPP_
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
  class UpdateAccountLabelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAccountLabelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(LabelSeries, labelSeries_);
      DARABONBA_PTR_TO_JSON(LabelTypes, labelTypes_);
      DARABONBA_PTR_TO_JSON(Operation, operation_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAccountLabelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(LabelSeries, labelSeries_);
      DARABONBA_PTR_FROM_JSON(LabelTypes, labelTypes_);
      DARABONBA_PTR_FROM_JSON(Operation, operation_);
    };
    UpdateAccountLabelRequest() = default ;
    UpdateAccountLabelRequest(const UpdateAccountLabelRequest &) = default ;
    UpdateAccountLabelRequest(UpdateAccountLabelRequest &&) = default ;
    UpdateAccountLabelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAccountLabelRequest() = default ;
    UpdateAccountLabelRequest& operator=(const UpdateAccountLabelRequest &) = default ;
    UpdateAccountLabelRequest& operator=(UpdateAccountLabelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->labelSeries_ == nullptr
        && this->labelTypes_ == nullptr && this->operation_ == nullptr; };
    // labelSeries Field Functions 
    bool hasLabelSeries() const { return this->labelSeries_ != nullptr;};
    void deleteLabelSeries() { this->labelSeries_ = nullptr;};
    inline string getLabelSeries() const { DARABONBA_PTR_GET_DEFAULT(labelSeries_, "") };
    inline UpdateAccountLabelRequest& setLabelSeries(string labelSeries) { DARABONBA_PTR_SET_VALUE(labelSeries_, labelSeries) };


    // labelTypes Field Functions 
    bool hasLabelTypes() const { return this->labelTypes_ != nullptr;};
    void deleteLabelTypes() { this->labelTypes_ = nullptr;};
    inline const vector<string> & getLabelTypes() const { DARABONBA_PTR_GET_CONST(labelTypes_, vector<string>) };
    inline vector<string> getLabelTypes() { DARABONBA_PTR_GET(labelTypes_, vector<string>) };
    inline UpdateAccountLabelRequest& setLabelTypes(const vector<string> & labelTypes) { DARABONBA_PTR_SET_VALUE(labelTypes_, labelTypes) };
    inline UpdateAccountLabelRequest& setLabelTypes(vector<string> && labelTypes) { DARABONBA_PTR_SET_RVALUE(labelTypes_, labelTypes) };


    // operation Field Functions 
    bool hasOperation() const { return this->operation_ != nullptr;};
    void deleteOperation() { this->operation_ = nullptr;};
    inline string getOperation() const { DARABONBA_PTR_GET_DEFAULT(operation_, "") };
    inline UpdateAccountLabelRequest& setOperation(string operation) { DARABONBA_PTR_SET_VALUE(operation_, operation) };


  protected:
    // The label series, which serves as the label key. Known valid values:
    // - **SasTest**: The label series for users in the public preview of attack surface management.
    // - **CaasmTask**: The label series for users who have run CAASM tasks.
    // The set of valid values is managed by dynamic configurations. The actual values are subject to the server.
    // 
    // This parameter is required.
    shared_ptr<string> labelSeries_ {};
    // The list of label values. This parameter is used together with LabelSeries. You can specify up to 100 label values.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> labelTypes_ {};
    // The operation type. Valid values:
    // - **create**: Creates a label.
    // - **delete**: Deletes a label.
    // The values are case-insensitive. If you specify other values, an invalid parameter error is returned.
    // 
    // This parameter is required.
    shared_ptr<string> operation_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif

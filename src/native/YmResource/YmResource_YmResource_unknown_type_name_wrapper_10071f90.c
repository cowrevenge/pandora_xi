/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_unknown_type_name_wrapper_10071f90.h"
#include "FindResourceNext_P10YmResource_10071fa0.h"

void YmResource_YmResource_unknown_type_name_wrapper(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = FindResourceNext_P10YmResource((*out_eax));
return;
/* COW_LIFTED END */
}

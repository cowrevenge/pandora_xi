/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10049560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_YmGenerater_GetCode_8InitCode_wrapper_10049560.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"

uint32_t YmGenerater_YmGenerater_GetCode_8InitCode_wrapper(struct YmGenerater *self)
{
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;

    t1 = CMoGeneratorClone_FindCmdByType(XI_PTRP(unsigned char *, self), 1u, 0u, &pnx_callee_edx);
return (uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t1) + (33)));
    return 0u;
}

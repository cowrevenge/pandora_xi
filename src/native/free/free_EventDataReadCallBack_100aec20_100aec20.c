/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aec20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_EventDataReadCallBack_100aec20_100aec20.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "operator_delete_10311bf0.h"

void free_EventDataReadCallBack_100aec20(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)arg2 >= 0) goto L_100aec47;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (ErrorReport_NoOpVarargsA(), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_eax = arg1;
    t3 = operator_delete(arg1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t4 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0xffu));
    *out_edx = t4;
    return;
L_100aec47: ;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(1u));
    XI_GLOBAL(uint32_t, 0x10489904u) = (uint32_t)(arg1);
;
    *out_edx = arg3;
    return;
}

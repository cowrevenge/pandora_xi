/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101095d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCondition_Eval_shared_step_101095d0.h"
#include "GNString_GetAt_10109570.h"

uint32_t FDtCondition_Eval_shared_step(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint32_t)(uintptr_t)(self) == arg_0x4) goto L_101095f6;
    eax = arg_0x4;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_101095eb;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return (uint32_t)(uintptr_t)(GNString_GetAt(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), 0u));
L_101095eb: ;
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return (uint32_t)(uintptr_t)(GNString_GetAt(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), 0u));
L_101095f6: ;
    return 0u;
    return eax;
}

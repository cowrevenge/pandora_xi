/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_Sleep_100dbdb0.h"

uint32_t call_Sleep(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x10492db4u)) != 0u) goto L_100dbdbc;
    eax = (XI_GLOBAL(uint32_t, 0x10492db4u));
    return eax & 0xffffff00u;
L_100dbdbc: ;
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290f8u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
    t2 = (*out_edx);
    *out_edx = t2;
    return (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10492db4u))) + (12001));
    return eax;
}

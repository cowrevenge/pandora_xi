/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100964a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "battle_message_dispatch_by_kind_100964a0.h"

uint32_t battle_message_dispatch_by_kind(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1032d600u + arg1 * 4u)) == 0u) goto L_100964bf;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1032d600u + arg1 * 4u));
    if ((int32_t)arg1 >= 11) goto L_100964bf;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg2));
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
L_100964bf: ;
    return 0u;
    return eax;
}

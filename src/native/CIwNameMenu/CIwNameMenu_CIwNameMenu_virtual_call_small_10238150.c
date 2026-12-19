/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwNameMenu_CIwNameMenu_virtual_call_small_10238150.h"

void CIwNameMenu_CIwNameMenu_virtual_call_small(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10238158u: in_edx = (*out_edx); goto E_10238158;
    case 0x1023815au: in_edx = (*out_edx); goto E_1023815a;
    case 0x1023815fu: eax = (*out_eax); in_edx = (*out_edx); goto E_1023815f;
    case 0x1023816du: edx = (*out_edx); goto E_1023816d;
    case 0x1023817au: eax = (*out_eax); edx = (*out_edx); goto E_1023817a;
    default: break;
    }
E_10238150:
    if (arg1 == 0u) goto L_1023816d;
E_10238158:
    if (arg1 == 0u || (int32_t)arg1 < 0)
    {
        eax = arg1;
        edx = in_edx;
        goto L_1023817a;
    }
E_1023815a:
    if ((int32_t)arg1 > 2)
    {
        eax = arg1;
        edx = in_edx;
        goto L_1023817a;
    }
E_1023815f:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), 6u, 1u);
    t3 = (*out_edx);
    *out_edx = t3;
    return;
L_1023816d: ;
E_1023816d:
    *out_eax = arg1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), 5u, 1u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1023817a: ;
E_1023817a:
    *out_edx = edx;
    return;
}

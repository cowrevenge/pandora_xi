/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiErrDisposeDialog_10018140.h"
#include "CIwOkMenu_SetErrorString_1023c160.h"

void XiErrDisposeDialog(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[1108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1068;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x1001816fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1001816f;
    case 0x10018179u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10018179;
    default: break;
    }
E_10018140:
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(7u));
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1040), xi_ld32(pnx_sp0 + (-1028)));
    t1 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 7u, 1u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (1028), xi_ld32(pnx_sp0 + (-1016)));
    t3 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1024))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1020))));
    t4 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10668ff8u)) == 0u)
    {
        edx = t4;
    }
    else
    {
        eax = t3;
        ecx = (XI_GLOBAL(uint32_t, 0x10668ff8u));
E_1001816f:
        xi_st32(pnx_sp0 + (-1028), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
        xi_st32(pnx_sp0 + (1016), xi_ld32(pnx_sp0 + (-1024)));
        (CIwOkMenu_SetErrorString(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), ecx, edx, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        edx = t5;
    }
E_10018179:
    *out_edx = edx;
    return;
}

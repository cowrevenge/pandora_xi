/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e36b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkListMenu3_OnKeyDown_101e36b0.h"
#include "YkWndClinkItem_do_free_lists_shared_step_101e3650.h"
#include "fn_10312031_10312031.h"

uint32_t YkWndClinkListMenu3_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_101e3728;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    t1 = (YkWndClinkItem_do_free_lists_shared_step(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(8))), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 1u)
    {
        ecx = t2;
        edx = t3;
        goto L_101e3715;
    }
    eax = (uint8_t)t1 - 1u;
    ecx = t2;
    edx = t3;
    if (eax == 1u) goto L_101e3700;
    eax = eax - 1u;
    if (eax == 3u) goto L_101e36eb;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1034f2b8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = fn_10312031((*out_ecx), XI_CAST(unsigned char *, arg1), 0x1034f7e0u, 0x1034f2b8u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return (uint32_t)(eax);
L_101e36eb: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10362054u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = fn_10312031((*out_ecx), XI_CAST(unsigned char *, arg1), 0x1034f7e0u, 0x10362054u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return (uint32_t)(eax);
L_101e3700: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103514ecu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = fn_10312031((*out_ecx), XI_CAST(unsigned char *, arg1), 0x1034f7e0u, 0x103514ecu, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return (uint32_t)(eax);
L_101e3715: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037f324u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = fn_10312031((*out_ecx), XI_CAST(unsigned char *, arg1), 0x1034f7e0u, 0x1037f324u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t7;
L_101e3728: ;
    return (uint32_t)(eax);
}

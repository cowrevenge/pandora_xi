/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZoneSubA_OnCalc_1020a360.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_get_global_helper_100a34c0.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_1020a100.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_a_10209f80.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_b_10209dd0.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_c_10209c40.h"

void YkWndSearchMenuZoneSubA_OnCalc(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndSearchMenuZoneSubA_OnCalc_get_global_helper(&pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if (xi_ld32(self + (96)) == t1)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(self + (96), (uint32_t)(eax));
        xi_st8(self + (81), (uint8_t)(1u));
    }
    if (xi_ld8(self + (81)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (81));
        goto L_1020a3b4;
    }
    if ((uint32_t)(int8_t)xi_ld8(self + (80)) - 1u > 6u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (80)) - 1u;
        goto L_1020a3b4;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (80)) - 1u;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1020a3b8u + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x1020a38cu: goto L_1020a38c;
    case 0x1020a397u: goto L_1020a397;
    case 0x1020a3a2u: goto L_1020a3a2;
    case 0x1020a3adu: goto L_1020a3ad;
    default: XI_TRAP(0x1020a385u, "switch");
    }
    return;
L_1020a38c: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (uint32_t)(uintptr_t)((YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_c((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, in_ebx, in_edi, edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t11 = (*out_edx);
    *out_edx = t11;
    return;
L_1020a397: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = (uint32_t)(uintptr_t)((YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, in_ebx, in_edi, edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_1020a3a2: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (uint32_t)(uintptr_t)((YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_b(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    return;
L_1020a3ad: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)((YkWndSearchMenuZoneSubA_OnCalc_step_SetItem(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_1020a3b4: ;
    *out_edx = edx;
    return;
}

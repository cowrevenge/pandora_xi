/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014edc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkStringDlg_ctor_1014edc0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "ShapeMng_FindShape_10120450.h"

void CTkStringDlg_ctor(struct o_1014edc0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = param_2;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    t1 = (*out_edx);
    edx = t1;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_1014f080_v87 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_20_2 = (uint16_t)0u;
    param_1->a_0[0].f_22_2 = (uint16_t)0u;
    param_1->a_0[0].f_24_2 = (uint16_t)0u;
    param_1->a_0[0].f_26_2 = (uint16_t)0u;
    param_1->a_0[0].f_28_2 = (uint16_t)0u;
    param_1->a_0[0].f_2a_2 = (uint16_t)0u;
    param_1->a_0[0].f_2c_2 = (uint16_t)0u;
    param_1->a_0[0].f_2e_2 = (uint16_t)0u;
    param_1->a_0[0].f_30_2 = (uint16_t)0u;
    param_1->a_0[0].f_32_2 = (uint16_t)0u;
    param_1->a_0[0].f_34_2 = (uint16_t)0u;
    param_1->a_0[0].f_36_2 = (uint16_t)0u;
    param_1->a_0[0].f_38_2 = (uint16_t)0u;
    param_1->a_0[0].f_3a_2 = (uint16_t)0u;
    param_1->a_0[0].f_3c_2 = (uint16_t)0u;
    param_1->a_0[0].f_3e_2 = (uint16_t)0u;
    eax = (uintptr_t)(&param_1->a_0[0].f_48_4);
    ecx = 2u;
    edx = ((uint32_t)edx & 0xffffff00u) | 1u;
L_1014ee2d:;
    ((struct o_1014edc0_v28 *)eax)->f_0_2 = (uint16_t)0u;
    ((struct o_1014edc0_v28 *)eax)->f_2_2 = (uint16_t)0u;
    ((struct o_1014edc0_v28 *)eax)->f_4_2 = (uint16_t)0u;
    ((struct o_1014edc0_v28 *)eax)->f_6_2 = (uint16_t)0u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_1014edc0_v28 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_1014ee2d;
    }
    eax = (uintptr_t)((((struct o_1014edc0_v28 *)eax) + (1)));
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10334e58;
    param_1->a_0[0].f_14_1 = (uint8_t)((uint8_t)edx);
    *(struct o_100873b0_v102 **)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0;
    *out_eax = eax;
    t2 = (uint32_t)(XI_AT(-20) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffc8), (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t2;
    param_1->a_0[0].f_1c_4 = eax;
    param_1->a_0[0].f_20_4 = 0u;
    param_1->a_0[0].f_24_4 = 0u;
    param_1->a_0[0].f_28_4 = 0u;
    param_1->a_0[0].f_2c_4 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x38, 0x70)) = 0u;
    param_1->a_0[0].f_3c_4 = 0u;
    param_1->a_0[0].f_40_4 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x48, 0x90)) = 0u;
    param_1->a_0[0].f_4c_4 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x50, 0xa0)) = 0u;
    param_1->a_0[0].f_54_4 = 0u;
    edi = (uintptr_t)(&param_1->a_0[0].f_58_4);
    eax = 0u;
    ecx = 0x20u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&param_1->a_0[1].f_44_4);
    ecx = 0x10u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&param_1->a_0[1].f_84_4);
    ecx = 0x10u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_158 = 0u;
    param_1->f_15c = (uint16_t)0u;
    param_1->f_15e = (uint8_t)0xfu;
    param_1->f_160 = 0;
    param_1->f_164 = (uint8_t)0u;
    param_1->f_168 = 0u;
    param_1->f_16c = 0x90u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_ctor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) CTkStringDlg_ctor((struct o_1014edc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

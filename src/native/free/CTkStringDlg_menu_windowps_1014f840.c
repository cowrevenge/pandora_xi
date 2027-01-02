/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f840 */
#define XI_TYPED
#include "CTkStringDlg_menu_windowps_1014f840.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "ShapeMng_FindShape_10120450.h"

void CTkStringDlg_menu_windowps(struct o_1014f840_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_n23173 **t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0u;
    param_1->f_c = (uint8_t)1u;
    param_1->f_14 = (uint16_t)0u;
    param_1->f_16 = (uint16_t)0u;
    param_1->f_18 = (uint16_t)0u;
    param_1->f_1a = (uint16_t)0u;
    param_1->f_0 = (uintptr_t)c_10334eb8;
    param_1->f_28 = 0u;
    *out_eax = eax;
    t3 = ((struct o_n23173 **)(XI_AT(-16) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffb4), (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    eax = (uintptr_t)t3;
    if (((struct o_n23173 **)eax) != 0)
    {
        ecx = (uintptr_t)(&g_10371b6c);
        edx = (uintptr_t)(&param_1->a_38[0]);
    L_1014f890:;
        t4 = (*((struct o_n23173 **)eax))->a_0[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
        *((uint32_t *)edx) = t4;
        if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_10371b7e))
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = (uintptr_t)(((uint32_t *)edx) + (1));
            goto L_1014f890;
        }
        ecx = (uintptr_t)(&g_10371b82);
        edx = (uintptr_t)(&param_1->p_80);
    L_1014f8b4:;
        t5 = (*((struct o_n23173 **)eax))->a_0[((uint16_t *)ecx)[-1]];
        ((uint32_t *)edx)[-9] = t5;
        t6 = (*((struct o_n23173 **)eax))->a_0[*((uint16_t *)ecx)];
        *((uint32_t *)edx) = t6;
        if ((uintptr_t)(((uint16_t *)ecx) + (2)) < (uintptr_t)(&g_10371ba6))
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (2));
            edx = (uintptr_t)(((uint32_t *)edx) + (1));
            goto L_1014f8b4;
        }
        t7 = (*((struct o_n23173 **)eax))->f_b90;
        param_1->f_a4 = t7;
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_menu_windowps(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkStringDlg_menu_windowps((struct o_1014f840_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

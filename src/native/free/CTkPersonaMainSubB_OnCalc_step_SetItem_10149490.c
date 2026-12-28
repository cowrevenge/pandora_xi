/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_10149490.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_101491a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

void CTkPersonaMainSubB_OnCalc_step_SetItem(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, in_edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld32(self + (92));
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st8(self + (68), (uint8_t)(0x20u));
    xi_st8(self + (69), (uint8_t)(0x18u));
    if (t3 == 0u)
    {
        eax = t3;
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = t3;
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(self + (92), (uint32_t)(0u));
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (xi_ld32(self + (92)) != 0u)
    {
        edi = 0u;
    }
    else
    {
        pnx_esp = pnx_sp0_src - 0x8u;
        t7 = Allocator_Generic(0x1f80u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            edx = t8;
            eax = 0u;
            edi = 0u;
        }
        else
        {
            eax = t7;
            edx = t8;
            ebx = t7;
            ebp = 0x60u;
            edi = ebx;
L_101494de: ;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t9 = (item_list_row_reset_colors(XI_CAST(unsigned char *, edi), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_edx);
            if (ebp != 1u)
            {
                eax = t9;
                edx = t10;
                ebp = ebp - 1u;
                edi = edi + 0x54u;
                goto L_101494de;
            }
            edx = t10;
            edi = edi + 0x54u;
            eax = ebx;
        }
        xi_st32(self + (92), (uint32_t)(eax));
    }
    t11 = xi_ld8(self + (80));
    xi_st8(self + (81), (uint8_t)(0u));
    if ((int8_t)t11 < 6)
    {
        eax = (eax & 0xffffff00u) | t11;
        goto L_10149531;
    }
    eax = (eax & 0xffffff00u) | t11;
    if ((uint8_t)eax == 0x1au) goto L_10149531;
    if ((uint32_t)(int8_t)eax + 0x1au == 0u)
    {
        edi = (uint32_t)(int8_t)eax + 0x1au;
        goto L_10149531;
    }
    ecx = (uint32_t)(int8_t)eax;
    edi = (uint32_t)(int8_t)eax + 0x1au;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = (uint32_t)(uintptr_t)((CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ecx, 0u, 1u, ebp, ebx, edi, (*out_edx), in_esi, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)((CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, 1u, 1u, ebp, ebx, edi, (*out_edx), in_esi, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    loc_c = 1u;
    loc_10 = 2u;
    loc_14 = edi + 0x20u;
    edi = edi + 0x20u;
L_10149539: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = (uint32_t)(uintptr_t)((CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_14, loc_10, loc_c, ebp, ebx, edi, (*out_edx), in_esi, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), loc_c, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (xi_ld8(self + (81)) == 0u)
    {
        eax = (t16 & 0xffffff00u) | xi_ld8(self + (81));
        edx = t18;
    }
    else
    {
        eax = (t16 & 0xffffff00u) | xi_ld8(self + (81));
        ecx = t17;
        t19 = (ecx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)eax;
        t20 = xi_ld32(self + (92));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_edi = edi;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
    t21 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t20, t19, 1u, t20, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    if ((int8_t)xi_ld8(self + (83)) > 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (83));
        t23 = (uint32_t)(int8_t)eax - 1u;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = (uint32_t)(uintptr_t)((YkWndList_SetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t23, 0u, 0u, t23, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    }
    xi_st8(self + (83), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10149531: ;
    loc_c = 0u;
    loc_10 = 0u;
    loc_14 = (uint32_t)(int8_t)eax;
    eax = (uint32_t)(int8_t)eax;
    goto L_10149539;
}

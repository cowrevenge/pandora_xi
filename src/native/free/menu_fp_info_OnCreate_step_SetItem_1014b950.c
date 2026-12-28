/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fp_info_OnCreate_step_SetItem_1014b950.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10161770_10161770.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

void menu_fp_info_OnCreate_step_SetItem(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld32(self + (80));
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
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t4 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(self + (80), (uint32_t)(0u));
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (xi_ld32(self + (80)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t7 = Allocator_Generic(0x2a0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            edx = t8;
            ebp = 0u;
        }
        else
        {
            eax = t7;
            edx = t8;
            ebp = t7;
            ebx = 8u;
            edi = ebp;
L_1014b99e: ;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t9 = (item_list_row_reset_colors(XI_CAST(unsigned char *, edi), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_edx);
            if (ebx != 1u)
            {
                eax = t9;
                edx = t10;
                ebx = ebx - 1u;
                edi = edi + 0x54u;
                goto L_1014b99e;
            }
            edx = t10;
        }
        xi_st32(self + (80), (uint32_t)(ebp));
    }
    xi_st16(self + (84), (uint16_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10578448u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578448u));
        xi_st16(self + (84), (uint16_t)(0u));
        ebp = 0u;
L_1014b9c9: ;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t11 = CTkMenuMng_fn_10161770(XI_CAST(struct CTkMenuMng *, (XI_GLOBAL(uint32_t, 0x10578448u))), ebp);
        t12 = (*out_edx);
        if (t11 == 0u)
        {
            eax = t11;
            edx = t12;
        }
        else
        {
            eax = t11;
            edx = t12;
            ebx = t11;
            if (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) == 0u)
            {
                edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
            }
            else
            {
                edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
                if (xi_ld16(XI_PTR(unsigned char *, ebx) + (4)) != 0u)
                {
                    t13 = xi_ld16(self + (84)) * 0x54u + xi_ld32(self + (80));
                    *out_eax = xi_ld16(self + (84)) * 0x15u;
                    t14 = xi_ld16(self + (84));
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t15 = (YkWndListItem_Set(XI_CAST(unsigned char *, t13), 1u, 0x49u, (uint16_t)edx, 0x80808080u, (uint16_t)edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t16 = xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
                    xi_st32(XI_PTR(unsigned char *, t13) + (72), (uint32_t)(t16));
                    xi_st16(self + (84), (uint16_t)((uint16_t)(xi_ld16(self + (84)) + 1u)));
                    eax = t15;
                    edx = t16;
                }
            }
        }
        if ((int32_t)(ebp + 1u) < 8)
        {
            ebp = ebp + 1u;
            goto L_1014b9c9;
        }
        t17 = (eax & 0xffff0000u) | xi_ld16(self + (84));
        t18 = xi_ld32(self + (80));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_eax = t17;
        pnx_esp = pnx_sp0_src - 0x10u;
    t19 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t18, t17, 1u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t20 = xi_ld8(self + (86));
        *out_eax = (uint32_t)(uintptr_t)((YkWndList_SetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t20, 0u, 0u, t19, ebp, ebx, edi, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    }
    *out_esi = in_esi;
    return;
}

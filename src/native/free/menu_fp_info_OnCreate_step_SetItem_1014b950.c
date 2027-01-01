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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x45u), (uint8_t)(0x18u));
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
        t4 = operator_delete(eax, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0u));
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) == 0u)
    {
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(0x2a0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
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
            t9 = item_list_row_reset_colors(XI_CAST(unsigned char *, edi), out_edx);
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
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(ebp));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10578448u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578448u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)(0u));
        ebp = 0u;
L_1014b9c9: ;
        *out_eax = eax;
        *out_edx = edx;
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
            if (xi_ld16(XI_PTR(unsigned char *, ebx)) == 0u)
            {
                edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx));
            }
            else
            {
                edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx));
                if (xi_ld16(XI_PTR(unsigned char *, ebx + 4u)) != 0u)
                {
                    t13 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 0x54u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
                    *out_eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 0x15u;
                    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
                    t15 = YkWndListItem_Set(XI_CAST(unsigned char *, t13), 0x80808080u, 1u, 0x49u, (uint16_t)edx, (uint16_t)edx, out_edx);
                    t16 = xi_ld16(XI_PTR(unsigned char *, ebx));
                    xi_st32(XI_PTR(unsigned char *, t13 + 0x48u), (uint32_t)(t16));
                    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 1u)));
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
        t17 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_eax = t17;
        t19 = YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t18, t17, 1u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
        t20 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u));
        YkWndList_SetCurPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t20, 0u, 0u, t19, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    }
    *out_esi = in_esi;
    return;
}

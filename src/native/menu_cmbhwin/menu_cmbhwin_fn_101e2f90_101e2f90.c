/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cmbhwin_fn_101e2f90_101e2f90.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"
#include "synth_history_get_entry_101e1b10.h"

uint32_t menu_cmbhwin_fn_101e2f90(struct menu_cmbhwin *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0xau));
    if (t1 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        operator_delete(eax, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0u));
        ecx = t2;
        edx = t3;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
        esi = in_esi;
    }
    else
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) * 0x54u;
        *out_edx = edx;
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t6 = Allocator_Generic(t4, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t7 = (*out_edx);
        if (t6 == 0u)
        {
            edx = t7;
            esi = t5;
            ebp = 0u;
        }
        else
        {
            edx = t7;
            ebp = t6;
            esi = t5;
            if ((int32_t)(esi - 1u) >= 0)
            {
                eax = esi - 1u;
                edi = ebp;
                esi = eax + 1u;
L_101e2fe8: ;
                *out_eax = eax;
                *out_edx = edx;
                t8 = item_list_row_reset_colors(XI_CAST(unsigned char *, edi), out_edx);
                t9 = (*out_edx);
                if (esi != 1u)
                {
                    eax = t8;
                    edx = t9;
                    esi = esi - 1u;
                    edi = edi + 0x54u;
                    goto L_101e2fe8;
                }
                edx = t9;
                esi = esi - 1u;
            }
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(ebp));
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0u));
    ebp = 0u;
L_101e3001: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t10 = (synth_history_get_entry(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106634b8u))), 0u, ebp, &pnx_callee_eax), pnx_callee_eax); }
    t11 = (*out_edx);
    if (t10 == 0u)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        edi = t10;
        t12 = xi_ld16(XI_PTR(unsigned char *, edi + 6u));
        t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x54u;
        *out_eax = t12;
        t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        t15 = YkWndListItem_Set(XI_CAST(unsigned char *, t13), 0x80808080u, 0u, 0x42u, t12, t14, out_edx);
        t16 = (*out_edx);
        t17 = xi_ld16(XI_PTR(unsigned char *, edi + 6u));
        t18 = YkWndListItem_Set(XI_CAST(unsigned char *, t13), 0x80808080u, 1u, 0x43u, t17, t16, out_edx);
        t19 = (*out_edx);
        t20 = xi_ld16(XI_PTR(unsigned char *, edi + 8u)) >> 0xfu;
        YkWndListItem_Set(XI_CAST(unsigned char *, t13), 0x80808080u, 2u, 0x44u, t20, t20, out_edx);
        t21 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, t13 + 0x48u), (uint32_t)(edi));
        t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t22));
        eax = t22;
        edx = t21;
        esi = t13;
    }
    if ((int32_t)(ebp + 1u) < 10)
    {
        ebp = ebp + 1u;
        goto L_101e3001;
    }
    t23 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    *out_esi = esi;
    *out_eax = t23;
    *out_edx = edx;
    t25 = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t24, t23, 0u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t26 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t26;
    return t25;
}

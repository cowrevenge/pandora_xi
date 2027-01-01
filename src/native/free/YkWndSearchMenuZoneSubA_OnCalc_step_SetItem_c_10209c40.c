/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10209c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_c_10209c40.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step_100a3500.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_c(unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        *out_esi = 0u;
        YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, in_edx, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) == 0u)
        {
            ecx = t1;
            edx = t2;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
            ecx = t1;
            edx = t2;
            operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(0u));
            ecx = t3;
            edx = t4;
        }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
            operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(0u));
            ecx = t5;
            edx = t6;
        }
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint16_t)(0x64u));
        if (t7 != 0u)
        {
            esi = 0u;
            edi = 0x64u;
        }
        else
        {
            eax = t7;
            *out_eax = eax;
            { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t8 = Allocator_Generic(0x20d0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (t8 == 0u)
            {
                ecx = t9;
                edx = t10;
                ebx = 0u;
                esi = 0u;
                edi = 0x64u;
            }
            else
            {
                eax = t8;
                edx = t10;
                ebx = t8;
                esi = ebx;
                edi = 0x64u;
L_10209ca9: ;
                *out_eax = eax;
                *out_edx = edx;
                t11 = item_list_row_reset_colors(XI_CAST(unsigned char *, esi), out_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t11;
                    edx = t13;
                    esi = esi + 0x54u;
                    edi = edi - 1u;
                    goto L_10209ca9;
                }
                ecx = t12;
                edx = t13;
                esi = esi + 0x54u;
                edi = edi - 1u;
            }
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(ebx));
        }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
            *out_eax = eax;
            { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = Allocator_Generic(0xe10u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
            t15 = (*out_ecx);
            t16 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(t14));
            eax = t14;
            ecx = t15;
            edx = t16;
        }
        t17 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)(0u));
        if ((int16_t)t17 <= 0) goto L_10209db0;
        ebx = 0u;
L_10209ce4: ;
        *out_eax = eax;
        *out_edx = edx;
        t18 = YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step(ebx);
        t19 = (*out_edx);
        if (t18 == 0u)
        {
            eax = t18;
            edx = t19;
        }
        else
        {
            eax = t18;
            esi = eax;
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 0x24u;
            ecx = 9u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t20 = (((int32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 0x24u + 0x20u)) > 10) - 1u & 0x101010u) - 0x7f8f8f90u;
            t21 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 0x24u + 0x20u));
            t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 0x54u;
            *out_eax = t21;
            t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
            t24 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
            t25 = YkWndListItem_Set(XI_CAST(unsigned char *, t22), t20, 0u, 7u, t21, t23, out_edx);
            t26 = (*out_edx);
            t27 = t23 + (uint32_t)(int16_t)t24 * 0x24u;
            t28 = YkWndListItem_Set(XI_CAST(unsigned char *, t22), 0x80808080u, 1u, 0x11u, t27, t26, out_edx);
            t29 = (*out_edx);
            t30 = YkWndListItem_Set(XI_CAST(unsigned char *, t22), 0x80808080u, 2u, 0x25u, t27, t29, out_edx);
            t31 = xi_ld32(XI_PTR(unsigned char *, t27 + 0x18u));
            YkWndListItem_Set(XI_CAST(unsigned char *, t22), 0x80808080u, 3u, 9u, t31, t31, out_edx);
            t32 = (*out_edx);
            t33 = xi_ld32(XI_PTR(unsigned char *, t27 + 0x1cu)) + 1u;
            *out_eax = t33;
            t34 = YkWndListItem_Set(XI_CAST(unsigned char *, t22), 0x80808080u, 4u, 6u, t33, t32, out_edx);
            t35 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, t22 + 0x48u), (uint32_t)(t27));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 1u)));
            eax = t34;
            edx = t35;
            esi = t27;
            edi = t22;
        }
        if ((int32_t)(ebx + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u)))
        {
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
            ebx = ebx + 1u;
            goto L_10209ce4;
        }
L_10209db0: ;
        t36 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        *out_esi = esi;
        *out_edi = edi;
        YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t37, t36, 1u, t36, (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x51u), (uint8_t)(0u));
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

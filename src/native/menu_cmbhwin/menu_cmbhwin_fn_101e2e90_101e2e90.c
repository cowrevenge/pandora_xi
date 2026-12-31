/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cmbhwin_fn_101e2e90_101e2e90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_101e27d0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "menu_tskill2_fn_101e06c0_101e06c0.h"
#include "menu_tskill2_fn_101e0d90_101e0d90.h"
#include "synth_history_get_entry_101e1b10.h"

uint32_t menu_cmbhwin_fn_101e2e90(struct menu_cmbhwin *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)arg2 == 0u)
    {
        eax = t1;
        edx = t3;
        esi = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x1edu, 0u, pnx_esp, 0xeu, 0x1edu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = (*out_edx);
        *out_edx = t5;
        pnx_esp = pnx_sp0_src - 0x10u;
        t6 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t4, t4, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    if (((uint32_t)(uintptr_t)self->field_0xc) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0xc);
        if ((int32_t)esi >= 0)
        {
            if ((int32_t)esi < (int32_t)(uintptr_t)(self->field_0x4))
            {
                if ((uint8_t)arg2 != 0u)
                {
                    if (xi_ld32(XI_PTR(unsigned char *, ecx + esi * 0x54u + 0x48u)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 0x54u + 0x48u));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 0x54u + 0x48u));
                        t8 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (6));
                        *out_edi = (uint32_t)(uintptr_t)(self);
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0xcu;
                        t9 = CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, t8, 0u, 0u, eax, (*out_edx), (pnx_esp - 0x14u), out_eax);
                        t10 = (*out_edx);
                        eax = t9;
                        edx = t10;
                    }
                }
            }
        }
    }
    if ((self->field_0x10) == 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x10);
    }
    else
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t11 = (synth_history_get_entry(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106634b8u))), 0u, esi, out_eax), (*out_eax));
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
            *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg2;
            *out_edi = (uint32_t)(uintptr_t)(self);
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t13 = (SynthFavoriteToggleMenu_update_cursor_help_inner_step(XI_CAST(unsigned char *, eax), 0x106634d4u, esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t14 = (*out_edx);
            *out_edx = t14;
            t15 = (XI_GLOBAL(uint32_t, 0x106634acu));
            t16 = (menu_tskill2_fn_101e06c0(t15), 0u);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
            ebx = 2u;
            esi = 0x106634e2u;
L_101e2f3d: ;
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0u)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
            }
            else
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                t19 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
                t20 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (-2));
                t21 = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ebx - 2u);
                *out_ebx = ebx;
                *out_eax = t20;
                *out_edx = t19;
                t22 = (XI_GLOBAL(uint32_t, 0x106634acu));
                pnx_esp = pnx_sp0_src - 0xcu;
                t23 = (menu_tskill2_fn_101e0d90(XI_CAST(struct menu_tskill2 *, t22), t19, t21, t20, eax), 0u);
                t24 = (*out_ecx);
                t25 = (*out_edx);
                eax = t23;
                ecx = t24;
                edx = t25;
            }
            if ((int32_t)(esi + 6u) < (int32_t)0x10663512u)
            {
                ebx = ebx + 1u;
                esi = esi + 6u;
                goto L_101e2f3d;
            }
            t26 = (XI_GLOBAL(uint32_t, 0x106634acu));
            t27 = (XI_GLOBAL(uint32_t, 0x106634dcu));
            t28 = (XI_GLOBAL(uint8_t, 0x106634dau));
            xi_st8(XI_PTR(unsigned char *, t26) + (20), (uint8_t)((uint8_t)t28));
            xi_st16(XI_PTR(unsigned char *, t26) + (32), (uint16_t)((uint16_t)t27));
            self->field_0x10 = (uint8_t)(0u);
;
            eax = t26;
            edx = (edx & 0xffffff00u) | t28;
        }
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

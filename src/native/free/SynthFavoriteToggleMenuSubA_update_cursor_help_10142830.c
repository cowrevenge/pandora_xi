/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_update_cursor_help_10142830.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos_101427a0.h"
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t SynthFavoriteToggleMenuSubA_update_cursor_help(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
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
    if (t1 != 0u)
    {
        eax = t1;
        edx = t3;
        esi = t1;
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t10 = (SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos(0u, arg1, in_ebp, in_ebx, in_edi, edx, esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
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
        t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x2c3u, 0u, pnx_esp, 0xeu, 0x2c3u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = (XI_GLOBAL(uint32_t, 0x105781f8u));
        t7 = (CTkHelp_SetHelpString(t6, t4, t4, 1u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    if ((uint8_t)arg2 != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
            if ((int32_t)esi < (int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (32)))
            {
                if (ecx + esi * 0x54u == 0u)
                {
                    edx = esi * 0x15u;
                }
                else
                {
                    eax = ecx + esi * 0x54u;
                    edx = esi * 0x15u;
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (72)) < 61440)
                    {
                        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
                        goto L_101428af;
                    }
                    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
                    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u) goto L_101428b8;
                    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
L_101428af: ;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xcu;
                    (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), 0u, 0u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    ecx = t13;
                    edx = t14;
                }
            }
        }
L_101428b8: ;
        if (xi_ld32(self + (28)) != 0u)
        {
            xi_st32(self + (32), (uint32_t)(esi));
        }
    }
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10371480u)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10371480u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10371480u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t15 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        *out_edx = t17;
        t18 = (SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(t15, 0u, 0u, 0u, esi, (pnx_sp0_src - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t19 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10371480u) = (uint32_t)(t18);
;
        eax = t18;
        edx = t19;
    }
    *out_edx = edx;
    return eax;
}

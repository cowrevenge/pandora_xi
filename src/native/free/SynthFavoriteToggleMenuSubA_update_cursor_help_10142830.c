/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_update_cursor_help_10142830.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos_101427a0.h"
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"
#include "YkWndList_GetCurPos_101f7100.h"

void SynthFavoriteToggleMenuSubA_update_cursor_help(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, arg1), eax, arg1, edx, &pnx_callee_ecx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t3;
        esi = t1;
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t10 = (SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos(0u, arg1, eax, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t11 = in_ecx;
        t12 = machine_edx;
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
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x2c3u);
        t5 = machine_edx;
        *out_edx = t5;
        t6 = (XI_GLOBAL(uint32_t, 0x105781f8u));
        t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1013a320u)(t4, 1u);
        t8 = in_ecx;
        t9 = machine_edx;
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
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1013e2f0u)(0u, 0u);
                    t13 = in_ecx;
                    t14 = machine_edx;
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
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
        t15 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(eax, ecx, edx, &pnx_callee_eax), 0u);
        t16 = in_ecx;
        t17 = machine_edx;
        *out_edx = t17;
        t18 = (SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(t15, eax, ecx, edx, &pnx_callee_eax), 0u);
        t19 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10371480u) = (uint32_t)(t18);
;
        eax = t18;
        edx = t19;
    }
    *out_edx = edx;
    return;
}

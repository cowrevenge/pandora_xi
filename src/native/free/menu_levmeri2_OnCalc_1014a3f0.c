/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_levmeri2_OnCalc_1014a3f0.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "MeritConfirmMenuSubA_OnCalc_shared_step_10161270.h"
#include "StatusMeritPointsMenuSubA_do_GetCurPos_1014a3a0.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"

void menu_levmeri2_OnCalc(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((StatusMeritPointsMenuSubA_do_GetCurPos((uint32_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    if ((uint8_t)arg1 == 0u)
    {
        eax = (t1 & 0xffffff00u) | (uint8_t)arg1;
        edx = t2;
    }
    else
    {
        edx = t2;
        esi = t1;
        t3 = (XI_GLOBAL(uint32_t, 0x106636a0u));
        xi_st16(XI_PTR(unsigned char *, t3) + (42), (uint16_t)(0xcu));
        if ((int32_t)esi <= 0)
        {
            eax = t3;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t8 = (YkWindows_InitFields1CTo3C(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106636a0u)))), 0u);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
        else
        {
            eax = t3;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t4 = (MeritConfirmMenuSubA_OnCalc_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578428u))), esi, 0u, 0u, esi, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            *out_edx = t5;
            (CTkPersonaMainSubB_OnCalc_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), t4, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            t7 = (XI_GLOBAL(uint32_t, 0x106636a0u));
            xi_st32(XI_PTR(unsigned char *, t7) + (48), (uint32_t)(0x1014a610u));
            xi_st32(XI_PTR(unsigned char *, t7) + (56), (uint32_t)(esi));
            eax = t7;
            edx = t6;
        }
        if ((XI_GLOBAL(uint8_t, 0x1057844cu)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1057844cu));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1057844cu));
            XI_GLOBAL(uint8_t, 0x1057844cu) = (uint8_t)((uint8_t)((uint8_t)eax - 1u));
;
            eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 1u);
        }
    }
    *out_edx = edx;
    return;
}

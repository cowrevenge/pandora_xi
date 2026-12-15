/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_OnCalc_10149690.h"
#include "CTkPersonaMainSubB_OnCalc_inner_step_100e4c60.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_10149490.h"
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_101610c0.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "YkWndList_GetCurPos_101f7100.h"

void CTkPersonaMainSubB_OnCalc(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (CTkPersonaMainSubB_OnCalc_inner_step(t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    if (xi_ld32(self + (88)) == t2)
    {
        eax = xi_ld32(self + (88));
        edx = t3;
    }
    else
    {
        edx = t3;
        edi = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx));
        t5 = machine_edx;
        xi_st32(self + (88), (uint32_t)(edi));
        xi_st8(self + (83), (uint8_t)((uint8_t)((uint8_t)t4 + 1u)));
        eax = (t4 & 0xffffff00u) | (uint8_t)((uint8_t)t4 + 1u);
        edx = t5;
    }
    if (xi_ld8(self + (83)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (83));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (83));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (uint32_t)(uintptr_t)((CTkPersonaMainSubB_OnCalc_step_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, (uint32_t)(uintptr_t)(self), edi, edx, 0u, 0u, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
    if (xi_ld8(self + (80)) != 0u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = (uint32_t)(uintptr_t)(CTkPersonaMainSubB_wraps_GetCurPos_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t11 = machine_edx;
        edx = t11;
        edi = t10;
    }
    else
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx));
        t9 = machine_edx;
        edx = t9;
        edi = t8 + 1u;
    }
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))) + (42), (uint16_t)(0xcu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t12 = CTkPersonaMainSubB_OnCalc_step_reset_thunk_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106218fcu))), edi, 0u, 0u, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t13 = machine_edx;
    *out_edx = t13;
    (CTkPersonaMainSubB_OnCalc_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), t12, &pnx_callee_edx), 0u);
    t14 = machine_edx;
    t15 = (XI_GLOBAL(uint32_t, 0x106636a0u));
    xi_st32(XI_PTR(unsigned char *, t15) + (48), (uint32_t)(0x10149650u));
    xi_st32(XI_PTR(unsigned char *, t15) + (56), (uint32_t)(edi));
    if ((XI_GLOBAL(uint32_t, 0x1057841cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057841cu));
        edx = t14;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057841cu));
        edx = t14;
        if (xi_ld8(self + (80)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (80));
        }
        else
        {
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t16 = (uint32_t)(uintptr_t)(CTkPersonaMainSubB_wraps_GetCurPos_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t17 = machine_edx;
            *out_edx = t17;
    t18 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx));
            t19 = machine_edx;
            t20 = (XI_GLOBAL(uint32_t, 0x1057841cu));
            xi_st32(XI_PTR(unsigned char *, t20) + (20), (uint32_t)(t18 + 1u));
            xi_st32(XI_PTR(unsigned char *, t20) + (24), (uint32_t)(t16));
            eax = t18 + 1u;
            edx = t19;
        }
    }
    *out_edx = edx;
    return;
}

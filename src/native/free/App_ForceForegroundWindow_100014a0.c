/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100014a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_ForceForegroundWindow_100014a0.h"

void App_ForceForegroundWindow(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
        t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293c4u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* user32.dll!GetForegroundWindow */
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (XI_GLOBAL(uint32_t, 0x103293c0u));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0u);   /* user32.dll!GetWindowThreadProcessId */
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        *out_edx = t7;
        t8 = pnx_gcall((uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(arg1), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
        *out_ecx = t9;
        *out_edx = t10;
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293bcu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t5), 1u);   /* user32.dll!AttachThreadInput */
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2000u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_ecx = t11;
        *out_edx = t12;
        t13 = (XI_GLOBAL(uint32_t, 0x103293b8u));
        t14 = pnx_gcall((uint32_t)(uintptr_t)(t13), 0x10u, 0u, 0u, 0u, 4u, 0x2000u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0u);   /* user32.dll!SystemParametersInfoA */
        t15 = (*out_ecx);
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2001u));
        *out_edx = t16;
        t17 = pnx_gcall((uint32_t)(uintptr_t)(t13), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t15), 0x2001u, 0u, 0u, 0u);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
        *out_edx = t19;
        t20 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293b4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));   /* user32.dll!SetForegroundWindow */
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2001u));
        *out_edx = t21;
        t22 = pnx_gcall((uint32_t)(uintptr_t)(t13), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0x2001u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293bcu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t5), 0u);   /* user32.dll!AttachThreadInput */
    }
    return;
}

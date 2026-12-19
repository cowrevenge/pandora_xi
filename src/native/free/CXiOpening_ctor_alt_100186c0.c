/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100186c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiOpening_ctor_alt_100186c0.h"
#include "CXiOpening_clear_state_10018ce0.h"
#include "CXiOpening_ctor_base_10018c50.h"
#include "GammaRamp_GetRGB_100170d0.h"
#include "GammaRamp_SetRGB_100170a0.h"
#include "OpeningSubtitle_Reset_10018b30.h"
#include "fn_10312090_10312090.h"
#include "load_screens_subtitles_menu_10018a50.h"

uint32_t CXiOpening_ctor_alt(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x10329fbcu));
    xi_st32(self + (288), (uint32_t)(0u));
    xi_st32(self + (292), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x10456d20u) = (uint32_t)(0u);
;
    xi_st32(self + (264), (uint32_t)(0u));
    xi_st32(self + (272), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2325)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((GammaRamp_GetRGB(XI_CAST(uint32_t *, eax + 0x1f4u), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x114u), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x118u), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x11cu)), 0u));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t2 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        (GammaRamp_SetRGB(XI_CAST(uint32_t *, t2 + 0x1f4u), 0x3f800000u, 0x3f800000u, 0x3f800000u), 0u);
        t3 = machine_edx;
        edx = t3;
    }
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    fn_10312090((uint32_t)(uintptr_t)(self + 4u), arg1, 0x103u, arg1, machine_edx, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), (uint32_t)(uintptr_t)(arg1)));
    t7 = machine_edx;
    if (t6 == 0u)
    {
        edx = t7;
        eax = 0u;
    }
    else
    {
        eax = t6;
        if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80u) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            if (edx == 2u) goto L_10018771;
            if (edx != 3u) goto L_10018776;
L_10018771: ;
            edx = 1u;
        }
L_10018776: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t8 = load_screens_subtitles_menu(XI_CAST(unsigned char *, eax), edx, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_edx);
        t9 = machine_edx;
        eax = t8;
        edx = t9;
    }
    xi_st32(self + (288), (uint32_t)(eax));
    if (eax != 0u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (OpeningSubtitle_Reset(eax), 0u);
        t10 = in_ecx;
        t11 = machine_edx;
        *out_edx = t11;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
        t12 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x3cu, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
        t13 = machine_edx;
        if (t12 == 0u)
        {
            edx = t13;
            eax = 0u;
        }
        else
        {
            eax = t12;
            edx = t13;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t14 = (CXiOpening_ctor_base(eax, edx, &pnx_callee_eax), 0u);
            t15 = machine_edx;
            eax = t14;
            edx = t15;
        }
        xi_st32(self + (292), (uint32_t)(eax));
        if (eax != 0u)
        {
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (CXiOpening_clear_state(XI_CAST(unsigned char *, eax), &pnx_callee_eax, &pnx_callee_ecx), 0u);
        }
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}

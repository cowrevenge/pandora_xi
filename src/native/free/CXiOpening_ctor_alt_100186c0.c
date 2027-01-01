/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100186c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiOpening_ctor_alt_100186c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CXiOpening_clear_state_10018ce0.h"
#include "CXiOpening_ctor_base_10018c50.h"
#include "GammaRamp_GetRGB_100170d0.h"
#include "GammaRamp_SetRGB_100170a0.h"
#include "OpeningSubtitle_Reset_10018b30.h"
#include "fn_10312090_10312090.h"
#include "load_screens_subtitles_menu_10018a50.h"

uint32_t CXiOpening_ctor_alt(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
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

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10329fbcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x10456d20u) = (uint32_t)(0u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x915u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        *out_eax = eax;
        t1 = GammaRamp_GetRGB(XI_CAST(uint32_t *, eax + 0x1f4u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x114u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x118u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x11cu));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t2 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        GammaRamp_SetRGB(XI_CAST(uint32_t *, t2 + 0x1f4u), 0x3f800000u, 0x3f800000u, 0x3f800000u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self) + 4u;
    *out_edx = edx;
    fn_10312090((uint32_t)(uintptr_t)(self) + 4u, arg1, 0x103u, arg1, (*out_edx), out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1)); pnx_callee_eax = (*out_eax); t6 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        edx = t7;
        eax = 0u;
    }
    else
    {
        eax = t6;
        if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) & 0x80u) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
            if (edx == 2u) goto L_10018771;
            if (edx != 3u) goto L_10018776;
L_10018771: ;
            edx = 1u;
        }
L_10018776: ;
        *out_edx = edx;
        t8 = load_screens_subtitles_menu(XI_CAST(unsigned char *, eax), edx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(eax));
    if (eax != 0u)
    {
        *out_edx = edx;
        OpeningSubtitle_Reset(eax);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); t12 = Allocator_Generic(0x3cu, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
        t13 = (*out_edx);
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
            { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; t14 = (CXiOpening_ctor_base(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u), (uint32_t)(eax));
        if (eax != 0u)
        {
            (CXiOpening_clear_state(XI_CAST(unsigned char *, eax), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
    }
    return (uint32_t)(uintptr_t)(self);
}

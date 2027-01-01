/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa9a0 */
#define XI_TYPED
#include "YkWndMapMain_YkWndMapMain_draw_map_101fa9a0.h"
#include "YkWndMapMain_CloseImage_101fab20.h"
#include "YkWndMapMain_OnDrawPrimitive_101fa9c0.h"
#include "menu_cnqframe_fn_101eebd0_101eebd0.h"

uint32_t YkWndMapMain_YkWndMapMain_draw_map(uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) menu_cnqframe_fn_101eebd0(0u, self, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, in_zf, (uint32_t)reg_ebx, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-8) YkWndMapMain_OnDrawPrimitive((struct o_101fa9c0_0 *)self, reg_ebp, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    {
        (XI_AT(0) YkWndMapMain_CloseImage((struct o_101faaf0_0 *)self, t4, out_edx));
        return 0u;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_YkWndMapMain_draw_map(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) YkWndMapMain_YkWndMapMain_draw_map((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

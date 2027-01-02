/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4920 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroEditOne_OnActive_101a4920.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "FsMacroEditOne_refresh_lines_101a47e0.h"

uintptr_t FsMacroEditOne_OnActive(struct o_101a4920_0 *self, uint32_t arg1, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((uint8_t)arg1) != 1u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        {
            pnx_callee_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
            t1 = (FsMacroEditOne_get_active_modifier_key((struct o_101a4480_0 *)(*(struct o_101a4d70_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_edx);
        t3 = (((uint32_t)t1 & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)t1)))) + 1u;
        *out_edx = t2;
        t4 = (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0u, 0u, in_df, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, t3, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = ((XI_AT(-8) FsMacroEditOne_refresh_lines((struct o_101a47e0_0 *)self, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_OnActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a14) FsMacroEditOne_OnActive((struct o_101a4920_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15))))

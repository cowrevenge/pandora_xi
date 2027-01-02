/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a100 */
#define XI_TYPED
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "KaHelpMes_SetDispBuffer_10221680.h"
#include "TargetMenu_SetText_10150ce0.h"

void TargetMenu_ResetHelpAndTitle(struct o_1013a100_0 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (self->f_18 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_18;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 3u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t2 = (*out_edx);
        *out_edx = t2;
        {
            reg_ecx = g_105781f8;
            (XI_AT(-16) CTkHelp_SetHelpString((*out_eax), 0u, 3u, &reg_ecx, out_edx));
        }
        t3 = (*out_edx);
        *out_eax = g_1057847c;
        *out_edx = t3;
        t4 = g_1057847c;
        {
            pnx_callee_eax = (*out_eax);
            t5 = ((XI_AT(-8) KaHelpMes_SetDispBuffer(0u, t4 + 0xa4u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, (struct x_menu_conf1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t6 = (*out_edx);
        *out_edx = t6;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-8) KaHelpMes_SetDispBuffer(0u, g_105781f8 + 0x20u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, (struct x_menu_conf1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_edx);
        self->f_18 = (uint8_t)0u;
        edx = t7;
    }
    self->f_c = 0x5au;
    self->f_10 = 0u;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ResetHelpAndTitle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) TargetMenu_ResetHelpAndTitle((struct o_1013a100_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))

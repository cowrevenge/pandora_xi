/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e410 */
#define XI_TYPED
#include "CTkItemInfo_OpenInfo_1013e410.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void CTkItemInfo_OpenInfo(struct o_1013e3b0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    self->f_27 = (uint8_t)((uint8_t)arg1);
    self->f_370 = (uint8_t)0u;
    self->f_371 = (uint8_t)0u;
    CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)self, arg5, arg2, arg3, arg4, arg3, (*out_edx), &pnx_callee_eax);
    self->f_378 = arg6;
    t1 = self->f_0;
    self->f_37c = arg7;
    *out_eax = arg7;
    *out_edx = t1;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_100224d0_v1167 *)t1)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)1u, (uintptr_t)0u);
    t3 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, t2, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_OpenInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) CTkItemInfo_OpenInfo((struct o_1013e3b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))

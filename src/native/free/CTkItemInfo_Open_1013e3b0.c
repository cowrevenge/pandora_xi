/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e3b0 */
#define XI_TYPED
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t CTkItemInfo_Open(struct o_1013e3b0_0 *self, uint32_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t t4;
    self->f_27 = (uint8_t)((uint8_t)arg1);
    self->f_370 = (uint8_t)((uint8_t)arg3);
    self->f_371 = (uint8_t)((uint8_t)arg4);
    if (((uint8_t)arg2) != 0u)
    {
        (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    self->f_378 = 0u;
    self->f_37c = 0u;
    *out_eax = 0u;
    *out_edx = self->f_0;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_100224d0_v1167 *)t1)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)1u, (uintptr_t)0u);
    t3 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, t2, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) CTkItemInfo_Open((struct o_1013e3b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

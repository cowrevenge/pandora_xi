/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f340 */
#define XI_TYPED
#include "CTkLoot_OnKeyDown_inner_step_1013f340.h"
#include "CTkLoot_CTkLoot_wraps_CloseDrawMenu_1013f130.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t CTkLoot_OnKeyDown_inner_step(struct o_1013f340_0 *self, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edx, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_10001520_v178 *t3;
    uint32_t t4;
    *out_edx = in_edx;
    (XI_AT(-16) CTkLoot_CTkLoot_wraps_CloseDrawMenu((struct o_1013f130_0 *)g_10578214, reg_eax, out_edx));
    t1 = (*out_edx);
    t2 = (uint16_t)((uint32_t)arg_0x4);
    t3 = ((struct o_10001520_v178 *)arg_0xc);
    arg_0xc = 0u;
    esi = (uintptr_t)t3;
    edi = (uintptr_t)(&self->p_1c);
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t4 = (uint16_t)arg_0x8;
    self->f_14 = (uint32_t)((uint32_t)((int16_t)t2));
    self->f_18 = (uint32_t)((uint32_t)((int16_t)t4));
    arg_0x8 = 1u;
    arg_0x4 = (uintptr_t)(&g_1036ff54);
    *out_edx = t1;
    {
        pnx_callee_eax = (uint32_t)((int16_t)t2);
        *out_edx = t1;
        reg_eax = (XI_AT(0) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, arg_0x4, arg_0x8, arg_0xc, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_OnKeyDown_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkLoot_OnKeyDown_inner_step((struct o_1013f340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178ac0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KO_fn_10178ac0_10178ac0.h"
#include "ZoneMap_FreeSlot_1017b110.h"
#include "ZoneMap_UnlinkSlotCells_101679a0.h"

uint32_t KO_fn_10178ac0(struct o_10178ac0_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10177d00_t3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x6c, 0xd8) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240))) == 0)
    {
        eax = (uintptr_t)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240)));
        edx = in_edx;
    }
    else
    {
        t1 = (struct o_10177d00_t3 *)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)arg1)) * XI_BY(120, 240)));
        *out_eax = (uintptr_t)t1;
        *out_edx = in_edx;
        t2 = (XI_AT(-16) ZoneMap_UnlinkSlotCells(0u, (struct o_101679a0_1 *)(&self->a_14[22].f_4_4), (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, (*out_eax), (struct o_101679a0_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)t1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_eax = eax;
    t4 = (XI_AT(-16) ZoneMap_FreeSlot((struct o_1017b110_0 *)self, arg1, 0u, 0u, 0u, reg_ebp, reg_ebx, edx, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    self->a_14[3].f_c_4 = 0u;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_10178ac0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) KO_fn_10178ac0((struct o_10178ac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101819e0 */
#define XI_TYPED
#include "KO_GetCrossedPosition_101819e0.h"
#include "KO_CharaCollision_1016e7e0.h"

uint32_t KO_GetCrossedPosition(struct o_10177cd0_1 *self, struct o_10056390_t3 *arg1, struct o_10056390_t3 *arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = (uintptr_t)arg2;
    t1 = (XI_AT(-16) KO_CharaCollision(0u, (void *)(&self->p_178), arg3, (uintptr_t)arg1, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, (void *)reg_ebx, reg_edi, (struct o_10056390_t3 *)reg_esi, (uintptr_t)arg1, (uintptr_t)arg2, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return (uint8_t)t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_GetCrossedPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) KO_GetCrossedPosition((struct o_10177cd0_1 *)(uintptr_t)(a0), (struct o_10056390_t3 *)(uintptr_t)(a1), (struct o_10056390_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))

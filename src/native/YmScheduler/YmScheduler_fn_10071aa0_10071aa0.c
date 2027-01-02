/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071aa0 */
#define XI_TYPED
#include "YmScheduler_fn_10071aa0_10071aa0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmScheduler_dtor_10071de0.h"

uintptr_t YmScheduler_fn_10071aa0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t result, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t reg_edx = 0u;
    uintptr_t in_eax = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in_edx = 0u;
    uintptr_t v_eax;
    uint32_t v_ecx;
    uintptr_t v_edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    reg_edx = in_edx;
    t1 = (XI_AT(-8) YmScheduler_dtor((struct o_10071de0_0 *)self, in_eax, reg_edx, &reg_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = reg_edx;
    v_eax = t1;
    v_ecx = t2;
    v_edx = t3;
    if (arg_0x4 & 1u)
    {
        reg_edx = v_edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, self, &reg_edx);
        t4 = reg_edx;
        v_edx = t4;
    }
    *out_esi = in_esi;
    reg_edx = v_edx;
    return self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_10071aa0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YmScheduler_fn_10071aa0((a0), (a1), (a2), (a3), (a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))

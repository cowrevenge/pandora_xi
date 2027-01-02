/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103159ff */
#define XI_TYPED
#include "type_info_dtor_103159ff.h"
#include "fn_10312eed_10312eed.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

void type_info_dtor(struct o_10005130_v363 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    self->f_0 = (uintptr_t)c_1034a1f8;
    t1 = (uint32_t)(XI_AT(-12) free_lock_1031d016(0u, (void *)self, 0x1bu, in_ebp, in_ebx, in_edi, in_edx, esi, in_edi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    if (self->f_4 == 0u)
    {
        eax = t1;
        ecx = 0x1bu;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = self->f_4;
        *out_eax = eax;
        t3 = (uint32_t)(XI_AT(-12) fn_10312eed((void *)(intptr_t)0x1bu, esi, 0u, 0u, 0u, edx, esi, 0, out_eax, &pnx_callee_ecx, out_edx));
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = esi;
        edx = t4;
    }
    free_unlock_1031d077(0x1bu, out_eax, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define type_info_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) type_info_dtor((struct o_10005130_v363 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100745f0 */
#define XI_TYPED
#include "YmScheduler_dtor_thunk_100745f0.h"
#include "YmScheduler_deleting_dtor_a_10071c60.h"

uintptr_t YmScheduler_dtor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) YmScheduler_deleting_dtor_a((struct o_10041af0_v6 *)(((void *)((unsigned char *)self - XI_BY(48, 96)))), arg_0x4, in_eax, in_edx, &pnx_callee_eax, out_ecx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_dtor_thunk(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) YmScheduler_dtor_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4))))

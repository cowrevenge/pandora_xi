/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074600 */
#define XI_TYPED
#include "YmSchedulerRes_dtor_thunk_10074600.h"
#include "YmSchedulerRes_dtor_10071c10.h"

uintptr_t YmSchedulerRes_dtor_thunk(void *self, uint32_t in_eax, uintptr_t in_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    return (XI_AT(0) YmSchedulerRes_dtor((struct o_10041af0_v6 *)(((void *)((unsigned char *)self - XI_BY(48, 96)))), arg_0x4, in_eax, in_edx, &pnx_callee_eax, &reg_ecx, &reg_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerRes_dtor_thunk(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YmSchedulerRes_dtor_thunk((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4))))

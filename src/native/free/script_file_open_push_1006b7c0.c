/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b7c0 */
#define XI_TYPED
#include "script_file_open_push_1006b7c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_1031201e_1031201e.h"
#include "operator_delete_10311bf0.h"
#include "script_file_close_and_free_1006b820.h"

uint32_t script_file_open_push(struct o_1006b7c0_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    *out_eax = ((XI_AT(-8) script_file_close_and_free((struct o_1006b820_0 *)self, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_8 = arg3;
    *out_eax = arg3;
    *out_ecx = t1;
    *out_edx = t2;
    t3 = (XI_AT(-12) Allocator_Generic(XI_ROOM(arg3), out_eax, out_ecx, out_edx));
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    self->f_4 = t3;
    if (arg2 == 1u)
    {
        eax = (uintptr_t)(&g_1035405c);
        ecx = t4;
        edx = t5;
    }
    else
    {
        ecx = t4;
        edx = t5;
        eax = (uintptr_t)(&g_10354058);
    }
    *out_eax = arg1;
    *out_edx = (uint32_t)edx;
    t6 = ((XI_AT(-16) fn_1031201e(arg1, eax, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t7 = (*out_edx);
    self->f_0 = t6;
    if (t6 != 0u)
    {
        eax = t6;
    }
    else
    {
        eax = t6;
        edx = t7;
        t8 = self->f_4;
        *out_eax = (XI_AT(-12) operator_delete(t8, out_eax, out_ecx));
        eax = 0u;
    }
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_file_open_push(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) script_file_open_push((struct o_1006b7c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

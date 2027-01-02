/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032744f */
#define XI_TYPED
#include "exception_scalar_deleting_dtor_1032744f.h"
#include "exception_dtor_10327511.h"
#include "operator_delete_10311bf0.h"

uintptr_t exception_scalar_deleting_dtor(void *self, uint32_t flags, uint32_t eax, uint32_t ecx, uint32_t entry_esi, uint32_t esi, uint32_t arg_0x4, uintptr_t *out_esi, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t v_eax;
    uint32_t v_ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    {
        reg_edx = in_edx;
        t1 = (XI_AT(-8) exception_dtor((struct o_100c31f0_0 *)self, (uintptr_t)self, &pnx_callee_eax, &reg_ecx, &reg_edx));
    }
    t2 = (uint32_t)reg_ecx;
    t3 = (uint32_t)reg_edx;
    v_eax = t1;
    v_ecx = t2;
    edx = t3;
    if (flags & 1u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, &reg_ecx));
        t4 = (uint32_t)reg_edx;
        edx = t4;
    }
    *out_esi = entry_esi;
    reg_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define exception_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) exception_scalar_deleting_dtor((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (a9))))

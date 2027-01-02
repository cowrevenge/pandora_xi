/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102124c0 */
#define XI_TYPED
#include "YkBufferSubA_deleting_dtor_102124c0.h"
#include "YkBuffer_dtor_10211e80.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkBufferSubA_deleting_dtor(struct o_102124c0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_100057d0_t3 *t1;
    struct o_100057d0_v234 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = self->f_24;
    self->f_0 = (uintptr_t)c_1033bcbc;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)t1;
        *out_eax = (uintptr_t)((struct o_100057d0_t3 *)ecx)->f_0;
        *out_edx = in_edx;
        t2 = ((struct o_100057d0_t3 *)ecx)->f_0;
        t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t4 = (uint32_t)(*out_edx);
        self->f_24 = 0;
        eax = t3;
        edx = t4;
    }
    self->f_0 = (uintptr_t)c_1033bcc8;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-8) YkBuffer_dtor((struct o_10211e80_0 *)(&self->f_4), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        t5 = 0u;
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = edx;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t8 = (uint32_t)(*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBufferSubA_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkBufferSubA_deleting_dtor((struct o_102124c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

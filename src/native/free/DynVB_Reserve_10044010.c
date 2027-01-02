/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044010 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DynVB_Reserve_10044010.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

uintptr_t DynVB_Reserve(struct o_10044010_0 *self, uintptr_t arg1, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    struct o_10044010_0 *ecx;
    struct o_10044010_v13 *edx;
    uintptr_t t1;
    struct o_10044010_0 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = reg_eax;
        t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = ((struct o_10044010_0 *)(*out_ecx));
    eax = t1;
    ecx = t2;
    if ((*(uintptr_t *)((unsigned char *)ecx + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(32, 64))) != 0)
    {
        edx = (struct o_10044010_v13 *)(((unsigned char *)ecx + ((int32_t)((uint32_t)eax)) * XI_BY(32, 64)));
        t3 = ecx->a_20[(int32_t)((uint32_t)eax)].f_0 * (uint32_t)arg1;
        edx->a_4[0].f_c = t3;
        t4 = edx->a_4[0].f_4;
        edx->a_4[0].f_8 = t4;
        edx->a_4[0].f_10 = 0u;
        if (((int32_t)((uint32_t)arg1 + edx->a_4[0].f_4)) > ((int32_t)edx->a_4[0].f_18))
        {
            edx->a_4[0].f_8 = 0u;
            edx->a_4[0].f_10 = 0x2000u;
        }
        t5 = (uint32_t)arg1 + edx->a_4[0].f_8;
        edx->a_4[0].f_4 = t5;
        eax = arg1;
    }
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVB_Reserve(a0, a1, a2, a3) ((uint32_t)(uintptr_t)DynVB_Reserve((struct o_10044010_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))

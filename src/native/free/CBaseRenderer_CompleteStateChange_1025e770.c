/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e770 */
#define XI_TYPED
#include "CBaseRenderer_CompleteStateChange_1025e770.h"

uint32_t CBaseRenderer_CompleteStateChange(struct o_1025e770_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1005e540_0 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (self->f_78->f_18 != 0)
    {
        eax = (uintptr_t)self->f_78;
        ecx = (uintptr_t)self->f_78->f_18;
        goto L_1025e78d;
    }
    eax = (uintptr_t)self->f_78;
    t1 = self->f_5c;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)t1);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return 0u;
L_1025e78d:;
    if (self->f_70 != 1u)
    {
        goto L_1025e7a3;
    }
    t3 = self->f_5c;
    *out_edx = t3;
    XI_CALL_AT(-4, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t3);
    t4 = (*out_edx);
    *out_edx = t4;
    return 0u;
L_1025e7a3:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t5 = self->f_0;
    t6 = XI_CALL_AT(-4, (uintptr_t)t5->f_a0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (t6 != 1u)
    {
        eax = t6;
        ecx = t7;
        goto L_1025e7ca;
    }
    ecx = t7;
    edx = t8;
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_1025e7ca;
    }
    t9 = self->f_5c;
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)t9);
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    return 0u;
L_1025e7ca:;
    t11 = self->f_5c;
    *out_edx = t11;
    XI_CALL_AT(-4, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)ecx), (uintptr_t)t11);
    t12 = (*out_edx);
    *out_edx = t12;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_CompleteStateChange(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CBaseRenderer_CompleteStateChange((struct o_1025e770_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

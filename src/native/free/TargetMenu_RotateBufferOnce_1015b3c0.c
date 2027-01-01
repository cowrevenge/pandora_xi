/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b3c0 */
#define XI_TYPED
#include "TargetMenu_RotateBufferOnce_1015b3c0.h"

/* not converted yet: TargetMenu_FindRange */
#ifdef XI_JUDGE32
#include "TargetMenu_FindRange_10159eb0.h"
#define TargetMenu_FindRange(a0, a1, a2) ((uintptr_t)(uint32_t)(TargetMenu_FindRange)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t TargetMenu_FindRange(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: PolCallBack */
#ifdef XI_JUDGE32
#include "PolCallBack_1015d7f0.h"
#define PolCallBack(a0, a1, a2, a3) (PolCallBack)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void PolCallBack(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void TargetMenu_RotateBufferOnce(struct o_1015b3c0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1015b3c0_v9 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1015b3c0_v9 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_15a8 != 0u)
    {
        edx = in_edx;
    }
    else
    {
        PolCallBack((uintptr_t)(&self->p_b0), (uintptr_t)(&self->p_b0), in_edx, out_edx);
        t1 = 0u;
        t2 = (*out_edx);
        t3 = self->f_14b0;
        *out_ecx = t3;
        *out_edx = t2;
        t4 = ((struct o_1015b3c0_v9 *)TargetMenu_FindRange(t3, (*out_edx), out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            edx = t6;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            *out_eax = (uintptr_t)eax;
            *out_edx = edx;
            t7 = XI_CALL_AT(-4, (uintptr_t)eax->f_10_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)self);
            t8 = (*out_edx);
            XI_CALL_AT(-4, (uintptr_t)c_1015b410, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)t8, 0u);
            t9 = (*out_edx);
            self->f_15a8 = (uint8_t)1u;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}

#undef TargetMenu_FindRange
#undef PolCallBack

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_RotateBufferOnce(a0, a1, a2, a3, a4, a5) (XI_SP(a2) TargetMenu_RotateBufferOnce((struct o_1015b3c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

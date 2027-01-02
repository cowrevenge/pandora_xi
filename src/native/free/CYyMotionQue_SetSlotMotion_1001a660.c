/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a660 */
#define XI_TYPED
#include "CYyMotionQue_SetSlotMotion_1001a660.h"
#include "CYyMotionQue_AppendSync_1001acb0.h"
#include "XiActor_GetMotStop_10084620.h"

void CYyMotionQue_SetSlotMotion(struct o_1001a660_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, uintptr_t arg10, struct o_1001a660_8 *arg1, uintptr_t arg2, struct o_1001a660_10 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_1001a660_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = (XiActor_GetMotStop((struct o_1001b1f0_1 *)arg1, out_eax), (uint32_t)(*out_eax));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        goto L_1001a682;
    }
    edx = t2;
    *out_eax = (uintptr_t)arg1->f_0;
    t3 = arg1->f_0;
    t4 = XI_CALL_AT(-12, (uintptr_t)t3->f_200, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    if (((uint8_t)t4) == 0u)
    {
        goto L_1001a6d5;
    }
L_1001a682:;
    if (((int32_t)arg8) >= 0)
    {
        if (((int32_t)arg8) < 7)
        {
            *out_eax = (uint32_t)arg8 * 5u;
            t5 = (XI_AT(-48) CYyMotionQue_AppendSync(&self->a_0[(int32_t)((uint32_t)arg8)], arg5, arg6, arg7, arg9, arg10, arg2, arg3, arg4, 0u, 0u, out_edx));
            if (arg8 == 0)
            {
                eax = t5;
                if (arg1 != 0)
                {
                    XI_CALL_AT(-12, (uintptr_t)arg1->f_0->f_1fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg8);
                }
            }
        }
    }
L_1001a6d5:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_SetSlotMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) CYyMotionQue_SetSlotMotion((struct o_1001a660_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1001a660_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1001a660_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))

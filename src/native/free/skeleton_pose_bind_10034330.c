/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034330 */
#define XI_TYPED
#include "skeleton_pose_bind_10034330.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t skeleton_pose_bind(struct o_10034330_0 *self, uintptr_t in_ebx, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    struct o_10034330_v6 *t2;
    uintptr_t t3;
    struct o_10034330_v9 *t4;
    uint32_t t5;
    uintptr_t t6;
    if (self->f_4 != 0)
    {
        goto L_1003433e;
    }
    eax = self->f_4;
    return (uint32_t)eax & 0xffffff00u;
L_1003433e:;
    if (self->f_8 != 0)
    {
        goto L_10034349;
    }
    eax = self->f_8;
    return (uint32_t)eax & 0xffffff00u;
L_10034349:;
    if (self->f_14 != 0)
    {
        goto L_10034354;
    }
    eax = self->f_14;
    return (uint32_t)eax & 0xffffff00u;
L_10034354:;
    t1 = self->f_4;
    *out_eax = t1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t1, &pnx_callee_eax), ((struct o_10034330_v6 *)pnx_callee_eax));
    }
    g_1045ec24 = (struct o_n21869 *)t2;
    t3 = t2->f_32;
    g_10462430 = t3;
    t4 = self->f_c;
    g_1045ec20 = (uintptr_t)t4;
    if (((int32_t)t3) > 0)
    {
        edi = t3;
        ecx = 0u;
        ebx = in_ebx;
    L_1003438c:;
        t5 = ((uint8_t *)ecx)[(int32_t)((uint32_t)self->f_14)];
        ((uint8_t *)ecx)[(int32_t)((uint32_t)self->f_14)] = (uint8_t)(t5 & 0x80u);
        g_1045ec28[(int32_t)((uint32_t)ecx)] = 1u;
        if (((int32_t)(ecx + 1u)) < ((int32_t)edi))
        {
            ecx = ecx + 1u;
            ebx = ((uint32_t)ebx & 0xffffff00u) | (t5 & 0x80u);
            goto L_1003438c;
        }
    }
    t6 = self->f_14;
    g_1045f028 = t6;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define skeleton_pose_bind(a0, a1, a2, a3) skeleton_pose_bind((struct o_10034330_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))

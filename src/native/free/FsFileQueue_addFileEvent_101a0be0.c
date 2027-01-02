/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0be0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsFileQueue_addFileEvent_101a0be0.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_addFileEvent(struct o_101a0be0_0 *self, struct o_101a0be0_1 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    struct o_101a0be0_v20 *eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_100141c0_0 *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t3;
    struct o_101a0be0_v5 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    Event_Wait((struct o_1001af60_v5 *)self->f_1c, 0xffffffffu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    if (((int32_t)(self->f_c + 1u)) >= ((int32_t)self->f_8))
    {
        edx = t1;
        goto L_101a0cae;
    }
    t2 = arg1->a_0[0].f_4;
    t3 = self->f_14;
    t4 = self->f_4;
    *(uint32_t *)((unsigned char *)t4 + 4 + ((int32_t)t3) * 292) = t2;
    eax = (struct o_101a0be0_v20 *)(((unsigned char *)t4 + ((int32_t)t3) * 292));
    ecx = (uintptr_t)(&arg1->a_0[0].p_8);
    edx = t3 * 0x49u;
    ebx = (uint32_t)(((uintptr_t)(((unsigned char *)t4 + 8 + ((int32_t)t3) * 292)) - (uintptr_t)(&arg1->a_0[0].p_8)) / XI_BY(1, 324) * XI_BY(1, 292));
L_101a0c1f:;
    t5 = *((uint8_t *)ecx);
    ((uint8_t *)ecx)[(int32_t)ebx] = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (((uint32_t)edx) & 0xffffff00u) | t5;
        goto L_101a0c1f;
    }
    t6 = (uint32_t)arg1->a_0[0].f_108;
    eax->f_108 = t6;
    t7 = (uint32_t)arg1->a_0[0].f_10c;
    eax->f_10c = t7;
    t8 = (uint32_t)arg1->a_0[0].f_110;
    eax->f_110 = t8;
    t9 = (uint32_t)arg1->a_0[0].f_114;
    eax->f_114 = t9;
    t10 = (uint32_t)arg1->a_0[0].f_118;
    eax->f_118 = t10;
    t11 = (uint32_t)arg1->a_0[0].f_11c;
    eax->f_11c = t11;
    t12 = (uint32_t)arg1->a_0[0].f_120;
    eax->f_120 = t12;
    t13 = self->f_14 + 1u;
    t14 = self->f_8;
    self->f_14 = t13;
    if (((int32_t)t13) < ((int32_t)t14))
    {
        edx = t13;
    }
    else
    {
        edx = t13;
        self->f_14 = 0u;
    }
    t15 = self->f_c + 1u;
    t16 = self->f_1c;
    self->f_c = t15;
    TextInputFiles_ReleaseSemaphoreAt4((struct o_1001af60_v5 *)t16, reg_eax);
    t17 = (*out_edx);
    *out_edx = t17;
    return 1u;
L_101a0cae:;
    t18 = TextInputFiles_ReleaseSemaphoreAt4((struct o_1001af60_v5 *)self->f_1c, reg_eax);
    t19 = (*out_edx);
    *out_edx = t19;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_addFileEvent(a0, a1, a2, a3, a4) FsFileQueue_addFileEvent((struct o_101a0be0_0 *)(uintptr_t)(a0), (struct o_101a0be0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))

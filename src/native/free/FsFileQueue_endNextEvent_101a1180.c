/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1180 */
#define XI_TYPED
#include "FsFileQueue_endNextEvent_101a1180.h"

/* not converted yet: TextInputFiles_ReleaseSemaphoreAt4 */
#ifdef XI_JUDGE32
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"
#define TextInputFiles_ReleaseSemaphoreAt4(a0, a1) ((uintptr_t)(uint32_t)(TextInputFiles_ReleaseSemaphoreAt4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t TextInputFiles_ReleaseSemaphoreAt4(uintptr_t, uintptr_t);
#endif
/* not converted yet: Event_Wait */
#ifdef XI_JUDGE32
#include "Event_Wait_101b9550.h"
#define Event_Wait(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(Event_Wait)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t Event_Wait(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t FsFileQueue_endNextEvent(struct o_101a1180_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_101a1180_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_101a0950_1 *t8;
    uint32_t t9;
    Event_Wait((uintptr_t)self->f_1c, 0xffffffffu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    if (((int32_t)self->f_c) <= 0)
    {
        edx = t1;
        goto L_101a1201;
    }
    edx = t1;
    if (self->f_18 == 0u)
    {
        goto L_101a1201;
    }
    t2 = self->f_10;
    self->f_18 = (uint8_t)0u;
    t3 = self->f_4;
    t3->a_4[(int32_t)t2].f_0 = 0u;
    t3->a_4[(int32_t)t2].f_104 = 0u;
    t3->a_4[(int32_t)t2].f_108 = 0u;
    t3->a_4[(int32_t)t2].f_10c = 0u;
    t3->a_4[(int32_t)t2].f_110 = 0u;
    t3->a_4[(int32_t)t2].f_114 = 0u;
    t3->a_4[(int32_t)t2].f_118 = 0u;
    t3->a_4[(int32_t)t2].f_11c = 0u;
    t4 = self->f_10 + 1u;
    t5 = self->f_8;
    t6 = self->f_10;
    self->f_10 = t4;
    if (((int32_t)(t6 + 1u)) < ((int32_t)t5))
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        self->f_10 = 0u;
    }
    t7 = self->f_c - 1u;
    t8 = self->f_1c;
    self->f_c = t7;
    ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)t8, 0u));
    return 1u;
L_101a1201:;
    t9 = ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)self->f_1c, 0u));
    return 0xffffffffu;
    return 0u;
}

#undef TextInputFiles_ReleaseSemaphoreAt4
#undef Event_Wait

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_endNextEvent(a0, a1, a2, a3) FsFileQueue_endNextEvent((struct o_101a1180_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))

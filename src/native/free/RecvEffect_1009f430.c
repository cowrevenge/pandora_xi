/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f430 */
#define XI_TYPED
#include "RecvEffect_1009f430.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void RecvEffect(struct o_1009f430_0 *self, uint32_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1000d400_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10084a80_v2 *t8;
    uintptr_t t9;
    self->f_15b_1 = (uint8_t)((uint8_t)arg3);
    t1 = self->a_0[9].f_8_4;
    self->f_158_2 = (uint16_t)((uint16_t)arg2);
    self->f_15a_1 = (uint8_t)0u;
    self->f_154 = arg1;
    self->f_152_2 = (uint16_t)((uint16_t)arg4);
    self->a_0[9].f_8_4 = (uint32_t)((uint32_t)t1 | 0x10000000u);
    *out_ecx = (uintptr_t)self;
    *out_edx = (uint32_t)t1 | 0x10000000u;
    t2 = gcZoneCharID(out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        ecx = t3;
        edx = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = ((struct o_1000d400_0 *)gcZoneCharID(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (arg1 == t5->f_4)
        {
            eax = (uintptr_t)t5;
            ecx = t6;
            edx = t7;
            *out_edx = edx;
            t8 = ((struct o_10084a80_v2 *)menu_fulllog_fn_101cc4f0());
            t9 = (*out_edx);
            if (t8 != 0)
            {
                eax = (uintptr_t)t8;
                edx = t9;
                if ((((struct o_10084a80_v2 *)eax)->f_120 >> 9u) & 1u)
                {
                    XI_CALL_AT(-4, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)((struct o_10084a80_v2 *)eax), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)0u);
                }
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvEffect(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) RecvEffect((struct o_1009f430_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100037d0 */
#define XI_TYPED
#include "debug_report_error_100037d0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "fn_10312090_10312090.h"

void debug_report_error(struct o_100037d0_0 *self, uintptr_t arg6, uint32_t arg7, struct o_100037d0_3 *arg1, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d3;
    double d4;
    double d7;
    uint32_t eax;
    struct o_100037d0_v4 *ecx;
    uint32_t t2;
    uint32_t t5;
    struct o_100037d0_v14 *t6;
    struct o_100037d0_v16 *t8;
    if (self->f_c == 0)
    {
        goto L_10003889;
    }
    ecx = self->f_c;
    if (arg1->f_0 <= 0x900u)
    {
        eax = arg1->f_0;
        goto L_10003809;
    }
    eax = arg1->f_0;
    ErrorReport_NoOpVarargsA();
    return;
L_10003809:;
    d1 = (double)arg_0x8;
    *(uint32_t *)((unsigned char *)ecx + ((int32_t)eax) * 8) = eax;
    t2 = (uint32_t)arg1->f_4;
    *(uint32_t *)((unsigned char *)(self->f_c) + 4 + ((int32_t)(arg1->f_0)) * 8) = t2;
    *(float *)((unsigned char *)(self->f_10) + ((int32_t)(arg1->f_0)) * 16) = (float)((float)d1);
    d3 = (double)arg_0xc;
    *(float *)((unsigned char *)(self->f_10) + 4 + ((int32_t)(arg1->f_0)) * 16) = (float)((float)d3);
    d4 = (double)arg_0x10;
    *(float *)((unsigned char *)(self->f_10) + 8 + ((int32_t)(arg1->f_0)) * 16) = (float)((float)d4);
    t5 = arg1->f_0;
    t6 = self->f_10;
    d7 = (double)arg_0x14;
    *(float *)((unsigned char *)t6 + 12 + ((int32_t)t5) * 16) = (float)((float)d7);
    t8 = (struct o_100037d0_v16 *)XI_NARROW((arg1->f_0 << 0xau) + (uint32_t)self->f_14);
    fn_10312090((struct o_10001520_v178 *)t8, arg6, 0x400u, t5 << 4u, (*out_edx), out_edx);
    t8->f_3ff = (uint8_t)0u;
    self->f_18[(int32_t)(arg1->f_0)] = arg7;
L_10003889:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define debug_report_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) debug_report_error((struct o_100037d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100037d0_3 *)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))

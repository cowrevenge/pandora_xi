/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055300 */
#define XI_TYPED
#include "OtLink_Init_10055300.h"
#include "Mem_AllocObject_10028640.h"
#include "OtLink_RelinkEntries_100554b0.h"

uintptr_t OtLink_Init(struct o_10055300_0 *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    double d11;
    double d14;
    double d4;
    double d7;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t5;
    uint32_t t6;
    struct o_10055300_v17 *t8;
    uint32_t t9;
    t1 = arg_0x4;
    t2 = (uint32_t)arg_0x8;
    t3 = arg_0xc;
    d4 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) - ((double)xi_as_f32((uint32_t)arg_0x8)));
    self->f_8 = t1;
    arg_0xc = xi_as_u32((float)((float)d4));
    arg_0x4 = (uint32_t)t1 + 1u;
    self->f_c = t2;
    t5 = ((uint32_t)t1 * 0x20u) + 0x20u;
    t6 = (uint32_t)arg_0x4;
    self->f_10 = t3;
    d7 = xi_fr(pnx_fcw, ((double)((int32_t)t6)) / ((double)xi_as_f32((uint32_t)arg_0xc)));
    self->f_14 = (float)((float)d7);
    t8 = ((struct o_10055300_v17 *)(XI_AT(-16) Mem_AllocObject(t2, t5, 4u, t3, &reg_ecx, out_edx)));
    t9 = (uint32_t)(*out_edx);
    self->f_4 = (struct o_n21911 *)t8;
    OtLink_RelinkEntries((struct o_100554b0_0 *)self);
    t10 = self->f_8;
    arg_0x8 = t10;
    d11 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) / ((double)((int32_t)arg_0x8)));
    arg_0xc = 0u;
    arg_0x8 = xi_as_u32((float)((float)d11));
    if (((int32_t)t10) < 0)
    {
        eax = t10;
    }
    else
    {
        eax = 0u;
        ecx = 0u;
    L_10055371:;
        t12 = (uintptr_t)self->f_4;
        t13 = (uint32_t)arg_0xc;
        arg_0xc = ecx + 1u;
        d14 = xi_fr(pnx_fcw, ((double)((int32_t)t13)) * ((double)xi_as_f32((uint32_t)arg_0x8)));
        *(float *)(eax + t12) = (float)((float)d14);
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_4) + 8 + ((int32_t)((uint32_t)eax)))) = (uint32_t)(uintptr_t)c_100554a0;
        if (((int32_t)(ecx + 1u)) <= ((int32_t)self->f_8))
        {
            eax = (uint32_t)eax + 0x20u;
            ecx = ecx + 1u;
            goto L_10055371;
        }
        eax = (uint32_t)eax + 0x20u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OtLink_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a1) OtLink_Init((struct o_10055300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))))

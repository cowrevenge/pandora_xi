/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100631b0 */
#define XI_TYPED
#include "PathDriveActorTask_do_AllocObject_100631b0.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t PathDriveActorTask_do_AllocObject(struct o_100631b0_0 *self, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d13;
    double d14;
    double d15;
    double d16;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    struct x_YmKeyFrame *t10;
    struct o_100631b0_v31 *t11;
    uint32_t t12;
    struct o_100631b0_v31 *t17;
    uintptr_t t2;
    struct x_YmKeyFrame *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_10023290_v4 *t8;
    uintptr_t t9;
    if (self->f_4 == 0)
    {
        eax = (uintptr_t)self->f_4;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_4;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        YmFreeMem_prefixed((void *)((struct o_100631b0_0 *)(*out_ecx)), (*out_edx), eax);
        t1 = (uintptr_t)((struct o_100631b0_0 *)(*out_ecx));
        t2 = (*out_edx);
        t3 = self->f_8;
        *out_eax = (uintptr_t)t3;
        *out_edx = t2;
        t4 = YmFreeMem_prefixed((void *)((struct o_100631b0_0 *)(*out_ecx)), (*out_edx), (uintptr_t)t3);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    t6 = arg_0x8 * 8u;
    t7 = arg_0x8;
    t8 = ((struct o_10023290_v4 *)(XI_AT(-40) Mem_AllocObject(t6, t6, 4u, edx, out_ecx, out_edx)));
    t9 = (*out_ecx);
    self->f_4 = (struct o_100631b0_v31 *)t8;
    t10 = ((struct x_YmKeyFrame *)(XI_AT(-48) Mem_AllocObject(t9, t7 << 6u, 4u, t7 << 6u, out_ecx, out_edx)));
    self->f_8 = t10;
    t11 = self->f_4;
    self->f_c = t7;
    if (((int32_t)t7) <= 0)
    {
        esi = t7;
    }
    else
    {
        eax = (uintptr_t)t11;
        esi = t7;
        ecx = (uintptr_t)((struct o_10003640_1 *)arg_0x4);
        edx = esi;
    L_1006320d:;
        ((struct o_1003f440_v384 *)eax)->f_0 = ((struct o_100631b0_v36 *)ecx)->f_0;
        t12 = ((struct o_100631b0_v36 *)ecx)->f_4;
        ((struct o_1003f440_v384 *)eax)->f_4 = t12;
        if (((uint32_t)edx) != 1u)
        {
            eax = (uintptr_t)((((struct o_1003f440_v384 *)eax) + (1)));
            ecx = (uintptr_t)((((struct o_100631b0_v36 *)ecx) + (1)));
            edx = ((uint32_t)edx) - 1u;
            goto L_1006320d;
        }
    }
    if (((int32_t)(esi - 3u)) <= 0)
    {
        eax = (uintptr_t)self->f_8;
        edx = 0u;
        goto L_1006339b;
    }
    eax = (uintptr_t)self->f_8;
    edx = 0u;
    ebp = esi - 3u;
L_10063232:;
    d13 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(self->f_4) + 12 + ((int32_t)((uint32_t)edx)) * 8))) - ((double)(*(float *)((unsigned char *)(self->f_4) + 4 + ((int32_t)((uint32_t)edx)) * 8))));
    d14 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(self->f_4) + 8 + ((int32_t)((uint32_t)edx)) * 8))) - ((double)(*(float *)((unsigned char *)(self->f_4) + ((int32_t)((uint32_t)edx)) * 8))));
    d15 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(self->f_4) + 20 + ((int32_t)((uint32_t)edx)) * 8))) - ((double)(*(float *)((unsigned char *)(self->f_4) + 12 + ((int32_t)((uint32_t)edx)) * 8))));
    d16 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(self->f_4) + 16 + ((int32_t)((uint32_t)edx)) * 8))) - ((double)(*(float *)((unsigned char *)(self->f_4) + 8 + ((int32_t)((uint32_t)edx)) * 8))));
    t17 = self->f_4;
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d15) + xi_fr(pnx_fcw, d16 * d16))))));
    d18 = (double)((float)xi_fr(pnx_fcw, ((double)t17->a_18[(int32_t)((uint32_t)edx)].f_0) - ((double)(*(float *)((unsigned char *)t17 + 16 + ((int32_t)((uint32_t)edx)) * 8)))));
    d19 = xi_fr(pnx_fcw, ((double)t17->a_18[(int32_t)((uint32_t)edx)].f_4) - ((double)(*(float *)((unsigned char *)t17 + 20 + ((int32_t)((uint32_t)edx)) * 8))));
    arg_0x4 = xi_as_u32((float)((float)d19));
    d20 = (double)xi_as_f32((uint32_t)arg_0x4);
    d21 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)))) / xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) + xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)))))));
    d22 = (double)((float)xi_fr(pnx_fcw, d21 * d21));
    d23 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)))) / xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) + xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)))))));
    d24 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * d20) + xi_fr(pnx_fcw, d18 * d18)))) + ((double)xi_as_f32(arg_0x8))));
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)))) / xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) + xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14))))));
    arg_0x8 = xi_as_u32((float)((float)d23));
    d26 = xi_fr(pnx_fcw, (-d22) * ((double)xi_as_f32(arg_0x8)));
    ((struct o_100631b0_v69 *)eax)->f_0 = (float)((float)d26);
    d27 = xi_fr(pnx_fcw, d24 * d25);
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d27 + d21) * ((double)xi_as_f32(arg_0x8)));
    ((struct o_100631b0_v69 *)eax)->f_4 = (float)((float)d28);
    d29 = xi_fr(pnx_fcw, ((double)g_1032961c) - d24);
    arg_0x4 = xi_as_u32((float)((float)d29));
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (-d21) - d27) / ((double)xi_as_f32((uint32_t)arg_0x4)));
    ((struct o_100631b0_v69 *)eax)->f_8 = (float)((float)d30);
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d24 * d24) / ((double)xi_as_f32((uint32_t)arg_0x4)));
    ((struct o_100631b0_v69 *)eax)->f_2c = 0u;
    ((struct o_100631b0_v69 *)eax)->f_30 = 0u;
    ((struct o_100631b0_v69 *)eax)->f_34 = 0x3f800000u;
    ((struct o_100631b0_v69 *)eax)->f_38 = 0u;
    ((struct o_100631b0_v69 *)eax)->f_3c = 0u;
    ((struct o_100631b0_v69 *)eax)->f_c = (float)((float)d31);
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d22 + d22) * ((double)xi_as_f32(arg_0x8)));
    ((struct o_100631b0_v69 *)eax)->f_10 = (float)((float)d32);
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * ((double)g_1032c084)) - d27) * ((double)xi_as_f32(arg_0x8)));
    ((struct o_100631b0_v69 *)eax)->f_14 = (float)((float)d33);
    d34 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d25 + d25)));
    d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 + d21) - xi_fr(pnx_fcw, d34 * d24)) / ((double)xi_as_f32((uint32_t)arg_0x4)));
    ((struct o_100631b0_v69 *)eax)->f_18 = (float)((float)d35);
    ((struct o_100631b0_v69 *)eax)->f_1c = (float)((float)(-((double)((float)d31))));
    d36 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) * d22);
    ((struct o_100631b0_v69 *)eax)->f_20 = (float)((float)(-d36));
    d37 = xi_fr(pnx_fcw, d34 * ((double)xi_as_f32(arg_0x8)));
    ((struct o_100631b0_v69 *)eax)->f_24 = (float)((float)d37);
    ((struct o_100631b0_v69 *)eax)->f_28 = (float)((float)d25);
    if (((int32_t)(((uint32_t)edx) + 1u)) < ((int32_t)ebp))
    {
        eax = (uintptr_t)((((struct o_100631b0_v69 *)eax) + (1)));
        edx = ((uint32_t)edx) + 1u;
        goto L_10063232;
    }
    eax = (uintptr_t)((((struct o_100631b0_v69 *)eax) + (1)));
    edx = ((uint32_t)edx) + 1u;
L_1006339b:;
    *out_edx = (uint32_t)edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_do_AllocObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a2) PathDriveActorTask_do_AllocObject((struct o_100631b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100631b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_do_AllocObject_100631b0.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t PathDriveActorTask_do_AllocObject(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x24u), eax);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        *out_eax = t3;
        *out_edx = t2;
        t4 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x28u), t3);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    t6 = arg_0x8 * 8u;
    t7 = arg_0x8;
    t8 = Mem_AllocObject(XI_CAST(unsigned char *, t6), t6, 4u, edx, (pnx_sp0_src - 0x28u), out_ecx, out_edx);
    t9 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t8));
    t10 = Mem_AllocObject(XI_CAST(unsigned char *, t9), t7 << 6u, 4u, t7 << 6u, (pnx_sp0_src - 0x30u), out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t7));
    if ((int32_t)t7 <= 0)
    {
        esi = t7;
    }
    else
    {
        eax = t11;
        esi = t7;
        ecx = arg_0x4;
        edx = esi;
L_1006320d: ;
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
        t12 = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t12));
        if (edx != 1u)
        {
            eax = eax + 8u;
            ecx = ecx + 0xcu;
            edx = edx - 1u;
            goto L_1006320d;
        }
    }
    if ((int32_t)(esi - 3u) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = 0u;
        goto L_1006339b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    edx = 0u;
    ebp = esi - 3u;
L_10063232: ;
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u)));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))));
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x14u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu)));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x10u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 8u)));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d15) + xi_fr(pnx_fcw, d16 * d16))))));
    d18 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + t17 + 0x18u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + t17 + 0x10u)));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + t17 + 0x1cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + t17 + 0x14u)));
    arg_0x4 = xi_as_u32((float)((float)d19));
    d20 = (double)xi_as_f32(arg_0x4);
    d21 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)))) / xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)))))));
    d22 = (double)(float)xi_fr(pnx_fcw, d21 * d21);
    d23 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)))) / xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)))))));
    d24 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * d20) + xi_fr(pnx_fcw, d18 * d18)))) + (double)xi_as_f32(arg_0x8)));
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)))) / xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14))))));
    arg_0x8 = xi_as_u32((float)((float)d23));
    d26 = xi_fr(pnx_fcw, -d22 * (double)xi_as_f32(arg_0x8));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d26));
    d27 = xi_fr(pnx_fcw, d24 * d25);
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d27 + d21) * (double)xi_as_f32(arg_0x8));
    xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)d28));
    d29 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d24);
    arg_0x4 = xi_as_u32((float)((float)d29));
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, -d21 - d27) / (double)xi_as_f32(arg_0x4));
    xi_stf32(XI_PTR(unsigned char *, eax + 8u), (float)((float)d30));
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d24 * d24) / (double)xi_as_f32(arg_0x4));
    xi_st32(XI_PTR(unsigned char *, eax + 0x2cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x30u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x34u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x38u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x3cu), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, eax + 0xcu), (float)((float)d31));
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d22 + d22) * (double)xi_as_f32(arg_0x8));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x10u), (float)((float)d32));
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * (double)(XI_GLOBAL(float, 0x1032c084u))) - d27) * (double)xi_as_f32(arg_0x8));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x14u), (float)((float)d33));
    d34 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, d25 + d25));
    d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 + d21) - xi_fr(pnx_fcw, d34 * d24)) / (double)xi_as_f32(arg_0x4));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x18u), (float)((float)d35));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x1cu), (float)((float)-(double)(float)d31));
    d36 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * d22);
    xi_stf32(XI_PTR(unsigned char *, eax + 0x20u), (float)((float)-d36));
    d37 = xi_fr(pnx_fcw, d34 * (double)xi_as_f32(arg_0x8));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x24u), (float)((float)d37));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x28u), (float)((float)d25));
    if ((int32_t)(edx + 1u) < (int32_t)ebp)
    {
        eax = eax + 0x40u;
        edx = edx + 1u;
        goto L_10063232;
    }
    eax = eax + 0x40u;
    edx = edx + 1u;
L_1006339b: ;
    *out_edx = edx;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100633b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_float_math_routine_100633b0.h"

uint32_t PathDriveActorTask_float_math_routine(unsigned char *self, uint32_t in_eax, uint32_t in_fswx, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double x0;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) <= 1)
    {
        eax = in_eax;
        edx = 1u;
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        eax = in_eax;
        edx = 1u;
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 8u;
L_100633c4: ;
        d1 = (double)arg_0x4;
        if (d1 < (double)xi_ldf32(XI_PTR(unsigned char *, esi)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)xi_ldf32(XI_PTR(unsigned char *, esi)), (*pnx_top), 0u, in_fswx);
            goto L_100633d9;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)xi_ldf32(XI_PTR(unsigned char *, esi)), (*pnx_top), 0u, in_fswx);
        if ((int32_t)(edx + 1u) < (int32_t)edi)
        {
            edx = edx + 1u;
            esi = esi + 8u;
            goto L_100633c4;
        }
        edx = edx + 1u;
    }
L_100633d9: ;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 - (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 8u))) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) - (double)xi_ldf32(XI_PTR(unsigned char *, edx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 8u))));
    if (!(d2 < (double)(XI_GLOBAL(float, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        edx = edx * 2u - 2u;
        x0 = d2;
        goto L_1006341c;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    edx = edx * 2u - 2u;
    x0 = d2;
    d3 = xi_fr(pnx_fcw, x0 * x0);
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, d3 + d3)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 4u))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 + d3) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xcu)))));
    return eax;
L_1006341c: ;
    d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - x0);
    d5 = xi_fr(pnx_fcw, d4 * d4);
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, d5 + d5)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xcu))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 + d5) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 4u)))));
    return eax;
}

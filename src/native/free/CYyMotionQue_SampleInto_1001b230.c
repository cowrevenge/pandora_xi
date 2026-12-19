/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyMotionQue_SampleInto_1001b230.h"

void CYyMotionQue_SampleInto(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(self + (4));
    xi_st32(self + (12), (uint32_t)(0u));
    if (t1 != 0u)
    {
        esi = t1;
        ecx = 0u;
        edx = in_edx;
L_1001b24a: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            d3 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16));
            if (d3 != (double)(XI_GLOBAL(float, 0x1032961cu)))
            {
                *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (56))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x10u)), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ecx));
                t5 = (*out_edx);
                edx = t5;
            }
        }
        else
        {
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x10u)), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ecx));
            t2 = (*out_edx);
            edx = t2;
        }
        if (arg1 != 0u)
        {
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16))) * (double)xi_ldf32(self + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16))));
            xi_stf32(self + (12), (float)((float)d6));
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            ecx = esi;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            goto L_1001b24a;
        }
    }
    return;
}

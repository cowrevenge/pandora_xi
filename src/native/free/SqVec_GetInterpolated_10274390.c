/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_GetInterpolated_10274390.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"
#include "sqmoChannelGetValue_10284f70.h"

uint32_t SqVec_GetInterpolated(uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d7;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + arg_0x8 * 0xd8u + 0x70u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    t2 = arg_0x8;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = (SqMatrixConnect_IsConnected(XI_CAST(uint32_t *, t1), &pnx_callee_eax), 0u);
    t5 = in_edx;
    if (t4 == 0u)
    {
        eax = t4;
        goto L_102743f5;
    }
    edx = t5;
    esi = t1;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (60)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
        goto L_102743f5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8))) / (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (36)));
    arg_0x8 = xi_as_u32((float)((float)d7));
    t8 = arg_0x8;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t9 = sqmoChannelGetValue(in_ecx, XI_CAST(unsigned char *, t6), t8, in_esi, in_eax, in_ecx, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    if (arg3 == 0u)
    {
        eax = t9;
    }
    else
    {
        eax = t9;
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t10));
    }
    if (arg4 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    }
    return 0u;
L_102743f5: ;
    return 0xffffffffu;
    return eax;
}

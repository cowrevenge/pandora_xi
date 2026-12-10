/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102934e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_switch_routine_102934e0.h"

uint32_t SqmoPlaybackChannel_switch_routine(uint32_t arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x8;
    if ((int32_t)(t1 & 0x80000003u) >= 0)
    {
        eax = t1 & 0x80000003u;
        ecx = (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) + (uint32_t)((int32_t)(t1 + ((uint32_t)((int32_t)t1 >> 0x1fu) & 3u)) >> 2u)));
    }
    else
    {
        eax = t1 & 0x80000003u;
        ecx = (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) + (uint32_t)((int32_t)(t1 + ((uint32_t)((int32_t)t1 >> 0x1fu) & 3u)) >> 2u)));
        eax = (eax - 1u | 0xfffffffcu) + 1u;
    }
    if (eax > 3u) goto L_10293525;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10293544u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x10293515u: goto L_10293515;
    case 0x1029351au: goto L_1029351a;
    case 0x1029351fu: goto L_1029351f;
    case 0x10293522u: goto L_10293522;
    default: XI_TRAP(0x1029350eu, "switch");
    }
    return 0;
L_10293515: ;
    ecx = (ecx & 0xffffff00u) | (uint8_t)ecx >> 6u;
L_10293525: ;
    arg_0x8 = (uint32_t)(ecx & 1u);
    if ((ecx & 2u) == 0u)
    {
        eax = ecx & 1u;
    }
    else
    {
        eax = ecx & 1u;
        arg_0x8 = (uint32_t)(-eax);
        eax = -eax;
    }
    *out_edx = arg1;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16))));
    return eax;
L_1029351a: ;
    ecx = (ecx & 0xffffff00u) | (uint8_t)ecx >> 4u;
L_10293522: ;
    ecx = (ecx & 0xffffff00u) | (ecx & 3u);
    goto L_10293525;
L_1029351f: ;
    ecx = (ecx & 0xffffff00u) | (uint8_t)ecx >> 2u;
    goto L_10293522;
    return eax;
}

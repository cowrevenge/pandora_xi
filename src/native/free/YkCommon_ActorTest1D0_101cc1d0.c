/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_ActorTest1D0_101cc1d0.h"
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"

uint32_t YkCommon_ActorTest1D0(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YkCommon_ActorPairTest1FF(arg1, in_eax);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101cc219;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (XiActor_CXiActor_IsFlag1d0Clear(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    if ((uint8_t)t3 != 0u) goto L_101cc1f8;
    if (!(xi_ld32(XI_PTR(unsigned char *, arg1) + (464)) >> 8u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (464));
        goto L_101cc219;
    }
L_101cc1f8: ;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (296)) >> 3u & 1u) == 1u)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, arg1) + (296)) >> 3u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (296)) >> 3u & 1u);
        goto L_101cc219;
    }
    eax = (xi_ld32(XI_PTR(unsigned char *, arg1) + (296)) >> 3u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (296)) >> 3u & 1u);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (304)) >> 0x14u & 1u) goto L_101cc219;
    return (eax & 0xffffff00u) | 1u;
L_101cc219: ;
    return eax & 0xffffff00u;
    return eax;
}

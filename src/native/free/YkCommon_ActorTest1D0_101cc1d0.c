/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_ActorTest1D0_101cc1d0.h"
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"

uint32_t YkCommon_ActorTest1D0(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkCommon_ActorPairTest1FF(arg1, in_eax, (pnx_sp0_src - 0xcu));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101cc219;
    }
    edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (XiActor_CXiActor_IsFlag1d0Clear(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax);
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

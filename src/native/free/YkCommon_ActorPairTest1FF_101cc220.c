/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"

uint32_t YkCommon_ActorPairTest1FF(uint32_t arg1, uint32_t in_eax)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_101cc318;
    }
    if ((XI_GLOBAL(uint32_t, 0x10485f7au)) == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au));
        goto L_101cc318;
    }
    eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) == 0u)
    {
        eax = (uint32_t)(int16_t)eax;
        goto L_101cc318;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (464)) & 0x400u) == 0u) goto L_101cc2c9;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (464));
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (464)) & 0x400u) == 0u) goto L_101cc2c9;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (511)) == 0x28u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, edi) + (511)) | 0x400u;
        goto L_101cc274;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, edi) + (511)) | 0x400u;
    if ((uint8_t)eax != 0x2au) goto L_101cc28c;
L_101cc274: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) == 0x28u) goto L_101cc318;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (511));
    if ((uint8_t)ecx == 0x2au) goto L_101cc318;
L_101cc28c: ;
    if ((uint8_t)eax == 0x29u) goto L_101cc294;
    if ((uint8_t)eax != 0x2bu) goto L_101cc2a4;
L_101cc294: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) == 0x29u) goto L_101cc318;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (511));
    if ((uint8_t)ecx == 0x2bu) goto L_101cc318;
L_101cc2a4: ;
    if ((uint8_t)eax < 0x63u) goto L_101cc2bc;
    cf = (uint8_t)eax < 0x63u;
    zf = (uint8_t)((uint8_t)eax - 0x63u) == 0u;
    if (!cf && !zf) goto L_101cc2bc;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) < 0x63u) goto L_101cc2bc;
    cf = xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) < 0x63u;
    zf = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) - 0x63u) == 0u;
    if (!cf && !zf) goto L_101cc2bc;
    return (eax & 0xffffff00u) | 1u;
L_101cc2bc: ;
    if ((uint8_t)eax == xi_ld8(XI_PTR(unsigned char *, arg1) + (511))) goto L_101cc2c9;
    return (eax & 0xffffff00u) | 1u;
L_101cc2c9: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (464)) >> 8u & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (464));
        goto L_101cc318;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (XiActor_CXiActor_IsFlag1d0Clear(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101cc318;
    }
    eax = t1;
    if (!(xi_ld32(XI_PTR(unsigned char *, arg1) + (288)) >> 0xdu & 1u)) goto L_101cc2f2;
    return (eax & 0xffffff00u) | 1u;
L_101cc2f2: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, arg1) + (300)) >> 0xdu & 1u)) goto L_101cc305;
    return (eax & 0xffffff00u) | 1u;
L_101cc305: ;
    if (arg1 == edi) goto L_101cc318;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (528)) == 0u) goto L_101cc318;
    return (eax & 0xffffff00u) | 1u;
L_101cc318: ;
    return eax & 0xffffff00u;
    return eax;
}

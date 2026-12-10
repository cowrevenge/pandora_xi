/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_IsCompassAct_10098210.h"
#include "XiAtelBuff_fn_10098180_10098180.h"

uint32_t XiAtelBuff_IsCompassAct(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(self + (238)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (238));
        goto L_10098237;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (238));
    if ((uint8_t)eax == 1u) goto L_10098237;
    if ((uint8_t)eax == 2u) goto L_10098237;
    if ((uint8_t)eax == 6u) goto L_10098237;
    if ((uint8_t)eax == 7u) goto L_10098237;
    if ((uint8_t)eax == 8u) goto L_10098237;
    return eax & 0xffffff00u;
L_10098237: ;
    if ((xi_ld32(self + (288)) & 0x4000u) == 0u)
    {
        esi = xi_ld32(self + (288));
        goto L_1009824c;
    }
L_10098245: ;
    return eax & 0xffffff00u;
L_1009824c: ;
    if ((esi & 0x8000u) == 0u) goto L_1009825b;
    return eax & 0xffffff00u;
L_1009825b: ;
    if ((esi & 0x40000u) == 0u) goto L_1009826a;
    return eax & 0xffffff00u;
L_1009826a: ;
    if ((xi_ld8(self + (296)) & 0x40u) == 0u)
    {
        edx = in_edx;
        goto L_10098292;
    }
    if ((uint8_t)arg1 == 0u) goto L_10098245;
    if (xi_ld8(self + (511)) < 2u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (511));
        goto L_10098292;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(self + (511));
    if ((uint8_t)edx > 0x63u) goto L_10098292;
    return eax & 0xffffff00u;
L_10098292: ;
    if (!(esi >> 7u & 1u))
    {
        ebx = esi >> 7u;
        goto L_100982b5;
    }
    ebx = esi >> 7u;
    if ((XI_GLOBAL(uint32_t, 0x104807f5u)) == 0u) goto L_100982b5;
    edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104807f5u));
    if ((esi & 0x20000u) == 0u) goto L_100982d1;
    return eax & 0xffffff00u;
L_100982b5: ;
    if ((int8_t)xi_ld32(self + (304)) >= 0)
    {
        edx = xi_ld32(self + (304));
        goto L_100982c6;
    }
    return eax & 0xffffff00u;
L_100982c6: ;
    if ((int8_t)(edx >> 8u) >= 0) goto L_100982d1;
    return eax & 0xffffff00u;
L_100982d1: ;
    if ((uint8_t)eax == 2u) goto L_100982d9;
    if ((uint8_t)eax != 7u)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        goto L_100982e9;
    }
L_100982d9: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((XiAtelBuff_fn_10098180((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    if ((uint8_t)t1 == 0u)
    {
        ecx = t2;
        goto L_100982e9;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100982e9: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (292)) >> 0xcu & 1u)) goto L_1009830c;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (292)) >> 0xcu;
    if (ebx & 1u) goto L_1009830c;
    if (esi >> 8u & 1u) goto L_1009830c;
    return eax & 0xffffff00u;
L_1009830c: ;
    return (xi_ld32(XI_PTR(unsigned char *, ecx) + (304)) >> 0x15u & 0xffffff00u) | (~(uint8_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (304)) >> 0x15u) & 1u);
    return eax;
}

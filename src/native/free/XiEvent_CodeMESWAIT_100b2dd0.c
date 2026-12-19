/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMESWAIT_100b2dd0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiSkeletonActor_XiSkeletonActor_SpeakStop_100ce160.h"

void XiEvent_CodeMESWAIT(unsigned char *self, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x10488208u)) == 0u) goto L_100b2e0b;
    eax = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x10488208u));
    if (eax == 1u) goto L_100b2e02;
    eax = eax - 1u;
    if (eax != 1u) goto L_100b2e93;
    eax = eax - 1u;
    XI_GLOBAL(uint8_t, 0x104804c2u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x104808f0u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x10487034u) = (uint8_t)(1u);
;
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100b2e02: ;
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100b2e0b: ;
    t1 = xi_ld32(self + (608));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    if (xi_ld16(XI_PTR(unsigned char *, t1) + (356)) != 0u)
    {
        eax = (t1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t1) + (356));
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
            xi_st16(XI_PTR(unsigned char *, eax) + (334), (uint16_t)(0u));
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (356)) * 4u))) + (288)) >> 9u & 1u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (356)) * 4u));
                edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (356));
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) != 0u)
                {
                    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                    t2 = CYyObject_IsKindOf(XI_CAST(unsigned char *, edi), 0x10330ebcu, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
                    t3 = (*out_edx);
                    if ((uint8_t)t2 != 0u)
                    {
                        eax = t2;
                        edx = t3;
                        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                        (XiSkeletonActor_XiSkeletonActor_SpeakStop(XI_CAST(struct XiSkeletonActor *, edi), edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    }
                }
            }
        }
    }
    xi_st16(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (356), (uint16_t)(0u));
L_100b2e93: ;
    return;
}

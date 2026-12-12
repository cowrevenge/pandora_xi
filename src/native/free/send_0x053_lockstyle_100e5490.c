/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x053_lockstyle_100e5490.h"

uint32_t send_0x053_lockstyle(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg1 > 0x10u)
    {
        eax = in_eax;
        goto L_100e54af;
    }
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x53u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100e54b4;
    }
    eax = t1;
L_100e54af: ;
    return eax & 0xffffff00u;
L_100e54b4: ;
    if ((uint8_t)arg1 != 0u)
    {
        eax = arg2;
        ecx = esi + 0xau;
        edx = arg2 + 5u;
        edi = (uint8_t)arg1;
L_100e54cb: ;
        t4 = xi_ld8(XI_PTR(unsigned char *, edx) + (-5));
        xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t4));
        t5 = xi_ld8(XI_PTR(unsigned char *, edx) + (-1));
        xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t5));
        t6 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t6));
        t7 = xi_ld16(XI_PTR(unsigned char *, edx) + (1));
        xi_st16(XI_PTR(unsigned char *, ecx) + (2), (uint16_t)((uint16_t)t7));
        if (edi != 1u)
        {
            eax = ((eax | t4 | t5 | t6) & 0xffff0000u) | t7;
            ecx = ecx + 8u;
            edx = edx + 8u;
            edi = edi - 1u;
            goto L_100e54cb;
        }
        eax = ((eax | t4 | t5 | t6) & 0xffff0000u) | t7;
        ecx = ecx + 8u;
        edx = edx + 8u;
    }
    t8 = xi_ld8(XI_PTR(unsigned char *, esi) + (6));
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)(3u));
    xi_st8(XI_PTR(unsigned char *, esi) + (6), (uint8_t)((uint8_t)(((t8 ^ arg3) & 1u) ^ t8)));
    *out_eax = (eax & 0xffffff00u) | t8;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 0x88u, 0u);
    return (t9 & 0xffffff00u) | 1u;
    return eax;
}

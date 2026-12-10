/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e98b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeUnknownC2_inner_step_100e98b0.h"

uint32_t XiEvent_CodeUnknownC2_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    ;
    switch (pnx_entry)
    {
    case 0x100e98b9u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e98b9;
    case 0x100e98c3u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e98c3;
    case 0x100e98d1u: ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e98d1;
    case 0x100e98d5u: ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e98d5;
    case 0x100e98f8u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e98f8;
    case 0x100e9900u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e9900;
    case 0x100e990du: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e990d;
    default: break;
    }
E_100e98b0:
    if (arg1 != 0u)
    {
        esi = arg1;
        goto L_100e98c3;
    }
E_100e98b9:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100e990d;
    esi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_100e98c3: ;
E_100e98c3:
    if ((uint8_t)arg2 == 0u) goto L_100e990d;
    edx = esi + 0x57d8u;
E_100e98d1:
    if ((uint8_t)arg2 >= 0x14u) goto L_100e990d;
E_100e98d5:
    if (xi_ld32(XI_PTR(unsigned char *, edx + xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg2 + 0x3d5cu)) * 0x70u + 0x14u)) == 0u) goto L_100e990d;
    eax = edx + xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg2 + 0x3d5cu)) * 0x70u;
    ecx = xi_ld32(XI_PTR(unsigned char *, edx + xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg2 + 0x3d5cu)) * 0x70u + 0x14u));
E_100e98f8:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (246672)) == ecx) goto L_100e990d;
E_100e9900:
    return -(xi_ld16(XI_PTR(unsigned char *, eax) + (26)) != 0u) & ecx;
L_100e990d: ;
E_100e990d:
    return 0u;
    return eax;
}

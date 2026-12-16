/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f00f4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_crc_action_native_102f00f4.h"
#include "D3DX_png_warning_102ef252.h"

uint32_t D3DX_png_set_crc_action_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x102f0101u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0101;
    case 0x102f0104u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0104;
    case 0x102f0107u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0107;
    case 0x102f010au: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f010a;
    case 0x102f010cu: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f010c;
    case 0x102f0112u: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0112;
    case 0x102f0124u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0124;
    case 0x102f012fu: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f012f;
    case 0x102f0131u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0131;
    case 0x102f0135u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0135;
    case 0x102f013cu: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f013c;
    case 0x102f0140u: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0140;
    case 0x102f0143u: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0143;
    case 0x102f0146u: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0146;
    case 0x102f014cu: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f014c;
    case 0x102f0152u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0152;
    case 0x102f0161u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0161;
    case 0x102f016eu: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f016e;
    case 0x102f0171u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f0171;
    default: break;
    }
E_102f00f4:
    if (arg2 == 2u) goto L_102f0124;
E_102f0101:
    if (arg2 == 3u) goto L_102f0112;
E_102f0104:
    if (arg2 == 4u) goto L_102f010c;
E_102f0107:
    if (arg2 == 5u)
    {
        edx = in_edx;
        goto L_102f0135;
    }
E_102f010a:
    edx = in_edx;
L_102f0131: ;
E_102f0131:
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (93));
    xi_st8(XI_PTR(unsigned char *, arg1) + (93), (uint8_t)(t4 & 0xf3u));
L_102f0135: ;
E_102f0135:
    if (arg3 == 1u) goto L_102f0161;
E_102f013c:
    if (arg3 == 3u) goto L_102f0152;
E_102f0140:
    if (arg3 == 4u) goto L_102f014c;
E_102f0143:
    if (arg3 == 5u)
    {
        eax = arg3 - 5u;
        goto L_102f0171;
    }
E_102f0146:
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1) + (93));
    xi_st8(XI_PTR(unsigned char *, arg1) + (93), (uint8_t)(t5 & 0xfcu));
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 - 5u;
L_102f010c: ;
E_102f010c:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (93));
    xi_st8(XI_PTR(unsigned char *, arg1) + (93), (uint8_t)((uint8_t)(t1 | 0xcu)));
    edx = in_edx;
    goto L_102f0135;
L_102f0112: ;
E_102f0112:
    t2 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) & 0xfffff7ffu) | 0x400u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (92), (uint32_t)(t2));
    edx = in_edx;
    goto L_102f0135;
L_102f0124: ;
E_102f0124:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    (D3DX_png_warning(0u, arg1, 0x103480c8u, in_eax, in_edx, in_edx, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    edx = t3;
E_102f012f:
    goto L_102f0131;
L_102f014c: ;
E_102f014c:
    t6 = xi_ld8(XI_PTR(unsigned char *, arg1) + (93));
    xi_st8(XI_PTR(unsigned char *, arg1) + (93), (uint8_t)((uint8_t)(t6 | 3u)));
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 - 4u;
L_102f0152: ;
E_102f0152:
    eax = (xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) & 0xfffffdffu) | 0x100u;
L_102f016e: ;
E_102f016e:
    xi_st32(XI_PTR(unsigned char *, arg1) + (92), (uint32_t)(eax));
L_102f0171: ;
E_102f0171:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102f0161: ;
E_102f0161:
    eax = (xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) & 0xfffffeffu) | 0x200u;
    goto L_102f016e;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10317510_10317510.h"

uint32_t fn_10317510(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_edi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x1031751du: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1031751d;
    case 0x10317524u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10317524;
    case 0x1031752cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1031752c;
    case 0x10317544u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10317544;
    case 0x1031754bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1031754b;
    case 0x1031754fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1031754f;
    case 0x10317556u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10317556;
    case 0x1031755du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1031755d;
    case 0x1031755fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1031755f;
    case 0x10317564u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10317564;
    case 0x10317569u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10317569;
    case 0x1031756eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1031756e;
    case 0x10317571u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10317571;
    case 0x1031757du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1031757d;
    case 0x10317584u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10317584;
    case 0x1031758fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1031758f;
    case 0x10317591u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10317591;
    case 0x10317596u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10317596;
    case 0x103175b0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103175b0;
    case 0x103175b4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103175b4;
    case 0x103175b8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103175b8;
    case 0x103175c0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103175c0;
    case 0x103175c8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103175c8;
    case 0x103175cau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103175ca;
    case 0x103175d2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103175d2;
    case 0x103175dfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103175df;
    case 0x103175e8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103175e8;
    default: break;
    }
E_10317510:
    if ((arg1 & 3u) == 0u)
    {
        ecx = arg1;
        goto L_1031752c;
    }
    eax = in_eax;
    ecx = arg1;
L_1031751d: ;
E_1031751d:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        ecx = ecx + 1u;
        edx = in_edx;
        goto L_1031755f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    ecx = ecx + 1u;
E_10317524:
    if ((ecx & 3u) != 0u) goto L_1031751d;
L_1031752c: ;
E_1031752c:
    if (((~xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 0x7efefeffu) & 0x81010100u) == 0u)
    {
        ecx = ecx + 4u;
        goto L_1031752c;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 0x7efefeffu;
    ecx = ecx + 4u;
E_10317544:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (-4)) == 0u) goto L_1031756e;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
E_1031754b:
    if ((uint8_t)(eax >> 8u) == 0u) goto L_10317569;
E_1031754f:
    if ((eax & 0xff0000u) == 0u) goto L_10317564;
E_10317556:
    if ((eax & 0xff000000u) == 0u) goto L_1031755f;
E_1031755d:
    goto L_1031752c;
L_1031755f: ;
E_1031755f:
    edi = ecx - 1u;
L_10317571: ;
E_10317571:
    if ((arg2 & 3u) == 0u)
    {
        ecx = arg2;
        goto L_10317596;
    }
    ecx = arg2;
L_1031757d: ;
E_1031757d:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        goto L_103175e8;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    ecx = ecx + 1u;
E_10317584:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)edx));
    if ((ecx & 3u) != 0u)
    {
        edi = edi + 1u;
        goto L_1031757d;
    }
    edi = edi + 1u;
E_1031758f:
L_10317596: ;
E_10317596:
    if (((~xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 0x7efefeffu) & 0x81010100u) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        ecx = ecx + 4u;
        goto L_10317591;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    ecx = ecx + 4u;
E_103175b0:
    if ((uint8_t)edx == 0u) goto L_103175e8;
E_103175b4:
    if ((uint8_t)(edx >> 8u) == 0u) goto L_103175df;
E_103175b8:
    if ((edx & 0xff0000u) == 0u) goto L_103175d2;
E_103175c0:
    if ((edx & 0xff000000u) == 0u) goto L_103175ca;
E_103175c8:
L_10317591: ;
E_10317591:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(edx));
    edi = edi + 4u;
    goto L_10317596;
L_10317564: ;
E_10317564:
    edi = ecx - 2u;
    goto L_10317571;
L_10317569: ;
E_10317569:
    edi = ecx - 3u;
    goto L_10317571;
L_1031756e: ;
E_1031756e:
    edi = ecx - 4u;
    goto L_10317571;
L_103175ca: ;
E_103175ca:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(edx));
    return arg1;
L_103175d2: ;
E_103175d2:
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)edx));
    xi_st8(XI_PTR(unsigned char *, edi) + (2), (uint8_t)(0u));
    return arg1;
L_103175df: ;
E_103175df:
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)edx));
    return arg1;
L_103175e8: ;
E_103175e8:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)edx));
    return arg1;
    return eax;
}

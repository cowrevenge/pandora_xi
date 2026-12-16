/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102be224.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_crc_action_native_102be224.h"
#include "png_warning_102bca0a.h"

uint32_t png_set_crc_action_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    case 0x102be231u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be231;
    case 0x102be234u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be234;
    case 0x102be237u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be237;
    case 0x102be23au: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be23a;
    case 0x102be23cu: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be23c;
    case 0x102be242u: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be242;
    case 0x102be250u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be250;
    case 0x102be25bu: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be25b;
    case 0x102be25du: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be25d;
    case 0x102be261u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be261;
    case 0x102be268u: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be268;
    case 0x102be26cu: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be26c;
    case 0x102be26fu: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be26f;
    case 0x102be272u: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be272;
    case 0x102be278u: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be278;
    case 0x102be27eu: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be27e;
    case 0x102be289u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be289;
    case 0x102be292u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be292;
    case 0x102be295u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102be295;
    default: break;
    }
E_102be224:
    if (arg2 == 2u) goto L_102be250;
E_102be231:
    if (arg2 == 3u) goto L_102be242;
E_102be234:
    if (arg2 == 4u) goto L_102be23c;
E_102be237:
    if (arg2 == 5u)
    {
        edx = in_edx;
        goto L_102be261;
    }
E_102be23a:
    edx = in_edx;
L_102be25d: ;
E_102be25d:
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (109));
    xi_st8(XI_PTR(unsigned char *, arg1) + (109), (uint8_t)(t4 & 0xf3u));
L_102be261: ;
E_102be261:
    if (arg3 == 1u) goto L_102be289;
E_102be268:
    if (arg3 == 3u) goto L_102be27e;
E_102be26c:
    if (arg3 == 4u) goto L_102be278;
E_102be26f:
    if (arg3 == 5u)
    {
        eax = arg3 - 5u;
        goto L_102be295;
    }
E_102be272:
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1) + (109));
    xi_st8(XI_PTR(unsigned char *, arg1) + (109), (uint8_t)(t5 & 0xfcu));
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 - 5u;
L_102be23c: ;
E_102be23c:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (109));
    xi_st8(XI_PTR(unsigned char *, arg1) + (109), (uint8_t)((uint8_t)(t1 | 0xcu)));
    edx = in_edx;
    goto L_102be261;
L_102be242: ;
E_102be242:
    t2 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) >> 8u & 0xf7u) << 8u >> 8u | 4u) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(t2));
    edx = in_edx;
    goto L_102be261;
L_102be250: ;
E_102be250:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    (png_warning(0u, arg1, 0x103c7f78u, eax, in_ecx, edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = machine_edx;
    edx = t3;
E_102be25b:
    goto L_102be25d;
L_102be278: ;
E_102be278:
    t6 = xi_ld8(XI_PTR(unsigned char *, arg1) + (109));
    xi_st8(XI_PTR(unsigned char *, arg1) + (109), (uint8_t)((uint8_t)(t6 | 3u)));
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 - 4u;
L_102be27e: ;
E_102be27e:
    eax = (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) >> 8u & 0xfdu) << 8u >> 8u | 1u) << 8u;
L_102be292: ;
E_102be292:
    xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(eax));
L_102be295: ;
E_102be295:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102be289: ;
E_102be289:
    eax = (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) >> 8u & 0xfeu) << 8u >> 8u | 2u) << 8u;
    goto L_102be292;
    return eax;
}

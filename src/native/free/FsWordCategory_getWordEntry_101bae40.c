/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bae40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory_getWordEntry_101bae40.h"

uint32_t FsWordCategory_getWordEntry(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_esi, uint32_t machine_ebx, uint32_t arg_0x4, uint32_t arg_0x7, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x101bae55u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101bae55;
    case 0x101bae67u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101bae67;
    case 0x101bae6cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101bae6c;
    case 0x101bae83u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101bae83;
    case 0x101bae98u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101bae98;
    case 0x101bae9du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101bae9d;
    case 0x101baea8u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101baea8;
    case 0x101baeaau: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = in_esi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101baeaa;
    default: break;
    }
E_101bae40:
    t1 = arg_0x7;
    if ((int32_t)(uint8_t)t1 >= (int32_t)(xi_ld32(self + (28)) + 1u))
    {
        edx = t1;
        goto L_101baea8;
    }
    eax = (uint8_t)t1;
    edx = t1;
E_101bae55:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) < 0) goto L_101bae9d;
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
E_101bae67:
    if (esi != 3u) goto L_101bae9d;
E_101bae6c:
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (24))))) + (20));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (24))));
    t4 = xi_ld32(self + (24));
    arg_0x4 = (uint32_t)(t2);
    if (arg_0x7 == (uint8_t)edx)
    {
        eax = t3;
        goto L_101baeaa;
    }
    ecx = eax * 4u + t4;
    ebx = (ebx & 0xffffff00u) | arg_0x7;
L_101bae83: ;
E_101bae83:
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (4))) + (20));
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    arg_0x4 = (uint32_t)(t5);
    if (arg_0x7 != (uint8_t)edx)
    {
        ecx = ecx + 4u;
        ebx = (ebx & 0xffffff00u) | arg_0x7;
        goto L_101bae83;
    }
    eax = t6;
E_101bae98:
    *out_edx = edx;
    return eax;
L_101bae9d: ;
E_101bae9d:
    *out_edx = xi_ld32(self + (24));
    return xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (24))));
L_101baea8: ;
E_101baea8:
    eax = 0u;
L_101baeaa: ;
E_101baeaa:
    *out_edx = edx;
    return eax;
    return eax;
}

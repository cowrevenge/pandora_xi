/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102819f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureClutAdd_102819f0.h"

uint32_t sqgxTextureClutAdd(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[1116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1076;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x10281a00u: eax = in_eax; ecx = (*out_ecx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10281a00;
    case 0x10281a08u: eax = in_eax; ecx = (*out_ecx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10281a08;
    case 0x10281a11u: eax = in_eax; ecx = (*out_ecx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10281a11;
    case 0x10281a2bu: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); in_ebx = xi_ld32(pnx_sp0 + (-1028)); *out_ebx = xi_ld32(pnx_sp0 + (-1028)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10281a2b;
    case 0x10281a44u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); in_ebx = xi_ld32(pnx_sp0 + (-1028)); *out_ebx = xi_ld32(pnx_sp0 + (-1028)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10281a44;
    case 0x10281a4au: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); in_ebx = xi_ld32(pnx_sp0 + (-1028)); *out_ebx = xi_ld32(pnx_sp0 + (-1028)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10281a4a;
    case 0x10281a51u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); in_ebx = xi_ld32(pnx_sp0 + (-1028)); *out_ebx = xi_ld32(pnx_sp0 + (-1028)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10281a51;
    case 0x10281a5bu: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); in_ebx = xi_ld32(pnx_sp0 + (-1028)); *out_ebx = xi_ld32(pnx_sp0 + (-1028)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_10281a5b;
    default: break;
    }
E_102819f0:
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_edi));
    edi = 1u;
L_10281a00: ;
E_10281a00:
    if (xi_ld8(XI_PTR(unsigned char *, 0x109a2620u + edi)) == 0u) goto L_10281a11;
E_10281a08:
    if ((int32_t)(edi + 1u) < 256)
    {
        edi = edi + 1u;
        goto L_10281a00;
    }
    edi = edi + 1u;
L_10281a11: ;
E_10281a11:
    xi_st8(XI_PTR(unsigned char *, 0x109a2620u + edi), (uint8_t)(1u));
    eax = 0u;
    ecx = arg3 + 2u;
    ebx = in_ebx;
L_10281a2b: ;
E_10281a2b:
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
    xi_st8(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), (uint8_t)((uint8_t)t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
    xi_st8(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1023))), (uint8_t)((uint8_t)t2));
    t3 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1022))), (uint8_t)((uint8_t)t3));
    if (arg2 != 3u)
    {
        ebx = ((ebx | t1 | t2) & 0xffffff00u) | t3;
E_10281a4a:
        t4 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        xi_st8(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1021))), (uint8_t)((uint8_t)t4));
        ebx = (ebx & 0xffffff00u) | t4;
    }
    else
    {
        ebx = ((ebx | t1 | t2) & 0xffffff00u) | t3;
E_10281a44:
        xi_st8(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1021))), (uint8_t)(0u));
    }
E_10281a51:
    if ((int32_t)(eax + 1u) < 256)
    {
        eax = eax + 1u;
        ecx = arg2 + ecx;
        goto L_10281a2b;
    }
E_10281a5b:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(edi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1048), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (-1052), xi_ld32(pnx_sp0 + (-1036)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (264))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1024))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1024))));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
    return eax;
}

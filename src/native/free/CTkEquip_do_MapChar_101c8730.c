/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_do_MapChar_101c8730.h"
#include "YkCommon_MapChar_101c87a0.h"

uint32_t CTkEquip_do_MapChar(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c8740u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101c8740;
    case 0x101c8745u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101c8745;
    case 0x101c874du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101c874d;
    case 0x101c8752u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101c8752;
    case 0x101c8757u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101c8757;
    case 0x101c8763u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101c8763;
    case 0x101c8771u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101c8771;
    case 0x101c8782u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101c8782;
    case 0x101c878eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101c878e;
    default: break;
    }
E_101c8730:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (arg_0xc != 0u)
    {
        ebx = 0x1037d2d8u;
    }
    else
    {
E_101c8740:
        ebx = 0x1037d290u;
    }
E_101c8745:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = arg1;
    edi = arg_0x8;
    loc_4 = in_ebx;
    loc_8 = in_esi;
    loc_c = in_edi;
L_101c874d: ;
E_101c874d:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u) goto L_101c8757;
E_101c8752:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_101c878e;
L_101c8757: ;
E_101c8757:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-12)));
    t1 = YkCommon_MapChar(ebx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), esi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101c8763:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    t3 = YkCommon_MapChar(ebx, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), edi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
    esi = eax + esi;
    eax = t3;
E_101c8771:
    if (arg_0xc == arg_0x8)
    {
        ecx = (ecx & 0xffffff00u) | arg_0x8;
        edi = eax + edi;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_101c874d;
    }
    eax = (eax & 0xffffff00u) | arg_0xc;
    ecx = (ecx & 0xffffff00u) | arg_0x8;
E_101c8782:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return (uint32_t)(int8_t)eax - (uint32_t)(int8_t)ecx;
L_101c878e: ;
E_101c878e:
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    return 0u;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_do_IsDone_step_free_do_realloc_1010c440.h"

void FDtBrowser_do_IsDone_step_free_do_realloc(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1010c457u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1010c457;
    case 0x1010c45fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1010c45f;
    case 0x1010c465u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1010c465;
    case 0x1010c467u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1010c467;
    case 0x1010c47fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010c47f;
    case 0x1010c49eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1010c49e;
    case 0x1010c4aeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1010c4ae;
    case 0x1010c4b4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1010c4b4;
    case 0x1010c4c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1010c4c1;
    default: break;
    }
E_1010c440:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1010c7c0u)(0u, 8u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
E_1010c457:
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) == 0u)
        {
E_1010c465:
            ebx = 0u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
E_1010c45f:
            ebx = eax - ecx;
        }
E_1010c467:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xff000201u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1010c7c0u)(0u, 8u);
        t4 = in_ecx;
        t5 = machine_edx;
        if (t3 == 0u)
        {
            eax = t3;
            edx = t5;
        }
        else
        {
            ecx = t4;
            esi = t3;
E_1010c47f:
            xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (4))));
            *out_eax = arg1 + 0xcu;
            *out_edx = arg3;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1010bda0u)(arg3, arg1 + 0xcu);
            t7 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t6));
            eax = t6;
            edx = t7;
        }
E_1010c49e:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1010c7c0u)(0u, 4u);
        if (t8 != 0u)
        {
            eax = t8;
E_1010c4ae:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xff00ff00u));
        }
E_1010c4b4:
        t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - ebx;
        xi_st32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) + 4u), (uint32_t)(t9));
    }
E_1010c4c1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

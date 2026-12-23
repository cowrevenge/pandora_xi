/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed5d8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_output_pass_setup_102ed5d8.h"

uint32_t D3DX_output_pass_setup(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x102ed5e7u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed5e7;
    case 0x102ed5f7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed5f7;
    case 0x102ed602u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed602;
    case 0x102ed605u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed605;
    case 0x102ed60cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed60c;
    case 0x102ed613u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed613;
    case 0x102ed626u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed626;
    case 0x102ed63eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed63e;
    case 0x102ed645u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed645;
    case 0x102ed667u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed667;
    case 0x102ed679u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed679;
    case 0x102ed67du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102ed67d;
    default: break;
    }
E_102ed5d8:
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (16)) == 0xccu)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
E_102ed5e7:
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (380))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t1 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, in_esi) + (120), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, in_esi) + (16), (uint32_t)(0xccu));
        ecx = in_esi;
        edx = t1;
    }
E_102ed5f7:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (380))) + (8)) == 0u) goto L_102ed667;
E_102ed602:
L_102ed605: ;
E_102ed605:
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (120)) >= xi_ld32(XI_PTR(unsigned char *, in_esi) + (96))) goto L_102ed645;
    eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (120));
L_102ed60c: ;
E_102ed60c:
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (8)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (8));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (8));
E_102ed613:
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(eax));
        t2 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (96));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (8))) + (8), (uint32_t)(t2));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (8))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
        t3 = (*out_edx);
        ecx = in_esi;
        edx = t3;
    }
E_102ed626:
    *out_edx = edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (120));
    pnx_esp = pnx_sp0_src - 0x1cu;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (384))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t5 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (120)) == t4)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (120));
        edx = t5;
        goto L_102ed67d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (120));
    edx = t5;
E_102ed63e:
    if (eax < xi_ld32(XI_PTR(unsigned char *, in_esi) + (96))) goto L_102ed60c;
    ecx = eax;
L_102ed645: ;
E_102ed645:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (380))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x14u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (380))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, in_esi) + (120), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (380))) + (8)) != 0u)
    {
        ecx = in_esi;
        edx = t8;
        goto L_102ed605;
    }
    edx = t8;
L_102ed667: ;
E_102ed667:
    t9 = (xi_ld8(XI_PTR(unsigned char *, in_esi) + (65)) != 0u) + 0xcdu;
    xi_st32(XI_PTR(unsigned char *, in_esi) + (16), (uint32_t)(t9));
    eax = (t9 & 0xffffff00u) | 1u;
L_102ed679: ;
E_102ed679:
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_102ed67d: ;
E_102ed67d:
    eax = eax & 0xffffff00u;
    goto L_102ed679;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_gcItemMaxSpaceGet_b_101a7810.h"
#include "macro_do_gcItemMaxSpaceGet_b_inner_step_101a77c0.h"

uint32_t macro_do_gcItemMaxSpaceGet_b(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ebx;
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
    ;
    switch (pnx_entry)
    {
    case 0x101a781cu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a781c;
    case 0x101a7855u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a7855;
    case 0x101a785fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a785f;
    case 0x101a7876u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a7876;
    case 0x101a787au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a787a;
    case 0x101a7882u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a7882;
    case 0x101a7888u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a7888;
    default: break;
    }
E_101a7810:
    if ((int32_t)arg_0x8 >= 18)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101a7882;
    }
    edi = arg_0x8;
E_101a781c:
    *out_eax = edi * 0x37bu;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100eb940u)(edi);
    t3 = machine_edx;
    arg_0x8 = (uint32_t)((uint8_t)t2);
    t4 = (uint8_t)arg_0x8;
    t5 = arg_0x8;
    arg_0x8 = (uint32_t)(t4);
    if ((int32_t)(uint8_t)t5 <= 0)
    {
        eax = t2;
        edx = t3;
        goto L_101a7882;
    }
    eax = t2;
    ecx = t4;
    edx = t3;
    ebx = 0u;
    esi = edi * 0xdecu + t1 + 0x9894u;
L_101a7855: ;
E_101a7855:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != (uint16_t)arg1)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        goto L_101a787a;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
E_101a785f:
    t6 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    *out_esi = esi;
    *out_eax = t6;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t7 = macro_do_gcItemMaxSpaceGet_b_inner_step(edi, t6, eax, arg4, arg4, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        goto L_101a7888;
    }
    eax = t7;
    edx = t9;
E_101a7876:
    ecx = arg_0x8;
L_101a787a: ;
E_101a787a:
    if ((int32_t)(ebx + 1u) < (int32_t)ecx)
    {
        ebx = ebx + 1u;
        esi = esi + 0x2cu;
        goto L_101a7855;
    }
L_101a7882: ;
E_101a7882:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101a7888: ;
E_101a7888:
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (2))));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = arg3;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

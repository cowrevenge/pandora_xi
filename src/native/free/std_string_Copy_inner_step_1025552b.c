/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025552b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_string_Copy_inner_step_1025552b.h"
#include "operator_delete_10311bf0.h"

void std_string_Copy_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x10255539u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = in_edi; goto E_10255539;
    case 0x1025553du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = in_edi; goto E_1025553d;
    case 0x1025553fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = in_edi; goto E_1025553f;
    case 0x10255559u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = in_edi; goto E_10255559;
    case 0x10255563u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = in_edi; goto E_10255563;
    case 0x1025556au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = in_edi; goto E_1025556a;
    case 0x1025556fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = in_edi; goto E_1025556f;
    case 0x10255575u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = in_edi; goto E_10255575;
    case 0x1025557bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = in_edi; goto E_1025557b;
    case 0x1025557eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = in_edi; goto E_1025557e;
    case 0x10255599u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = in_edi; goto E_10255599;
    case 0x1025559bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = in_edi; goto E_1025559b;
    default: break;
    }
E_1025552b:
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-4), (uint32_t)(0xffffffffu));
    if (xi_ld32(XI_PTR(unsigned char *, in_ebx) + (8)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (8));
E_10255539:
        if (eax > in_esi)
        {
E_1025553d:
            eax = in_esi;
        }
E_1025553f:
        t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-28));
        t2 = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (4));
        esi = t2;
        edi = t1 + 1u;
        ecx = eax >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = eax & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = t1;
        esi = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-24));
    }
E_10255559:
    if (xi_ld32(XI_PTR(unsigned char *, in_ebx) + (4)) == 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (4));
        edi = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (8));
E_10255563:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) == 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
            eax = eax - 1u;
            goto L_10255575;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
        eax = eax - 1u;
E_1025556a:
        if ((uint8_t)ecx == 0xffu) goto L_10255575;
E_1025556f:
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)((uint8_t)ecx - 1u)));
    }
L_1025557e: ;
E_1025557e:
    xi_st32(XI_PTR(unsigned char *, in_ebx) + (8), (uint32_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-28)) + 1u;
    xi_st32(XI_PTR(unsigned char *, in_ebx) + (4), (uint32_t)(t3));
    xi_st8(XI_PTR(unsigned char *, t3) + (-1), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, in_ebx) + (12), (uint32_t)(esi));
    if (edi <= esi)
    {
E_10255599:
        esi = edi;
    }
E_1025559b:
    xi_st32(XI_PTR(unsigned char *, in_ebx) + (8), (uint32_t)(esi));
    xi_st8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, in_ebx) + (4))), (uint8_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t4));
    sp2 = in_ebp;
    if (sp2 + 4u != (uint32_t)(pnx_sp0_src + (uint32_t)(0))) XI_TRAP(0x102555b5u, "returns from another frame");
    *out_ebx = arg2;
    *out_esi = arg1;
    *out_edi = arg_0x0;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    return;
L_10255575: ;
E_10255575:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
E_1025557b:
    goto L_1025557e;
}

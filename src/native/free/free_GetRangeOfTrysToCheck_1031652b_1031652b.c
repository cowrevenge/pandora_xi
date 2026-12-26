/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031652b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_GetRangeOfTrysToCheck_1031652b_1031652b.h"
#include "free_inconsistency_10321895_10321895.h"

uint32_t free_GetRangeOfTrysToCheck_1031652b(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10316549u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10316549;
    case 0x1031654eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031654e;
    case 0x10316553u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10316553;
    case 0x10316563u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10316563;
    case 0x10316568u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10316568;
    case 0x1031656du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031656d;
    case 0x10316579u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10316579;
    case 0x1031657fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031657f;
    case 0x10316582u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10316582;
    case 0x10316592u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10316592;
    case 0x10316596u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10316596;
    case 0x1031659bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1031659b;
    default: break;
    }
E_1031652b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (16));
    t4 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    if ((int32_t)t1 < 0)
    {
        eax = t2;
        edx = in_edx;
        ebx = t3;
        ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        esi = t2;
        edi = t4;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_10316582;
    }
    eax = t2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = t3;
    ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    esi = t2;
    edi = t4;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
L_10316549: ;
E_10316549:
    if (esi == 0xffffffffu)
    {
E_1031654e:
        *out_esi = esi;
        *out_ebp = ebp;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        (free_inconsistency_10321895(0u, XI_CAST(unsigned char *, ecx), ebp, ebx, edi, edx, esi, in_fs_base, ebx, edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t5 = (*out_edx);
        t6 = machine_ebp;
        t7 = machine_esi;
        edx = t5;
        ebp = t6;
        esi = t7;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_10316553:
    t8 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 0x14u - 0x10u));
    if ((int32_t)t8 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (16)))
    {
        eax = ebx + esi * 0x14u - 0x14u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
        esi = esi - 1u;
        goto L_10316568;
    }
    eax = ebx + esi * 0x14u - 0x14u;
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    esi = esi - 1u;
E_10316563:
    if ((int32_t)ecx <= (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8))) goto L_1031656d;
L_10316568: ;
E_10316568:
    if (esi != 0xffffffffu) goto L_10316579;
L_1031656d: ;
E_1031656d:
    t9 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    t10 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(t9 - 1u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (-4), (uint32_t)(t10));
    xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(esi));
    eax = t10;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_10316579: ;
E_10316579:
    t11 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    if ((int32_t)t11 >= 0) goto L_10316549;
E_1031657f:
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
L_10316582: ;
E_10316582:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (20))) + (0), (uint32_t)(esi + 1u));
    t12 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(XI_PTR(unsigned char *, t12) + (0), (uint32_t)(eax));
    if (eax > xi_ld32(XI_PTR(unsigned char *, edi) + (12)))
    {
        ecx = t12;
        esi = esi + 1u;
        goto L_10316596;
    }
    ecx = t12;
    esi = esi + 1u;
E_10316592:
    if (esi <= eax) goto L_1031659b;
L_10316596: ;
E_10316596:
    *out_esi = esi;
    *out_ebp = ebp;
    pnx_esp = pnx_sp0_src - 0x14u;

    (free_inconsistency_10321895(0u, XI_CAST(unsigned char *, ecx), ebp, ebx, edi, edx, esi, in_fs_base, ebx, edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t13 = machine_ebp;
    t14 = machine_esi;
    ebp = t13;
    esi = t14;
L_1031659b: ;
E_1031659b:
    sp2 = ebp;
    if (sp2 + 4u != (uint32_t)(pnx_sp0_src + (uint32_t)(0))) XI_TRAP(0x103165a5u, "returns from another frame");
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    return ebx + esi * 0x14u;
    return eax;
}

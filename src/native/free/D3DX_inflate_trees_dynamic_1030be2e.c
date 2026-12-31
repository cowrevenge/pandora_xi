/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030be2e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflate_trees_dynamic_1030be2e.h"
#include "D3DX_huft_build_1030ba2a.h"

uint32_t D3DX_inflate_trees_dynamic(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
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
    case 0x1030be47u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1030be47;
    case 0x1030be51u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1030be51;
    case 0x1030be59u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1030be59;
    case 0x1030be85u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1030be85;
    case 0x1030be8cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1030be8c;
    case 0x1030be94u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1030be94;
    case 0x1030bebfu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1030bebf;
    case 0x1030bec6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1030bec6;
    case 0x1030beceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1030bece;
    case 0x1030bed2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bed2;
    case 0x1030bed6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bed6;
    case 0x1030bedbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bedb;
    case 0x1030bee4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bee4;
    case 0x1030bee9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bee9;
    case 0x1030bef2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bef2;
    case 0x1030bef7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bef7;
    case 0x1030bf00u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bf00;
    case 0x1030bf05u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bf05;
    case 0x1030bf0eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bf0e;
    case 0x1030bf13u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bf13;
    case 0x1030bf1au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bf1a;
    case 0x1030bf1du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bf1d;
    case 0x1030bf1fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bf1f;
    case 0x1030bf28u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030bf28;
    case 0x1030bf2eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030bf2e;
    default: break;
    }
E_1030be2e:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x120u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x24) + (40));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_edx = in_edx;
    t2 = arg_0x24;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 0x120u, 4u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = t2;
E_1030be47:
    arg_0x24 = (uint32_t)(eax);
    if (eax != 0u)
    {
E_1030be59:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t6 = arg_0x20;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
        t7 = arg_0x18;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10349760u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103496e0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x101u));
        t8 = arg_0x4;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
        t9 = arg_0xc;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t9));
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = arg_0x10;
        pnx_esp = pnx_sp0_src - 0x14u;

        t11 = D3DX_huft_build(0u, 0x103496e0u, 0x10349760u, t7, t6, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), eax, 0x101u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t10, in_ebp, ebx, (*out_ecx), edi, esi, in_of, in_pf, in_sf, in_zf, t10, ebx, esi, (pnx_esp - 0x28u), t9, t8, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = t8;
E_1030be85:
        if (eax != 0u) goto L_1030bf00;
E_1030be8c:
        t14 = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
        if (t14 == 0u) goto L_1030bf13;
E_1030be94:
        t15 = arg_0x24;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t16 = arg_0x20;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
        t17 = arg_0x1c;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10349858u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103497e0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        t18 = arg_0x8;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
        t19 = ebx * 4u + arg_0xc;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t19));
        *out_ecx = ecx;
        *out_edx = edx;
        t20 = arg_0x14;
        pnx_esp = pnx_sp0_src - 0x14u;

        t21 = D3DX_huft_build(0u, 0x103497e0u, 0x10349858u, t17, t16, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t15, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t20, in_ebp, ebx, (*out_ecx), edi, esi, in_of, in_pf, in_sf, in_zf, t20, ebx, esi, (pnx_esp - 0x28u), t19, t18, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
E_1030bebf:
        if (eax != 0u) goto L_1030bed6;
E_1030bec6:
        t24 = xi_ld32(XI_PTR(unsigned char *, arg_0x14) + (0));
        if (t24 != 0u)
        {
            eax = arg_0x14;
            goto L_1030bed2;
        }
        eax = arg_0x14;
E_1030bece:
        if (ebx > 0x101u) goto L_1030bef7;
L_1030bed2: ;
E_1030bed2:
        edi = 0u;
L_1030bf1f: ;
E_1030bf1f:
        t25 = arg_0x24;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t25));
        t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t25));
        t27 = (*out_edx);
        edx = t27;
E_1030bf28:
        eax = edi;
        ebx = xi_ld32(pnx_sp0 + (-16));
        edi = xi_ld32(pnx_sp0 + (-20));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
E_1030be51:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xfffffffcu));
        eax = 0xfffffffcu;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_c = in_esi;
    }
E_1030bf2e:
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_1030bed6: ;
E_1030bed6:
    if (eax != 0xfffffffdu) goto L_1030bee4;
E_1030bedb:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103499a0u));
L_1030bf1d: ;
E_1030bf1d:
    edi = eax;
    goto L_1030bf1f;
L_1030bee4: ;
E_1030bee4:
    if (eax != 0xfffffffbu) goto L_1030bef2;
E_1030bee9:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x10349984u));
L_1030bf1a: ;
E_1030bf1a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xfffffffdu));
    eax = 0xfffffffdu;
    goto L_1030bf1d;
L_1030bef2: ;
E_1030bef2:
    if (eax == 0xfffffffcu) goto L_1030bf1d;
L_1030bef7: ;
E_1030bef7:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x10349960u));
    goto L_1030bf1a;
L_1030bf00: ;
E_1030bf00:
    if (eax != 0xfffffffdu) goto L_1030bf0e;
E_1030bf05:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x1034993cu));
    goto L_1030bf1d;
L_1030bf0e: ;
E_1030bf0e:
    if (eax == 0xfffffffcu) goto L_1030bf1d;
L_1030bf13: ;
E_1030bf13:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x1034991cu));
    goto L_1030bf1a;
    return eax;
}

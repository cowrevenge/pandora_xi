/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c972e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_trees_dynamic_102c972e.h"
#include "huft_build_102c93a5.h"

uint32_t inflate_trees_dynamic(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    case 0x102c9747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c9747;
    case 0x102c9751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c9751;
    case 0x102c9759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c9759;
    case 0x102c9785u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c9785;
    case 0x102c978cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c978c;
    case 0x102c9794u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c9794;
    case 0x102c97bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c97bf;
    case 0x102c97c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c97c6;
    case 0x102c97ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c97ce;
    case 0x102c97d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c97d2;
    case 0x102c97d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c97d6;
    case 0x102c97dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c97db;
    case 0x102c97e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c97e4;
    case 0x102c97e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c97e9;
    case 0x102c97f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c97f2;
    case 0x102c97f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c97f7;
    case 0x102c9800u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c9800;
    case 0x102c9805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c9805;
    case 0x102c980eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c980e;
    case 0x102c9813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c9813;
    case 0x102c981au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c981a;
    case 0x102c981du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c981d;
    case 0x102c981fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c981f;
    case 0x102c9828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c9828;
    case 0x102c982eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c982e;
    default: break;
    }
E_102c972e:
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
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-12)));

    t3 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 0x120u, 4u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = t2;
E_102c9747:
    arg_0x24 = (uint32_t)(eax);
    if (eax != 0u)
    {
E_102c9759:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t6 = arg_0x20;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
        t7 = arg_0x10;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
        t8 = arg_0x18;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103434e0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10343460u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x101u));
        t9 = arg_0x4;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t9));
        t10 = arg_0xc;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));

        t11 = huft_build(0u, t10, t9, 0x101u, 0x10343460u, 0x103434e0u, t8, t7, t6, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), eax, ebx, ecx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebx, edi, esi, t10, t9, t7, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = t9;
E_102c9785:
        if (eax != 0u) goto L_102c9800;
E_102c978c:
        t14 = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
        if (t14 == 0u) goto L_102c9813;
E_102c9794:
        t15 = arg_0x24;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t16 = arg_0x20;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
        t17 = arg_0x14;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
        t18 = arg_0x1c;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103435d8u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10343560u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        t19 = arg_0x8;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t19));
        t20 = ebx * 4u + arg_0xc;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t20));
        *out_eax = t20;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

        t21 = huft_build(0u, t20, t19, 0u, 0x10343560u, 0x103435d8u, t18, t17, t16, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t15, ebx, ecx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebx, edi, esi, t20, t19, t17, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
E_102c97bf:
        if (eax != 0u) goto L_102c97d6;
E_102c97c6:
        t24 = xi_ld32(XI_PTR(unsigned char *, arg_0x14) + (0));
        if (t24 != 0u)
        {
            eax = arg_0x14;
            goto L_102c97d2;
        }
        eax = arg_0x14;
E_102c97ce:
        if (ebx > 0x101u) goto L_102c97f7;
L_102c97d2: ;
E_102c97d2:
        edi = 0u;
L_102c981f: ;
E_102c981f:
        t25 = arg_0x24;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t25));
        t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t25));
E_102c9828:
        eax = edi;
        ebx = xi_ld32(pnx_sp0 + (-16));
        edi = xi_ld32(pnx_sp0 + (-20));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
E_102c9751:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xfffffffcu));
        eax = 0xfffffffcu;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_c = in_esi;
    }
E_102c982e:
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = loc_4;
    return eax;
L_102c97d6: ;
E_102c97d6:
    if (eax != 0xfffffffdu) goto L_102c97e4;
E_102c97db:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103cac28u));
L_102c981d: ;
E_102c981d:
    edi = eax;
    goto L_102c981f;
L_102c97e4: ;
E_102c97e4:
    if (eax != 0xfffffffbu) goto L_102c97f2;
E_102c97e9:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103cac0cu));
L_102c981a: ;
E_102c981a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xfffffffdu));
    eax = 0xfffffffdu;
    goto L_102c981d;
L_102c97f2: ;
E_102c97f2:
    if (eax == 0xfffffffcu) goto L_102c981d;
L_102c97f7: ;
E_102c97f7:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103cabe8u));
    goto L_102c981a;
L_102c9800: ;
E_102c9800:
    if (eax != 0xfffffffdu) goto L_102c980e;
E_102c9805:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103cabc4u));
    goto L_102c981d;
L_102c980e: ;
E_102c980e:
    if (eax == 0xfffffffcu) goto L_102c981d;
L_102c9813: ;
E_102c9813:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103caba4u));
    goto L_102c981a;
    return eax;
}

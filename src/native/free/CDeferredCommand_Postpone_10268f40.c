/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDeferredCommand_Postpone_10268f40.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CDeferredCommand_Postpone(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, uint32_t pnx_sp0_src, double arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t al_m10;
    uint32_t al_m1c;
    uint32_t al_m20;
    uint32_t al_m8;
    uint32_t al_mc;
    double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t sf;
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
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x10268f76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m8 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10268f76;
    case 0x10268f7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m8 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10268f7c;
    case 0x10268f83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m8 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10268f83;
    case 0x10268f93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m8 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10268f93;
    case 0x10268faeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10268fae;
    case 0x10268fb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10268fb0;
    case 0x10268fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10268fbc;
    case 0x10268fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m1c = xi_ld32(pnx_sp0 + (-36)); al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m8 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10268fc9;
    case 0x10268fd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_10268fd9;
    case 0x10268ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_10268ff0;
    default: break;
    }
E_10268f40:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    d1 = xi_fr(pnx_fcw, arg_0x8 * (XI_GLOBAL(double, 0x10340ad0u)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_fpush(pnx_st, pnx_top, d1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (96)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (96));
        loc_4 = in_ebp;
        al_m1c = in_esi;
        al_m20 = in_edi;
        al_m10 = t2;
        al_mc = t3;
        goto L_10268fc9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    ecx = t3;
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (96));
    edi = t3;
    al_m10 = t2;
    al_m8 = t2;
    al_mc = t3;
E_10268f76:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) == 0u) goto L_10268f93;
E_10268f7c:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (100)) == 0u)
    {
        loc_4 = in_ebp;
        al_m1c = in_esi;
        al_m20 = in_edi;
        goto L_10268fc9;
    }
E_10268f83:
    t4 = al_m10 + xi_ld32(XI_PTR(unsigned char *, eax) + (104));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    edi = ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (108)) + (al_m10 + xi_ld32(XI_PTR(unsigned char *, eax) + (104)) < xi_ld32(XI_PTR(unsigned char *, eax) + (104)));
    al_m8 = t4;
L_10268f93: ;
E_10268f93:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edx));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t5 = (*out_edx);
    if ((int32_t)edi > 0)
    {
        edx = t5;
        loc_4 = in_ebp;
        al_m1c = in_esi;
        al_m20 = in_edi;
        al_m10 = xi_ld32(pnx_sp0 + (-24));
        al_mc = xi_ld32(pnx_sp0 + (-20));
        goto L_10268fc9;
    }
    edx = t5;
    sf = (int32_t)edi < 0;
E_10268fae:
    if (sf) goto L_10268fbc;
E_10268fb0:
    if (xi_ld32(pnx_sp0 + (-16)) != 0u)
    {
        edx = xi_ld32(pnx_sp0 + (-16));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m1c = xi_ld32(pnx_sp0 + (-36));
        al_m20 = xi_ld32(pnx_sp0 + (-40));
        al_m10 = xi_ld32(pnx_sp0 + (-24));
        al_mc = xi_ld32(pnx_sp0 + (-20));
        goto L_10268fc9;
    }
    edx = xi_ld32(pnx_sp0 + (-16));
L_10268fbc: ;
E_10268fbc:
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80040233u;
L_10268fc9: ;
E_10268fc9:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 - 0xcu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (0));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4))), (uint32_t)(uintptr_t)(arg1 - 0xcu));
    t8 = (*out_edx);
    if ((int32_t)t7 < 0)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
E_10268fd9:
        t9 = xi_ld32(pnx_sp0 + (-24));
        t10 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t9));
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 - 0xcu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
        *out_edx = t10;
        t12 = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(arg1 - 0xcu));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_10268ff0:
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
    return eax;
}

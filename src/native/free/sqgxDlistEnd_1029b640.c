/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxDlistEnd_1029b640.h"
#include "sqMemFree_10276110.h"

uint32_t sqgxDlistEnd(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_8;
    uint32_t loc_c;
    int64_t q22;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1029b66eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); goto E_1029b66e;
    case 0x1029b678u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); goto E_1029b678;
    case 0x1029b67au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); goto E_1029b67a;
    case 0x1029b688u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); goto E_1029b688;
    case 0x1029b693u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); goto E_1029b693;
    case 0x1029b696u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); goto E_1029b696;
    case 0x1029b6a4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b6a4;
    case 0x1029b6b5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b6b5;
    case 0x1029b6beu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b6be;
    case 0x1029b6c8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b6c8;
    case 0x1029b6cau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b6ca;
    case 0x1029b6d3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b6d3;
    case 0x1029b6e1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b6e1;
    case 0x1029b6ecu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b6ec;
    case 0x1029b6efu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b6ef;
    case 0x1029b6fdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b6fd;
    case 0x1029b708u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b708;
    case 0x1029b70bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b70b;
    case 0x1029b7b6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029b7b6;
    case 0x1029b7d2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1029b7d2;
    case 0x1029b7f6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1029b7f6;
    case 0x1029b825u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1029b825;
    case 0x1029b835u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1029b835;
    case 0x1029b850u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1029b850;
    case 0x1029b874u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1029b874;
    case 0x1029b8a3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1029b8a3;
    case 0x1029b8f2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1029b8f2;
    case 0x1029b8ffu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1029b8ff;
    case 0x1029b902u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1029b902;
    case 0x1029b929u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1029b929;
    case 0x1029b936u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1029b936;
    case 0x1029b939u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1029b939;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa04u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa04u), (uint32_t)(0u));
    if (!(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa30u)) & 1u))
    {
        ebx = t1;
    E_1029b678: ;
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        ebx = t1;
    E_1029b66e: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + 0x958u));
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(t2));
    }
    E_1029b67a: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa30u)) & 2u) == 0u)
    {
    E_1029b693: ;
        xi_st32(XI_PTR(unsigned char *, ebx + 4u), (uint32_t)(0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    E_1029b688: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0x960u));
        xi_st32(XI_PTR(unsigned char *, ebx + 4u), (uint32_t)(t3));
    }
    E_1029b696: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    eax = ebx + 8u;
    ecx = 0u;
    edi = 0x960u - ebx;
L_1029b6a4: ;
    E_1029b6a4: ;
    if ((int32_t)ecx >= (int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) + 1u)) goto L_1029b6c8;
    esi = (XI_GLOBAL(uint32_t, 0x1099d200u));
    E_1029b6b5: ;
    if ((xi_ld8(XI_PTR(unsigned char *, esi + 0xa30u)) & 4u) == 0u) goto L_1029b6c8;
    E_1029b6be: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax + edi + esi));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t4));
L_1029b6ca: ;
    E_1029b6ca: ;
    if ((int32_t)(ecx + 1u) < 2)
    {
        eax = eax + 4u;
        ecx = ecx + 1u;
        goto L_1029b6a4;
    }
    E_1029b6d3: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa30u)) & 8u) == 0u)
    {
    E_1029b6ec: ;
        xi_st32(XI_PTR(unsigned char *, ebx + 0x10u), (uint32_t)(0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    E_1029b6e1: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, eax + 0x988u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0x10u), (uint32_t)(t5));
    }
    E_1029b6ef: ;
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa30u)) & 0x10u) == 0u)
    {
    E_1029b708: ;
        xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    E_1029b6fd: ;
        t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0x978u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t6));
    }
    E_1029b70b: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x95cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x964u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x970u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x974u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x98cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x97cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x958u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x960u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x968u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x96cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x988u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x978u), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x940u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x18u), (uint32_t)(t7));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa08u)) == 0u)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_c = 0u;
        loc_8 = 0u;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa08u));
    E_1029b7b6: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x65u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax * 2u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066941cu)))) + 0x60u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1066941cu)), 0u, 6u, (XI_GLOBAL(uint32_t, 0x1066941cu)), eax * 2u, 0x208u, 0x65u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
    E_1029b7d2: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2000u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa08u)) * 2u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        t9 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
        *out_edx = t8;
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12)))) + 0x2cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12)))), 0u, 5u, t9, 0u, t8, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0x2000u);
        t10 = (*out_edx);
        edx = t10;
    E_1029b7f6: ;
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa08u)) * 2u;
        t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa0cu));
        t13 = xi_ld32(pnx_sp0 + (-4));
        esi = t12;
        edi = t13;
        ecx = t11 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t11 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t14 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14)) + 0x30u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t14)), 0u, 1u, t14);
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    E_1029b825: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa10u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa10u));
    E_1029b835: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x65u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx * 2u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066941cu)))) + 0x60u)), 0x12u, 0u, ecx * 2u, 0u, 6u, (XI_GLOBAL(uint32_t, 0x1066941cu)), ecx * 2u, 0x208u, 0x65u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
    E_1029b850: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2000u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa10u)) * 2u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        t16 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t16));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8)))) + 0x2cu)), 0x12u, 0u, t15, 0u, 5u, t16, 0u, t15, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0x2000u);
    E_1029b874: ;
        t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa10u)) * 2u;
        t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa14u));
        t19 = xi_ld32(pnx_sp0 + (-4));
        esi = t18;
        edi = t19;
        ecx = t17 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t17 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t20 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t20));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20)) + 0x30u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t20)), 0u, 1u, t20);
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    E_1029b8a3: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa08u)) - 2u;
    xi_st32(XI_PTR(unsigned char *, ebx + 0x20u), (uint32_t)(t21));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x1cu), (uint32_t)(loc_c));
    q22 = (int64_t)cow_muls(0x55555556u, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa10u)));
    t23 = cow_qhi(q22) + (cow_qhi(q22) >> 0x1fu);
    xi_st32(XI_PTR(unsigned char *, ebx + 0x28u), (uint32_t)(t23));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x24u), (uint32_t)(loc_8));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa0cu)) == 0u)
    {
        esi = loc_18;
        edi = loc_1c;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa0cu));
        ecx = loc_8;
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
        esi = loc_18;
        edi = loc_1c;
    E_1029b8f2: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x6bu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bc70cu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        sqMemFree(eax, 0x103bc70cu, 0x6bu, in_df, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx);
    E_1029b8ff: ;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    E_1029b902: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa0cu), (uint32_t)(0u));
    t24 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t24 + 0xa08u), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa14u));
        ecx = t24;
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    E_1029b929: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x70u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bc70cu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        sqMemFree(eax, 0x103bc70cu, 0x70u, in_df, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx);
    E_1029b936: ;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    E_1029b939: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa10u), (uint32_t)(0u));
    *out_ebx = loc_10;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_14;
    return ebx;
L_1029b6c8: ;
    E_1029b6c8: ;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
    goto L_1029b6ca;
    return 0u;
}

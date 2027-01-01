/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaComMakeIndex_1021e550.h"

uint32_t KaComMakeIndex(uint32_t pnx_entry, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1021e561u: eax = in_eax; ecx = in_ecx; edx = in_edx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1021e561;
    case 0x1021e56du: ecx = in_ecx; edx = in_edx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1021e56d;
    case 0x1021e576u: eax = in_eax; ecx = in_ecx; edx = in_edx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1021e576;
    case 0x1021e589u: eax = in_eax; ecx = in_ecx; edx = in_edx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1021e589;
    case 0x1021e58fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e58f;
    case 0x1021e5a4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e5a4;
    case 0x1021e5a9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e5a9;
    case 0x1021e5b9u: eax = in_eax; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e5b9;
    case 0x1021e5c4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e5c4;
    case 0x1021e5dau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e5da;
    case 0x1021e5e4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e5e4;
    case 0x1021e5e9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e5e9;
    case 0x1021e5f0u: eax = in_eax; edx = in_edx; ebp = in_ebp; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e5f0;
    case 0x1021e604u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e604;
    case 0x1021e611u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e611;
    case 0x1021e61cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e61c;
    case 0x1021e637u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e637;
    case 0x1021e63bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e63b;
    case 0x1021e644u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1021e644;
    case 0x1021e646u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = in_ebp; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1021e646;
    case 0x1021e650u: ecx = in_ecx; edx = in_edx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1021e650;
    case 0x1021e65bu: eax = in_eax; ecx = in_ecx; edx = in_edx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1021e65b;
    default: break;
    }

    if (arg1 != 0u) goto L_1021e576;
    E_1021e561: ;
    if (arg6 == 0u)
    {
        loc_4 = 0u;
        goto L_1021e65b;
    }
    E_1021e56d: ;
    xi_st8(XI_PTR(unsigned char *, arg6), (uint8_t)(0u));
    return arg_0x10;
L_1021e576: ;
    E_1021e576: ;
    if ((int32_t)arg5 <= 1)
    {
        loc_4 = 0u;
    }
    else
    {
    E_1021e589: ;
        ebp = 1u;
        loc_4 = 0u;
L_1021e58f: ;
    E_1021e58f: ;
        if ((int32_t)(ebp & 0x80000007u) >= 0)
        {
            eax = (uint32_t)((int32_t)(ebp + ((uint32_t)((int32_t)ebp >> 0x1fu) & 7u)) >> 3u);
            ecx = ebp & 0x80000007u;
            pf = PARITY(ebp & 7u);
            zf = (ebp & 0x80000007u) == 0u;
            sf = (int32_t)(ebp & 0x80000007u) < 0;
            of = 0u;
        }
        else
        {
            eax = (uint32_t)((int32_t)(ebp + ((uint32_t)((int32_t)ebp >> 0x1fu) & 7u)) >> 3u);
            ecx = ebp & 0x80000007u;
    E_1021e5a4: ;
            pf = PARITY((uint8_t)((ecx - 1u | 0xfffffff8u) + 1u));
            zf = (ecx - 1u | 0xfffffff8u) + 1u == 0u;
            sf = (int32_t)((ecx - 1u | 0xfffffff8u) + 1u) < 0;
            of = (ecx - 1u | 0xfffffff8u) + 1u == 0x80000000u;
            ecx = (ecx - 1u | 0xfffffff8u) + 1u;
        }
    E_1021e5a9: ;
        if ((xi_ld8(XI_PTR(unsigned char *, arg1 + eax)) & (uint8_t)(1u << (ecx & 0x1fu))) != 0u)
        {
            edx = 1u << (ecx & 0x1fu);
            goto L_1021e611;
        }
        edx = 1u << (ecx & 0x1fu);
    E_1021e5b9: ;
        if (((uint8_t)edx & xi_ld8(XI_PTR(unsigned char *, arg2 + eax))) == 0u) goto L_1021e63b;
        ecx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + eax));
    E_1021e5c4: ;
        xi_st8(XI_PTR(unsigned char *, arg2 + eax), (uint8_t)((uint8_t)~(uint8_t)edx & (uint8_t)ecx));
        if ((int32_t)arg5 <= 0)
        {
            eax = 0u;
            loc_4 = loc_4 + 1u;
            goto L_1021e5e9;
        }
        eax = 0u;
        loc_4 = loc_4 + 1u;
L_1021e5da: ;
    E_1021e5da: ;
        if (xi_ld16(XI_PTR(unsigned char *, arg3 + eax * 2u)) == ebp) goto L_1021e5e9;
    E_1021e5e4: ;
        if ((int32_t)(eax + 1u) < (int32_t)arg5)
        {
            eax = eax + 1u;
            goto L_1021e5da;
        }
        eax = eax + 1u;
L_1021e5e9: ;
    E_1021e5e9: ;
        if ((int32_t)eax < (int32_t)(arg5 - 1u))
        {
    E_1021e5f0: ;
            t1 = arg5 - 1u - eax;
            esi = arg3 + eax * 2u + 2u;
            edi = arg3 + eax * 2u;
            ecx = t1;
            while (ecx) { xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u); ecx--; }
            eax = eax + t1;
        }
    E_1021e604: ;
        xi_st16(XI_PTR(unsigned char *, arg3 + eax * 2u), (uint16_t)(0u));
        eax = arg_0x10 - 1u;
L_1021e637: ;
    E_1021e637: ;
        arg_0x10 = eax;
L_1021e63b: ;
    E_1021e63b: ;
        if ((int32_t)(ebp + 1u) < (int32_t)arg5)
        {
            ebp = ebp + 1u;
            goto L_1021e58f;
        }
    E_1021e644: ;
    }
    E_1021e646: ;
    if (arg6 != 0u)
    {
    E_1021e650: ;
        xi_st8(XI_PTR(unsigned char *, arg6), (uint8_t)(loc_4 != 0u));
    }
L_1021e65b: ;
    E_1021e65b: ;
    return arg_0x10;
L_1021e611: ;
    E_1021e611: ;
    if (((uint8_t)edx & xi_ld8(XI_PTR(unsigned char *, arg2 + eax))) != 0u) goto L_1021e63b;
    ecx = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + eax));
    E_1021e61c: ;
    xi_st8(XI_PTR(unsigned char *, arg2 + eax), (uint8_t)((uint8_t)(ecx | edx)));
    t2 = arg_0x10;
    xi_st16(XI_PTR(unsigned char *, arg3 + t2 * 2u), (uint16_t)((uint16_t)ebp));
    eax = t2 + 1u;
    loc_4 = loc_4 + 1u;
    goto L_1021e637;
    return 0u;
}

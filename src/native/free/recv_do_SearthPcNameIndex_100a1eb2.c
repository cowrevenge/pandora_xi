/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1eb2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_do_SearthPcNameIndex_100a1eb2.h"
#include "ActerBuff_GetStringByIdLookup_100a1d50.h"
#include "SearthPcNameIndex_100a1770.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "fn_10312031_10312031.h"
#include "fn_10312090_10312090.h"

uint32_t recv_do_SearthPcNameIndex(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1a0;
    uint32_t loc_1a4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100a1edeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1ede;
    case 0x100a1eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1eed;
    case 0x100a1ef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1ef2;
    case 0x100a1ef4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1ef4;
    case 0x100a1f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1f05;
    case 0x100a1f10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1f10;
    case 0x100a1f20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1f20;
    case 0x100a1f2du: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1f2d;
    case 0x100a1f33u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1f33;
    case 0x100a1f40u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = (*out_ecx) - 0x40u; goto E_100a1f40;
    case 0x100a1f44u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = (*out_ecx) - 0x40u; goto E_100a1f44;
    case 0x100a1f4cu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = (*out_ecx) - 0x40u; goto E_100a1f4c;
    case 0x100a1f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = machine_ebx - 0x20u; goto E_100a1f52;
    case 0x100a1f5du: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = (*out_ecx) - 0x40u; goto E_100a1f5d;
    case 0x100a1f63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = machine_ebx - 0x20u; goto E_100a1f63;
    case 0x100a1f6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_1a0 = xi_ld32(pnx_sp0 + (-416)); in_ebp = machine_ebx - 0x20u; goto E_100a1f6c;
    case 0x100a1f71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = machine_ebx - 0x20u; goto E_100a1f71;
    case 0x100a1f8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1f8a;
    case 0x100a1f94u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1f94;
    case 0x100a1f9au: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = (*out_eax) - 0x40u; goto E_100a1f9a;
    case 0x100a1fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1a0 = xi_ld32(pnx_sp0 + (-416)); in_ebp = machine_ebx - 0x20u; goto E_100a1fa5;
    case 0x100a1faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1faa;
    case 0x100a1fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1fad;
    case 0x100a1fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1fc9;
    default: break;
    }

    xi_st32(pnx_sp0 + (-404), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(in_edi));
    esi = 0x10488d08u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = in_ebp + 0x20u;
    edi = 0x10488d08u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = 0u;
    ecx = in_ebp + 0x50u;
L_100a1ede: ;
    E_100a1ede: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10488800u + eax));
    xi_st32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x120u), (uint32_t)(t1));
    if ((int32_t)eax >= 16)
    {
    E_100a1ef2: ;
        edx = xi_ld32(XI_PTR(unsigned char *, ecx));
    }
    else
    {
    E_100a1eed: ;
        edx = xi_ld32(XI_PTR(unsigned char *, ecx - 0x40u));
    }
    E_100a1ef4: ;
    xi_st32(XI_PTR(unsigned char *, 0x10488800u + eax), (uint32_t)(edx));
    if ((int32_t)(eax + 4u) < 32)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100a1ede;
    }
    ecx = ecx + 4u;
    E_100a1f05: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, in_ebp + 0xbu));
    xi_st8(pnx_sp0 + (-352), (uint8_t)(0u));
    if ((t2 & 0x80u) != 0u) goto L_100a1f8a;
    E_100a1f10: ;
    xi_st32(pnx_sp0 + (-416), (uint32_t)(in_ebp + 0x20u));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(0x1035bb48u));
    xi_st32(pnx_sp0 + (-424), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    *out_ebx = in_ebp + 0x20u;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-352));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-416), (uint32_t)(in_ebp + 0x20u)); pnx_callee_eax = (*out_eax); t3 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-352)), 0x1035bb48u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1acu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    E_100a1f20: ;
    if (xi_ld8(XI_PTR(unsigned char *, in_ebp + 0x40u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, in_ebp + 0x40u));
        goto L_100a1f33;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, in_ebp + 0x40u));
    E_100a1f2d: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, in_ebp + 0xeu));
    if (!(t5 & 1u)) goto L_100a1fad;
L_100a1f33: ;
    E_100a1f33: ;
    xi_st32(pnx_sp0 + (-416), (uint32_t)(0x20u));
    if ((xi_ld32(XI_PTR(unsigned char *, in_ebp + 4u)) & 0xff000000u) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, in_ebp + 4u));
    E_100a1f5d: ;
        xi_st32(pnx_sp0 + (-420), (uint32_t)(ebp));
        *out_eax = eax;
        *out_ecx = in_ebp + 0x40u;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t8 = (ActerBuff_GetStringByIdLookup(ebp, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    E_100a1f63: ;
        xi_st32(pnx_sp0 + (-420), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-424), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-384))));
        loc_1a0 = xi_ld32(pnx_sp0 + (-416));
        loc_1a4 = eax;
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-384));
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, in_ebp + 4u));
    E_100a1f40: ;
        if ((uint8_t)eax == 0u)
        {
    E_100a1f4c: ;
            xi_st32(pnx_sp0 + (-420), (uint32_t)(ebp));
            *out_eax = eax;
            t6 = SearthPcNameIndex(XI_CAST(unsigned char *, in_ebp + 0x40u), ebp, (*out_edx), (pnx_sp0_src - 0x1a8u), &pnx_callee_eax, out_ecx, out_edx);
            t7 = (*out_ecx);
            eax = t6;
            ecx = t7;
    E_100a1f52: ;
            xi_st32(pnx_sp0 + (-420), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-424), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-384))));
            edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-384));
            loc_1a0 = xi_ld32(pnx_sp0 + (-416));
            loc_1a4 = eax;
        }
        else
        {
    E_100a1f44: ;
            xi_st32(pnx_sp0 + (-420), (uint32_t)(in_ebp + 0x40u));
            xi_st32(pnx_sp0 + (-424), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-384))));
            ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-384));
            loc_1a0 = 0x20u;
            loc_1a4 = in_ebp + 0x40u;
        }
    }
    E_100a1f6c: ;
    t11 = fn_10312090((uint32_t)(pnx_sp0_src + (uint32_t)(-384)), loc_1a4, loc_1a0, eax, (*out_edx), out_edx);
    eax = t11;
    E_100a1f71: ;
    xi_st8(pnx_sp0 + (-353), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-416), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-384))));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(0x1035bb48u));
    xi_st32(pnx_sp0 + (-424), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-384));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-352));
    loc_1a0 = (uint32_t)(pnx_sp0_src + (uint32_t)(-384));
L_100a1fa5: ;
    E_100a1fa5: ;
    *out_ebx = in_ebp + 0x20u;
    { xi_st32(pnx_sp0 + (-416), (uint32_t)(loc_1a0)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-352)), 0x1035bb48u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1acu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    E_100a1faa: ;
L_100a1fad: ;
    E_100a1fad: ;
    xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-396))));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(1u));
    t13 = xi_ld32(pnx_sp0 + (-392));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-440), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    { xi_st32(pnx_sp0 + (-420), (uint32_t)(0u)); t14 = XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-396))), (uint32_t)(pnx_sp0_src + (uint32_t)(-396)), 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-352)), t13, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-352)), t13, (uint32_t)(pnx_sp0_src + (uint32_t)(-352)), (pnx_sp0_src - 0x1bcu), out_ecx, out_edx); }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    E_100a1fc9: ;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-288));
    edi = 0x10488800u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    edi = 0x10488d08u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-404));
    *out_esi = xi_ld32(pnx_sp0 + (-408));
    *out_edi = xi_ld32(pnx_sp0 + (-412));
    *out_ebp = xi_ld32(pnx_sp0 + (-400));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a1f8a: ;
    E_100a1f8a: ;
    if (xi_ld8(XI_PTR(unsigned char *, in_ebp + 0x40u)) == 0u) goto L_100a1fad;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, in_ebp + 0x40u));
    E_100a1f94: ;
    t12 = xi_ld8(XI_PTR(unsigned char *, in_ebp + 0xeu));
    if ((t12 & 2u) == 0u) goto L_100a1fad;
    E_100a1f9a: ;
    xi_st32(pnx_sp0 + (-416), (uint32_t)(in_ebp + 0x40u));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(0x1035bb48u));
    xi_st32(pnx_sp0 + (-424), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-352));
    loc_1a0 = in_ebp + 0x40u;
    goto L_100a1fa5;
    return 0u;
}

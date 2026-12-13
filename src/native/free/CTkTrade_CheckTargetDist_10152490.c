/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_CheckTargetDist_10152490.h"
#include "CTkTrade_AddSystemMessage_10151ad0.h"
#include "CXiActor_IsWithinRadius_10084100.h"
#include "gcZoneCharID_100fc510.h"

uint32_t CTkTrade_CheckTargetDist(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d10;
    double d11;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x1015249du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015249d;
    case 0x101524aau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101524aa;
    case 0x101524b4u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101524b4;
    case 0x101524bcu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101524bc;
    case 0x101524c1u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101524c1;
    case 0x101524c3u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101524c3;
    case 0x101524c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101524c8;
    case 0x101524d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101524d0;
    case 0x101524dbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101524db;
    case 0x101524e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101524e6;
    case 0x101524f3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101524f3;
    case 0x10152500u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10152500;
    case 0x1015250au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015250a;
    case 0x10152514u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10152514;
    case 0x1015251cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015251c;
    case 0x10152528u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10152528;
    case 0x1015252fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015252f;
    case 0x10152534u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10152534;
    case 0x10152569u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10152569;
    case 0x1015256eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1015256e;
    case 0x10152577u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10152577;
    default: break;
    }
E_10152490:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_101524c1;
    }
E_1015249d:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
        goto L_101524c1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
E_101524aa:
    t1 = xi_ld16(XI_PTR(unsigned char *, eax) + (528));
    if ((uint16_t)t1 == 0u)
    {
E_101524bc:
        edi = eax + 0x7cu;
    }
    else
    {
E_101524b4:
        edi = eax + 0x214u;
    }
L_101524c3: ;
E_101524c3:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

    t2 = gcZoneCharID(&pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
E_101524c8:
    if (eax == 0u) goto L_1015256e;
E_101524d0:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_1015256e;
    }
E_101524db:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_1015256e;
    }
E_101524e6:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
        goto L_1015256e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
E_101524f3:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1015256e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_10152500:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (160)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
        goto L_1015256e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
E_1015250a:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
        goto L_1015256e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
E_10152514:
    if ((uint8_t)arg2 == 0u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)arg2;
        goto L_10152534;
    }
    edx = (edx & 0xffffff00u) | (uint8_t)arg2;
E_1015251c:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));

    t5 = CXiActor_IsWithinRadius(ecx, eax, 0x42100000u, 0x42100000u, &pnx_callee_st, &pnx_callee_top, 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    eax = t5;
    ecx = t6;
    edx = t7;
E_10152528:
    if ((uint8_t)eax == 0u) goto L_1015256e;
E_1015252f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_101524c1: ;
E_101524c1:
    edi = 0u;
    goto L_101524c3;
L_10152534: ;
E_10152534:
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (60)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (60)));
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (56)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (56)));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (52)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (52)));
    d11 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d8 * d8), xi_fr(pnx_fcw, d9 * d9))), xi_fr(pnx_fcw, d10 * d10)));
    if (!(d11 <= (double)(XI_GLOBAL(uint32_t, 0x103344b4u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x103344b4u)), (*pnx_top), 2u, in_fswx);
        goto L_1015256e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x103344b4u)), (*pnx_top), 2u, in_fswx);
E_10152569:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_1015256e: ;
E_1015256e:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));

    t12 = (CTkTrade_AddSystemMessage(0u, 9u, arg1, edi, in_df, eax, ecx, edi, edx, in_esi, eax, edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    eax = t12;
E_10152577:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}

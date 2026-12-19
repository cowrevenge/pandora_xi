/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dce64.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_SaveDDS_102dce64.h"
#include "D3DXGetFormatInfo_102d2626.h"

uint32_t CD3DXImage_SaveDDS(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[256];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 216;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_94;
    uint32_t loc_9c;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_c;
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
    case 0x102dce82u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_102dce82;
    case 0x102dce8cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_102dce8c;
    case 0x102dce9au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_102dce9a;
    case 0x102dce9cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_102dce9c;
    case 0x102dcea0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_102dcea0;
    case 0x102dcea9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_102dcea9;
    case 0x102dceadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_102dcead;
    case 0x102dceb7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebx = xi_ld32(pnx_sp0 + (-156)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-156)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_102dceb7;
    case 0x102dcf22u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dcf22;
    case 0x102dcf29u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dcf29;
    case 0x102dcf2du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dcf2d;
    case 0x102dcf31u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dcf31;
    case 0x102dcf3bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dcf3b;
    case 0x102dcf4fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dcf4f;
    case 0x102dcf54u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dcf54;
    case 0x102dcf5cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dcf5c;
    case 0x102dcf64u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dcf64;
    case 0x102dcf6fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dcf6f;
    case 0x102dcf8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102dcf8d;
    case 0x102dcf9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102dcf9f;
    case 0x102dcfa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcfa2;
    case 0x102dcfaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcfaa;
    case 0x102dcfb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102dcfb6;
    case 0x102dcfb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcfb9;
    case 0x102dcfc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcfc3;
    case 0x102dcfd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcfd3;
    case 0x102dcfdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcfda;
    case 0x102dcfe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcfe1;
    case 0x102dcfe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcfe8;
    case 0x102dcfefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcfef;
    case 0x102dcff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcff6;
    case 0x102dcffdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcffd;
    case 0x102dd02au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dd02a;
    case 0x102dd056u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dd056;
    case 0x102dd087u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dd087;
    case 0x102dd0b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dd0b4;
    case 0x102dd0bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dd0ba;
    case 0x102dd0d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dd0d3;
    case 0x102dd0e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dd0e2;
    case 0x102dd0e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dd0e7;
    case 0x102dd0efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dd0ef;
    case 0x102dd100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dd100;
    case 0x102dd102u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd102;
    default: break;
    }
E_102dce64:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        loc_8 = 0u;
        goto L_102dce8c;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_8 = 0u;
L_102dce82: ;
E_102dce82:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (76)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (76));
        loc_8 = loc_8 + 1u;
        goto L_102dce82;
    }
    loc_8 = loc_8 + 1u;
L_102dce8c: ;
E_102dce8c:
    if ((XI_GLOBAL(uint32_t, 0x103cc680u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cc680u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        ebx = 0x103cc680u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cc680u));
E_102dce9a:
        ecx = xi_ld32(self + (0));
        ebx = 0x103cc680u;
L_102dce9c: ;
E_102dce9c:
        if (eax == ecx) goto L_102dcea9;
E_102dcea0:
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (36)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
            ebx = ebx + 0x24u;
            goto L_102dce9c;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
        ebx = ebx + 0x24u;
    }
L_102dcea9: ;
E_102dcea9:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
    {
E_102dceb7:
        xi_st32(pnx_sp0 + (-168), (uint32_t)(xi_ld32(self + (0))));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (-188), xi_ld32(pnx_sp0 + (-164)));
        t2 = D3DXGetFormatInfo(t1, edx, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
        t4 = xi_ld32(pnx_sp0 + (-168));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        t5 = xi_ld32(XI_PTR(unsigned char *, t2) + (8)) >> 3u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x20534444u));
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329240u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-28))), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), 0u);   /* kernel32.dll!WriteFile */
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0x1fu));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
        eax = 0u;
        ecx = 0x1fu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0x7cu));
        t6 = xi_ld32(self + (16));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t6));
        t7 = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x7cu));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1007u));
        t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        esi = ebx + 4u;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
        ecx = 8u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1000u));
        if ((t8 & 3u) == 0u)
        {
            eax = t8;
            loc_30 = 0x1000u;
        }
        else
        {
            eax = t8;
E_102dcf22:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1002u));
            loc_30 = 0x1002u;
        }
E_102dcf29:
        if ((eax & 0x20u) != 0u)
        {
E_102dcf2d:
            xi_st8(pnx_sp0 + (-47), (uint8_t)((uint8_t)(loc_30 >> 8u | 1u)));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
E_102dcf31:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (76)) == 0u)
        {
            esi = xi_ld32(pnx_sp0 + (-24));
            loc_94 = 0x1007u;
        }
        else
        {
            esi = xi_ld32(pnx_sp0 + (-24));
E_102dcf3b:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30 | 0x400008u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0x21007u));
            t9 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t9));
            loc_94 = 0x21007u;
            loc_30 = loc_30 | 0x400008u;
        }
E_102dcf4f:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (80)) != 0u)
        {
E_102dcf54:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30 | 8u));
            xi_st8(pnx_sp0 + (-43), (uint8_t)(xi_ld8(pnx_sp0 + (-43)) | 0xfeu));
        }
E_102dcf5c:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (20)) > 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
E_102dcf64:
            xi_st8(pnx_sp0 + (-146), (uint8_t)((uint8_t)(loc_94 >> 0x10u | 0x80u)));
            xi_st8(pnx_sp0 + (-42), (uint8_t)(xi_ld8(pnx_sp0 + (-42)) | 0x20u));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
        }
E_102dcf6f:
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0x7cu));
        xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
        *out_ecx = ecx;
        *out_edx = 0x7cu;
        t10 = (XI_GLOBAL(uint32_t, 0x10329240u));
        xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
        pnx_gcall((uint32_t)(uintptr_t)(t10), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-152))), 0x7cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), 0u);   /* kernel32.dll!WriteFile */
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (4)) != 1u)
        {
            ebx = t10;
        }
        else
        {
            ecx = t11;
            edx = t12;
            ebx = t10;
E_102dcf8d:
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(0x400u));
            t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
            pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t13), 0x400u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), 0u);
        }
E_102dcf9f:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
        loc_c = esi;
L_102dcfa2: ;
E_102dcfa2:
        esi = loc_c;
L_102dd0e7: ;
E_102dd0e7:
        if (esi != 0u) goto L_102dcfaa;
E_102dd0ef:
        t14 = xi_ld32(XI_PTR(unsigned char *, loc_c) + (80));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t14));
        if (xi_ld32(XI_PTR(unsigned char *, loc_c) + (80)) != 0u)
        {
            loc_c = t14;
            goto L_102dcfa2;
        }
E_102dd100:
        eax = 0u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
    }
    else
    {
E_102dcead:
        eax = 0x80004005u;
        loc_4 = in_ebp;
        loc_9c = in_ebx;
        loc_a0 = in_esi;
        loc_a4 = in_edi;
    }
E_102dd102:
    *out_ebx = loc_9c;
    *out_esi = loc_a0;
    *out_edi = loc_a4;
    *out_ebp = loc_4;
    return eax;
L_102dcfaa: ;
E_102dcfaa:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (20)) != 0u)
    {
E_102dcfb6:
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        loc_8 = 0u;
L_102dcfb9: ;
E_102dcfb9:
        if (eax == 0u) goto L_102dd0d3;
        edi = 0u;
L_102dcfc3: ;
E_102dcfc3:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (0)) == 0x31545844u) goto L_102dd087;
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (0));
E_102dcfd3:
        if (eax == 0x32545844u) goto L_102dd056;
E_102dcfda:
        if (eax == 0x32595559u) goto L_102dd02a;
E_102dcfe1:
        if (eax == 0x33545844u) goto L_102dd056;
E_102dcfe8:
        if (eax == 0x34545844u) goto L_102dd056;
E_102dcfef:
        if (eax == 0x35545844u) goto L_102dd056;
E_102dcff6:
        if (eax == 0x59565955u) goto L_102dd02a;
E_102dcffd:
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + xi_ld32(XI_PTR(unsigned char *, esi) + (24)) * xi_ld32(pnx_sp0 + (-20)) + (edi + xi_ld32(XI_PTR(unsigned char *, esi) + (28))) * xi_ld32(XI_PTR(unsigned char *, esi) + (48)) + (loc_8 + xi_ld32(XI_PTR(unsigned char *, esi) + (40))) * xi_ld32(XI_PTR(unsigned char *, esi) + (52));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12)) * xi_ld32(pnx_sp0 + (-20));
L_102dd0ba: ;
E_102dd0ba:
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
        pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), 0u);
        if (edi + 1u < xi_ld32(XI_PTR(unsigned char *, esi) + (16)))
        {
            edi = edi + 1u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            goto L_102dcfc3;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102dd0d3: ;
E_102dd0d3:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
        if (loc_8 + 1u < xi_ld32(XI_PTR(unsigned char *, esi) + (20)))
        {
            loc_8 = loc_8 + 1u;
            goto L_102dcfb9;
        }
    }
E_102dd0e2:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
    goto L_102dd0e7;
L_102dd02a: ;
E_102dd02a:
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + xi_ld32(XI_PTR(unsigned char *, esi) + (24)) * xi_ld32(pnx_sp0 + (-20)) + (edi + xi_ld32(XI_PTR(unsigned char *, esi) + (28))) * xi_ld32(XI_PTR(unsigned char *, esi) + (48)) + (loc_8 + xi_ld32(XI_PTR(unsigned char *, esi) + (40))) * xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    ecx = (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 1u) >> 1u << 2u;
    goto L_102dd0ba;
L_102dd056: ;
E_102dd056:
    eax = (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 2u) * 0x10u + (loc_8 + xi_ld32(XI_PTR(unsigned char *, esi) + (40))) * xi_ld32(XI_PTR(unsigned char *, esi) + (52)) + ((edi + xi_ld32(XI_PTR(unsigned char *, esi) + (28))) >> 2u) * xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    ecx = (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 3u) >> 2u << 4u;
L_102dd0b4: ;
E_102dd0b4:
    eax = eax + xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    edi = edi + 3u;
    goto L_102dd0ba;
L_102dd087: ;
E_102dd087:
    eax = (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 2u) * 8u + (loc_8 + xi_ld32(XI_PTR(unsigned char *, esi) + (40))) * xi_ld32(XI_PTR(unsigned char *, esi) + (52)) + ((edi + xi_ld32(XI_PTR(unsigned char *, esi) + (28))) >> 2u) * xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    ecx = (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 3u) >> 2u << 3u;
    goto L_102dd0b4;
    return eax;
}

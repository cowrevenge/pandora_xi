/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d9d1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_thread_create_1026d9d1.h"
#include "perror_fragment_10316dab.h"

void nt_thread_create(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x1026d9f3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026d9f3;
    case 0x1026d9fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026d9fa;
    case 0x1026da00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026da00;
    case 0x1026da09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026da09;
    case 0x1026da0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026da0f;
    case 0x1026da18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026da18;
    case 0x1026da1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1026da1f;
    case 0x1026da49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026da49;
    case 0x1026da61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026da61;
    case 0x1026da89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1026da89;
    default: break;
    }
E_1026d9d1:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xccccccccu));
    if (arg1 != 0u)
    {
E_1026d9fa:
        if (arg2 != 0u)
        {
E_1026da00:
            xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(arg2));
        }
E_1026da09:
        if (arg3 != 0u)
        {
E_1026da18:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1026be74u));
            loc_10 = 0x1026be74u;
        }
        else
        {
E_1026da0f:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1026a8cdu));
            loc_10 = 0x1026a8cdu;
        }
E_1026da1f:
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_10));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        *out_eax = arg1;
        *out_ecx = loc_10;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-20)));
        t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329100u)), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(arg1), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));   /* kernel32.dll!CreateThread */
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (perror_fragment(0u), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
        if (t4 != 0u)
        {
            loc_8 = t4;
E_1026da61:
            t12 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t12));
            xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(loc_8));
            xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) != 0u;
            ecx = arg1;
            edx = loc_8;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
E_1026da49:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b0fdcu));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t7 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0fdcu);   /* kernel32.dll!OutputDebugStringA */
            t8 = (*out_ecx);
            t9 = (*out_edx);
            *out_cf = 0u;
            *out_pf = PARITY(0u);
            *out_af = 0u;
            *out_zf = 1u;
            *out_sf = 0u;
            *out_of = 0u;
            *out_ecx = t8;
            *out_edx = t9;
            (perror_fragment(0u), 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = 0u;
            ecx = t10;
            edx = t11;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    else
    {
E_1026d9f3:
        eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_14 = in_esi;
    }
E_1026da89:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(0u), 0u);
    *out_esi = loc_14;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319d5d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fullpath_10319d5d_10319d5d.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_getcwd_10323cb9_10323cb9.h"

uint32_t free_fullpath_10319d5d(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x10319d6du: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_10319d6d;
    case 0x10319d72u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_10319d72;
    case 0x10319d79u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_10319d79;
    case 0x10319d8au: eax = machine_eax; edx = machine_edx; edi = machine_edi; goto E_10319d8a;
    case 0x10319d97u: eax = machine_eax; edx = machine_edx; edi = machine_edi; goto E_10319d97;
    case 0x10319d9eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319d9e;
    case 0x10319db2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10319db2;
    case 0x10319db8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10319db8;
    case 0x10319dbfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10319dbf;
    case 0x10319dccu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10319dcc;
    case 0x10319dd0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10319dd0;
    case 0x10319dd5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10319dd5;
    case 0x10319ddcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10319ddc;
    case 0x10319de9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10319de9;
    case 0x10319dedu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10319ded;
    case 0x10319df1u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_10319df1;
    case 0x10319dfeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10319dfe;
    default: break;
    }
E_10319d5d:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (arg2 == 0u) goto L_10319df1;
E_10319d6d:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0u) goto L_10319df1;
E_10319d72:
    if (arg1 != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = arg1;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_edi;
        goto L_10319d9e;
    }
E_10319d79:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x104u));
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-4)));
    t1 = fn_10312fd6(0x104u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        edx = t2;
        edi = t1;
        goto L_10319d97;
    }
    eax = t1;
    edx = t2;
E_10319d8a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t3 = (free_errno_10319c89(eax, 0x104u, edx, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(0xcu));
    edx = t4;
L_10319de9: ;
E_10319de9:
    eax = 0u;
L_10319dfe: ;
E_10319dfe:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_10319d97: ;
E_10319d97:
    arg_0xc = (uint32_t)(0x104u);
    ecx = 0x104u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10319d9e: ;
E_10319d9e:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    t5 = arg_0xc;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290d4u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));   /* kernel32.dll!GetFullPathNameA */
    t7 = in_ecx;
    t8 = machine_edx;
    if (t6 < arg_0xc)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10319dcc;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_10319db2:
    if (arg1 == 0u)
    {
E_10319db8:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
        *out_ebx = arg2;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t9 = (fn_10312eed(XI_CAST(unsigned char *, ecx), edi, machine_eax, 0u, 0u, ecx, edi, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t10 = machine_edx;
        eax = t9;
        ecx = xi_ld32(pnx_sp0 + (-16));
        edx = t10;
    }
E_10319dbf:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t11 = (free_errno_10319c89(eax, ecx, edx, &pnx_callee_eax), 0u);
    t12 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t11) + (0), (uint32_t)(0x22u));
    edx = t12;
    goto L_10319de9;
L_10319dcc: ;
E_10319dcc:
    if (eax != 0u) goto L_10319ded;
E_10319dd0:
    if (arg1 == eax)
    {
E_10319dd5:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
        *out_ebx = arg2;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t13 = (fn_10312eed(XI_CAST(unsigned char *, ecx), edi, machine_eax, 0u, 0u, ecx, edi, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t14 = machine_edx;
        eax = t13;
        ecx = xi_ld32(pnx_sp0 + (-16));
        edx = t14;
    }
E_10319ddc:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t15 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
    t16 = in_ecx;
    t17 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    (free_dosmaperr_10319c16(t15, machine_eax, t16, t17), 0u);
    t18 = machine_edx;
    edx = t18;
    goto L_10319de9;
L_10319ded: ;
E_10319ded:
    eax = edi;
    goto L_10319dfe;
L_10319df1: ;
E_10319df1:
    t19 = arg_0xc;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_ebx = arg2;
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t20 = (uint32_t)(uintptr_t)((free_getcwd_10323cb9(arg1, t19, machine_eax, 0u, (uint32_t)(uintptr_t)(self), edi, in_edx, 0u, &pnx_callee_eax), 0u));
    t21 = machine_edx;
    eax = t20;
    edx = t21;
    goto L_10319dfe;
    return eax;
}

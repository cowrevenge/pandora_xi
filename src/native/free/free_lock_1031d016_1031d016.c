/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031d016.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_lock_1031d016_1031d016.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_unlock_1031d077_1031d077.h"

void free_lock_1031d016(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1031d02eu: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d02e;
    case 0x1031d036u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d036;
    case 0x1031d03du: eax = in_eax; edx = machine_edx; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d03d;
    case 0x1031d045u: eax = in_eax; edx = machine_edx; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d045;
    case 0x1031d04cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d04c;
    case 0x1031d053u: eax = in_eax; edx = machine_edx; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d053;
    case 0x1031d059u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d059;
    case 0x1031d05du: eax = in_eax; edx = machine_edx; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d05d;
    case 0x1031d062u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d062;
    case 0x1031d063u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d063;
    case 0x1031d06au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d06a;
    case 0x1031d06cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d06c;
    case 0x1031d074u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1031d074;
    default: break;
    }
E_1031d016:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x103d29e0u + arg1 * 4u));
    if (t1 != 0u)
    {
        eax = arg1;
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_1031d06c;
    }
E_1031d02e:
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));

    t2 = fn_10312fd6(0x18u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_1031d036:
    if (eax != 0u)
    {
        edi = eax;
        goto L_1031d045;
    }
E_1031d03d:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    pnx_gcall(0x1031680cu, 0x0u, 0u, 0u, 0u, 1u, 0x11u);
    XI_TRAP(0x1031d03fu, "no way on");
    return;
L_1031d045: ;
E_1031d045:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    t4 = pnx_gcall(0x1031d016u, 0x0u, 0u, 0u, 0u, 1u, 0x11u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_1031d04c:
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x103d29e0u + arg1 * 4u));
    if (t6 != 0u)
    {
        loc_10 = edi;
E_1031d05d:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

        t10 = (fn_10312eed(XI_CAST(unsigned char *, 0x11u), loc_10, in_eax, 0u, 0u, 0x11u, edi, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t11 = machine_edx;
        eax = t10;
        edx = t11;
E_1031d062:
        ecx = loc_10;
    }
    else
    {
        loc_10 = edi;
E_1031d053:
        *out_eax = eax;
        *out_ecx = 0x11u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

        t7 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329184u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_10));   /* kernel32.dll!InitializeCriticalSection */
        t8 = in_ecx;
        t9 = machine_edx;
        eax = t7;
        ecx = t8;
        edx = t9;
E_1031d059:
        xi_st32(XI_PTR(unsigned char *, 0x103d29e0u + arg1 * 4u), (uint32_t)(edi));
    }
E_1031d063:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    t12 = free_unlock_1031d077(0x11u, in_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t13 = machine_edx;
    eax = t12;
    edx = t13;
E_1031d06a:
    ecx = 0x11u;
L_1031d06c: ;
E_1031d06c:
    t14 = xi_ld32(XI_PTR(unsigned char *, 0x103d29e0u + arg1 * 4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));

    t15 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t14));   /* kernel32.dll!EnterCriticalSection */
    t16 = machine_edx;
    eax = t15;
    edx = t16;
E_1031d074:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}

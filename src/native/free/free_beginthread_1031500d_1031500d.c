/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031500d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_beginthread_1031500d_1031500d.h"
#include "fn_10312eed_10312eed.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_initptd_1031a03a_1031a03a.h"

uint32_t free_beginthread_1031500d(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    ;
    switch (pnx_entry)
    {
    case 0x10315022u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315022;
    case 0x10315054u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315054;
    case 0x10315060u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315060;
    case 0x10315068u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315068;
    case 0x10315073u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315073;
    case 0x1031507au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031507a;
    case 0x1031507fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031507f;
    case 0x10315081u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10315081;
    default: break;
    }
E_1031500d:
    t1 = pnx_gcall(0x103175f0u, 0x0u, 0u, 0u, 0u, 4u, 1u, 0x74u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        ecx = 0x74u;
        edx = t2;
        esi = t1;
        edi = 0u;
        goto L_10315068;
    }
    eax = t1;
    edx = t2;
    esi = t1;
E_10315022:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (free_initptd_1031a03a(XI_CAST(uint32_t *, esi)), 0u);
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(arg3));
    *out_eax = arg3;
    *out_ecx = esi;
    *out_edx = t3;
    t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329100u))), 0x10u, 0u, 0u, 0u, 6u, 0u, (uint32_t)(uintptr_t)(arg2), 0x10315084u, (uint32_t)(uintptr_t)(esi), 4u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!CreateThread */
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t4));
    if (t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_10315060;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    edi = t4;
E_10315054:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290fcu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));   /* kernel32.dll!ResumeThread */
    t8 = in_ecx;
    t9 = machine_edx;
    if (t7 != 0xffffffffu) goto L_1031507f;
    eax = t7;
    ecx = t8;
    edx = t9;
L_10315060: ;
E_10315060:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
    t11 = in_ecx;
    t12 = machine_edx;
    eax = t10;
    ecx = t11;
    edx = t12;
    edi = t10;
L_10315068: ;
E_10315068:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t13 = (fn_10312eed(XI_CAST(unsigned char *, ecx), esi, in_eax, 0u, 0u, ecx, edi, edx, esi, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t14 = machine_edx;
    if (edi == 0u)
    {
        eax = t13;
    }
    else
    {
        eax = t13;
        ecx = esi;
        edx = t14;
E_10315073:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t15 = (free_dosmaperr_10319c16(edi, in_eax, ecx, edx), 0u);
        eax = t15;
    }
E_1031507a:
    eax = 0xffffffffu;
L_10315081: ;
E_10315081:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1031507f: ;
E_1031507f:
    eax = edi;
    goto L_10315081;
    return eax;
}

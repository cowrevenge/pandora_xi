/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317d0a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_expandlocale_10317d0a_10317d0a.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10317500_10317500.h"
#include "fn_10320960_10320960.h"
#include "free_get_qualified_locale_10322c2a_10322c2a.h"
#include "free_lc_lctostr_10317f16_10317f16.h"
#include "free_lc_strtolc_10317e4a_10317e4a.h"

uint32_t free_expandlocale_10317d0a(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[236];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 196;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_9c;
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
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_edi));
    if (arg1 == 0u) goto L_10317db0;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 0x43u) goto L_10317d5a;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) != 0u) goto L_10317d5a;
    xi_st8(XI_PTR(unsigned char *, arg2) + (1), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0x43u));
    if (arg3 != 0u)
    {
        xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, arg3) + (2), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, arg3) + (4), (uint16_t)(0u));
    }
    if (arg4 == 0u)
    {
        eax = arg2;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
        eax = arg2;
    }
L_10317e1d: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return eax;
L_10317d5a: ;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x103d06a8u));
    *out_edi = 0x103d06a8u;
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-168), xi_ld32(pnx_sp0 + (-152)));
    t1 = fn_10320960(0u, 0x103d06a8u, arg1, in_cf, in_eax, (*out_ecx), (*out_edx), in_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = arg1;
        edx = t2;
        goto L_10317de0;
    }
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x103d0624u));
    *out_edi = 0x103d06a8u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t3 = fn_10320960(0u, 0x103d0624u, arg1, in_cf, eax, (*out_ecx), (*out_edx), eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        ecx = arg1;
        edx = t4;
        goto L_10317de0;
    }
    edx = t4;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_ebx = 0x103d0624u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-148)));
    t5 = free_lc_strtolc_10317e4a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))), arg1, xi_ld32(pnx_sp0 + (-152)), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if (t5 != 0u) goto L_10317db0;
    edx = t6;
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x109b2720u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_edi = 0x103d06a8u;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-152)));
    t7 = free_get_qualified_locale_10322c2a(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), 0x109b2720u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), machine_eax, 0u, edx, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_10317db4;
    }
L_10317db0: ;
    eax = 0u;
    goto L_10317e1d;
L_10317db4: ;
    XI_GLOBAL(uint32_t, 0x109b2728u) = (uint32_t)((XI_GLOBAL(uint16_t, 0x109b2724u)));
;
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x103d06a8u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-140)));
    (free_lc_lctostr_10317f16(0x103d06a8u, (uint32_t)(uintptr_t)(pnx_sp0 + (-140)), edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edx = t10;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x103d06a8u));
        loc_9c = 0x103d06a8u;
    }
    else
    {
        edx = t10;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(arg1));
        loc_9c = arg1;
    }
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x103d0624u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-148)));
    fn_10317500(XI_CAST(unsigned char *, 0x103d0624u), loc_9c, eax, 0u, edx, &pnx_callee_edi);
    t11 = (*out_edx);
    ecx = xi_ld32(pnx_sp0 + (-156));
    edx = t11;
L_10317de0: ;
    if (arg3 != 0u)
    {
        xi_st32(pnx_sp0 + (-156), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x109b2720u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(arg3));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-144)));
        fn_103169e0(0u, arg3, 0x109b2720u, 6u, in_df, eax, ecx, in_edi, edx, in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    if (arg4 != 0u)
    {
        xi_st32(pnx_sp0 + (-156), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x109b2728u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(arg4));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
        fn_103169e0(0u, arg4, 0x109b2728u, 4u, in_df, eax, ecx, in_edi, edx, in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x103d06a8u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-148)));
    fn_10317500(XI_CAST(unsigned char *, arg2), 0x103d06a8u, eax, 0u, edx, &pnx_callee_edi);
    eax = 0x103d06a8u;
    goto L_10317e1d;
    return eax;
}

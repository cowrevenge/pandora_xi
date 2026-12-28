/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_100d8340_100d8340.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10314d95_10314d95.h"
#include "fn_10314f31_10314f31.h"
#include "localtime_10314dd1.h"
#include "remove_file_10327412.h"

uint32_t fn_100d8340(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x5cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t22;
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
    case 0x100d8350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100d8350;
    case 0x100d835au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d835a;
    case 0x100d836bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d836b;
    case 0x100d8376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d8376;
    case 0x100d8380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d8380;
    case 0x100d838fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d838f;
    case 0x100d8398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d8398;
    case 0x100d83a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d83a1;
    case 0x100d83a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d83a5;
    case 0x100d83c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d83c1;
    case 0x100d83f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d83f6;
    case 0x100d83fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d83fc;
    default: break;
    }
E_100d8340:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t1 = (uint32_t)(uintptr_t)((fn_10314f31(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), in_df, in_ebp, in_ebx, edi, in_edx, esi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100d8350:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x30u;
    t3 = localtime(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), edi, edx, esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_100d835a:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1035fcd4u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1035fcbcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;
    t6 = (fn_1031201e(0x1035fcbcu, 0x1035fcd4u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
    edi = eax;
    eax = t6;
E_100d836b:
    if (eax != 0u)
    {
        esi = eax;
        goto L_100d83a1;
    }
E_100d8376:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1035fcb0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t9 = remove_file(0u, XI_CAST(unsigned char *, ecx), 0x1035fcb0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_100d8380:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1035fcd4u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1035fcbcu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t12 = (fn_1031201e(0x1035fcbcu, 0x1035fcd4u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t12;
E_100d838f:
    if (eax != 0u)
    {
        esi = eax;
        goto L_100d83a1;
    }
E_100d8398:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    return eax & 0xffffff00u;
L_100d83a1: ;
E_100d83a1:
    if (edi == 0u)
    {
E_100d83a5:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    }
E_100d83c1:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 1u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t16));
    t17 = xi_divs(xi_ld32(XI_PTR(unsigned char *, edi) + (20)) + 0x76cu, 0x64u);
    t18 = xi_mods(xi_ld32(XI_PTR(unsigned char *, edi) + (20)) + 0x76cu, 0x64u);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1035fc8cu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    *out_ebx = 0u;
    *out_eax = t17;
    *out_ecx = 0x64u;
    pnx_esp = pnx_sp0_src - 0x44u;
    t19 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x1035fc8cu, 0u, edi, t18, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_100d83f6:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    *out_edi = edi;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t22 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    eax = t22;
E_100d83fc:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

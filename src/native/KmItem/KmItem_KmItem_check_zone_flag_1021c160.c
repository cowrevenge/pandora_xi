/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c160 */
#define XI_TYPED
#include "KmItem_KmItem_check_zone_flag_1021c160.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "KmItem_fn_1021c1b0_1021c1b0.h"
#include "gcZoneFlgOrSet_100fc180.h"

void KmItem_KmItem_check_zone_flag(struct o_1021c160_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)param_1;
    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint32_t)eax & 0x200000u) == 0u)
    {
        goto L_1021c17c;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (KmItem_fn_1021c1b0((uintptr_t)param_1, (*out_eax), &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1021c1ac;
    }
L_1021c17c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = KmItem_fn_100fc160();
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if ((((uint32_t)eax >> 8u) & 8u) != 0u)
    {
        goto L_1021c191;
    }
    param_1->f_14 = 0u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1021c191:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = KmItem_fn_100fc160();
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    if ((((uint32_t)eax >> 8u) & 0x10u) != 0u)
    {
        goto L_1021c1ac;
    }
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-12) gcZoneFlgOrSet(0x1000u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax) & 0xffffff00u;
        return;
    }
L_1021c1ac:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_KmItem_check_zone_flag(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) KmItem_KmItem_check_zone_flag((struct o_1021c160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

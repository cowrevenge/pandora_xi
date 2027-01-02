/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d630 */
#define XI_TYPED
#include "DmsgText_do_GetDwordEntry_1015d630.h"
#include "DmsgText_GetDwordEntry_10257820.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "TargetMenu_InitTextRecordB_10156080.h"
#include "TargetMenu_InitTextRecord_10155f60.h"

uint32_t DmsgText_do_GetDwordEntry(uintptr_t self, struct o_1015be00_v497 *arg1, struct o_101540a0_2 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct x_menu_conf1 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct x_menu_conf1 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10001cc0_2 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 1u, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1015d69c;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = ((struct o_10001cc0_2 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 7u, eax, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 6u, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    t10 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 5u, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = ((struct x_menu_conf1 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 4u, eax, out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    t16 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 3u, out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 2u, out_edx);
    t20 = (*out_edx);
    ((XI_AT(-32) TargetMenu_InitTextRecord(0u, (struct o_10155f60_1 *)arg1, t10, t7, t4, t19, t16, (uint8_t *)t13, in_ebx, in_edi, in_esi, in_edi, (struct o_10155f60_1 *)in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    return 1u;
L_1015d69c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 7u, eax, out_edx);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    t24 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 6u, out_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_ecx = t25;
    *out_edx = t26;
    t27 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 5u, out_edx);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_ecx = t28;
    *out_edx = t29;
    t30 = ((struct x_menu_conf1 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 4u, eax, out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    *out_ecx = t31;
    *out_edx = t32;
    t33 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 3u, out_edx);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 2u, out_edx);
    t37 = (*out_edx);
    (TargetMenu_InitTextRecordB((struct o_10156080_0 *)arg1, (uint8_t *)t30, t27, t24, t21, 1u, t36, t33, out_ecx, out_edx), 0u);
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_GetDwordEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) DmsgText_do_GetDwordEntry((uintptr_t)(uintptr_t)(a0), (struct o_1015be00_v497 *)(uintptr_t)(a1), (struct o_101540a0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

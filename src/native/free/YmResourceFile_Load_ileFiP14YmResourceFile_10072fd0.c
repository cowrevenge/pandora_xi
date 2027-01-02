/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072fd0 */
#define XI_TYPED
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"
#include "MeshResourceMng_ResolveTree_10073430.h"
#include "SchedularOps_ClearDword0_1005e110.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResourceFile_fn_10074280_10074280.h"
#include "operator_delete_10311bf0.h"

uintptr_t YmResourceFile_Load_ileFiP14YmResourceFile(uint32_t pnx_entry, struct o_10072fd0_1 *self, struct o_10010d20_v859 *arg1, struct o_10004ed0_0 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10072fd0_1 *machine_ebp, uintptr_t machine_edi, struct o_10072fd0_12 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_1002a3b0_v477 l_8;
    struct o_10005a40_v6732 l_4;
    uintptr_t arg_at_8;
    arg_at_8 = (uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1000a820_v54 *t17;
    uintptr_t t18;
    struct o_10005a40_v6732 *t19;
    struct o_10072fd0_v102 *t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10072fd0_v206 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    struct o_10072fd0_v102 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10072a70_v216 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10072fef;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10072ff8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10073005;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1007300e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10073015;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1007302b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1007303e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10073053;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10073080;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100730a8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100730c1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100730ca;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)arg2;
    *out_edx = in_edx;
    YmResourceFile_fn_10074280((uintptr_t)arg2);
    t1 = (*out_edx);
    if (g_1047cf84 == 0)
    {
        eax = g_1047cf84;
        edx = t1;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10073015;
    }
    eax = g_1047cf84;
E_10072fef:;
    if (((struct o_n21968 *)((struct o_10072fd0_v82 *)eax)->f_0)->f_14 == 0)
    {
        edx = ((struct o_n21968 *)((struct o_10072fd0_v82 *)eax)->f_0)->f_14;
        eax = ((struct o_10072fd0_v82 *)eax)->f_0;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10073015;
    }
    edx = ((struct o_n21968 *)((struct o_10072fd0_v82 *)eax)->f_0)->f_14;
    eax = ((struct o_10072fd0_v82 *)eax)->f_0;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_10072ff8:;
E_10072ff8:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10072fd0_v102 **)edx);
    t2 = *((struct o_10072fd0_v102 **)edx);
    {
        pnx_callee_eax = (*out_eax);
        t3 = (YmResourceFile_FindFile(pnx_callee_eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = ((struct o_10072fd0_v102 **)(*out_edx));
    if (t3 != (uintptr_t)t2)
    {
        eax = t3;
        esi = (uintptr_t)t2;
        goto L_1007300e;
    }
    eax = t3;
    edx = (uintptr_t)t4;
    esi = (uintptr_t)t2;
E_10073005:;
    if (((struct o_10072fd0_v106 *)esi)->f_34 == (uintptr_t)arg2)
    {
        goto L_100730a8;
    }
L_1007300e:;
E_1007300e:;
    if (((struct o_10072fd0_v108 *)esi)->f_10 != 0)
    {
        edx = ((struct o_10072fd0_v108 *)esi)->f_10;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_10072ff8;
    }
    edx = ((struct o_10072fd0_v108 *)esi)->f_10;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_10073015:;
E_10073015:;
    l_1c.f_0 = (uintptr_t)arg2;
    *out_ebx = (uintptr_t)arg2;
    *out_eax = eax;
    *out_edx = edx;
    t5 = g_10662dcc;
    t6 = (XI_AT(-32) FileMng_ResolveOrExit(pnx_callee_eax, (struct o_101c4af0_1 *)t5, (uintptr_t)arg2, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((int32_t)t6) <= 0)
    {
        goto L_100730ca;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t6;
E_1007302b:;
    l_1c.f_0 = edi;
    *out_eax = eax;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t9 = ((struct o_10072a70_v216 *)(XI_AT(-32) Allocator_Generic(XI_ROOM(edi), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t10 = (*out_edx);
    if (t9 == 0)
    {
        goto L_100730ca;
    }
    eax = (uintptr_t)t9;
    edx = t10;
    esi = (uintptr_t)t9;
E_1007303e:;
    l_1c.f_0 = 0u;
    l_20.f_0 = edi;
    l_24.f_0 = (uintptr_t)((struct o_1002a3b0_v477 *)esi);
    l_28.f_0 = (uintptr_t)arg2;
    *out_ebx = (uintptr_t)arg2;
    *out_eax = eax;
    *out_edx = edx;
    t11 = g_10662dcc;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-44) TextInputFiles_ForwardOrExit(pnx_callee_eax, (struct o_1015bc40_v133 *)t11, 0u, (uintptr_t)arg2, (uintptr_t)((struct o_1002a3b0_v477 *)esi), edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0xffffffffu)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_100730c1;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
E_10073053:;
    l_1c.f_0 = ecx;
    l_20.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t15 = SchedularOps_ClearDword0((struct o_100013c0_t3 *)(&l_1c));
    t16 = (*out_edx);
    l_20.f_0 = (uintptr_t)((struct o_10072a70_v216 *)esi);
    l_24.f_0 = (uintptr_t)(&l_8);
    t17 = ((XI_AT(-40) MeshResourceMng_ResolveTree(pnx_callee_eax, (struct o_10073430_1 *)self, (struct o_10010d20_v859 *)(&l_8), (struct o_10073430_3 *)((struct o_10072a70_v216 *)esi), (struct o_10071270_v407 *)l_1c.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (struct o_10073430_1 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), ((struct o_1000a820_v54 *)pnx_callee_eax));
    l_1c.f_0 = t17->f_0;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = t17->f_0;
    t18 = t17->f_0;
    t19 = ((struct o_10005a40_v6732 *)GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(&arg_at_8), &l_4, t18));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19->f_0 == 0)
    {
        eax = (uintptr_t)t19;
        ecx = t20;
        edx = t21;
        goto L_100730c1;
    }
    eax = (uintptr_t)t19;
    edx = t21;
E_10073080:;
    l_1c.f_0 = (uintptr_t)arg2;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)arg2, &pnx_callee_eax), ((struct o_10072fd0_v206 *)pnx_callee_eax));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_1c.f_0 = esi;
    t22->f_34 = (uintptr_t)arg2;
    (XI_AT(-32) operator_delete(esi, &pnx_callee_eax, out_ecx));
    arg1->f_0 = (uintptr_t)arg2;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return (uintptr_t)arg1;
L_100730a8:;
E_100730a8:;
    (*((struct o_10072fd0_v102 **)edx))->f_19 = (uint8_t)((*((struct o_10072fd0_v102 **)edx))->f_19 | 0x80u);
    arg1->f_0 = (uintptr_t)((struct o_10072fd0_v102 **)edx);
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return (uintptr_t)arg1;
L_100730c1:;
E_100730c1:;
    l_1c.f_0 = esi;
    (XI_AT(-32) operator_delete(esi, &pnx_callee_eax, out_ecx));
L_100730ca:;
E_100730ca:;
    t25 = l_10.f_0;
    t26 = l_14.f_0;
    t27 = l_18.f_0;
    arg1->f_0 = 0u;
    *out_ebx = l_c.f_0;
    *out_esi = t26;
    *out_edi = t27;
    *out_ebp = t25;
    return (uintptr_t)arg1;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_Load_ileFiP14YmResourceFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) YmResourceFile_Load_ileFiP14YmResourceFile(((a0) == 0x10072fefu ? 1u : (a0) == 0x10072ff8u ? 2u : (a0) == 0x10073005u ? 3u : (a0) == 0x1007300eu ? 4u : (a0) == 0x10073015u ? 5u : (a0) == 0x1007302bu ? 6u : (a0) == 0x1007303eu ? 7u : (a0) == 0x10073053u ? 8u : (a0) == 0x10073080u ? 9u : (a0) == 0x100730a8u ? 10u : (a0) == 0x100730c1u ? 11u : (a0) == 0x100730cau ? 12u : 0u), (struct o_10072fd0_1 *)(uintptr_t)(a1), (struct o_10010d20_v859 *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10072fd0_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10072fd0_12 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))

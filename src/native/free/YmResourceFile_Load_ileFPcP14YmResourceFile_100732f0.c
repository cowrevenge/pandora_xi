/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100732f0 */
#define XI_TYPED
#include "YmResourceFile_Load_ileFPcP14YmResourceFile_100732f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"
#include "SchedularOps_ClearDword0_1005e110.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResourceFile_fn_10074280_10074280.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "fn_10313de9_10313de9.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: MeshResourceMng_ResolveTree */
#ifdef XI_JUDGE32
#include "MeshResourceMng_ResolveTree_10073430.h"
#ifdef XI_STACK
#define MeshResourceMng_ResolveTree(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, ...) (MeshResourceMng_ResolveTree)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define MeshResourceMng_ResolveTree(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, ...) (MeshResourceMng_ResolveTree)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void MeshResourceMng_ResolveTree(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define MeshResourceMng_ResolveTree(sp, ...) (MeshResourceMng_ResolveTree)(__VA_ARGS__)
#endif
void YmResourceFile_Load_ileFPcP14YmResourceFile(uint32_t pnx_entry, struct o_10072fd0_1 *self, struct o_10004ed0_0 *arg1, struct o_100013c0_t3 *arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_10072fd0_1 *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10004ed0_0 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10004eb0_0 l_8;
    struct o_10010020_4 l_4;
    uintptr_t a_8;
    a_8 = (uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    struct o_10004ed0_0 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10010020_4 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10072fd0_v206 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007330f;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10073318;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10073325;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1007332a;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10073331;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1007334d;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_10073379;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073383;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1007339c;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100733da;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073406;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007340c;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1007340f;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = arg3;
    *out_edx = in_edx;
    YmResourceFile_fn_10074280(arg3);
    t1 = (*out_edx);
    if (g_1047cf84 == 0)
    {
        eax = g_1047cf84;
        edx = t1;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10073331;
    }
    eax = g_1047cf84;
E_1007330f:;
    if ((*((struct o_10028cd0_v255 **)eax))->f_14 == 0u)
    {
        edx = (*((struct o_10028cd0_v255 **)eax))->f_14;
        eax = (uintptr_t)(*((struct o_10028cd0_v255 **)eax));
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_10073331;
    }
    edx = (*((struct o_10028cd0_v255 **)eax))->f_14;
    eax = (uintptr_t)(*((struct o_10028cd0_v255 **)eax));
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_10073318:;
E_10073318:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_100013c0_t3 *)edx);
    t2 = ((struct o_100013c0_t3 *)edx)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (t3 != t2)
    {
        eax = t3;
        esi = t2;
        goto L_1007332a;
    }
    eax = t3;
    edx = t4;
    esi = t2;
E_10073325:;
    if (((struct o_1004e3a0_0 *)esi)->f_34 == arg3)
    {
        goto L_10073383;
    }
L_1007332a:;
E_1007332a:;
    if (((struct o_1000c050_v5 *)esi)->f_10 != 0u)
    {
        edx = ((struct o_1000c050_v5 *)esi)->f_10;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_10073318;
    }
    edx = ((struct o_1000c050_v5 *)esi)->f_10;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_10073331:;
E_10073331:;
    l_1c.f_0 = (uintptr_t)(&g_1034f2d0);
    l_20.f_0 = (uintptr_t)arg2;
    *out_eax = eax;
    *out_ecx = (uintptr_t)arg2;
    *out_edx = edx;
    {
        l_18.f_0 = loc_18;
        l_14.f_0 = loc_14;
        l_10.f_0 = loc_10;
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-36) fn_1031201e((uintptr_t)arg2, (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 == 0u)
    {
        goto L_1007340f;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = t5;
E_1007334d:;
    l_1c.f_0 = 2u;
    l_20.f_0 = 0u;
    l_24.f_0 = esi;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t8 = ((XI_AT(-40) fn_10313d30(esi, 0u, 2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    l_28.f_0 = esi;
    *out_ecx = t9;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = 0u;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t10;
        t11 = ((XI_AT(-44) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = esi;
    *out_ecx = t12;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t13;
        t14 = ((XI_AT(-56) fn_10313d30(esi, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    l_38.f_0 = t11;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = 0u;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t16;
        t17 = (uint32_t)(XI_AT(-60) Allocator_Generic(XI_ROOM(t11), &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    l_1c.f_0 = esi;
    if (t17 != 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        ebx = t11;
        edi = t17;
        loc_1c = esi;
        goto L_1007339c;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    edi = t17;
    loc_1c = esi;
E_10073379:;
    *out_edi = (uint32_t)edi;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        (XI_AT(-32) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)loc_1c, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
L_1007340c:;
E_1007340c:;
L_1007340f:;
E_1007340f:;
    t34 = l_10.f_0;
    t35 = l_14.f_0;
    t36 = l_18.f_0;
    arg1->f_0 = 0u;
    *out_ebx = l_c.f_0;
    *out_esi = t35;
    *out_edi = t36;
    *out_ebp = t34;
    return;
L_10073383:;
E_10073383:;
    (*((struct o_n17948 **)edx))->f_19 = (uint8_t)((*((struct o_n17948 **)edx))->f_19 | 0x80u);
    arg1->f_0 = (uintptr_t)((struct o_n17948 **)edx);
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return;
L_1007339c:;
E_1007339c:;
    l_20.f_0 = 1u;
    l_24.f_0 = ebx;
    l_28.f_0 = (uintptr_t)((struct o_10029240_0 *)edi);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t20 = (uint32_t)((XI_AT(-44) fn_103121bf((uintptr_t)((struct o_10029240_0 *)edi), ebx, 1u, loc_1c, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    l_2c.f_0 = esi;
    *out_edi = (uintptr_t)((struct o_10029240_0 *)edi);
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        t23 = (uint32_t)(XI_AT(-48) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t22, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t24 = (uint32_t)(*out_edx);
    l_20.f_0 = 0u;
    SchedularOps_ClearDword0(&l_1c);
    t25 = 0u;
    l_20.f_0 = (uintptr_t)((struct o_10029240_0 *)edi);
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    t26 = (MeshResourceMng_ResolveTree(-40, 0x0u, (uintptr_t)self, (uintptr_t)(&l_8), (uintptr_t)((struct o_10029240_0 *)edi), l_1c.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&l_8), (uintptr_t)((struct o_10029240_0 *)edi), l_1c.f_0), ((struct o_10004ed0_0 *)pnx_callee_eax));
    t27 = (*out_edx);
    l_1c.f_0 = t26->f_0;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_eax = t26->f_0;
    *out_edx = t27;
    t28 = t26->f_0;
    t29 = ((struct o_10010020_4 *)GeneratorClone_SetDwordAndCopyOut((struct o_10010020_4 *)(&a_8), &l_4, t28));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (t29->f_0 == 0)
    {
        eax = (uintptr_t)t29;
        ecx = t30;
        edx = t31;
        goto L_10073406;
    }
    eax = (uintptr_t)t29;
    edx = t31;
E_100733da:;
    l_1c.f_0 = (uintptr_t)arg2;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (YmResourceFile_fn_10072fb0(arg2, &pnx_callee_eax), ((struct o_10072fd0_v206 *)pnx_callee_eax));
    }
    t33 = (*out_ecx);
    l_1c.f_0 = edi;
    t32->f_34 = arg3;
    (XI_AT(-32) operator_delete(edi, &pnx_callee_eax, out_ecx));
    arg1->f_0 = (uintptr_t)arg2;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return;
L_10073406:;
E_10073406:;
    l_1c.f_0 = edi;
    (XI_AT(-32) operator_delete(edi, &pnx_callee_eax, out_ecx));
    goto L_1007340c;
    return;
}

#undef MeshResourceMng_ResolveTree
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_Load_ileFPcP14YmResourceFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) YmResourceFile_Load_ileFPcP14YmResourceFile(((a0) == 0x1007330fu ? 1u : (a0) == 0x10073318u ? 2u : (a0) == 0x10073325u ? 3u : (a0) == 0x1007332au ? 4u : (a0) == 0x10073331u ? 5u : (a0) == 0x1007334du ? 6u : (a0) == 0x10073379u ? 7u : (a0) == 0x10073383u ? 8u : (a0) == 0x1007339cu ? 9u : (a0) == 0x100733dau ? 10u : (a0) == 0x10073406u ? 11u : (a0) == 0x1007340cu ? 12u : (a0) == 0x1007340fu ? 13u : 0u), (struct o_10072fd0_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_10072fd0_1 *)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))

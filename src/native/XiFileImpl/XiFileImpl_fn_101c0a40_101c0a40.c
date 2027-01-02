/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c0a40 */
#define XI_TYPED
#include "XiFileImpl_fn_101c0a40_101c0a40.h"
#include "TextInputFiles_SignalMember8_1019fab0.h"
#include "TextInputFiles_WaitEvent18At8_1019fa90.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "fn_101c3e40_101c3e40.h"
#include "pol_viewer_api_slot_11b8_1031139a.h"
#include "pol_viewer_api_slot_11bc_103113a5.h"
#include "pol_viewer_api_slot_11c0_103113b0.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"

/* not converted yet: XiFileImpl_XiFileImpl_debug_printf */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_debug_printf_101c0bc0.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_debug_printf(sp, a0, a1, a2, a4, a5, a6, ...) (XiFileImpl_XiFileImpl_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiFileImpl_XiFileImpl_debug_printf(sp, a0, a1, a2, a4, a5, a6, ...) (XiFileImpl_XiFileImpl_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiFileImpl_XiFileImpl_debug_printf(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiFileImpl_XiFileImpl_debug_printf(sp, ...) (XiFileImpl_XiFileImpl_debug_printf)(__VA_ARGS__)
#endif
uintptr_t XiFileImpl_fn_101c0a40(uint32_t pnx_entry, struct o_101c0a40_1 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_sf, struct o_101c0a40_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_344 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-836)))
#define l_340 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-832)))
#define l_33c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-828)))
#define l_338 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-824)))
#define l_334 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-820)))
#define l_330 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-816)))
#define l_32c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-812)))
#define l_328 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-808)))
#define l_324 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-804)))
#define l_200 (*(struct o_1008db40_v732 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_344;
    struct o_10005a40_v6732 l_340;
    struct o_10005a40_v6732 l_33c;
    struct o_10005a40_v6732 l_338;
    struct o_100013c0_t3 l_334;
    struct o_100013c0_t3 l_330;
    struct o_100013c0_t3 l_32c;
    struct o_10005a40_v6732 l_328;
    struct o_101beca0_0 l_324;
    struct o_1008db40_v732 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_328;
    uint32_t loc_32c;
    uint32_t loc_330;
    uint32_t loc_334;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uint32_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_334.f_0;
            in_esi = l_330.f_0;
            in_ebp = l_32c.f_0;
            in_ebx = l_328.f_0;
            *out_ebp = l_32c.f_0;
            *out_ebx = l_328.f_0;
            *out_edi = l_334.f_0;
            *out_esi = l_330.f_0;
            goto E_101c0aac;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101c0af7;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101c0afd;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_334 = l_334.f_0;
            loc_330 = l_330.f_0;
            loc_32c = l_32c.f_0;
            loc_328 = l_328.f_0;
            goto E_101c0b02;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            sf = in_sf;
            goto E_101c0b12;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            sf = in_sf;
            goto E_101c0b1f;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            sf = in_sf;
            goto E_101c0b2c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            sf = in_sf;
            goto E_101c0b34;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            sf = in_sf;
            goto E_101c0b55;
        default:
            break;
    }
    l_328.f_0 = in_ebx;
    l_32c.f_0 = in_ebp;
    l_330.f_0 = in_esi;
    l_334.f_0 = in_edi;
    l_324.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_324.a_0[0].f_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(&l_324.a_0[0].f_108) = 0u;
    l_338.f_0 = arg1;
    *(&l_324.a_0[0].f_10c) = 0u;
    *(&l_324.a_0[0].f_110) = 0u;
    *(&l_324.a_0[0].f_114) = 0u;
    *(&l_324.a_0[0].f_118) = 0u;
    *(&l_324.a_0[0].f_11c) = 0u;
    *(&l_324.a_0[0].f_120) = 0u;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_11c0(((void *)(*out_ecx)), (*out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        loc_328 = in_ebx;
        loc_32c = in_ebp;
        loc_330 = in_esi;
        loc_334 = in_edi;
        goto L_101c0b02;
    }
    eax = t1;
    edx = t2;
E_101c0aac:;
    l_338.f_0 = 1u;
    l_33c.f_0 = 0x1ffu;
    l_340.f_0 = (uintptr_t)(&l_200);
    l_344.f_0 = 0x21u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_200);
    t3 = sqPlayOnlineGetDirectoryName((void *)((struct o_1008db40_v732 *)(*out_ecx)), (*out_edx));
    t4 = (uintptr_t)((struct o_1008db40_v732 *)(*out_ecx));
    l_338.f_0 = 0u;
    l_33c.f_0 = (uintptr_t)(&l_200);
    *out_edx = (uintptr_t)(&l_200);
    t5 = XI_CALL_AT(-820, (uintptr_t)g_10329208, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_200), (uintptr_t)0u);
    t6 = (*out_edx);
    t7 = self->f_1f0;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)t7;
        *out_edx = t6;
        t8 = (TextInputFiles_WaitEvent18At8(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    l_338.f_0 = arg3;
    l_33c.f_0 = 1u;
    *out_ecx = (uintptr_t)t9;
    *out_edx = t10;
    t11 = pol_viewer_api_slot_11bc(((void *)(*out_ecx)), (*out_edx));
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    if (((int32_t)t11) >= 0)
    {
        eax = t11;
        ecx = (uintptr_t)t12;
        edx = t13;
        esi = t11;
        goto L_101c0b12;
    }
    eax = t11;
    edx = t13;
E_101c0af7:;
    ecx = (uintptr_t)self->f_1f0;
L_101c0afd:;
E_101c0afd:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t26 = (TextInputFiles_SignalMember8(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t26;
    loc_328 = l_328.f_0;
    loc_32c = l_32c.f_0;
    loc_330 = l_330.f_0;
    loc_334 = l_334.f_0;
L_101c0b02:;
E_101c0b02:;
    *out_ebx = loc_328;
    *out_esi = loc_330;
    *out_edi = loc_334;
    *out_ebp = loc_32c;
    return 0xffffffffu;
L_101c0b12:;
E_101c0b12:;
    l_338.f_0 = esi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t14 = pol_viewer_api_slot_11b8(((void *)(*out_ecx)), (*out_edx));
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    if (t14 != 0)
    {
        eax = t14;
        edx = t16;
        sf = ((int32_t)t14) < 0;
        goto L_101c0b2c;
    }
    eax = t14;
    ecx = (uintptr_t)t15;
    edx = t16;
L_101c0b1f:;
E_101c0b1f:;
    l_338.f_0 = esi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t17 = pol_viewer_api_slot_11b8(((void *)(*out_ecx)), (*out_edx));
    t18 = ((void *)(*out_ecx));
    t19 = (*out_edx);
    if (t17 == 0)
    {
        eax = t17;
        ecx = (uintptr_t)t18;
        edx = t19;
        goto L_101c0b1f;
    }
    eax = t17;
    edx = t19;
    sf = ((int32_t)t17) < 0;
L_101c0b2c:;
E_101c0b2c:;
    if (sf)
    {
        ecx = (uintptr_t)self->f_1f0;
        goto L_101c0afd;
    }
    ecx = (uintptr_t)self->f_1f0;
E_101c0b34:;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        (TextInputFiles_SignalMember8(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t20 = (*out_edx);
    l_338.f_0 = 1u;
    l_33c.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
    l_340.f_0 = 0x21u;
    l_344.f_0 = arg1;
    *out_ebx = (uintptr_t)self;
    *out_eax = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
    t21 = (uint32_t)(XI_AT(-840) fn_101c3e40(0u, 1u, arg1, 0x21u, (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8)), (uint32_t)(*out_ebp), (*out_edx), (uint32_t)(*out_esi), out_ecx));
    if (((int32_t)t21) < 0)
    {
        eax = t21;
        loc_328 = l_328.f_0;
        loc_32c = l_32c.f_0;
        loc_330 = l_330.f_0;
        loc_334 = l_334.f_0;
        goto L_101c0b02;
    }
E_101c0b55:;
    l_338.f_0 = arg4;
    ((struct o_100013c0_t3 *)&l_324.a_0[0].f_4)->f_0 = 3u;
    *(&l_324.a_0[0].f_10c) = arg2;
    *(&l_324.a_0[0].f_110) = arg3;
    *out_eax = arg4;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XiFileImpl__convertToOpenMode(arg4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t23 = (*out_edx);
    *(&l_324.a_0[0].f_114) = t22;
    l_338.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
    l_33c.f_0 = (uintptr_t)(&g_1034f7e0);
    *out_ebx = (uintptr_t)self;
    {
        l_338.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
        *out_ecx = (uintptr_t)(((struct o_10001520_v178 *)&l_324.a_0[0].p_8));
        t24 = (XiFileImpl_XiFileImpl_debug_printf(-832, (uintptr_t)(&g_1034f7e0), (uint32_t)(*out_ebp), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_1034f7e0)), (uint32_t)pnx_callee_eax);
    }
    l_338.f_0 = (uintptr_t)(&l_324);
    t25 = (XI_AT(-828) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)self->f_1f0, (uintptr_t)(&l_324), (*out_ebx), (*out_esi), (*out_edi), (struct o_1019f960_5 *)(&l_324), in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    *out_ebx = l_328.f_0;
    *out_esi = l_330.f_0;
    *out_edi = l_334.f_0;
    *out_ebp = l_32c.f_0;
    return t25;
}

#undef XiFileImpl_XiFileImpl_debug_printf
#undef l_200
#undef l_324
#undef l_328
#undef l_32c
#undef l_330
#undef l_334
#undef l_338
#undef l_33c
#undef l_340
#undef l_344

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_fn_101c0a40(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) XiFileImpl_fn_101c0a40(((a0) == 0x101c0aacu ? 1u : (a0) == 0x101c0af7u ? 2u : (a0) == 0x101c0afdu ? 3u : (a0) == 0x101c0b02u ? 4u : (a0) == 0x101c0b12u ? 5u : (a0) == 0x101c0b1fu ? 6u : (a0) == 0x101c0b2cu ? 7u : (a0) == 0x101c0b34u ? 8u : (a0) == 0x101c0b55u ? 9u : 0u), (struct o_101c0a40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (struct o_101c0a40_1 *)(uintptr_t)(a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))

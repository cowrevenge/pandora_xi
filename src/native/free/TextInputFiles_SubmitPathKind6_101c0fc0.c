/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c0fc0 */
#define XI_TYPED
#include "TextInputFiles_SubmitPathKind6_101c0fc0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "TextInputFiles_FormatUserPath_101c3d00.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"

uintptr_t TextInputFiles_SubmitPathKind6(uint32_t pnx_entry, struct o_101bedd0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uint32_t machine_edi, struct o_101bedd0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-548)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_100013c0_t3 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_101beca0_0 l_224;
    struct x_menu_conf1 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_22c.f_0;
            in_esi = l_228.f_0;
            *out_edi = l_22c.f_0;
            *out_esi = l_228.f_0;
            goto E_101c1039;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_22c.f_0;
            in_esi = l_228.f_0;
            *out_edi = l_22c.f_0;
            *out_esi = l_228.f_0;
            goto E_101c1047;
        default:
            break;
    }
    l_228.f_0 = in_esi;
    l_22c.f_0 = in_edi;
    l_224.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_224.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(&l_224.a_0[0].f_108) = 0u;
    *(&l_224.a_0[0].f_10c) = 0u;
    *(&l_224.a_0[0].f_110) = 0u;
    *(&l_224.a_0[0].f_114) = 0u;
    *(&l_224.a_0[0].f_118) = 0u;
    *(&l_224.a_0[0].f_11c) = 0u;
    *(&l_224.a_0[0].f_120) = 0u;
    l_230.f_0 = arg2;
    l_234.f_0 = (uintptr_t)(&l_100);
    l_238.f_0 = arg1;
    *out_eax = arg2;
    *out_edx = arg1;
    t1 = (XI_AT(-572) TextInputFiles_FormatUserPath((struct o_101c3d00_0 *)self, arg1, (uintptr_t)(&l_100), arg2, reg_ebp, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        edx = t2;
        goto L_101c1047;
    }
    eax = t1;
E_101c1039:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101c1047:;
E_101c1047:;
    l_230.f_0 = (uintptr_t)(&l_100);
    l_234.f_0 = 0x100u;
    l_238.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_224.a_0[0].p_8));
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 6u;
    *out_eax = (uintptr_t)(&l_100);
    t3 = (XI_AT(-572) TextInputFiles_FormatPathByKind(0u, (uintptr_t)self, (uintptr_t)(((struct o_10001520_v178 *)&l_224.a_0[0].p_8)), 0x100u, &l_100, in_af, in_cf, in_df, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_230.f_0 = (uintptr_t)(&l_224);
    t4 = (XI_AT(-564) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)self->f_1f0, (uintptr_t)(&l_224), reg_ebx, (*out_esi), (*out_edi), (struct o_1019f960_5 *)(&l_224), in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4;
}

#undef l_100
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_SubmitPathKind6(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a17) TextInputFiles_SubmitPathKind6(((a0) == 0x101c1039u ? 1u : (a0) == 0x101c1047u ? 2u : 0u), (struct o_101bedd0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (struct o_101bedd0_0 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))

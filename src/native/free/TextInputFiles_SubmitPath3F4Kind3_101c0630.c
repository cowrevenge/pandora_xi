/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c0630 */
#define XI_TYPED
#include "TextInputFiles_SubmitPath3F4Kind3_101c0630.h"
#include "TextInputFiles_CreateDirectories_101c3fe0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "XiFileImpl__getSysFileName_101c3de0.h"

uintptr_t TextInputFiles_SubmitPath3F4Kind3(struct o_101c0630_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-548)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_100013c0_t3 l_22c;
    struct o_100013c0_t3 l_228;
    struct o_101beca0_0 l_224;
    struct x_menu_conf1 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_228.f_0 = in_esi;
    l_22c.f_0 = in_edi;
    l_224.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_224.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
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
    if (self->f_3f4 != 0u)
    {
        l_230.f_0 = (uintptr_t)(&self->f_3f4);
        l_234.f_0 = 0x100u;
        l_238.f_0 = (uintptr_t)(&l_100);
        *out_edx = 0u;
        t1 = (XI_AT(-572) TextInputFiles_FormatPathByKind(0u, (uintptr_t)self, (uintptr_t)(&l_100), 0x100u, (struct x_menu_conf1 *)(&self->f_3f4), in_af, in_cf, in_df, reg_eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        if (((int32_t)t1) > 0)
        {
            edx = t2;
            l_230.f_0 = (uintptr_t)(&l_100);
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-564) TextInputFiles_CreateDirectories(0u, (void *)self, (uintptr_t)(&l_100), (uint32_t)reg_ebx, (uint32_t)(*out_edi), edx, (*out_esi), (uint32_t)reg_ebx, (uint32_t)(*out_edi), (struct o_10004f10_18 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
    l_230.f_0 = (uintptr_t)(&l_100);
    l_234.f_0 = arg1;
    *out_edx = (uintptr_t)(&l_100);
    t3 = ((XI_AT(-568) XiFileImpl__getSysFileName((uintptr_t)self, arg1, (uintptr_t)(&l_100), (uint32_t)reg_ebp, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    if (((int32_t)t3) >= 0)
    {
        goto L_101c06e7;
    }
    eax = t3;
    edx = t4;
    *out_esi = l_228.f_0;
    *out_edi = l_22c.f_0;
    *out_edx = edx;
    return 0xffffffffu;
L_101c06e7:;
    l_230.f_0 = (uintptr_t)(&l_100);
    l_234.f_0 = 0x100u;
    l_238.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_224.a_0[0].p_8));
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 3u;
    (XI_AT(-572) TextInputFiles_FormatPathByKind(0u, (uintptr_t)self, (uintptr_t)(((struct o_10001520_v178 *)&l_224.a_0[0].p_8)), 0x100u, &l_100, in_af, in_cf, in_df, reg_eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *(&l_224.a_0[0].f_110) = arg3;
    l_230.f_0 = arg4;
    *(&l_224.a_0[0].f_10c) = arg2;
    *out_edx = arg4;
    {
        pnx_callee_eax = reg_eax;
        t5 = (XiFileImpl__convertToOpenMode(arg4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *(&l_224.a_0[0].f_114) = t5;
    l_230.f_0 = (uintptr_t)(&l_224);
    *out_edx = t6;
    t7 = (XI_AT(-564) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)self->f_1f0, (*out_edx), reg_ebx, (*out_esi), (*out_edi), (struct o_1019f960_5 *)(&l_224), in_df, &reg_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    t8 = (*out_edx);
    *out_esi = l_228.f_0;
    *out_edi = l_22c.f_0;
    *out_edx = t8;
    return t7;
}

#undef l_100
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_SubmitPath3F4Kind3(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a16) TextInputFiles_SubmitPath3F4Kind3((struct o_101c0630_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))

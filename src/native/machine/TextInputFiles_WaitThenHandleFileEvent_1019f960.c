/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f960 */
#define XI_TYPED
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"
#include "TextInputFiles_SignalMember18_101a0970.h"
#include "TextInputFiles_WaitEvent18_101a0950.h"

uintptr_t TextInputFiles_WaitThenHandleFileEvent_1019f960(struct o_100030c0_v5 *self, uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, struct o_1019f960_5 *arg_0x4, uintptr_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_130 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-304)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_101beca0_0 l_130;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = self->f_8;
        t1 = (TextInputFiles_WaitEvent18(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        goto L_1019f97a;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return 0xffffffffu;
L_1019f97a:;
    t3 = arg_0x4->a_0[0].f_4;
    ((struct o_100013c0_t3 *)&l_130.a_0[0].f_4)->f_0 = t3;
    esi = (uintptr_t)(&arg_0x4->a_0[0].p_8);
    edi = (uintptr_t)(((uint32_t *)&l_130.a_0[0].p_8));
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t4 = arg_0x4->a_0[0].f_108;
    *(&l_130.a_0[0].f_108) = t4;
    t5 = arg_0x4->a_0[0].f_10c;
    *(&l_130.a_0[0].f_10c) = t5;
    t6 = arg_0x4->a_0[0].f_110;
    *(&l_130.a_0[0].f_110) = t6;
    t7 = arg_0x4->a_0[0].f_114;
    *(&l_130.a_0[0].f_114) = t7;
    t8 = arg_0x4->a_0[0].f_118;
    *(&l_130.a_0[0].f_118) = t8;
    t9 = arg_0x4->a_0[0].f_11c;
    *(&l_130.a_0[0].f_11c) = t9;
    t10 = arg_0x4->a_0[0].f_120;
    *(&l_130.a_0[0].f_120) = t10;
    l_130.a_0[0].f_0 = (uintptr_t)c_10337200;
    *out_edx = t10;
    t11 = XI_CALL_AT(-292, (uintptr_t)c_1019fd50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)c_10337200, (uintptr_t)t3, (uintptr_t)(*((uint32_t *)&l_130.a_0[0].p_8)));
    t12 = (uint32_t)(*out_edx);
    if (((int32_t)t11) >= 0)
    {
        ecx = self->f_8;
        edx = t12;
        esi = t11;
        goto L_1019fa15;
    }
    ecx = self->f_8;
    edx = t12;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t13 = (TextInputFiles_SignalMember18(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t14 = (uint32_t)(*out_edx);
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t14;
    return 0xffffffffu;
L_1019fa15:;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t15 = (TextInputFiles_SignalMember18(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t16 = (uint32_t)(*out_edx);
    if (((int32_t)t15) >= 0)
    {
        edx = t16;
        goto L_1019fa27;
    }
    eax = t15;
    edx = t16;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = (uint32_t)edx;
    return 0xffffffffu;
L_1019fa27:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = (uint32_t)edx;
    return esi;
}

#undef l_130
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_WaitThenHandleFileEvent_1019f960(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1019f960_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))

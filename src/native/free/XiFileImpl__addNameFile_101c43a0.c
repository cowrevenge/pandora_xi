/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c43a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiFileImpl__addNameFile_101c43a0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"
#include "XiFileImpl__getFileSize_101c3a00.h"
#include "operator_delete_10311bf0.h"

uint32_t XiFileImpl__addNameFile(struct o_101c43a0_0 *self, struct x_menu_conf1 *arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-292)))
#else
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_101beca0_0 l_124;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_101c2700_v48 **t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_128.f_0 = in_ebx;
    l_12c.f_0 = in_ebp;
    l_130.f_0 = in_esi;
    l_134.f_0 = in_edi;
    l_124.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].f_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(&l_124.a_0[0].f_108) = 0u;
    *(&l_124.a_0[0].f_10c) = 0u;
    *(&l_124.a_0[0].f_110) = 0u;
    *(&l_124.a_0[0].f_114) = 0u;
    *(&l_124.a_0[0].f_118) = 0u;
    *(&l_124.a_0[0].f_11c) = 0u;
    *(&l_124.a_0[0].f_120) = 0u;
    if ((uint32_t)self->a_48[14].f_0 < 0xeu)
    {
        eax = self->a_48[14].f_0;
        goto L_101c4413;
    }
    eax = self->a_48[14].f_0;
    return 0xffffffffu;
L_101c4413:;
    l_138.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    t1 = (XI_AT(-316) XiFileImpl__getFileSize((struct o_101bedd0_0 *)self, arg1, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf));
    if (((int32_t)t1) >= 0)
    {
        edi = t1;
        goto L_101c4438;
    }
    eax = t1;
    *out_ebx = l_128.f_0;
    *out_esi = l_130.f_0;
    *out_edi = l_134.f_0;
    *out_ebp = l_12c.f_0;
    return 0xffffffffu;
L_101c4438:;
    l_138.f_0 = (uintptr_t)(&g_1037cd30);
    t2 = ((uint32_t)(edi + 3u) & 0xffffff00u) | ((uint32_t)(edi + 3u) & 0xfcu);
    l_13c.f_0 = t2;
    t3 = (struct o_101c2700_v48 **)(((unsigned char *)self + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)self->a_48[14].f_0)) * XI_BY(4, 8)));
    l_140.f_0 = (uintptr_t)t3;
    {
        l_138.f_0 = (uintptr_t)(&g_1037cd30);
        l_134.f_0 = l_134.f_0;
        (XI_AT(-324) TextInputFiles_AllocZeroed(0u, (void *)self->a_48[14].f_0, (uintptr_t)t3, t2, in_df, (*out_eax), (*out_edi), (uintptr_t)t3, (*out_esi), (struct x_XiDateTime *)(*out_edi), &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    if ((*(uint32_t **)((unsigned char *)self + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)self->a_48[14].f_0)) * XI_BY(4, 8))) != 0)
    {
        eax = self->a_48[14].f_0;
        edx = t4;
        goto L_101c4472;
    }
    eax = self->a_48[14].f_0;
    *out_ebx = l_128.f_0;
    *out_esi = l_130.f_0;
    *out_edi = l_134.f_0;
    *out_ebp = l_12c.f_0;
    return 0xffffffffu;
L_101c4472:;
    self->a_48[(int32_t)((uint32_t)eax)].f_0 = edi;
    l_138.f_0 = (uintptr_t)arg1;
    l_13c.f_0 = 0x100u;
    l_140.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8));
    ((struct o_100013c0_t3 *)&l_124.a_0[0].f_4)->f_0 = 1u;
    (XI_AT(-324) TextInputFiles_FormatPathByKind(0u, (uintptr_t)self, (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8)), 0x100u, arg1, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (uintptr_t)(*(uint32_t **)((unsigned char *)self + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)self->a_48[14].f_0)) * XI_BY(4, 8)));
    *(&l_124.a_0[0].f_10c) = t5;
    l_138.f_0 = (uintptr_t)(&l_124);
    t6 = self->a_48[(int32_t)((uint32_t)self->a_48[14].f_0)].f_0;
    *(&l_124.a_0[0].f_110) = t6;
    t7 = (XI_AT(-316) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)self->f_1f0, t6, (*out_ebx), (*out_esi), (*out_edi), (struct o_1019f960_5 *)(&l_124), in_df, &reg_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    t8 = (*out_edx);
    if (t7 == self->a_48[(int32_t)((uint32_t)self->a_48[14].f_0)].f_0)
    {
        ecx = self->a_48[14].f_0;
        goto L_101c44f9;
    }
    eax = t7;
    ecx = self->a_48[14].f_0;
    edx = t8;
    t9 = (uintptr_t)(*(uint32_t **)((unsigned char *)self + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)));
    l_138.f_0 = t9;
    (XI_AT(-316) operator_delete(t9, &pnx_callee_eax, &reg_ecx));
    *(uint32_t **)((unsigned char *)self + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)self->a_48[14].f_0)) * XI_BY(4, 8)) = 0;
    t10 = self->a_48[14].f_0;
    t11 = l_134.f_0;
    self->a_48[(int32_t)((uint32_t)t10)].f_0 = 0u;
    *out_ebx = l_128.f_0;
    *out_esi = l_130.f_0;
    *out_edi = t11;
    *out_ebp = l_12c.f_0;
    return 0xffffffffu;
L_101c44f9:;
    if (ecx == 0)
    {
        t12 = ((*self->f_c) >> 3u) - 1u;
        self->f_44 = t12;
    }
    t13 = l_134.f_0;
    self->a_48[14].f_0 = (uint32_t)((uint32_t)ecx + 1u);
    *out_ebx = l_128.f_0;
    *out_esi = l_130.f_0;
    *out_edi = t13;
    *out_ebp = l_12c.f_0;
    return 1u;
}

#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl__addNameFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) XiFileImpl__addNameFile((struct o_101c43a0_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c3900 */
#define XI_TYPED
#include "XiFileImpl__readCdvdNumFile_101c3900.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"
#include "XiFileImpl__getFileSize_101c3a00.h"

uintptr_t XiFileImpl__readCdvdNumFile(struct o_101c3900_0 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_128.f_0 = in_ebx;
    l_12c.f_0 = in_esi;
    l_130.f_0 = (uintptr_t)(&g_1037ccb0);
    *out_edx = in_edx;
    t1 = (XI_AT(-308) XiFileImpl__getFileSize((struct o_101bedd0_0 *)self, (struct x_menu_conf1 *)(&g_1037ccb0), in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    self->f_cc = t1;
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101c392c;
    }
    eax = t1;
    return 0xffffffffu;
L_101c392c:;
    l_130.f_0 = in_ebp;
    l_134.f_0 = in_edi;
    l_138.f_0 = (uintptr_t)(&g_1037cc98);
    t4 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfeu);
    l_13c.f_0 = t4;
    l_140.f_0 = (uintptr_t)(&self->f_c4);
    *out_edx = edx;
    {
        l_138.f_0 = (uintptr_t)(&g_1037cc98);
        l_134.f_0 = in_edi;
        (XI_AT(-324) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&self->f_c4), t4, in_df, reg_eax, reg_edi, (*out_edx), (*out_esi), (struct x_XiDateTime *)reg_edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    l_124.a_0[0].f_0 = (uintptr_t)c_10337200;
    l_138.f_0 = (uintptr_t)(&g_1037ccb0);
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_13c.f_0 = 0x100u;
    l_140.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8));
    *(&l_124.a_0[0].f_108) = 0u;
    *(&l_124.a_0[0].f_10c) = 0u;
    *(&l_124.a_0[0].f_110) = 0u;
    *(&l_124.a_0[0].f_114) = 0u;
    *(&l_124.a_0[0].f_118) = 0u;
    *(&l_124.a_0[0].f_11c) = 0u;
    *(&l_124.a_0[0].f_120) = 0u;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].f_4)->f_0 = 1u;
    (XI_AT(-324) TextInputFiles_FormatPathByKind(0u, (uintptr_t)self, (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8)), 0x100u, (struct x_menu_conf1 *)(&g_1037ccb0), in_af, in_cf, in_df, reg_eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), reg_edi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = self->f_c4;
    *(&l_124.a_0[0].f_10c) = t6;
    l_138.f_0 = (uintptr_t)(&l_124);
    t7 = self->f_cc;
    *(&l_124.a_0[0].f_110) = t7;
    t8 = (XI_AT(-316) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)self->f_1f0, t7, (*out_ebx), (*out_esi), reg_edi, (struct o_1019f960_5 *)(&l_124), in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    if (((int32_t)t8) >= 0)
    {
        goto L_101c39e2;
    }
    eax = t8;
    *out_ebx = l_128.f_0;
    *out_esi = l_12c.f_0;
    return 0xffffffffu;
L_101c39e2:;
    t9 = (uint32_t)(((int32_t)self->f_cc) >> 1u);
    self->f_c8 = t9;
    *out_ebx = l_128.f_0;
    *out_esi = l_12c.f_0;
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
#define XiFileImpl__readCdvdNumFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a13) XiFileImpl__readCdvdNumFile((struct o_101c3900_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))

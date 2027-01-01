/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bfaa0 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_request_user_file_write_101bfaa0.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "TextInputFiles_FormatUserPath_101c3d00.h"

uint32_t XiFileImpl_XiFileImpl_request_user_file_write(struct o_101bedd0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_240 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-548)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10010020_4 l_240;
    struct o_10010020_4 l_23c;
    struct o_100013c0_t3 l_238;
    struct o_10010020_4 l_234;
    struct o_100013c0_t3 l_230;
    struct o_100013c0_t3 l_22c;
    struct o_100013c0_t3 l_228;
    struct o_101beca0_0 l_224;
    struct x_menu_conf1 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    l_228.f_0 = in_ebx;
    l_22c.f_0 = in_ebp;
    l_230.f_0 = in_esi;
    if (arg5 == 0)
    {
        eax = in_eax;
        edx = 0u;
        goto L_101bfbb9;
    }
    if (arg6 == 0)
    {
        eax = in_eax;
        edx = 0u;
        goto L_101bfbb9;
    }
    l_234.f_0 = in_edi;
    l_224.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_224.a_0[0].p_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001e70_v187 *)&l_224.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_238.f_0 = 0u;
    l_23c.f_0 = (uintptr_t)(&l_100);
    l_240.f_0 = arg1;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[2])->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_224.a_0[0].p_114)->f_0 = 0u;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[2])->f_0 = 0u;
    *out_edx = 0u;
    t1 = (XI_AT(-580) TextInputFiles_FormatUserPath((struct o_101c3d00_0 *)self, arg1, (uintptr_t)(&l_100), 0u, (*out_ebp), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
        goto L_101bfbb9;
    }
    l_234.f_0 = (uintptr_t)(&l_100);
    l_238.f_0 = 0x100u;
    l_23c.f_0 = (uintptr_t)(((struct o_10001e70_v187 *)&l_224.a_0[0].p_8));
    ((struct o_100013c0_t3 *)&l_224.a_0[0].p_4)->f_0 = 2u;
    (XI_AT(-576) TextInputFiles_FormatPathByKind(0u, (uintptr_t)self, (uintptr_t)(((struct o_10001e70_v187 *)&l_224.a_0[0].p_8)), 0x100u, &l_100, in_af, in_cf, in_df, reg_eax, (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), reg_edi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[0])->f_0 = arg2;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_108[2])->f_0 = arg3;
    l_234.f_0 = (uintptr_t)(&l_224);
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[0])->f_0 = arg6;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[1])->f_0 = arg5;
    ((struct o_10002780_0 *)&l_224.a_0[0].a_118[2])->f_0 = arg4;
    t3 = (XI_AT(-568) FsFileThreadManager_FsFileThreadManager_addFileEvent(self->f_1f0, (struct x_FsFepPalette *)(&l_224), (*out_edx), out_edx));
    t4 = ((((int32_t)t3) >= 0) * 2u) - 1u;
    *out_ebx = l_228.f_0;
    *out_esi = l_230.f_0;
    *out_ebp = l_22c.f_0;
    *out_edx = t4;
    return t4;
L_101bfbb9:;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef l_100
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c
#undef l_240

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_request_user_file_write(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a19) XiFileImpl_XiFileImpl_request_user_file_write((struct o_101bedd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))

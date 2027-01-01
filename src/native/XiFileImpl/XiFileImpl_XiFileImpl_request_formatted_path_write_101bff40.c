/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bff40 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_request_formatted_path_write_101bff40.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"

uint32_t XiFileImpl_XiFileImpl_request_formatted_path_write(struct o_101bedd0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_140 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-292)))
#else
    struct o_10010020_4 l_140;
    struct o_100013c0_t3 l_13c;
    struct o_10010020_4 l_138;
    struct o_100013c0_t3 l_134;
    struct o_100013c0_t3 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_101beca0_0 l_124;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    l_128.f_0 = in_ebx;
    l_12c.f_0 = in_ebp;
    l_130.f_0 = in_esi;
    if (arg5 == 0)
    {
        goto L_101c0035;
    }
    if (arg6 == 0)
    {
        goto L_101c0035;
    }
    l_134.f_0 = in_edi;
    l_124.a_0[0].f_0 = (uintptr_t)c_10337200;
    edi = (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_138.f_0 = (uintptr_t)arg1;
    l_13c.f_0 = 0x100u;
    l_140.f_0 = (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8));
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[2])->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_114)->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[2])->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_4)->f_0 = 2u;
    (XI_AT(-324) TextInputFiles_FormatPathByKind(0u, (uintptr_t)self, (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8)), 0x100u, arg1, in_af, in_cf, in_df, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[0])->f_0 = arg2;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[2])->f_0 = arg4;
    l_138.f_0 = (uintptr_t)(&l_124);
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[2])->f_0 = arg3;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[0])->f_0 = arg6;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[1])->f_0 = arg5;
    *out_edx = (uintptr_t)(&l_124);
    t1 = (XI_AT(-316) FsFileThreadManager_FsFileThreadManager_addFileEvent(self->f_1f0, (struct x_FsFepPalette *)(&l_124), (*out_edx), out_edx));
    t2 = (*out_edx);
    t3 = ((((int32_t)t1) >= 0) * 2u) - 1u;
    *out_edx = t2;
    return t3;
L_101c0035:;
    *out_edx = 0u;
    return 0xffffffffu;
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
#define XiFileImpl_XiFileImpl_request_formatted_path_write(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a18) XiFileImpl_XiFileImpl_request_formatted_path_write((struct o_101bedd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct x_menu_conf1 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19)))

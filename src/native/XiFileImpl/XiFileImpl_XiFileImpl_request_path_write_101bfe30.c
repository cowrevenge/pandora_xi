/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bfe30 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_request_path_write_101bfe30.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "path_join_slash_101c3e10.h"

uint32_t XiFileImpl_XiFileImpl_request_path_write(struct o_101bedd0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-292)))
#else
    struct o_100013c0_t3 l_13c;
    struct o_10010020_4 l_138;
    struct o_10010020_4 l_134;
    struct o_100013c0_t3 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_101beca0_0 l_124;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_128.f_0 = in_ebx;
    l_12c.f_0 = in_ebp;
    l_130.f_0 = in_esi;
    if (arg5 == 0)
    {
        eax = in_eax;
        edx = 0u;
        goto L_101bff28;
    }
    if (arg6 == 0)
    {
        eax = in_eax;
        edx = 0u;
        goto L_101bff28;
    }
    l_134.f_0 = in_edi;
    l_124.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_138.f_0 = (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8));
    l_13c.f_0 = (uint32_t)arg1;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[2])->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_114)->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[2])->f_0 = 0u;
    *out_ebx = arg6;
    *out_edx = 0u;
    t1 = ((XI_AT(-320) path_join_slash((uintptr_t)self, arg1, (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8)), (uint32_t)(*out_ebp), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
        goto L_101bff28;
    }
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[0])->f_0 = arg2;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[2])->f_0 = arg4;
    l_134.f_0 = (uintptr_t)(&l_124);
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_4)->f_0 = 2u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[2])->f_0 = arg3;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[0])->f_0 = arg6;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[1])->f_0 = arg5;
    *out_edx = (uintptr_t)(&l_124);
    t3 = (XI_AT(-312) FsFileThreadManager_FsFileThreadManager_addFileEvent(self->f_1f0, (struct x_FsFepPalette *)(&l_124), (*out_edx), out_edx));
    t4 = (*out_edx);
    t5 = ((((int32_t)t3) >= 0) * 2u) - 1u;
    *out_ebx = l_128.f_0;
    *out_esi = l_130.f_0;
    *out_ebp = l_12c.f_0;
    *out_edx = t4;
    return t5;
L_101bff28:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_request_path_write(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a13) XiFileImpl_XiFileImpl_request_path_write((struct o_101bedd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))

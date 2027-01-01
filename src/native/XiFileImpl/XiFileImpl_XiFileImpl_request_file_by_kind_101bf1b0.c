/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bf1b0 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_request_file_by_kind_101bf1b0.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "TextInputFiles_CopyPathByMode_101c3f40.h"

uint32_t XiFileImpl_XiFileImpl_request_file_by_kind(struct o_101bedd0_0 *self, uintptr_t arg4, struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_138 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-292)))
#else
    struct o_10010020_4 l_138;
    struct o_100013c0_t3 l_134;
    struct o_10010020_4 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_101beca0_0 l_124;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    l_128.f_0 = in_esi;
    l_12c.f_0 = in_edi;
    l_124.a_0[0].f_0 = (uintptr_t)c_10337200;
    edi = (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[0])->f_0 = eax;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[1])->f_0 = eax;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[2])->f_0 = eax;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_114)->f_0 = (uint32_t)eax;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[0])->f_0 = eax;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[1])->f_0 = eax;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[2])->f_0 = eax;
    l_130.f_0 = (uintptr_t)arg1;
    l_134.f_0 = 0x100u;
    l_138.f_0 = (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8));
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_4)->f_0 = 1u;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-316) TextInputFiles_CopyPathByMode((struct o_101c3f40_0 *)self, (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8)), 0x100u, arg1, reg_ebp, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[0])->f_0 = arg4;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[2])->f_0 = arg3;
    l_130.f_0 = (uintptr_t)(&l_124);
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[1])->f_0 = arg2;
    t1 = (XI_AT(-308) FsFileThreadManager_FsFileThreadManager_addFileEvent(self->f_1f0, (struct x_FsFepPalette *)(&l_124), (uintptr_t)(&l_124), out_edx));
    t2 = (*out_edx);
    t3 = ((((int32_t)t1) >= 0) * 2u) - 1u;
    *out_edx = t2;
    return t3;
}

#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_request_file_by_kind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) XiFileImpl_XiFileImpl_request_file_by_kind((struct o_101bedd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9)))

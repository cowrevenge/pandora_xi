/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bf8b0 */
#define XI_TYPED
#include "XiFileImpl_fn_101bf8b0_101bf8b0.h"
#include "TextInputFiles_CopyPathByMode_101c3f40.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"

uintptr_t XiFileImpl_fn_101bf8b0(struct o_101bf8b0_0 *self, uintptr_t arg4, struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-292)))
#else
    struct o_10005a40_v6732 l_138;
    struct o_100013c0_t3 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_101beca0_0 l_124;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    l_128.f_0 = in_esi;
    l_12c.f_0 = in_edi;
    l_124.a_0[0].f_0 = (uintptr_t)c_10337200;
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(&l_124.a_0[0].f_108) = eax;
    *(&l_124.a_0[0].f_10c) = eax;
    *(&l_124.a_0[0].f_110) = eax;
    *(&l_124.a_0[0].f_114) = eax;
    *(&l_124.a_0[0].f_118) = eax;
    *(&l_124.a_0[0].f_11c) = eax;
    *(&l_124.a_0[0].f_120) = eax;
    l_130.f_0 = (uintptr_t)arg1;
    l_134.f_0 = 0x100u;
    l_138.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8));
    ((struct o_100013c0_t3 *)&l_124.a_0[0].f_4)->f_0 = 1u;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-316) TextInputFiles_CopyPathByMode((struct o_100215c0_v96 *)self, (uintptr_t)(((struct o_10001520_v178 *)&l_124.a_0[0].p_8)), 0x100u, arg1, reg_ebp, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    }
    *(&l_124.a_0[0].f_108) = arg4;
    *(&l_124.a_0[0].f_110) = arg3;
    l_130.f_0 = (uintptr_t)(&l_124);
    *(&l_124.a_0[0].f_10c) = arg2;
    (XI_AT(-308) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)self->f_1f0, reg_edx, reg_ebx, reg_esi, reg_edi, (struct o_1019f960_5 *)(&l_124), in_df, &reg_ecx, &reg_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    return reg_eax;
}

#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_fn_101bf8b0(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a8) XiFileImpl_fn_101bf8b0((struct o_101bf8b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))))

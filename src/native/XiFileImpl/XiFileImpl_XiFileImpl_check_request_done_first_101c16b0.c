/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c16b0 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_check_request_done_first_101c16b0.h"
#include "FsFileThreadManager_FsFileThreadManager_checkFileEvent_1019f930.h"
#include "path_join_slash_101c3e10.h"

uint32_t XiFileImpl_XiFileImpl_check_request_done_first(struct o_101c1530_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_134 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-292)))
#else
    struct o_10010020_4 l_134;
    struct o_10010020_4 l_130;
    struct o_10010020_4 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_101beca0_0 l_124;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    l_128.f_0 = in_esi;
    l_12c.f_0 = in_edi;
    l_124.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_4)->f_0 = 0u;
    edi = (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_130.f_0 = (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8));
    l_134.f_0 = arg1;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[2])->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_114)->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[2])->f_0 = 0u;
    *out_eax = (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8));
    *out_edx = 0u;
    t1 = ((XI_AT(-312) path_join_slash((uintptr_t)self, arg1, (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8)), (uint32_t)reg_ebp, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        goto L_101c172b;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101c172b:;
    l_130.f_0 = (uintptr_t)(&l_124);
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_4)->f_0 = 1u;
    *out_eax = eax;
    {
        l_130.f_0 = (uintptr_t)(&l_124);
        reg_ecx = self->f_1f0;
        *out_edx = (uintptr_t)(&l_124);
        (XI_AT(-308) FsFileThreadManager_FsFileThreadManager_checkFileEvent((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &reg_ecx, out_edx));
        t3 = 0u;
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_check_request_done_first(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) XiFileImpl_XiFileImpl_check_request_done_first((struct o_101c1530_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

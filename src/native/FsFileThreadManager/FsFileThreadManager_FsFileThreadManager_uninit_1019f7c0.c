/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f7c0 */
#define XI_TYPED
#include "FsFileThreadManager_FsFileThreadManager_uninit_1019f7c0.h"
#include "FsFileQueue_hasFileEvent_101a0f30.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "FsFileThreadSync_fileAwake_101a0910.h"
#include "FsFileThreadSync_mainSleep_101a0930.h"
#include "XiFileBase_uninit_101be460.h"

uint32_t FsFileThreadManager_FsFileThreadManager_uninit(struct o_1019f7c0_0 *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_134 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-292)))
#else
    struct o_10010020_4 l_134;
    struct o_100013c0_t3 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_101beca0_0 l_124;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100013c0_t3 *t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_1019f7c0_v35 *t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_1006bba0_0 *t9;
    l_128.f_0 = in_ebx;
    l_12c.f_0 = in_esi;
    if (self->f_4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1019f878;
    }
    l_130.f_0 = in_edi;
    l_124.a_0[0].f_0 = (uintptr_t)c_10337200;
    edi = (uintptr_t)(((struct o_10001e70_v187 *)&l_124.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_134.f_0 = (uintptr_t)(&l_124);
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_108[2])->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_114)->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[0])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[1])->f_0 = 0u;
    ((struct o_10002780_0 *)&l_124.a_0[0].a_118[2])->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_124.a_0[0].p_4)->f_0 = 0xbu;
    (XI_AT(-312) FsFileThreadManager_FsFileThreadManager_addFileEvent((struct o_1019f8b0_0 *)self, (struct x_FsFepPalette *)(&l_124), in_edx, out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = FsFileQueue_hasFileEvent((struct o_101a0f30_0 *)self->f_8->f_4, (*out_edx), out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1019f868;
    }
    edx = t3;
L_1019f840:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        reg_ecx = (uintptr_t)self->f_8;
        (FsFileThreadSync_fileAwake(&pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    l_130.f_0 = 0x3e8u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = ((XI_AT(-308) FsFileThreadSync_mainSleep((uintptr_t)self->f_8, 0x3e8u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    if (((int32_t)t5) < 0)
    {
        eax = t5;
        goto L_1019f8a0;
    }
    *out_edx = (uintptr_t)self->f_8;
    t6 = self->f_8;
    t7 = FsFileQueue_hasFileEvent((struct o_101a0f30_0 *)t6->f_4, (*out_edx), out_edx);
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t8;
        goto L_1019f840;
    }
    eax = t7;
    edx = t8;
L_1019f868:;
    if (self->f_4 != 0)
    {
        ecx = (uintptr_t)self->f_4;
        l_130.f_0 = 1u;
        *out_eax = (uintptr_t)(*((struct o_1006bba0_0 **)ecx));
        *out_edx = edx;
        t9 = *((struct o_1006bba0_0 **)ecx);
        t10 = XI_CALL_AT(-300, (uintptr_t)t9->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1006bba0_0 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    self->f_4 = 0;
L_1019f878:;
    if (self->f_8 != 0)
    {
        ecx = (uintptr_t)self->f_8;
        l_130.f_0 = 1u;
        *out_edx = (uintptr_t)((struct o_1019f7c0_v35 *)ecx)->f_0;
        t12 = ((struct o_1019f7c0_v35 *)ecx)->f_0;
        XI_CALL_AT(-300, (uintptr_t)t12->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1019f7c0_v35 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t13 = (*out_edx);
        self->f_8 = 0;
        edx = t13;
    }
    {
        pnx_callee_eax = (*out_eax);
        (XiFileBase_uninit(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return 1u;
L_1019f8a0:;
    *out_ebx = l_128.f_0;
    *out_esi = l_12c.f_0;
    return 0xffffffffu;
}

#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_FsFileThreadManager_uninit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) FsFileThreadManager_FsFileThreadManager_uninit((struct o_1019f7c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f7c0 */
#define XI_TYPED
#include "FsFileThreadManager_FsFileThreadManager_uninit_1019f7c0.h"
#include "FsFileQueue_hasFileEvent_101a0f30.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "XiFileBase_uninit_101be460.h"

/* not converted yet: FsFileThreadSync_fileAwake */
#ifdef XI_JUDGE32
#include "FsFileThreadSync_fileAwake_101a0910.h"
#define FsFileThreadSync_fileAwake(a0, a1, a2) (FsFileThreadSync_fileAwake)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FsFileThreadSync_fileAwake(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FsFileThreadSync_mainSleep */
#ifdef XI_JUDGE32
#include "FsFileThreadSync_mainSleep_101a0930.h"
#define FsFileThreadSync_mainSleep(a0, a1, a2, a4, a5, a6) (FsFileThreadSync_mainSleep)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void FsFileThreadSync_mainSleep(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t FsFileThreadManager_FsFileThreadManager_uninit(struct o_1019f7c0_0 *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t l_134;
    uint32_t l_130;
    uint32_t l_12c;
    uint32_t l_128;
    struct o_100552a0_0 l_124;
    struct o_10003710_v50 l_11c;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t *t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1019f7c0_v32 *t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t *t9;
    l_128 = in_ebx;
    l_12c = in_esi;
    if (self->f_4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1019f878;
    }
    l_130 = in_edi;
    l_124.f_0 = (uintptr_t)c_10337200;
    edi = (uintptr_t)(&l_11c);
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_134 = (uintptr_t)(&l_124);
    l_1c = 0u;
    l_18 = 0u;
    l_14 = 0u;
    l_10 = 0u;
    l_c = 0u;
    l_8 = 0u;
    l_4 = 0u;
    *((uint32_t *)&l_124.p_4) = 0xbu;
    FsFileThreadManager_FsFileThreadManager_addFileEvent((struct o_1019f8b0_0 *)self, (struct o_100684f0_2 *)(&l_124), in_edx, out_edx);
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = FsFileQueue_hasFileEvent((struct o_101a0f30_0 *)self->f_8->f_4, edx, out_edx);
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
    (FsFileThreadSync_fileAwake(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t4 = (*out_edx);
    l_130 = 0x3e8u;
    t5 = (FsFileThreadSync_mainSleep((uintptr_t)self->f_8, 0x3e8u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if (((int32_t)t5) < 0)
    {
        eax = t5;
        goto L_1019f8a0;
    }
    *out_edx = (uintptr_t)self->f_8;
    t6 = self->f_8;
    t7 = FsFileQueue_hasFileEvent((struct o_101a0f30_0 *)t6->f_4, edx, out_edx);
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
        l_130 = 1u;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t9 = *((uint32_t **)ecx);
        t10 = XI_CALL((uintptr_t)(*t9), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    self->f_4 = 0;
L_1019f878:;
    if (self->f_8 != 0)
    {
        ecx = (uintptr_t)self->f_8;
        l_130 = 1u;
        *out_edx = (uintptr_t)((struct o_1019f7c0_v32 *)ecx)->f_0;
        t12 = ((struct o_1019f7c0_v32 *)ecx)->f_0;
        XI_CALL((uintptr_t)(*t12), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1019f7c0_v32 *)ecx), (uintptr_t)1u);
        t13 = (*out_edx);
        self->f_8 = 0;
        edx = t13;
    }
    (XiFileBase_uninit(out_eax), (uint32_t)(*out_eax));
    return 1u;
L_1019f8a0:;
    *out_ebx = l_128;
    *out_esi = l_12c;
    return 0xffffffffu;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_FsFileThreadManager_uninit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) FsFileThreadManager_FsFileThreadManager_uninit((struct o_1019f7c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))

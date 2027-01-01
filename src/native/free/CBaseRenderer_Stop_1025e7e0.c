/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e7e0 */
#define XI_TYPED
#include "CBaseRenderer_Stop_1025e7e0.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

/* not converted yet: CBaseRenderer_WaitForReceiveToComplete */
#ifdef XI_JUDGE32
#include "CBaseRenderer_WaitForReceiveToComplete_1025e6a0.h"
#ifdef XI_STACK
#define CBaseRenderer_WaitForReceiveToComplete(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (CBaseRenderer_WaitForReceiveToComplete)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define CBaseRenderer_WaitForReceiveToComplete(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (CBaseRenderer_WaitForReceiveToComplete)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void CBaseRenderer_WaitForReceiveToComplete(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CBaseRenderer_WaitForReceiveToComplete(sp, ...) (CBaseRenderer_WaitForReceiveToComplete)(__VA_ARGS__)
#endif
/* not converted yet: CBaseFilter_Stop */
#ifdef XI_JUDGE32
#include "CBaseFilter_Stop_102614e0.h"
#ifdef XI_STACK
#define CBaseFilter_Stop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(CBaseFilter_Stop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CBaseFilter_Stop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(CBaseFilter_Stop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CBaseFilter_Stop(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CBaseFilter_Stop(sp, ...) (CBaseFilter_Stop)(__VA_ARGS__)
#endif
uint32_t CBaseRenderer_Stop(void *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10010020_4 *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    struct o_1025e7e0_8 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1025e7e0_v69 *t11;
    uintptr_t t12;
    struct o_1025e7e0_v69 *t13;
    uintptr_t t14;
    struct o_1025e7e0_v69 *t15;
    uintptr_t t16;
    struct o_1025e7e0_v69 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    struct o_1025e7e0_8 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_100013c0_v172 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327608;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    t2 = (uintptr_t)(&((struct o_1025e7e0_8 *)arg_0x4)->p_70);
    l_1c.f_0 = t2;
    t3 = ((struct o_1025e7e0_8 *)arg_0x4);
    arg_0x4 = t2;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (t3->f_8 == 0)
    {
        eax = t3->f_8;
        ecx = t4;
        edx = t5;
        ebx = t2;
    }
    else
    {
        edx = t5;
        ebx = t2;
        edi = t3;
        if (edi->f_6c->f_18 != 0)
        {
            ecx = (uintptr_t)edi->f_6c->f_18;
            l_1c.f_0 = (uintptr_t)edi;
            {
                pnx_callee_eax = (uintptr_t)((struct x_YmMusicLoadTask *)(*out_eax));
                CBaseFilter_Stop(-32, 0x0u, (uintptr_t)((void *)ecx), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (uintptr_t)in_fs_base, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t6 = (*out_edx);
            if (edi->f_6c->f_9c == 0)
            {
                eax = (uintptr_t)edi->f_6c->f_9c;
                edx = t6;
            }
            else
            {
                eax = (uintptr_t)edi->f_6c->f_9c;
                ecx = (uintptr_t)edi->f_6c;
                l_1c.f_0 = (uintptr_t)((struct o_100013c0_v172 **)eax);
                *out_eax = (uintptr_t)((struct o_100013c0_v172 **)eax);
                *out_edx = (uintptr_t)(*((struct o_100013c0_v172 **)eax));
                t7 = *((struct o_100013c0_v172 **)eax);
                t8 = XI_CALL_AT(-24, (uintptr_t)t7->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100013c0_v172 **)eax));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
            l_1c.f_0 = 1u;
            (XI_AT(-32) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)(((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))), 1u, edx, out_ecx, out_edx));
            t10 = (*out_edx);
            *out_eax = (uintptr_t)((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))->f_0;
            t11 = ((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))->f_0;
            t12 = XI_CALL_AT(-24, (uintptr_t)t11->f_80, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))), (uintptr_t)0u, 0u);
            l_1c.f_0 = 0u;
            *out_edx = (uintptr_t)((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))->f_0;
            t13 = ((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))->f_0;
            XI_CALL_AT(-24, (uintptr_t)t13->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))), (uintptr_t)0u, 1u, (uintptr_t)0u);
            t14 = (*out_edx);
            *out_eax = (uintptr_t)((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))->f_0;
            t15 = ((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))->f_0;
            t16 = XI_CALL_AT(-24, (uintptr_t)t15->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))), (uintptr_t)0u, 0u);
            *out_edx = (uintptr_t)((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))->f_0;
            t17 = ((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))->f_0;
            XI_CALL_AT(-24, (uintptr_t)t17->f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))), (uintptr_t)0u, 0u);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            t20 = edi->f_50;
            l_1c.f_0 = t20;
            *out_eax = t20;
            *out_edx = t19;
            t21 = XI_CALL_AT(-24, (uintptr_t)g_103291c4, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 1u, (uintptr_t)t20);
            t22 = (*out_edx);
            {
                pnx_callee_eax = (*out_eax);
                t23 = (CBaseRenderer_WaitForReceiveToComplete(-28, 0x0u, (uintptr_t)(((struct o_n18673 *)((unsigned char *)edi - XI_BY(12, 24)))), reg_ebx, reg_edi, t22, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
            }
            t24 = (uint32_t)(*out_ecx);
            t25 = (uint32_t)(*out_edx);
            edi->f_54 = 0u;
            eax = t23;
            ecx = t24;
            edx = t25;
        }
        else
        {
            eax = (uintptr_t)edi->f_6c;
            ecx = (uintptr_t)edi->f_6c->f_18;
            edi->f_8 = 0u;
        }
    }
    l_1c.f_0 = ebx;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t26 = (uint32_t)(*out_edx);
    t27 = l_c.f_0;
    in_fs_base->f_0 = t27;
    *out_edx = t26;
    return 0u;
}

#undef CBaseRenderer_WaitForReceiveToComplete
#undef CBaseFilter_Stop
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_Stop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CBaseRenderer_Stop((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_10010020_4 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

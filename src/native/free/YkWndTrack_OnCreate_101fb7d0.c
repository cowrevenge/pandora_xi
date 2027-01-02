/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb7d0 */
#define XI_TYPED
#include "YkWndTrack_OnCreate_101fb7d0.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "gcTrackingListReqSet_100f9360.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkWndTrack_OnCreate(struct o_101fb7d0_0 *self, uint32_t in_df, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d12;
    double d17;
    double d22;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10014390_v530 **edi;
    uintptr_t edx;
    struct o_10014390_v530 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t13;
    struct o_10014390_v530 *t14;
    struct o_10020ba0_v534 *t15;
    uintptr_t t16;
    struct o_10014390_v530 *t18;
    struct o_10036c70_v370 *t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10014390_v530 *t8;
    struct o_10005a40_v6653 *t9;
    if (self->f_66 != 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = ((struct o_10014390_v530 **)(XI_AT(-12) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx)));
        t2 = ((void *)(*out_ecx));
        t3 = (*out_edx);
        if (t1 == 0)
        {
            ecx = (uintptr_t)t2;
            edx = t3;
        }
        else
        {
            ecx = (uintptr_t)t2;
            edx = t3;
            edi = t1;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t4 = gcTrackingListReqSet(0u, ((void *)(*out_ecx)), in_df, (*out_eax), reg_edi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (((uint8_t)t4) == 0u)
            {
                ecx = t5;
                edx = t6;
            }
            else
            {
                edx = t6;
                if (g_105781f8 != 0)
                {
                    eax = g_105781f8;
                    *out_edx = edx;
                    KaHelpMes_SetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x80u, &pnx_callee_eax, out_edx);
                    t7 = (*out_edx);
                    edx = t7;
                }
                self->f_65 = (uint8_t)1u;
                self->f_62 = (uint16_t)0x708u;
                *out_eax = (uintptr_t)(*edi);
                *out_edx = edx;
                t8 = *edi;
                t9 = (struct o_10005a40_v6653 *)XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t8 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                d12 = (double)t9->f_0;
                xi_fpush(pnx_st, pnx_top, d12);
                t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                self->f_68 = (uint16_t)((uint16_t)t13);
                *out_edx = (uintptr_t)(*edi);
                t14 = *edi;
                t15 = (struct o_10020ba0_v534 *)XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t14 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u);
                t16 = (*out_edx);
                d17 = (double)t15->f_4;
                self->f_74 = (float)((float)d17);
                *out_eax = (uintptr_t)(*edi);
                *out_edx = t16;
                t18 = *edi;
                t19 = (struct o_10036c70_v370 *)XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t18 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                *out_ecx = t20;
                *out_edx = t21;
                d22 = (double)t19->f_8;
                xi_fpush(pnx_st, pnx_top, d22);
                t23 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t24 = (*out_ecx);
                t25 = (uint32_t)(*out_edx);
                self->f_6a = (uint16_t)((uint16_t)t23);
                ecx = t24;
                edx = t25;
            }
        }
        self->f_70 = (uint16_t)0xffffu;
        self->f_64 = (uint8_t)1u;
    }
    self->f_64 = (uint8_t)1u;
    if (g_10663888 == 0)
    {
        eax = g_10663888;
    }
    else
    {
        eax = g_10663888;
        if (((struct o_1007d2c0_v32 *)eax)->a_0[1].f_76_1 == 0u)
        {
            self->f_8->f_30 = (uint8_t)(self->f_8->f_30 & 0xfbu);
        }
    }
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndTrack_OnCreate((struct o_101fb7d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))

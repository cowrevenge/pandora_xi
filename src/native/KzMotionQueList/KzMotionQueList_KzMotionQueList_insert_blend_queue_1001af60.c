/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001af60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzMotionQueList_KzMotionQueList_insert_blend_queue_1001af60.h"
#include "CYyMoveBlendQue_ctor_1001b3b0.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "KzQue_Kill_f_1001b520.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmResource_AddRef_10071e90.h"

void KzMotionQueList_KzMotionQueList_insert_blend_queue(struct o_1001ad00_1 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d12;
    double d17;
    double d18;
    double d19;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    struct o_1001af60_v5 *t1;
    uint32_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    struct o_1001af60_v11 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    if (((int32_t)arg5) > 4)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)self, &pnx_callee_eax), ((struct o_1001af60_v5 *)pnx_callee_eax));
        }
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_edx = t3;
        t4 = ((struct o_1001af60_v11 *)(XI_AT(-28) Mem_AllocDefault(0x80u, (*out_edx), out_ecx, out_edx)));
        t5 = (uint32_t)(*out_edx);
        if (t1 != 0)
        {
            eax = (uintptr_t)t4;
            edx = t5;
            edi = (uintptr_t)t1;
            loc_4 = (uintptr_t)t1;
            goto L_1001afae;
        }
        eax = (uintptr_t)t4;
        edx = t5;
        edi = (uintptr_t)t1;
        loc_4 = (uintptr_t)t1;
        if (((struct o_1001af60_v11 *)eax) == 0)
        {
            eax = 0u;
        }
        else
        {
            *out_eax = (uintptr_t)((struct o_1001af60_v11 *)eax);
            *out_edx = (uint32_t)edx;
            t6 = (CYyMoveBlendQue_ctor(((struct o_1001af60_v11 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
            t7 = (uint32_t)(*out_edx);
            eax = t6;
            edx = t7;
        }
        self->a_0[0].start = ((struct o_1001ad00_v333 *)eax);
        if (((struct o_1001ad00_v333 *)eax) == 0)
        {
            goto L_1001b0a2;
        }
        ebx = (uintptr_t)((struct o_1001ad00_v333 *)eax);
    L_1001afca:;
        d10 = (double)xi_as_f32((uint32_t)arg_0x18);
        if (d10 == ((double)g_103295d8))
        {
            arg_0x18 = 0x41200000u;
        }
        t11 = (uint32_t)arg_0x18;
        d12 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)xi_as_f32((uint32_t)arg_0x18)));
        ((struct o_1001af60_v35 *)ebx)->f_28 = (uint32_t)arg5;
        ((struct o_1001af60_v35 *)ebx)->f_14 = t11;
        ((struct o_1001af60_v35 *)ebx)->f_8 = (uint8_t)1u;
        ((struct o_1001af60_v35 *)ebx)->f_c = 0u;
        ((struct o_1001af60_v35 *)ebx)->f_10 = 0u;
        ((struct o_1001af60_v35 *)ebx)->f_18 = (float)((float)d12);
        if (((int32_t)arg5) <= 0)
        {
            eax = arg5;
        }
        else
        {
            t13 = (uint32_t)arg_0x8 - (uint32_t)arg_0x4;
            t14 = arg_0xc;
            t15 = arg_0x4;
            arg_0x8 = t13;
            arg_0x4 = (uint32_t)t14 - (uint32_t)t15;
            arg_0xc = (uint32_t)arg4 - (uint32_t)t15;
            eax = t13;
            ecx = (uint32_t)t14 - (uint32_t)t15;
            ebp = 0u;
            esi = t15;
            edi = (uintptr_t)(&((struct o_1001af60_v35 *)ebx)->p_70);
        L_1001b033:;
            *(uint32_t *)&((float *)edi)[-4] = (uint32_t)(uintptr_t)((struct o_1001af60_v60 *)esi)->f_0;
            if (((struct o_1001af60_v60 *)esi)->f_0 != 0)
            {
                edx = (uintptr_t)((struct o_1001af60_v60 *)esi)->f_0;
                (YmResource_AddRef(((struct o_10005a40_v6732 *)edx)->f_0, eax, ((struct o_10005a40_v6732 *)edx)->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
                eax = arg_0x8;
                ecx = (uint32_t)arg_0x4;
            }
            t16 = (uint32_t)arg_0xc;
            d17 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)((struct o_1001af60_v60 *)esi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))));
            *((float *)edi) = (float)((float)d17);
            d18 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)((struct o_1001af60_v60 *)esi) + ((int32_t)ecx) * XI_BY(1, 5))));
            ((float *)edi)[-13] = (float)((float)d18);
            ((struct o_1001af60_v35 *)ebx)->a_4c[(int32_t)ebp] = (uint8_t)(*(uint8_t *)((unsigned char *)((struct o_1001af60_v60 *)esi) + ((int32_t)t16) * XI_BY(1, 5)));
            if (((int32_t)(ebp + 1u)) < ((int32_t)arg5))
            {
                ebp = ebp + 1u;
                esi = (uintptr_t)(&((struct o_1001af60_v60 *)esi)->p_4);
                edi = (uintptr_t)(((float *)edi) + (1));
                goto L_1001b033;
            }
            edx = arg5;
            edi = loc_4;
        }
        d19 = (double)arg_0x1c;
        if (!(d19 < ((double)g_103295d8)))
        {
            x0 = d19;
        }
        else
        {
            x0 = d19;
            x0 = (double)g_1032961c;
        }
        ((struct o_1001af60_v35 *)ebx)->f_20 = (float)((float)x0);
        if (((struct o_1001ad00_v464 *)edi) != 0)
        {
            t20 = arg_0x18;
            KzQue_Kill_f((struct o_1001b520_0 *)((struct o_1001ad00_v464 *)edi), t20, 0u, xi_as_f32((uint32_t)t20), pnx_st, pnx_top, pnx_fcw);
        }
    }
L_1001b0a2:;
    return;
L_1001afae:;
    if (((struct o_1001af60_v11 *)eax) == 0)
    {
        goto L_1001b0a2;
    }
    *out_eax = (uintptr_t)((struct o_1001af60_v11 *)eax);
    *out_edx = (uint32_t)edx;
    t8 = (CYyMoveBlendQue_ctor(((struct o_1001af60_v11 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t9 = (uint32_t)(*out_edx);
    if (t8 == 0)
    {
        goto L_1001b0a2;
    }
    eax = t8;
    edx = t9;
    ebx = t8;
    ((struct o_1001af60_v5 *)edi)->f_4 = ebx;
    goto L_1001afca;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_KzMotionQueList_insert_blend_queue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a5) KzMotionQueList_KzMotionQueList_insert_blend_queue((struct o_1001ad00_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))

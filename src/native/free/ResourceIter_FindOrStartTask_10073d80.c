/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073d80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ResourceIter_FindOrStartTask_10073d80.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_10074f30_10074f30.h"

uintptr_t ResourceIter_FindOrStartTask(struct o_10004ed0_0 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10073d80_v34 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1047d124 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)g_1047d124;
        eax = (uintptr_t)(*((struct o_10028cd0_v255 **)eax));
    }
    l_4.f_0 = in_edi;
    if (eax == 0)
    {
        goto L_10073dbe;
    }
L_10073d98:;
    if ((((struct o_10073d80_v4 *)eax)->f_24 & 0x7fu) == 2u)
    {
        goto L_10073da8;
    }
    ecx = ((struct o_10073d80_v4 *)eax)->f_24 & 0x7fu;
    if (((uint32_t)ecx) != 1u)
    {
        goto L_10073dad;
    }
L_10073da8:;
    if (((struct o_10073d80_v4 *)eax)->f_34 == arg2)
    {
        goto L_10073e1a;
    }
L_10073dad:;
    if (((struct o_10073d80_v4 *)eax)->f_2c == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10073d80_v4 *)eax)->f_2c;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
    if (eax != 0)
    {
        goto L_10073d98;
    }
L_10073dbe:;
    if (((uint8_t)arg3) == 0u)
    {
        esi = in_esi;
    }
    else
    {
        l_8.f_0 = 0x4d727400u;
        l_c.f_0 = arg2;
        *out_edx = in_edx;
        t2 = g_1047d140;
        t3 = YmTask_fn_10074f30((struct o_10074cf0_1 *)t2, arg2, 0x4d727400u, (*out_edx), out_edx);
        t4 = (uintptr_t)((void *)(*out_ecx));
        t5 = (*out_edx);
        if (t3 != 0)
        {
            esi = in_esi;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            l_8.f_0 = in_esi;
            l_c.f_0 = eax;
            l_10.f_0 = 4u;
            l_14.f_0 = 0x49u;
            *out_edx = edx;
            t6 = ((struct o_10073d80_v34 *)(XI_AT(-24) Mem_AllocFromArea(((void *)(*out_ecx)), 0x49u, 4u, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
            t7 = (*out_edx);
            t8 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t6, t7, out_edx);
            t9 = (*out_edx);
            g_1047d13c = (uint8_t)1u;
            if (t6 == 0)
            {
                eax = t8;
                edx = t9;
                esi = 0u;
            }
            else
            {
                eax = t8;
                edx = t9;
                esi = (uintptr_t)t6;
                t10 = (XI_AT(-12) CMoTask_Constructor((struct o_10074740_0 *)((struct o_10073d80_v34 *)esi), eax, edx, &pnx_callee_eax, out_edx));
                t11 = (*out_edx);
                ((struct o_10073d80_v34 *)esi)->f_0 = (struct o_10037730_v6 *)c_1032c908;
                ((struct o_10073d80_v34 *)esi)->f_38 = 0;
                *(struct o_10005a40_v6916 **)((unsigned char *)((struct o_10073d80_v34 *)esi) + XI_BY(0x45, 0x89)) = 0;
                eax = t10;
                edx = t11;
            }
            *out_eax = eax;
            t12 = YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object((struct o_100531d0_v270 *)((struct o_10073d80_v55 *)esi), (*out_eax), out_edx);
            l_c.f_0 = arg2;
            l_10.f_0 = (uintptr_t)(&arg_at_c);
            (XI_AT(-20) ResourceLoadTask_Start((struct o_10072c30_0 *)((struct o_10073d80_v55 *)esi), (struct o_10004ed0_0 *)(&arg_at_c), arg2, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
            esi = l_8.f_0;
        }
    }
    arg1->f_0 = 0u;
    *out_esi = (uint32_t)esi;
    return (uintptr_t)arg1;
L_10073e1a:;
    t1 = ((struct o_10073d80_v4 *)eax)->f_14;
    arg1->f_0 = t1;
    return (uintptr_t)arg1;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ResourceIter_FindOrStartTask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) ResourceIter_FindOrStartTask((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))

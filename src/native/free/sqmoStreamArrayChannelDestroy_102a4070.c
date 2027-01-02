/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4070 */
#define XI_TYPED
#include "sqmoStreamArrayChannelDestroy_102a4070.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_d_10294020.h"
#include "free_close_wrapper_1027d9a0_1027d9a0.h"
#include "sqMemFree_10276110.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void sqmoStreamArrayChannelDestroy(void *self, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10001520_v178 *reg_esi = 0;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    if (((struct o_102a4070_3 *)arg_0x4)->f_34 == 0u)
    {
        esi = (uintptr_t)((struct o_102a4070_3 *)arg_0x4);
        if (((struct o_102a4070_3 *)esi)->f_38 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = ((struct o_102a4070_3 *)esi)->f_38;
            *out_edx = in_edx;
            (XI_AT(-20) sqMemFree(eax, (uintptr_t)(&g_103bd8d4), 0x14au, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t5 = (uint32_t)(*out_edx);
            edx = t5;
        }
    }
    else
    {
        eax = ((struct o_102a4070_3 *)arg_0x4)->f_34;
        esi = (uintptr_t)((struct o_102a4070_3 *)arg_0x4);
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            l_c.f_0 = (uintptr_t)(&g_103bd8d4);
            t1 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        {
            l_10.f_0 = (uintptr_t)(&g_103b379c);
            sq_debug_printf(-24, (uintptr_t)(&g_103bda70), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda70));
        }
        t4 = (*out_edx);
        edx = t4;
    }
    if (((struct o_102a4070_v26 *)esi)->f_3c != 0)
    {
        eax = (uintptr_t)(&((struct o_102a4070_v26 *)esi)->f_3c);
        ecx = (uintptr_t)((struct o_102a4070_v26 *)esi)->f_3c;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((XI_AT(-12) SqmoFrameChannel_in_file_sqmoFrameChannel_d(((struct o_10023290_v27 **)eax), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t6 = (uint32_t)(*out_edx);
        edx = t6;
    }
    if (((int32_t)((struct o_102a4070_v26 *)esi)->f_24) <= (-1))
    {
        goto L_102a40e1;
    }
    eax = (uintptr_t)(&((struct o_102a4070_v26 *)esi)->f_24);
    ecx = ((struct o_102a4070_v26 *)esi)->f_24;
    arg_0x4 = (uintptr_t)((struct o_102a4070_v41 *)eax);
    *out_edx = edx;
    {
        *out_ecx = ecx;
        *out_eax = ((XI_AT(0) free_close_wrapper_1027d9a0((uintptr_t *)((struct o_102a4070_v41 *)arg_0x4), (uintptr_t)((struct o_102a4070_v41 *)eax), (uintptr_t)reg_esi, (uintptr_t)reg_esi, (struct o_100013c0_t3 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
L_102a40e1:;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoStreamArrayChannelDestroy(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) sqmoStreamArrayChannelDestroy((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

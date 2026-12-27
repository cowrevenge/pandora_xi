/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4070 */
#define XI_TYPED
#include "sqmoStreamArrayChannelDestroy_102a4070.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_d_10294020.h"
#include "free_close_wrapper_1027d9a0_1027d9a0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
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
void sqmoStreamArrayChannelDestroy(void *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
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
    if (((struct o_102a4070_3 *)arg_0x4)->a_0[0].f_34 == 0)
    {
        esi = (uintptr_t)((struct o_102a4070_3 *)arg_0x4);
        if (((struct o_102a4070_3 *)esi)->a_0[0].f_38 == 0)
        {
            edx = in_edx;
        }
        else
        {
            eax = ((struct o_102a4070_3 *)esi)->a_0[0].f_38;
            *out_edx = in_edx;
            ((uint32_t)sqMemFree(-16, eax, (uintptr_t)(&g_103bd8d4), 0x14au, 0u, out_eax, out_ecx, out_edx));
            t5 = (uint32_t)(*out_edx);
            edx = t5;
        }
    }
    else
    {
        eax = ((struct o_102a4070_3 *)arg_0x4)->a_0[0].f_34;
        esi = (uintptr_t)((struct o_102a4070_3 *)arg_0x4);
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        sq_debug_printf(-20, (uintptr_t)(&g_103bda70), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda70));
        t4 = (*out_edx);
        edx = t4;
    }
    if (((struct o_102a4070_v26 *)esi)->a_0[0].f_3c != 0)
    {
        eax = (uintptr_t)(&((struct o_102a4070_v26 *)esi)->a_0[0].f_3c);
        ecx = ((struct o_102a4070_v26 *)esi)->a_0[0].f_3c;
        *out_edx = edx;
        ((XI_AT(-20) SqmoFrameChannel_in_file_sqmoFrameChannel_d(((uintptr_t *)eax), out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t6 = (uint32_t)(*out_edx);
        edx = t6;
    }
    if (((int32_t)((struct o_102a4070_v26 *)esi)->a_0[0].f_24) <= (-1))
    {
        goto L_102a40e1;
    }
    eax = (uintptr_t)(&((struct o_102a4070_v26 *)esi)->a_0[0].f_24);
    ecx = ((struct o_102a4070_v26 *)esi)->a_0[0].f_24;
    arg_0x4 = eax;
    *out_edx = edx;
    (XI_AT(-4) free_close_wrapper_1027d9a0((uintptr_t *)ecx, eax, (uintptr_t)((struct o_102a4070_v26 *)esi), (uintptr_t)((struct o_102a4070_v26 *)esi), (struct o_1027d9a0_4 *)((struct o_102a4070_v26 *)esi), out_eax, out_ecx, &pnx_callee_esi));
    return;
    return;
L_102a40e1:;
    return;
}

#undef sqMemFree
#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoStreamArrayChannelDestroy(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) sqmoStreamArrayChannelDestroy((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

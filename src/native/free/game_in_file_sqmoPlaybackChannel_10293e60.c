/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293e60 */
#define XI_TYPED
#include "game_in_file_sqmoPlaybackChannel_10293e60.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_Update_10293020.h"

/* not converted yet: sqIOReadItems */
#ifdef XI_JUDGE32
#include "sqIOReadItems_10292420.h"
#ifdef XI_STACK
#define sqIOReadItems(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(sqIOReadItems)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define sqIOReadItems(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(sqIOReadItems)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t sqIOReadItems(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOReadItems(sp, ...) (sqIOReadItems)(__VA_ARGS__)
#endif
void game_in_file_sqmoPlaybackChannel(struct o_10293e60_0 *arg1, void *arg2, uint32_t in_eax, uint32_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct x_menu_conf1 *t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = arg1->f_1c;
    t2 = ((XI_AT(-28) SqMem_AllocZeroed(t1, 4u, (uintptr_t)(&g_103bb254), 0x588u, 0u, 0u, edi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t3 = arg1->f_1c;
    arg1->f_4c = t2;
    *out_ecx = (uintptr_t)arg2;
    sqIOReadItems(-44, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg2, t2, 4u, t3, edi, t3, 0u, &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = arg1->f_1c;
    arg1->f_54 = (uint8_t)0u;
    *out_ecx = t4;
    *out_edx = t5;
    t7 = ((XI_AT(-60) SqMem_AllocZeroed(t6, 1u, (uintptr_t)(&g_103bb254), 0x58fu, 0u, 0u, edi, 0u, &pnx_callee_eax, out_ecx, out_edx)), ((struct x_menu_conf1 *)pnx_callee_eax));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    arg1->f_50 = t7;
    if (((int32_t)arg1->f_1c) <= 0)
    {
        goto L_10293ec9;
    }
    eax = arg1->f_1c;
    ecx = t8;
    edx = t9;
    edi = 0u;
L_10293eb7:;
    *out_ecx = ecx;
    *out_edx = edx;
    ((XI_AT(-20) SqmoPlaybackChannel_Update((struct o_10293020_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_1c))
    {
        eax = arg1->f_1c;
        ecx = t10;
        edx = t11;
        edi = (uint32_t)edi + 1u;
        goto L_10293eb7;
    }
L_10293ec9:;
    return;
}

#undef sqIOReadItems

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoPlaybackChannel(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) game_in_file_sqmoPlaybackChannel((struct o_10293e60_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

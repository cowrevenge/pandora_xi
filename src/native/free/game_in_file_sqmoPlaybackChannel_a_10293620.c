/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293620 */
#define XI_TYPED
#include "game_in_file_sqmoPlaybackChannel_a_10293620.h"
#include "SqMem_AllocZeroed_10275d60.h"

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
void game_in_file_sqmoPlaybackChannel_a(void *self, uintptr_t arg4, uint32_t arg5, uint32_t arg6, struct o_10293620_4 *arg1, struct o_10001e70_v187 *arg3, uintptr_t in_df, uint32_t in_edi, uint32_t in_edx, float arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d2;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t3;
    uint32_t t4;
    struct o_10001e70_v187 *t5;
    t1 = arg1->f_4;
    d2 = (double)arg_0x8;
    arg1->f_0 = (float)((float)d2);
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb254), 0xedu, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ecx = t3;
        edx = t4;
    }
    t5 = ((XI_AT(-36) SqMem_AllocZeroed(arg4, 1u, (uintptr_t)(&g_103bb254), 0xefu, 0u, 0u, edi, esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10001e70_v187 *)pnx_callee_eax));
    arg1->f_4 = (uintptr_t)t5;
    esi = (uintptr_t)arg3;
    edi = (uintptr_t)t5;
    ecx = (uint32_t)arg4 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg4 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    arg1->f_8 = arg4;
    arg1->f_c = arg5;
    arg1->f_10 = arg6;
    if (arg5 == 0u)
    {
        goto L_102936c9;
    }
    if (arg5 != 2u)
    {
        goto L_102936a1;
    }
    arg1->f_14 = (uintptr_t)c_102934e0;
    return;
L_102936a1:;
    if (arg5 != 4u)
    {
        goto L_102936b0;
    }
    arg1->f_14 = (uintptr_t)c_10293560;
    return;
L_102936b0:;
    if (arg5 != 8u)
    {
        goto L_102936bf;
    }
    arg1->f_14 = (uintptr_t)c_102935b0;
    return;
L_102936bf:;
    if (arg5 == 0x10u)
    {
        eax = (uintptr_t)c_102935e0;
        goto L_102936ce;
    }
L_102936c9:;
    eax = (uintptr_t)c_102934d0;
L_102936ce:;
    arg1->f_14 = eax;
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoPlaybackChannel_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) game_in_file_sqmoPlaybackChannel_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_10293620_4 *)(uintptr_t)(a4), (struct o_10001e70_v187 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

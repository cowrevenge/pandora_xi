/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298ab0 */
#define XI_TYPED
#include "SqimImage_in_file_sqimImage_a_10298ab0.h"
#include "fn_103122d6_103122d6.h"
#include "game_set_global_indirect_d_102924a0.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
#endif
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
/* not converted yet: SqimImage_in_file_sqimImage_a_shared_step */
#ifdef XI_JUDGE32
#include "SqimImage_in_file_sqimImage_a_shared_step_102924e0.h"
#define SqimImage_in_file_sqimImage_a_shared_step(a0, a1, a2, a3) (SqimImage_in_file_sqimImage_a_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void SqimImage_in_file_sqimImage_a_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t SqimImage_in_file_sqimImage_a(void *self, uintptr_t arg4, struct o_1024f920_v104 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_109a282d != 0u)
    {
        goto L_10298ac2;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_109a282d;
    return ((XI_AT(-48) fn_103122d6(arg_0x4, arg_0x8, arg_0xc, arg_0x10, in_ebx, edi, esi, out_eax, out_ecx, out_edx)), (*out_eax));
L_10298ac2:;
    t1 = sqMemPoolAlloc(-28, 0x0u, 0x182u, 1u, (uint32_t)arg2 * (uint32_t)arg3, (uintptr_t)(&g_103bbc70), in_df, ebp, in_ebx, edi, esi, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (t1 != 0)
    {
        eax = t1;
        ebp = t1;
        goto L_10298ae9;
    }
    eax = t1;
    return eax;
L_10298ae9:;
    esi = (uintptr_t)arg1;
    edi = ebp;
    ecx = ((uint32_t)arg2 * (uint32_t)arg3) >> 2u;
    while (ecx)
    {
        *((uintptr_t *)edi) = ((struct o_10278010_v572 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)arg2 * (uint32_t)arg3) & 3u;
    while (ecx)
    {
        ((struct o_10004dd0_v36 *)edi)->f_0_1 = (uint8_t)((struct o_1024da30_v403 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t2 = g_109a282c;
    g_109a2828 = (uint8_t)0xffu;
    t3 = ((uint32_t)eax & 0xffffff00u) | t2;
    *out_ecx = ecx;
    *out_edx = (uint32_t)arg2 * (uint32_t)arg3;
    t4 = (game_set_global_indirect_d(t3), 0u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *out_eax = (SqimImage_in_file_sqimImage_a_shared_step(ebp, (uint32_t)arg2 * (uint32_t)arg3, t4, t6), 0u);
    *out_ecx = arg4;
    t7 = ((XI_AT(-48) fn_103122d6(ebp, arg2, arg3, arg4, in_ebx, edi, esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    *out_eax = ((uint32_t)sqMemFree(-60, ebp, (uintptr_t)(&g_103bbc70), 0x18cu, in_df, out_eax, out_ecx, out_edx));
    return t7;
    return eax;
}

#undef sqMemPoolAlloc
#undef sqMemFree
#undef SqimImage_in_file_sqimImage_a_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqimImage_in_file_sqimImage_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) SqimImage_in_file_sqimImage_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1024f920_v104 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a180 */
#define XI_TYPED
#include "SqinSkin_InitShapeData_1029a180.h"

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
/* not converted yet: SqdfShape_Create */
#ifdef XI_JUDGE32
#include "SqdfShape_Create_102aeeb0.h"
#ifdef XI_STACK
#define SqdfShape_Create(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(SqdfShape_Create)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define SqdfShape_Create(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(SqdfShape_Create)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t SqdfShape_Create(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqdfShape_Create(sp, ...) (SqdfShape_Create)(__VA_ARGS__)
#endif
void SqinSkin_InitShapeData(struct o_1024f920_v104 *arg4, uintptr_t arg5, uint32_t arg6, struct o_1029a180_3 *arg1, uintptr_t arg2, struct o_1024f920_v104 *arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_1029a180_v11 *t1;
    uintptr_t t2;
    struct o_1029a180_t3 *t3;
    uintptr_t *t4;
    uintptr_t *t5;
    uintptr_t t6;
    if (arg1 != 0)
    {
        if (arg3 != 0)
        {
            t1 = ((struct o_1029a180_v11 *)SqdfShape_Create(-20, (uintptr_t)((void *)(*out_ecx)), in_df, in_ebp, in_ebx, edi, 0u, esi, out_ecx, &pnx_callee_edx));
            arg1->f_24 = (struct o_1029a180_t3 *)t1;
            t1->f_14 = arg5;
            arg1->f_24->f_28 = arg2;
            arg1->f_24->f_18 = (uintptr_t)arg3;
            arg1->f_24->f_20 = (uintptr_t)arg4;
            t2 = (arg6 & 0xffffff00u) | (arg6 & 0xfdu);
            t3 = arg1->f_24;
            t3->f_34 = t2;
            t4 = ((uintptr_t *)sqMemPoolAlloc(-36, 0x0u, 0x122u, 1u, (uint32_t)arg2 * 0xcu, (uintptr_t)(&g_103bc310), in_df, in_ebp, in_ebx, edi, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
            arg1->f_28 = (uintptr_t)t4;
            esi = (uintptr_t)arg3;
            edi = (uintptr_t)t4;
            ecx = ((uint32_t)arg2 * 0xcu) >> 2u;
            while (ecx)
            {
                *((uintptr_t *)edi) = ((struct o_10278010_v572 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = ((uint32_t)arg2 * 0xcu) & 3u;
            while (ecx)
            {
                ((struct o_10004dd0_v36 *)edi)->f_0_1 = (uint8_t)((struct o_1024da30_v403 *)esi)->f_0_1;
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            if (arg4 != 0)
            {
                t5 = ((uintptr_t *)sqMemPoolAlloc(-36, 0x0u, 0x125u, 1u, (uint32_t)arg2 * 0xcu, (uintptr_t)(&g_103bc310), in_df, in_ebp, in_ebx, edi, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
                arg1->f_2c = (uintptr_t)t5;
                esi = (uintptr_t)arg4;
                edi = (uintptr_t)t5;
                ecx = ((uint32_t)arg2 * 0xcu) >> 2u;
                while (ecx)
                {
                    *((uintptr_t *)edi) = ((struct o_10278010_v572 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = ((uint32_t)arg2 * 0xcu) & 3u;
                while (ecx)
                {
                    ((struct o_10004dd0_v36 *)edi)->f_0_1 = (uint8_t)((struct o_1024da30_v403 *)esi)->f_0_1;
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
            }
            t6 = ((uint32_t)arg1->f_30 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1->f_30 | 1u));
            arg1->f_30 = t6;
        }
    }
    return;
}

#undef sqMemPoolAlloc
#undef SqdfShape_Create

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_InitShapeData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) SqinSkin_InitShapeData((struct o_1024f920_v104 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_1029a180_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1024f920_v104 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10)))

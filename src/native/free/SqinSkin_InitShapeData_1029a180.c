/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a180 */
#define XI_TYPED
#include "SqinSkin_InitShapeData_1029a180.h"
#include "SqdfShape_Create_102aeeb0.h"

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
uintptr_t SqinSkin_InitShapeData(struct o_10001e70_v187 *arg4, uintptr_t arg5, uint32_t arg6, struct o_1029a180_3 *arg1, uintptr_t arg2, struct o_10001e70_v187 *arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t *out_ecx, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_1029a180_v17 *t1;
    uint32_t t2;
    struct o_1029a180_t3 *t3;
    struct o_10001e70_v187 *t4;
    struct o_10001e70_v187 *t5;
    uint32_t t6;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (arg3 == 0)
        {
            eax = in_eax;
        }
        else
        {
            reg_eax = in_eax;
            t1 = ((struct o_1029a180_v17 *)(XI_AT(-20) SqdfShape_Create(((void *)(*out_ecx)), in_df, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, out_ecx, &reg_edx)));
            eax = (uintptr_t)t1;
            arg1->f_24 = (struct o_1029a180_t3 *)((struct o_1029a180_v17 *)eax);
            ((struct o_1029a180_v17 *)eax)->f_14 = arg5;
            arg1->f_24->f_28 = arg2;
            arg1->f_24->f_18 = (uintptr_t)arg3;
            arg1->f_24->f_20 = (void *)arg4;
            t2 = (arg6 & 0xffffff00u) | (arg6 & 0xfdu);
            t3 = arg1->f_24;
            t3->f_34 = t2;
            reg_eax = t2;
            {
                pnx_callee_eax = (uint32_t)reg_eax;
                t4 = ((struct o_10001e70_v187 *)sqMemPoolAlloc(-36, 0x0u, 0x122u, 1u, (uint32_t)arg2 * 0xcu, (uintptr_t)(&g_103bc310), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
            }
            eax = (uintptr_t)t4;
            arg1->f_28 = (uintptr_t)((struct o_10001e70_v187 *)eax);
            esi = (uintptr_t)arg3;
            edi = (uintptr_t)((struct o_10001e70_v187 *)eax);
            ecx = ((uint32_t)arg2 * 0xcu) >> 2u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = ((uint32_t)arg2 * 0xcu) & 3u;
            while (ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            if (arg4 != 0)
            {
                reg_eax = (uintptr_t)((struct o_10001e70_v187 *)eax);
                {
                    pnx_callee_eax = reg_eax;
                    t5 = ((struct o_10001e70_v187 *)sqMemPoolAlloc(-36, 0x0u, 0x125u, 1u, (uint32_t)arg2 * 0xcu, (uintptr_t)(&g_103bc310), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
                }
                eax = (uintptr_t)t5;
                arg1->f_2c = (uintptr_t)((struct o_10001e70_v187 *)eax);
                esi = (uintptr_t)arg4;
                edi = (uintptr_t)((struct o_10001e70_v187 *)eax);
                ecx = ((uint32_t)arg2 * 0xcu) >> 2u;
                while (ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = ((uint32_t)arg2 * 0xcu) & 3u;
                while (ecx)
                {
                    *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
            }
            t6 = (arg1->f_30 & 0xffffff00u) | ((uint8_t)(arg1->f_30 | 1u));
            arg1->f_30 = t6;
            eax = t6;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

#undef sqMemPoolAlloc

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_InitShapeData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) SqinSkin_InitShapeData((struct o_10001e70_v187 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_1029a180_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10001e70_v187 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11))))

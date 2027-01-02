/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298930 */
#define XI_TYPED
#include "SqimImage_in_file_sqimImage_b_10298930.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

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
void SqimImage_in_file_sqimImage_b(void *self, struct o_10298930_1 *arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi = in_edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    struct o_10001520_v178 *loc_c;
    struct o_10001520_v178 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((int32_t)((uint32_t)arg1->f_24 * (uint32_t)arg1->f_1c)) <= 0)
    {
        goto L_10298a31;
    }
    ebx = (uint32_t)arg1->f_24 * (uint32_t)arg1->f_1c;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_10001520_v178 *)(XI_AT(-44) sqMemPoolAlloc(0u, 0x12du, 1u, ebx, (uintptr_t)(&g_103bbc70), in_df, in_ebp, ebx, edi, esi, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        edi = (uintptr_t)t1;
        loc_c = t1;
        goto L_10298991;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = (uint32_t)t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = sq_debug_printf(-40, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    sq_debug_printf(-48, (uintptr_t)(&g_103bbdb8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbdb8));
    return;
L_10298991:;
    t7 = arg1->f_20;
    t8 = (uint32_t)t7 - ((uint32_t)(((int32_t)t7) >> 0x1fu));
    if (((int32_t)((uint32_t)(((int32_t)t8) >> 1u))) <= 0)
    {
        ecx = (uint32_t)(((int32_t)t8) >> 1u);
        edx = (uint32_t)t7 - 1u;
    }
    else
    {
        ecx = (uint32_t)(((int32_t)t8) >> 1u);
        edx = (uint32_t)t7 - 1u;
        eax = 0u;
        edx = edx * (uint32_t)ebx;
        loc_8 = ecx;
        loc_4 = -(uint32_t)ebx;
    L_102989bc:;
        t9 = arg1->f_28;
        esi = ((uint32_t)eax) + (uint32_t)t9;
        ecx = (uint32_t)ebx >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)ebx & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t10 = arg1->f_28;
        esi = edx + (uint32_t)t10;
        edi = ((uint32_t)eax) + (uint32_t)t10;
        ecx = (uint32_t)ebx >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)ebx & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t11 = arg1->f_28;
        esi = (uintptr_t)loc_c;
        edi = edx + (uint32_t)t11;
        ecx = (uint32_t)ebx >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)ebx & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        if (loc_8 != 1u)
        {
            eax = ((uint32_t)eax) + (uint32_t)ebx;
            edx = edx + loc_4;
            edi = (uintptr_t)loc_c;
            loc_8 = loc_8 - 1u;
            goto L_102989b8;
        }
        ecx = loc_8 - 1u;
        edx = edx + loc_4;
        edi = (uintptr_t)loc_c;
    }
    (XI_AT(-44) sqMemFree(edi, (uintptr_t)(&g_103bbc70), 0x13eu, in_df, out_eax, out_ecx, out_edx));
L_10298a31:;
    return;
L_102989b8:;
    goto L_102989bc;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqimImage_in_file_sqimImage_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) SqimImage_in_file_sqimImage_b((void *)(uintptr_t)(a0), (struct o_10298930_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

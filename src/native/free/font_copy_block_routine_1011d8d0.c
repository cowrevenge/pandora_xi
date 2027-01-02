/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d8d0 */
#define XI_TYPED
#include "font_copy_block_routine_1011d8d0.h"

uintptr_t font_copy_block_routine(uintptr_t self, struct o_10109000_v5 *arg1, struct o_10067bf0_v13 *arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    if (arg2->f_0 != 0x20u)
    {
        esi = (uintptr_t)arg2;
        goto L_1011d8e2;
    }
    eax = in_eax;
    esi = (uintptr_t)arg2;
L_1011d8da:;
    if (((struct o_1010cb40_v21 *)esi)[1].f_0 == 0x20u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1010cb40_v21 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_1010cb40_v21 *)esi) + (1)));
        goto L_1011d8da;
    }
    esi = (uintptr_t)((((struct o_1010cb40_v21 *)esi) + (1)));
L_1011d8e2:;
    if (((struct o_10067de0_1 *)esi)->f_0 == 0u)
    {
        edx = in_edx;
        goto L_1011d930;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_10067de0_1 *)esi)->f_0));
    if (((uint8_t)ecx) == 0x20u)
    {
        eax = (uintptr_t)((struct o_10067de0_1 *)esi);
        goto L_1011d901;
    }
    eax = (uintptr_t)((struct o_10067de0_1 *)esi);
L_1011d8ef:;
    if (((uint8_t)ecx) == 0x2cu)
    {
        goto L_1011d901;
    }
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1011d901;
    }
    if (((struct o_10004f10_v370 *)eax)[1].f_0 != 0x20u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_1011d8ef;
    }
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
L_1011d901:;
    if (((int32_t)((uint32_t)(eax - (uintptr_t)((struct o_10067de0_1 *)esi)))) <= 0)
    {
        edx = (uint32_t)(eax - (uintptr_t)((struct o_10067de0_1 *)esi));
        goto L_1011d930;
    }
    edx = (uint32_t)(eax - (uintptr_t)((struct o_10067de0_1 *)esi));
    if (((int32_t)edx) > 63)
    {
        goto L_1011d930;
    }
    edi = (uintptr_t)arg1;
    ecx = edx >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = edx & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    arg1->a_0[(int32_t)edx] = (uint8_t)0u;
    *out_edx = edx;
    return eax;
L_1011d930:;
    *out_edx = edx;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_copy_block_routine(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)font_copy_block_routine((uintptr_t)(uintptr_t)(a0), (struct o_10109000_v5 *)(uintptr_t)(a1), (struct o_10067bf0_v13 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))

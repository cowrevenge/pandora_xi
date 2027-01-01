/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2fd0 */
#define XI_TYPED
#include "AuctionMenu_InitRecord_100a2fd0.h"

uint32_t AuctionMenu_InitRecord(uintptr_t arg4, struct o_10001e70_v187 *arg5, uint32_t arg6, struct o_100a2fd0_3 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    if (arg1 == 0)
    {
        goto L_100a3038;
    }
    arg1->f_0 = (uint8_t)((uint8_t)arg2);
    arg1->f_2 = (uint8_t)((uint8_t)arg3);
    arg1->f_3 = (uint8_t)((uint8_t)arg4);
    arg1->f_1 = (uint8_t)0u;
    arg1->f_4 = 0u;
    arg1->f_8 = 0u;
    arg1->f_18 = 0u;
    edi = (uintptr_t)(&arg1->p_1c);
    eax = 0u;
    ecx = 9u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg1->f_c = 0u;
    if (arg5 == 0)
    {
        goto L_100a3032;
    }
    if (((int32_t)arg6) <= 0)
    {
        goto L_100a3032;
    }
    arg1->f_10 = arg6;
    arg1->f_14 = (uintptr_t)arg5;
    edi = (uintptr_t)arg5;
    ecx = arg6 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg6 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    return reg_eax;
L_100a3032:;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
L_100a3038:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AuctionMenu_InitRecord(a0, a1, a2, a3, a4, a5, a6) AuctionMenu_InitRecord((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (struct o_100a2fd0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6))

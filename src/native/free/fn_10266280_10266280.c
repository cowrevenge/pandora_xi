/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266280 */
#define XI_TYPED
#include "fn_10266280_10266280.h"

uintptr_t fn_10266280(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ecx, struct x_menu_conf1 *in_edi, struct x_menu_conf1 *in_esi, uintptr_t *out_df, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026628f;
        case 2:
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10266298;
        case 3:
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102662b1;
        case 4:
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102662c9;
        case 5:
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102662cb;
        default:
            break;
    }
    if ((uint32_t)arg1 <= (uint32_t)arg2)
    {
        goto L_102662b1;
    }
E_1026628f:;
    if (arg1 >= (uintptr_t)(((unsigned char *)arg2 + ((int32_t)arg3))))
    {
        goto L_102662b1;
    }
E_10266298:;
    *out_df = 1;
    esi = (uintptr_t)(((unsigned char *)arg2 - 1 + ((int32_t)arg3)));
    edi = (uintptr_t)(((unsigned char *)arg1 - 1 + ((int32_t)arg3)));
    ecx = arg3;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_df = 0;
    *out_edx = arg3;
    return arg1;
L_102662b1:;
E_102662b1:;
    *out_df = 0;
    esi = arg2;
    edi = arg1;
    ecx = arg3 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if ((ecx | (arg3 & 3u)) != 0u)
    {
        ecx = ecx | (arg3 & 3u);
    E_102662c9:;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
    }
E_102662cb:;
    *out_edx = arg3 & 3u;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10266280(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)fn_10266280(((a0) == 0x1026628fu ? 1u : (a0) == 0x10266298u ? 2u : (a0) == 0x102662b1u ? 3u : (a0) == 0x102662c9u ? 4u : (a0) == 0x102662cbu ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct x_menu_conf1 *)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

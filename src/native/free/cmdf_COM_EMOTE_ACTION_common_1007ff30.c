/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007ff30 */
#define XI_TYPED
#include "cmdf_COM_EMOTE_ACTION_common_1007ff30.h"

uintptr_t cmdf_COM_EMOTE_ACTION_common(uintptr_t in_df, struct x_menu_conf1 *arg_0x4)
{
    uintptr_t arg_at_4;
    arg_at_4 = (uintptr_t)arg_0x4;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    struct x_menu_conf1 *edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (arg_0x4 == 0)
    {
        goto L_1007ff9b;
    }
    edx = arg_0x4;
    esi = (uintptr_t)edx;
    edi = (uintptr_t)(&g_10358128);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
        eax = ((-cf) + 1u) - cf;
    }
    if (((uint32_t)eax) != 0u)
    {
        goto L_1007ff5d;
    }
    return 1u;
L_1007ff5d:;
    esi = (uintptr_t)edx;
    edi = (uintptr_t)(&g_10358120);
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
        eax = ((-cf) + 1u) - cf;
    }
    if (((uint32_t)eax) != 0u)
    {
        goto L_1007ff80;
    }
    return 2u;
L_1007ff80:;
    esi = (uintptr_t)edx;
    edi = (uintptr_t)(&g_10358118);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
        eax = ((-cf) + 1u) - cf;
    }
    arg_at_4 = eax;
L_1007ff9b:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_EMOTE_ACTION_common(a0, a1, a2) ((uint32_t)(uintptr_t)cmdf_COM_EMOTE_ACTION_common((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a2)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10078350 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "cmd_chat_assist_e_shared_step_10078350.h"

uintptr_t cmd_chat_assist_e_shared_step(uint8_t **arg4, uint32_t arg1, uintptr_t arg2, struct o_10078350_3 *arg3, uintptr_t in_df)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t zf;
    if (arg2 != 0)
    {
        goto L_1007835d;
    }
    return 0u;
L_1007835d:;
    if (arg3 != 0)
    {
        goto L_10078369;
    }
    return 0u;
L_10078369:;
    if (arg4 != 0)
    {
        goto L_10078375;
    }
    return 0u;
L_10078375:;
    if ((*(uintptr_t *)((unsigned char *)arg3 + ((int32_t)arg1) * XI_BY(4, 8))) == 0)
    {
        eax = 0u;
        goto L_100783b7;
    }
    edi = *(uintptr_t *)((unsigned char *)arg3 + ((int32_t)arg1) * XI_BY(4, 8));
    if ((*(uintptr_t *)((unsigned char *)arg3 + XI_BY(0x4, 0x8) + ((int32_t)arg1) * XI_BY(4, 8))) == 0)
    {
        eax = 0u;
        goto L_100783b7;
    }
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_10078350_v11 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t1 = (~ecx) - 1u;
    if (((int8_t)arg4[(int32_t)arg1][(int32_t)((uint32_t)t1)]) < 0)
    {
        eax = (uintptr_t)(&arg4[(int32_t)arg1][(int32_t)((uint32_t)t1)]);
        goto L_100783b7;
    }
    eax = (uintptr_t)(&arg4[(int32_t)arg1][(int32_t)((uint32_t)t1)]);
    ecx = ((uint32_t)t1 & 0xffffff00u) | arg4[(int32_t)arg1][(int32_t)((uint32_t)t1)];
    if (((uint8_t)ecx) == 0x22u)
    {
        goto L_100783b7;
    }
    if (((uint8_t)ecx) != 0x20u)
    {
        goto L_100783b1;
    }
    return (uint32_t)eax + 1u;
L_100783b1:;
    if (((uint8_t)ecx) == 0u)
    {
        eax = 0u;
    }
L_100783b7:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_chat_assist_e_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)cmd_chat_assist_e_shared_step((uint8_t **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10078350_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))

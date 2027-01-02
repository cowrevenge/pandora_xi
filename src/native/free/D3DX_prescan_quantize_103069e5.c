/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103069e5 */
#define XI_TYPED
#include "D3DX_prescan_quantize_103069e5.h"

uintptr_t D3DX_prescan_quantize(uint32_t arg4, struct o_10005a40_v6162 **arg2, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    struct o_103069e5_t3 **esi;
    uint32_t t1;
    uint32_t t2;
    struct o_103069e5_t3 *t3;
    if (((int32_t)arg4) <= 0)
    {
        eax = (uintptr_t)((struct o_103069e5_4 *)arg_0x4);
        edx = in_edx;
        goto L_10306a4c;
    }
    edx = in_edx;
    ebx = ((struct o_103069e5_4 *)arg_0x4)->f_5c;
    esi = ((struct o_103069e5_4 *)arg_0x4)->f_1a4->f_18;
    edi = 0u;
L_10306a01:;
    if (ebx == 0u)
    {
        eax = (uintptr_t)arg2;
    }
    else
    {
        ecx = (uintptr_t)arg2[(int32_t)edi];
        arg_0x4 = ebx;
    L_10306a0e:;
        t1 = ((struct o_102a6970_v1572 *)ecx)->f_1;
        t2 = ((struct o_102a6970_v1572 *)ecx)->f_2;
        t3 = esi[(int32_t)(((struct o_102a6970_v1572 *)ecx)->f_0 >> 3u)];
        *(uint16_t *)&(*(uint8_t *)((unsigned char *)t3 + ((int32_t)(((t1 >> 2u) * 0x40u) + ((t2 >> 3u) * 2u))))) = (uint16_t)((uint16_t)((*(uint16_t *)&(*(uint8_t *)((unsigned char *)t3 + ((int32_t)(((t1 >> 2u) * 0x40u) + ((t2 >> 3u) * 2u)))))) + 1u));
        if ((*(uint16_t *)&(*(uint8_t *)((unsigned char *)t3 + ((int32_t)(((t1 >> 2u) * 0x40u) + ((t2 >> 3u) * 2u)))))) != 0u)
        {
            eax = (uintptr_t)(((unsigned char *)t3 + ((int32_t)(((t1 >> 2u) * 0x40u) + ((t2 >> 3u) * 2u)))));
            edx = *(uint16_t *)&(*(uint8_t *)((unsigned char *)t3 + ((int32_t)(((t1 >> 2u) * 0x40u) + ((t2 >> 3u) * 2u)))));
        }
        else
        {
            eax = (uintptr_t)(((unsigned char *)t3 + ((int32_t)(((t1 >> 2u) * 0x40u) + ((t2 >> 3u) * 2u)))));
            edx = *(uint16_t *)&(*(uint8_t *)((unsigned char *)t3 + ((int32_t)(((t1 >> 2u) * 0x40u) + ((t2 >> 3u) * 2u)))));
            ((struct o_103069e5_v29 *)eax)->f_0_2 = (uint16_t)((uint16_t)(edx - 1u));
            edx = edx - 1u;
        }
        arg_0x4 = ((uint32_t)arg_0x4) - 1u;
        if (((uint32_t)arg_0x4) != 1u)
        {
            ecx = (uintptr_t)((((struct o_102a6970_v1572 *)ecx) + (1)));
            goto L_10306a0e;
        }
    }
    if (((int32_t)(edi + 1u)) < ((int32_t)arg4))
    {
        edi = edi + 1u;
        goto L_10306a01;
    }
L_10306a4c:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_prescan_quantize(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)D3DX_prescan_quantize((a0), (struct o_10005a40_v6162 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

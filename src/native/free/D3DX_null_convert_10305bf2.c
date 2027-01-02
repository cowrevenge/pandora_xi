/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305bf2 */
#define XI_TYPED
#include "D3DX_null_convert_10305bf2.h"

uintptr_t D3DX_null_convert(struct o_10001520_v178 *arg4, uintptr_t *arg2, uint32_t arg3, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x14, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = ((struct o_10305bf2_5 *)arg_0x4)->f_20;
    t2 = arg_0x14;
    t3 = ((struct o_10305bf2_5 *)arg_0x4)->f_5c;
    arg_0x4 = t1;
    if (((int32_t)(t2 - 1u)) < 0)
    {
        eax = t2 - 1u;
        edx = in_edx;
    }
    else
    {
        eax = t2 - 1u;
        ebx = t3;
        loc_c = t3;
        edx = (uintptr_t)arg4;
        edi = arg3 << 2u;
        loc_8 = ((uint32_t)eax) + 1u;
        eax = ((uint32_t)eax) + 1u;
    L_10305c1c:;
        if (((int32_t)((uint32_t)arg_0x4)) <= 0)
        {
            goto L_10305c4d;
        }
        esi = 0u;
    L_10305c23:;
        if (ebx == 0u)
        {
            eax = esi + (*((uint32_t *)edx));
        }
        else
        {
            eax = esi + (*((uint32_t *)edx));
            ecx = (uintptr_t)(*(struct x_menu_conf1 **)(edi + arg2[(int32_t)esi]));
            arg_0x14 = ebx;
        L_10305c37:;
            t4 = *((uint8_t *)ecx);
            ((struct o_101566e0_1 *)eax)->a_0[0].f_0 = (uint8_t)((uint8_t)t4);
            t5 = (uint32_t)arg_0x4;
            arg_0x14 = arg_0x14 - 1u;
            if (arg_0x14 != 1u)
            {
                eax = (uintptr_t)(&((struct o_101566e0_1 *)eax)->a_0[(int32_t)t5]);
                ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                ebx = (ebx & 0xffffff00u) | t4;
                goto L_10305c37;
            }
            eax = (uintptr_t)(&((struct o_101566e0_1 *)eax)->a_0[(int32_t)t5]);
            ebx = loc_c;
        }
        if (((int32_t)(esi + 1u)) < ((int32_t)((uint32_t)arg_0x4)))
        {
            esi = esi + 1u;
            goto L_10305c23;
        }
    L_10305c4d:;
        if (loc_8 != 1u)
        {
            edx = (uintptr_t)(((uint32_t *)edx) + (1));
            edi = (uint32_t)edi + 4u;
            loc_8 = loc_8 - 1u;
            goto L_10305c1c;
        }
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_null_convert(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)D3DX_null_convert((struct o_10001520_v178 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7)))

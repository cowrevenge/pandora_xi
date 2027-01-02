/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef17e */
#define XI_TYPED
#include "D3DX_png_format_buffer_102ef17e.h"

void D3DX_png_format_buffer(uintptr_t param_1, uintptr_t param_2, struct o_10001520_v178 *param_3, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_ebx)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_102ef17e_v26 *t2;
    eax = 0u;
    ebx = in_ebx;
    esi = 0u;
L_102ef185:;
    if (((int32_t)(*(uint8_t *)(param_2 + esi + 268))) < 41)
    {
        edx = *(uint8_t *)(param_2 + esi + 268);
        esi = (uint32_t)esi + 1u;
        goto L_102ef1ab;
    }
    edx = *(uint8_t *)(param_2 + esi + 268);
    esi = (uint32_t)esi + 1u;
    if (((int32_t)edx) > 122)
    {
        goto L_102ef1ab;
    }
    if (((int32_t)edx) <= 90)
    {
        goto L_102ef1a6;
    }
    if (((int32_t)edx) < 97)
    {
        goto L_102ef1ab;
    }
L_102ef1a6:;
    *(uint8_t *)(eax + param_1) = (uint8_t)((uint8_t)edx);
L_102ef1d3:;
    if (((int32_t)esi) < 4)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102ef185;
    }
    eax = (uint32_t)eax + 1u;
    if (param_3 != 0)
    {
        *(uint8_t *)(eax + param_1) = (uint8_t)0x3au;
        *(uint8_t *)(eax + param_1 + 1) = (uint8_t)0x20u;
        t2 = (struct o_102ef17e_v26 *)XI_NARROW(((uint32_t)eax + (uint32_t)param_1) + 2u);
        esi = (uintptr_t)param_3;
        edi = (uintptr_t)t2;
        ecx = 0x10u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (0u ? (-4) : 4u);
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        t2->f_3f = (uint8_t)0u;
    }
    else
    {
        *(uint8_t *)(eax + param_1) = (uint8_t)0u;
    }
    *out_edx = 0u;
    return;
L_102ef1ab:;
    *(uint8_t *)(eax + param_1) = (uint8_t)0x5bu;
    t1 = g_10347e80[(int32_t)(((uint32_t)(((int32_t)edx) >> 4u)) & 0xfu)];
    *(uint8_t *)(eax + param_1 + 1) = (uint8_t)((uint8_t)t1);
    *(uint8_t *)(eax + param_1 + 2) = (uint8_t)g_10347e80[(int32_t)(edx & 0xfu)];
    *(uint8_t *)(eax + param_1 + 3) = (uint8_t)0x5du;
    eax = (uint32_t)eax + 3u;
    ebx = (ebx & 0xffffff00u) | t1;
    goto L_102ef1d3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_format_buffer(a0, a1, a2, a3, a4, a5, a6) D3DX_png_format_buffer((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6))

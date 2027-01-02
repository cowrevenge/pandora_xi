/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1efc */
#define XI_TYPED
#include "D3DX_png_set_sRGB_gAMA_and_cHRM_102f1efc.h"
#include "D3DX_png_set_gAMA_102f1e01.h"
#include "D3DX_png_set_sRGB_102f1ee1.h"

void D3DX_png_set_sRGB_gAMA_and_cHRM(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_102f1efc_3 *arg2, uintptr_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102f1f05;
        case 2:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102f1f0b;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102f1f19;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102f1f30;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102f1f33;
        default:
            break;
    }
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
    E_102f1f05:;
        if (arg2 == 0)
        {
            edx = in_edx;
        }
        else
        {
        E_102f1f0b:;
            *out_eax = in_eax;
            *out_edx = in_edx;
            t1 = D3DX_png_set_sRGB((*out_eax), arg1, (struct o_102f1ee1_2 *)arg2, arg3, out_ecx, out_edx);
            t2 = (*out_ecx);
            t3 = (uint32_t)(*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
        E_102f1f19:;
            *out_edx = edx;
            D3DX_png_set_gAMA((uint32_t)arg1, (struct o_102f1e01_1 *)arg2, cow_dlo(g_10343428), cow_dhi(g_10343428));
            t4 = (uint32_t)(*out_edx);
            edx = t4;
        E_102f1f30:;
        }
    }
E_102f1f33:;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_sRGB_gAMA_and_cHRM(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) D3DX_png_set_sRGB_gAMA_and_cHRM(((a0) == 0x102f1f05u ? 1u : (a0) == 0x102f1f0bu ? 2u : (a0) == 0x102f1f19u ? 3u : (a0) == 0x102f1f30u ? 4u : (a0) == 0x102f1f33u ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102f1efc_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

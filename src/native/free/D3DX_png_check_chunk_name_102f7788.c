/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7788 */
#define XI_TYPED
#include "D3DX_png_check_chunk_name_102f7788.h"
#include "D3DX_png_chunk_error_102ef267.h"

void D3DX_png_check_chunk_name(struct o_102ef267_4 *arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if (((struct o_1003df90_0 *)arg2)->f_0 < 0x29u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_1003df90_0 *)arg2)->f_0;
        goto L_102f77d9;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_1003df90_0 *)arg2)->f_0;
    if (((uint8_t)eax) > 0x7au)
    {
        goto L_102f77d9;
    }
    if (((uint8_t)eax) <= 0x5au)
    {
        goto L_102f77a0;
    }
    if (((uint8_t)eax) < 0x61u)
    {
        goto L_102f77d9;
    }
L_102f77a0:;
    if (((struct o_1003df90_0 *)arg2)->f_1 < 0x29u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_1003df90_0 *)arg2)->f_1;
        goto L_102f77d9;
    }
    eax = (eax & 0xffffff00u) | ((struct o_1003df90_0 *)arg2)->f_1;
    if (((uint8_t)eax) > 0x7au)
    {
        goto L_102f77d9;
    }
    if (((uint8_t)eax) <= 0x5au)
    {
        goto L_102f77b3;
    }
    if (((uint8_t)eax) < 0x61u)
    {
        goto L_102f77d9;
    }
L_102f77b3:;
    if (((struct o_1003df90_0 *)arg2)->f_2 < 0x29u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_1003df90_0 *)arg2)->f_2;
        goto L_102f77d9;
    }
    eax = (eax & 0xffffff00u) | ((struct o_1003df90_0 *)arg2)->f_2;
    if (((uint8_t)eax) > 0x7au)
    {
        goto L_102f77d9;
    }
    if (((uint8_t)eax) <= 0x5au)
    {
        goto L_102f77c6;
    }
    if (((uint8_t)eax) < 0x61u)
    {
        goto L_102f77d9;
    }
L_102f77c6:;
    if (((struct o_1003df90_0 *)arg2)->f_3 < 0x29u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_1003df90_0 *)arg2)->f_3;
        goto L_102f77d9;
    }
    eax = (eax & 0xffffff00u) | ((struct o_1003df90_0 *)arg2)->f_3;
    if (((uint8_t)eax) > 0x7au)
    {
        goto L_102f77d9;
    }
    if (((uint8_t)eax) <= 0x5au)
    {
        edx = (in_edx & 0xffffff00u) | 0x29u;
        goto L_102f77e9;
    }
    if (((uint8_t)eax) >= 0x61u)
    {
        edx = (in_edx & 0xffffff00u) | 0x29u;
        goto L_102f77e9;
    }
L_102f77d9:;
    *out_edx = (in_edx & 0xffffff00u) | 0x29u;
    ((XI_AT(-12) D3DX_png_chunk_error(0u, (uintptr_t)arg1, (uintptr_t)(&g_10348984), arg1, (uintptr_t)(&g_10348984), &pnx_callee_ecx, out_edx)), 0u);
    t1 = (uint32_t)(*out_edx);
    edx = t1;
L_102f77e9:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_check_chunk_name(a0, a1, a2, a3, a4, a5) (XI_SP(a4) D3DX_png_check_chunk_name((struct o_102ef267_4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))

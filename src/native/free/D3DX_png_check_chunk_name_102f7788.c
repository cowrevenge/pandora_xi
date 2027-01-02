/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7788 */
#define XI_TYPED
#include "D3DX_png_check_chunk_name_102f7788.h"
#include "D3DX_png_chunk_error_102ef267.h"

uint32_t D3DX_png_check_chunk_name(struct o_102bc97e_7 *arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (((struct o_1000c900_v111 *)arg2)->f_0 < 0x29u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_1000c900_v111 *)arg2)->f_0;
        goto L_102f77d9;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_1000c900_v111 *)arg2)->f_0;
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
    if (((struct o_1000c900_v111 *)arg2)->f_1 < 0x29u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_1000c900_v111 *)arg2)->f_1;
        goto L_102f77d9;
    }
    eax = (eax & 0xffffff00u) | ((struct o_1000c900_v111 *)arg2)->f_1;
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
    if (((struct o_1000c900_v111 *)arg2)->f_2 < 0x29u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_1000c900_v111 *)arg2)->f_2;
        goto L_102f77d9;
    }
    eax = (eax & 0xffffff00u) | ((struct o_1000c900_v111 *)arg2)->f_2;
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
    if (((struct o_1000c900_v111 *)arg2)->f_3 < 0x29u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_1000c900_v111 *)arg2)->f_3;
        goto L_102f77d9;
    }
    eax = (eax & 0xffffff00u) | ((struct o_1000c900_v111 *)arg2)->f_3;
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
    reg_eax = eax;
    *out_edx = (in_edx & 0xffffff00u) | 0x29u;
    (XI_AT(-12) D3DX_png_chunk_error(0u, reg_ebp, (*out_edx), arg1, (struct o_10001520_v178 *)(&g_10348984), &reg_ecx, out_edx));
    t1 = 0u;
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
L_102f77e9:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_check_chunk_name(a0, a1, a2, a3, a4, a5) (XI_SP(a4) D3DX_png_check_chunk_name((struct o_102bc97e_7 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))

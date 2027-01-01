/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c638c */
#define XI_TYPED
#include "png_check_chunk_name_102c638c.h"
#include "png_chunk_error_102bca45.h"

uint32_t png_check_chunk_name(struct o_10253850_8 *arg1, struct o_102c453c_0 *arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = in_eax;
    if (arg2->f_0_1 < 0x29u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg2->f_0_1;
        goto L_102c63dd;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg2->f_0_1;
    if (((uint8_t)((uint32_t)eax)) > 0x7au)
    {
        goto L_102c63dd;
    }
    if (((uint8_t)((uint32_t)eax)) <= 0x5au)
    {
        goto L_102c63a4;
    }
    if (((uint8_t)((uint32_t)eax)) < 0x61u)
    {
        goto L_102c63dd;
    }
L_102c63a4:;
    if (arg2->f_1_1 < 0x29u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | arg2->f_1_1;
        goto L_102c63dd;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | arg2->f_1_1;
    if (((uint8_t)((uint32_t)eax)) > 0x7au)
    {
        goto L_102c63dd;
    }
    if (((uint8_t)((uint32_t)eax)) <= 0x5au)
    {
        goto L_102c63b7;
    }
    if (((uint8_t)((uint32_t)eax)) < 0x61u)
    {
        goto L_102c63dd;
    }
L_102c63b7:;
    if (arg2->f_2_1 < 0x29u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | arg2->f_2_1;
        goto L_102c63dd;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | arg2->f_2_1;
    if (((uint8_t)((uint32_t)eax)) > 0x7au)
    {
        goto L_102c63dd;
    }
    if (((uint8_t)((uint32_t)eax)) <= 0x5au)
    {
        goto L_102c63ca;
    }
    if (((uint8_t)((uint32_t)eax)) < 0x61u)
    {
        goto L_102c63dd;
    }
L_102c63ca:;
    if (arg2->f_3_1 < 0x29u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | arg2->f_3_1;
        goto L_102c63dd;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | arg2->f_3_1;
    if (((uint8_t)((uint32_t)eax)) > 0x7au)
    {
        goto L_102c63dd;
    }
    if (((uint8_t)((uint32_t)eax)) <= 0x5au)
    {
        goto L_102c63ed;
    }
    if (((uint8_t)((uint32_t)eax)) >= 0x61u)
    {
        goto L_102c63ed;
    }
L_102c63dd:;
    ((XI_AT(-12) png_chunk_error(0u, ((void *)(*out_ecx)), (uintptr_t)arg1, (uintptr_t)(&g_103c9484), in_ebx, in_edi, in_edx, in_esi, arg1, (uintptr_t)(&g_103c9484), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
L_102c63ed:;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_check_chunk_name(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) png_check_chunk_name((struct o_10253850_8 *)(uintptr_t)(a0), (struct o_102c453c_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))

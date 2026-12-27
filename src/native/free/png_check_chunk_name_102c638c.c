/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c638c */
#define XI_TYPED
#include "png_check_chunk_name_102c638c.h"

/* not converted yet: png_chunk_error */
#ifdef XI_JUDGE32
#include "png_chunk_error_102bca45.h"
#define png_chunk_error(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (png_chunk_error)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
extern void png_chunk_error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void png_check_chunk_name(struct o_10253850_8 *arg1, struct o_1003df90_0 *arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, struct x_menu_conf1 *in_esi, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    if (arg2->f_0 < 0x29u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg2->f_0;
        goto L_102c63dd;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg2->f_0;
    if (((uint8_t)eax) > 0x7au)
    {
        goto L_102c63dd;
    }
    if (((uint8_t)eax) <= 0x5au)
    {
        goto L_102c63a4;
    }
    if (((uint8_t)eax) < 0x61u)
    {
        goto L_102c63dd;
    }
L_102c63a4:;
    if (arg2->f_1 < 0x29u)
    {
        eax = (eax & 0xffffff00u) | arg2->f_1;
        goto L_102c63dd;
    }
    eax = (eax & 0xffffff00u) | arg2->f_1;
    if (((uint8_t)eax) > 0x7au)
    {
        goto L_102c63dd;
    }
    if (((uint8_t)eax) <= 0x5au)
    {
        goto L_102c63b7;
    }
    if (((uint8_t)eax) < 0x61u)
    {
        goto L_102c63dd;
    }
L_102c63b7:;
    if (arg2->f_2 < 0x29u)
    {
        eax = (eax & 0xffffff00u) | arg2->f_2;
        goto L_102c63dd;
    }
    eax = (eax & 0xffffff00u) | arg2->f_2;
    if (((uint8_t)eax) > 0x7au)
    {
        goto L_102c63dd;
    }
    if (((uint8_t)eax) <= 0x5au)
    {
        goto L_102c63ca;
    }
    if (((uint8_t)eax) < 0x61u)
    {
        goto L_102c63dd;
    }
L_102c63ca:;
    if (arg2->f_3 < 0x29u)
    {
        eax = (eax & 0xffffff00u) | arg2->f_3;
        goto L_102c63dd;
    }
    eax = (eax & 0xffffff00u) | arg2->f_3;
    if (((uint8_t)eax) > 0x7au)
    {
        goto L_102c63dd;
    }
    if (((uint8_t)eax) <= 0x5au)
    {
        goto L_102c63ed;
    }
    if (((uint8_t)eax) >= 0x61u)
    {
        goto L_102c63ed;
    }
L_102c63dd:;
    (png_chunk_error(0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, (uintptr_t)(&g_103c9484), in_ebx, in_edi, in_edx, (uintptr_t)in_esi, (uintptr_t)arg1, (uintptr_t)(&g_103c9484), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx), pnx_callee_eax);
L_102c63ed:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_check_chunk_name(a0, a1, a2, a3, a4, a5, a6, a7, a8) png_check_chunk_name((struct o_10253850_8 *)(uintptr_t)(a0), (struct o_1003df90_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct x_menu_conf1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))

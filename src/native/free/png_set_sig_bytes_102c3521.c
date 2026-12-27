/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3521 */
#define XI_TYPED
#include "png_set_sig_bytes_102c3521.h"

/* not converted yet: png_error */
#ifdef XI_JUDGE32
#include "png_error_102bc97e.h"
#define png_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (png_error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
extern void png_error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void png_set_sig_bytes(struct o_102c3521_0 *arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, struct x_menu_conf1 *in_esi, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    if (((int32_t)arg2) > 8)
    {
        (png_error(0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c8408), in_ebx, in_edi, in_edx, (uintptr_t)in_esi, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)arg1, (uintptr_t)(&g_103c8408), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_edx), pnx_callee_eax);
    }
    if (((int32_t)arg2) < 0)
    {
        eax = 0u;
    }
    else
    {
        eax = arg2;
    }
    arg1->f_12c = (uint8_t)((uint8_t)eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_sig_bytes(a0, a1, a2, a3, a4, a5, a6, a7, a8) png_set_sig_bytes((struct o_102c3521_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct x_menu_conf1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))

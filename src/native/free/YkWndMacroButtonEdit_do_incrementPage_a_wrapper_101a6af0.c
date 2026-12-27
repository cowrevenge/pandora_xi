/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6af0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_do_incrementPage_a_wrapper_101a6af0.h"

/* not converted yet: YkWndMacroButtonEdit_do_incrementPage_a */
#ifdef XI_JUDGE32
#include "YkWndMacroButtonEdit_do_incrementPage_a_101a2be0.h"
#define YkWndMacroButtonEdit_do_incrementPage_a(a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(YkWndMacroButtonEdit_do_incrementPage_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t YkWndMacroButtonEdit_do_incrementPage_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#endif
uint32_t YkWndMacroButtonEdit_do_incrementPage_a_wrapper(uint32_t flag_byte, uint32_t arg0, uint32_t edx, uint32_t entry_eax, uintptr_t entry_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    if (((uint8_t)flag_byte) == 0u)
    {
        *out_edx = entry_edx;
        return entry_eax & 0xFFFFFF00u;
    }
    *out_eax = arg0;
    uintptr_t self = (uintptr_t)g_10662794;
    uint32_t callee_ret = ((uint32_t)YkWndMacroButtonEdit_do_incrementPage_a(self, arg0, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, (uintptr_t)out_edx));
    *out_edx = *out_edx;
    return callee_ret;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_do_incrementPage_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) YkWndMacroButtonEdit_do_incrementPage_a_wrapper((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))

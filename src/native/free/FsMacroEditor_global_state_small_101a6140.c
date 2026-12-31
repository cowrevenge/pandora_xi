/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6140 */
#define XI_TYPED
#include "FsMacroEditor_global_state_small_101a6140.h"

/* not converted yet: TextInputFiles_do_reload_user_data */
#ifdef XI_JUDGE32
#include "TextInputFiles_do_reload_user_data_101a2b60.h"
#ifdef XI_STACK
#define TextInputFiles_do_reload_user_data(sp, a0, a2, a3, a4, a5) (TextInputFiles_do_reload_user_data)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define TextInputFiles_do_reload_user_data(sp, a0, a2, a3, a4, a5) (TextInputFiles_do_reload_user_data)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void TextInputFiles_do_reload_user_data(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_do_reload_user_data(sp, ...) (TextInputFiles_do_reload_user_data)(__VA_ARGS__)
#endif
uint32_t FsMacroEditor_global_state_small(uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t low = (uint8_t)arg1;
    if (low == 0u)
    {
        return (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | low;
    }
    struct o_10077a00_v1 *ecx = g_10662794;
    *out_eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | low;
    *out_eax = (TextInputFiles_do_reload_user_data(-12, (uintptr_t)ecx, out_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef TextInputFiles_do_reload_user_data

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditor_global_state_small(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FsMacroEditor_global_state_small((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))

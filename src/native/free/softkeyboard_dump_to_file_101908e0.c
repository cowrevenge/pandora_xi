/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101908e0 */
#define XI_TYPED
#include "softkeyboard_dump_to_file_101908e0.h"

/* not converted yet: TextInputFiles_FileMngSubmitPath3F4Kind3 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngSubmitPath3F4Kind3_101c4940.h"
#define TextInputFiles_FileMngSubmitPath3F4Kind3(a0, a2, a3, a4, a5) (TextInputFiles_FileMngSubmitPath3F4Kind3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void TextInputFiles_FileMngSubmitPath3F4Kind3(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
uint32_t softkeyboard_dump_to_file(uint32_t param1, uint32_t param2, uint32_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t self = (uintptr_t)g_10662dcc;
    uint32_t result = (TextInputFiles_FileMngSubmitPath3F4Kind3(self, (uintptr_t)(&g_10377cd4), param1, &pnx_callee_ecx, (uintptr_t)out_edx), 0u);
    *out_edx = *out_edx;
    return result;
    return 0u;
}

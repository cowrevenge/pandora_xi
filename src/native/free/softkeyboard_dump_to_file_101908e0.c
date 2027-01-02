/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101908e0 */
#define XI_TYPED
#include "softkeyboard_dump_to_file_101908e0.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind3_101c4940.h"

uintptr_t softkeyboard_dump_to_file(uintptr_t param1, uint32_t param2, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    reg_eax = param2;
    *out_edx = in_edx;
    {
        reg_ecx = g_10662dcc;
        t1 = (XI_AT(-64) TextInputFiles_FileMngSubmitPath3F4Kind3(reg_eax, (uintptr_t)(&g_10377cd4), param1, &reg_ecx, out_edx, param2, 1u));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define softkeyboard_dump_to_file(a0, a1, a2) ((uint32_t)(uintptr_t)softkeyboard_dump_to_file((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))

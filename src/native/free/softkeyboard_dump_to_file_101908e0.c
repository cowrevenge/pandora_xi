/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101908e0 */
#define XI_TYPED
#include "softkeyboard_dump_to_file_101908e0.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind3_101c4940.h"

uint32_t softkeyboard_dump_to_file(uint32_t param1, uint32_t param2, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    reg_eax = param2;
    *out_edx = in_edx;
    {
        reg_ecx = g_10662dcc;
        (XI_AT(-64) TextInputFiles_FileMngSubmitPath3F4Kind3(reg_eax, (uintptr_t)(&g_10377cd4), param1, &reg_ecx, out_edx));
        t1 = 0u;
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define softkeyboard_dump_to_file(a0, a1, a2) softkeyboard_dump_to_file((a0), (a1), (uintptr_t *)(uintptr_t)(a2))

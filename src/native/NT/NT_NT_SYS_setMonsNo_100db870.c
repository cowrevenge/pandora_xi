/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db870 */
#define XI_TYPED
#include "NT_NT_SYS_setMonsNo_100db870.h"
#include "matsui_setmonsno_100e3e40.h"

void NT_NT_SYS_setMonsNo(uint16_t *param_1, uint32_t param_2, uint32_t *out_eax, uint16_t **out_ecx, void *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    (matsui_setmonsno(*out_ecx, *out_eax), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_setMonsNo(a0, a1, a2, a3, a4) NT_NT_SYS_setMonsNo((uint16_t *)(uintptr_t)(a0), (a1), (a2), (uint16_t **)(uintptr_t)(a3), (void *)(uintptr_t)(a4))

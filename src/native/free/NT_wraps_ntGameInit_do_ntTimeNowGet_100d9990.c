/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9990 */
#define XI_TYPED
#include "NT_wraps_ntGameInit_do_ntTimeNowGet_100d9990.h"
#include "ntGameInit_do_ntTimeNowGet_10103440.h"

void NT_wraps_ntGameInit_do_ntTimeNowGet(uint8_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    if ((*param_1) == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    cVar1 = (XI_AT(-4) ntGameInit_do_ntTimeNowGet(((void *)(*out_ecx)), (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(cVar1 == '\x01')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_wraps_ntGameInit_do_ntTimeNowGet(a0, a1, a2, a3, a4) (XI_SP(a1) NT_wraps_ntGameInit_do_ntTimeNowGet((uint8_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

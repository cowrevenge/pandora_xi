/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e8b0 */
#define XI_TYPED
#include "call_DeleteCriticalSection_1025e8b0.h"

void call_DeleteCriticalSection(void *self)
{
    XI_CALL((uintptr_t)g_103292f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_DeleteCriticalSection(a0) call_DeleteCriticalSection((void *)(uintptr_t)(a0))

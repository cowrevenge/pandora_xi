/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab080 */
#define XI_TYPED
#include "TextInputFiles_CreateEmptyObject_101ab080.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_ReturnThis_101ab810.h"

uint32_t TextInputFiles_CreateEmptyObject(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (uint32_t)(XI_AT(-8) Allocator_Generic(XI_ROOM(1u), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101ab09b;
    }
    eax = t1;
    edx = t2;
    t3 = (TextInputFiles_ReturnThis((uint32_t)eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    g_106627ec = t3;
    return (uint32_t)eax;
L_101ab09b:;
    g_106627ec = 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CreateEmptyObject(a0, a1, a2, a3, a4) (XI_SP(a3) TextInputFiles_CreateEmptyObject((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))

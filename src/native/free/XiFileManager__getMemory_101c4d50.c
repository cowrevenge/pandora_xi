/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4d50 */
#define XI_TYPED
#include "XiFileManager__getMemory_101c4d50.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t XiFileManager__getMemory(uint32_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0u)
    {
        goto L_101c4d6c;
    }
    if (arg2 == 0)
    {
        goto L_101c4d6c;
    }
    *out_eax = (XI_AT(-8) operator_delete(arg2, out_eax, &pnx_callee_ecx));
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return 0u;
L_101c4d6c:;
    t2 = (uint32_t)(XI_AT(-8) Allocator_Generic(XI_ROOM(arg1 + 0x300u), out_eax, &pnx_callee_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager__getMemory(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiFileManager__getMemory((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

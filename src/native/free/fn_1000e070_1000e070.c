/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000e070 */
#define XI_TYPED
#include "fn_1000e070_1000e070.h"

uintptr_t fn_1000e070(uintptr_t self, uint8_t *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint8_t *t1;
    uint32_t t2;
    uint32_t t3;
    if ((*arg1) == 0u)
    {
        goto L_1000e096;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (*arg1)));
    eax = (uintptr_t)arg1;
    edx = in_edx;
    esi = g_10329370;
L_1000e089:;
    if (((uint8_t)ecx) == ((uint8_t)arg2))
    {
        goto L_1000e098;
    }
    *out_eax = eax;
    *out_edx = edx;
    t1 = (uint8_t *)((uint8_t *)(XI_CALL_AT(0, (uintptr_t)esi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax)));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if ((*t1) != 0u)
    {
        eax = (uintptr_t)t1;
        ecx = (t2 & 0xffffff00u) | (*t1);
        edx = t3;
        goto L_1000e089;
    }
L_1000e096:;
    eax = 0u;
L_1000e098:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1000e070(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) fn_1000e070((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031cf81 */
#define XI_TYPED
#include "free_mtinitlocks_1031cf81_1031cf81.h"

uintptr_t free_mtinitlocks_1031cf81(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_10329184;
    t2 = XI_CALL_AT(0, (uintptr_t)t1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)g_103d2a24);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = XI_CALL_AT(0, (uintptr_t)t1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)g_103d2a14);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = XI_CALL_AT(0, (uintptr_t)t1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)g_103d2a04);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    return XI_CALL_AT(0, (uintptr_t)t1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)g_103d29e4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mtinitlocks_1031cf81(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) free_mtinitlocks_1031cf81((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))

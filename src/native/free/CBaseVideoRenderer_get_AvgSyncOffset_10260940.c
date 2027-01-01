/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260940 */
#define XI_TYPED
#include "CBaseVideoRenderer_get_AvgSyncOffset_10260940.h"
#include "free_alldiv_10316840_10316840.h"

uint32_t CBaseVideoRenderer_get_AvgSyncOffset(void *self, uint32_t *arg1, struct o_100013c0_t3 *arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg2 != 0)
    {
        goto L_10260956;
    }
    return 0x80004003u;
L_10260956:;
    *out_edx = in_edx;
    XI_CALL_AT(-12, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(arg1 + (-25)));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (arg1[-50] != 0u)
    {
        ecx = t1;
        edx = t2;
        goto L_10260983;
    }
    eax = arg1[-50];
    ecx = t1;
    edx = t2;
    arg2->f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(arg1 + (-25)));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return 0u;
L_10260983:;
    if (((int32_t)arg1[17]) > 1)
    {
        eax = arg1[17];
        goto L_102609a0;
    }
    eax = arg1[17];
    arg2->f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(arg1 + (-25)));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return 0u;
L_102609a0:;
    t5 = (uint32_t)(((int32_t)(eax - 1u)) >> 0x1fu);
    t6 = arg1[19];
    t7 = arg1[18];
    *out_ecx = t7;
    *out_edx = t5;
    t8 = free_alldiv_10316840(t7, t6, eax - 1u, t5, out_edx);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    arg2->f_0 = t8;
    *out_edx = t10;
    XI_CALL_AT(-12, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 1u, (uintptr_t)(arg1 + (-25)));
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_get_AvgSyncOffset(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBaseVideoRenderer_get_AvgSyncOffset((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

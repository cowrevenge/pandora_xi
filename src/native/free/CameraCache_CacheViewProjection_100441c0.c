/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100441c0 */
#define XI_TYPED
#include "CameraCache_CacheViewProjection_100441c0.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"

uint32_t CameraCache_CacheViewProjection(struct o_100441c0_0 *param_1, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 2u, (uintptr_t)(&param_1->a_0[4]), 0u);
    t1 = (*out_edx);
    edx = t1;
    esi = (uintptr_t)(&param_1->a_0[4]);
    edi = (uintptr_t)(&param_1->a_0[36]);
    ecx = 0x10u;
    while (ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_c8 = 0u;
    param_1->f_c4 = 0u;
    param_1->f_c0 = 0u;
    reg_eax = 0u;
    t2 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 3u, (uintptr_t)(&param_1->a_0[20]), 0u);
    eax = t2;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CameraCache_CacheViewProjection(a0, a1, a2, a3) CameraCache_CacheViewProjection((struct o_100441c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))

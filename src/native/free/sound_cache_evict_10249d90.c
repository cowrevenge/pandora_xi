/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249d90 */
#define XI_TYPED
#include "sound_cache_evict_10249d90.h"
#include "sound_cache_evict_shared_step_10249d60.h"

struct o_10249d90_v40 *sound_cache_evict(void *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    XI_CALL_AT(-8, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    t1 = (*out_ecx);
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
    ecx = t1;
    edx = 0u;
    esi = 0u;
    edi = (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_484)) + 0x108u);
L_10249dac:;
    if (((struct o_10249c80_v0 *)eax)->f_0 != 0)
    {
        if (((int32_t)edx) >= ((int32_t)((struct o_10249c80_v0 *)eax)->f_8))
        {
            ecx = ((struct o_10249c80_v0 *)eax)->f_8;
        }
        else
        {
            ecx = ((struct o_10249c80_v0 *)eax)->f_8;
            edx = ecx;
            esi = (uintptr_t)((struct o_10249c80_v0 *)eax);
        }
    }
    if ((uintptr_t)((((struct o_10249c80_v0 *)eax) + (1))) < edi)
    {
        eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
        goto L_10249dac;
    }
    eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
    if (((struct o_10249d90_v13 *)esi) == 0)
    {
        goto L_10249e0b;
    }
    if (((struct o_10249d90_v13 *)esi)->f_0 == 0)
    {
        edx = ((struct o_10249d90_v13 *)esi)->f_0;
        goto L_10249e09;
    }
    edx = ((struct o_10249d90_v13 *)esi)->f_0;
    if (((int32_t)((struct o_10249d90_v13 *)esi)->f_8) <= 0)
    {
        eax = ((struct o_10249d90_v13 *)esi)->f_8;
        goto L_10249e09;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
L_10249ddc:;
    if (((struct o_10246180_v4 *)eax)->f_8 == edx)
    {
        goto L_10249e09;
    }
    if ((uintptr_t)((((struct o_10246180_v4 *)eax) + (1))) < ((uint32_t)ecx + 0x1310u))
    {
        eax = (uintptr_t)((((struct o_10246180_v4 *)eax) + (1)));
        goto L_10249ddc;
    }
    eax = (uintptr_t)((((struct o_10246180_v4 *)eax) + (1)));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-16) sound_cache_evict_shared_step((struct o_10249d60_0 *)((struct o_10249d90_v13 *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    XI_CALL_AT(-8, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    return (struct o_10249d90_v40 *)((struct o_10249d90_v13 *)esi);
L_10249e09:;
    esi = 0u;
L_10249e0b:;
    XI_CALL_AT(-8, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    return ((struct o_10249d90_v40 *)esi);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_cache_evict(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) sound_cache_evict((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))

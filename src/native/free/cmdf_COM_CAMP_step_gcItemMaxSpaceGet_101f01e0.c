/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f01e0 */
#define XI_TYPED
#include "cmdf_COM_CAMP_step_gcItemMaxSpaceGet_101f01e0.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
struct o_10004f10_18 *cmdf_COM_CAMP_step_gcItemMaxSpaceGet(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_ecx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    if (((uint16_t)arg2) == 0u)
    {
        goto L_101f0234;
    }
    if (g_104dfd98 == 0)
    {
        goto L_101f0234;
    }
    edx = g_104dfd98;
    if (((int32_t)arg1) < 0)
    {
        goto L_101f0234;
    }
    if (((int32_t)arg1) >= 18)
    {
        goto L_101f0234;
    }
    *out_ecx = arg1;
    t1 = ((uint32_t)gcItemMaxSpaceGet(-16, arg1, out_ecx));
    t2 = (*out_ecx);
    if (((uint8_t)t1) <= 1u)
    {
        goto L_101f0234;
    }
    eax = t1;
    ecx = ((uint32_t)t2 & 0xffffff00u) | 1u;
    esi = (((uint32_t)arg1 * 0xdecu) + (uint32_t)edx) + 0x9894u;
L_101f0226:;
    if (((struct o_100eb570_v2 *)esi)->f_0 == ((uint16_t)arg2))
    {
        goto L_101f0239;
    }
    if (((uint8_t)(((uint8_t)ecx) + 1u)) < ((uint8_t)eax))
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
        esi = (uintptr_t)((((struct o_100eb570_v2 *)esi) + (1)));
        goto L_101f0226;
    }
L_101f0234:;
    return 0;
L_101f0239:;
    return (struct o_10004f10_18 *)((struct o_100eb570_v2 *)esi);
}

#undef gcItemMaxSpaceGet

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_CAMP_step_gcItemMaxSpaceGet(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) cmdf_COM_CAMP_step_gcItemMaxSpaceGet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))

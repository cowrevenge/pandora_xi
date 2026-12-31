/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b360 */
#define XI_TYPED
#include "XiZone_XiZone_empty_vslot1_1018b360.h"

/* not converted yet: XiZone_XiZone_ctor_alt */
#ifdef XI_JUDGE32
#include "XiZone_XiZone_ctor_alt_1018b340.h"
#ifdef XI_STACK
#define XiZone_XiZone_ctor_alt(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(XiZone_XiZone_ctor_alt)((struct XiZone *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define XiZone_XiZone_ctor_alt(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(XiZone_XiZone_ctor_alt)((struct XiZone *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t XiZone_XiZone_ctor_alt(uintptr_t, uintptr_t, uintptr_t *);
#define XiZone_XiZone_ctor_alt(sp, ...) (XiZone_XiZone_ctor_alt)(__VA_ARGS__)
#endif
uintptr_t XiZone_XiZone_empty_vslot1(uint32_t *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if ((*arg1) == 2u)
    {
        eax = (*arg1) - 2u;
        goto L_1018b371;
    }
    eax = (*arg1) - 2u;
    if (((uint32_t)eax) != 3u)
    {
        eax = ((uint32_t)eax) - 3u;
        edx = in_edx;
        goto L_1018b395;
    }
    eax = ((uint32_t)eax) - 3u;
L_1018b371:;
    if (g_1065cb04 == 0)
    {
        edx = in_edx;
    }
    else
    {
        esi = g_1065cb04;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = ((uint32_t)XiZone_XiZone_ctor_alt(-8, esi, edx, out_edx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
        t5 = (*out_edx);
        g_1065cb04 = 0u;
        eax = t4;
        edx = t5;
    }
L_1018b395:;
    *out_edx = edx;
    return eax;
}

#undef XiZone_XiZone_ctor_alt

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_empty_vslot1(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiZone_XiZone_empty_vslot1((uint32_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

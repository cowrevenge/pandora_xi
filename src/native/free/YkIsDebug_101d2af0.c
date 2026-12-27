/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2af0 */
#define XI_TYPED
#include "YkIsDebug_101d2af0.h"

/* not converted yet: YkMyroom_YkMyroom_locate_furniture_by_slot */
#ifdef XI_JUDGE32
#include "YkMyroom_YkMyroom_locate_furniture_by_slot_101d2b10.h"
#define YkMyroom_YkMyroom_locate_furniture_by_slot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (YkMyroom_YkMyroom_locate_furniture_by_slot)((a0), (struct YkMyroom *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
extern void YkMyroom_YkMyroom_locate_furniture_by_slot(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void YkIsDebug(struct o_10130d30_7 *self, uint32_t in_ebp, struct o_10130d30_7 *in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (YkMyroom_YkMyroom_locate_furniture_by_slot(0x0u, (uintptr_t)self, 1u, in_ebp, (uintptr_t)in_ebx, in_edi, in_esi, (uintptr_t)in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), (*out_eax));
        t2 = (uint32_t)(*out_edx);
        (YkMyroom_YkMyroom_locate_furniture_by_slot(0x0u, (uintptr_t)self, 9u, in_ebp, (uintptr_t)in_ebx, in_edi, in_esi, (uintptr_t)in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), (*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkIsDebug(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkIsDebug((struct o_10130d30_7 *)(uintptr_t)(a0), (a1), (struct o_10130d30_7 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))

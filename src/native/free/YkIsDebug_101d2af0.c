/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2af0 */
#define XI_TYPED
#include "YkIsDebug_101d2af0.h"

/* not converted yet: YkMyroom_YkMyroom_locate_furniture_by_slot */
#ifdef XI_JUDGE32
#include "YkMyroom_YkMyroom_locate_furniture_by_slot_101d2b10.h"
#ifdef XI_STACK
#define YkMyroom_YkMyroom_locate_furniture_by_slot(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (YkMyroom_YkMyroom_locate_furniture_by_slot)((a0), (struct YkMyroom *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define YkMyroom_YkMyroom_locate_furniture_by_slot(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (YkMyroom_YkMyroom_locate_furniture_by_slot)((a0), (struct YkMyroom *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void YkMyroom_YkMyroom_locate_furniture_by_slot(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkMyroom_YkMyroom_locate_furniture_by_slot(sp, ...) (YkMyroom_YkMyroom_locate_furniture_by_slot)(__VA_ARGS__)
#endif
void YkIsDebug(struct o_101d2af0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (YkMyroom_YkMyroom_locate_furniture_by_slot(-12, 0x0u, (uintptr_t)self, 1u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t2 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            (YkMyroom_YkMyroom_locate_furniture_by_slot(-12, 0x0u, (uintptr_t)self, 9u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
    }
    return;
}

#undef YkMyroom_YkMyroom_locate_furniture_by_slot

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkIsDebug(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) YkIsDebug((struct o_101d2af0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

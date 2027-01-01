/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8b50 */
#define XI_TYPED
#include "sqimImageSGIDestroy_102a8b50.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
uint32_t sqimImageSGIDestroy(void *self, struct o_102a8b50_1 *arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = arg1->f_18;
    reg_eax = t1;
    *out_ecx = (uintptr_t)self;
    t2 = ((uint32_t)sqMemFree(-20, t1, (uintptr_t)(&g_103be560), 0xcfu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (uint32_t)(*out_ecx);
    eax = t2;
    ecx = t3;
    if ((arg1->f_2 & 0xff00u) == 0x100u)
    {
        ecx = arg1->f_2 & 0xff00u;
        t4 = arg1->f_20;
        *out_ecx = ecx;
        *out_edx = t4;
        ((uint32_t)sqMemFree(-20, t4, (uintptr_t)(&g_103be560), 0xd1u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ecx = t5;
        edx = t6;
        t7 = arg1->f_24;
        reg_eax = t7;
        t8 = ((uint32_t)sqMemFree(-32, t7, (uintptr_t)(&g_103be560), 0xd2u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        eax = t8;
    }
    reg_esi = in_esi;
    return eax;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimImageSGIDestroy(a0, a1, a2, a3, a4) (XI_SP(a2) sqimImageSGIDestroy((void *)(uintptr_t)(a0), (struct o_102a8b50_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

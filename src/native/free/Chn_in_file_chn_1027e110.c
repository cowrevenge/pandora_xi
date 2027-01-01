/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e110 */
#define XI_TYPED
#include "Chn_in_file_chn_1027e110.h"
#include "Chn_ReleaseIfSet_1027e0f0.h"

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
void Chn_in_file_chn(struct o_10273940_v20 **param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_10273940_v20 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = *param_1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (uint32_t)(XI_AT(-16) Chn_ReleaseIfSet((uintptr_t)t1, (uintptr_t)t1, &pnx_callee_eax, out_ecx, out_edx));
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = (uintptr_t)t1;
    *out_eax = eax;
    *out_edx = edx;
    t5 = ((uint32_t)sqMemFree(-28, esi, (uintptr_t)(&g_103b46c0), 0x23fu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    *param_1 = 0;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_in_file_chn(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Chn_in_file_chn((struct o_10273940_v20 **)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

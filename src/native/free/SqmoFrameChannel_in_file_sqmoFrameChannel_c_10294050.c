/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294050 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_c_10294050.h"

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
void SqmoFrameChannel_in_file_sqmoFrameChannel_c(struct o_10199500_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (param_1->f_2c == 0u)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = param_1->f_2c;
        *out_ecx = self;
        *out_edx = in_edx;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb558), 0x61u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (param_1->f_30 != 0u)
    {
        eax = param_1->f_30;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb558), 0x64u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ecx = t3;
        edx = t4;
    }
    if (param_1->f_34 == 0u)
    {
        eax = param_1->f_34;
    }
    else
    {
        eax = param_1->f_34;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb558), 0x67u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if (param_1->f_38 != 0u)
    {
        esi = param_1->f_38;
        ((uint32_t)sqMemFree(-20, esi, (uintptr_t)(&g_103bb558), 0x6au, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    reg_esi = in_esi;
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_c(a0, a1, a2, a3, a4) (XI_SP(a1) SqmoFrameChannel_in_file_sqmoFrameChannel_c((struct o_10199500_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

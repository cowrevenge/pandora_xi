/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a300 */
#define XI_TYPED
#include "SqinSkin_in_file_sqinSkin_a_1029a300.h"
#include "SqinSkin_in_file_sqinSkin_a_shared_step_102af630.h"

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
uintptr_t SqinSkin_in_file_sqinSkin_a(struct o_1029a300_0 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((int32_t)arg1->f_3c) <= 0)
        {
            eax = arg1->f_3c;
            goto L_1029a340;
        }
        edx = in_edx;
        esi = 0u;
    L_1029a313:;
        t1 = arg1->f_38[(int32_t)esi];
        *out_ecx = t1;
        (XI_AT(-16) SqinSkin_in_file_sqinSkin_a_shared_step(t1, reg_eax, t1, (*out_ecx), (*out_edx)));
        t2 = (*out_ecx);
        ecx = t2;
        t3 = arg1->f_38[(int32_t)esi];
        *out_edx = (uintptr_t)arg1->f_38;
        t4 = (uintptr_t)arg1->f_38;
        ((uint32_t)sqMemFree(-28, t3, (uintptr_t)(&g_103bc310), 0x17cu, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_edx);
        edx = t5;
        if (((int32_t)(esi + 1u)) < ((int32_t)arg1->f_3c))
        {
            esi = esi + 1u;
            goto L_1029a313;
        }
        eax = arg1->f_3c;
    }
L_1029a340:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_in_file_sqinSkin_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) SqinSkin_in_file_sqinSkin_a((struct o_1029a300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))

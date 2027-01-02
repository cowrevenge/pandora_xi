/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a0b0 */
#define XI_TYPED
#include "SqinSkin_in_file_sqinSkin_b_1029a0b0.h"
#include "SqObject_Release_10285760.h"
#include "sqMemFree_10276110.h"
#include "sqinShape_Clear_102aeca0.h"

void SqinSkin_in_file_sqinSkin_b(void *self, struct o_1029a0b0_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (arg1 != 0)
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-12) sqinShape_Clear((uintptr_t)(&arg1->f_24), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        if (arg1->f_38 != 0)
        {
            eax = arg1->f_38;
            ecx = t1;
            edx = t2;
            if (((int32_t)((uint32_t)arg1->f_3c - 1u)) < 0)
            {
                goto L_1029a0e5;
            }
            esi = (uint32_t)arg1->f_3c - 1u;
        L_1029a0d3:;
            t3 = (esi * 4u) + (uint32_t)arg1->f_38;
            *out_eax = eax;
            *out_ecx = arg1->f_38;
            *out_edx = t3;
            t4 = arg1->f_38;
            t5 = (XI_AT(-16) SqObject_Release((*out_edx), t3, out_ecx, out_edx));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (((int32_t)(esi - 1u)) >= 0)
            {
                eax = t5;
                esi = esi - 1u;
                goto L_1029a0d3;
            }
            ecx = t6;
            edx = t7;
        L_1029a0e5:;
            t8 = arg1->f_38;
            (XI_AT(-24) sqMemFree(t8, (uintptr_t)(&g_103bc310), 0xc3u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_in_file_sqinSkin_b(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SqinSkin_in_file_sqinSkin_b((void *)(uintptr_t)(a0), (struct o_1029a0b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

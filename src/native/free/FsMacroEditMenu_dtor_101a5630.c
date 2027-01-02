/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5630 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroEditMenu_dtor_101a5630.h"
#include "CTkObject_dtor_10126330.h"

void FsMacroEditMenu_dtor(struct o_101a5630_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    struct o_1012d4d0_9 *ecx;
    uintptr_t edx;
    struct o_1012d4d0_9 **esi;
    struct o_1012d4d0_9 *t1;
    struct o_100057d0_v234 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_100057d0_v234 *t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = *(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x44, 0x88));
    self->a_0[0].f_0_4 = (uintptr_t)c_10337460;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
        *out_eax = (uintptr_t)ecx->f_0;
        *out_edx = in_edx;
        t2 = ecx->f_0;
        t3 = XI_CALL_AT(-12, (uintptr_t)t2->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    ebx = 6u;
    esi = (struct o_1012d4d0_9 **)(&self->a_0[0].f_2c_4);
L_101a5651:;
    if ((*esi) != 0)
    {
        ecx = *esi;
        *out_eax = eax;
        *out_edx = (uintptr_t)ecx->f_0;
        t5 = ecx->f_0;
        t6 = XI_CALL_AT(-12, (uintptr_t)t5->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t7 = (*out_edx);
        *esi = 0;
        eax = t6;
        edx = t7;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + (1);
        goto L_101a5651;
    }
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsMacroEditMenu_dtor((struct o_101a5630_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

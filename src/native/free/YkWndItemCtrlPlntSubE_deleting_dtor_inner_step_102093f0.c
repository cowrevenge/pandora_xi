/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102093f0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubE_deleting_dtor_inner_step_102093f0.h"
#include "CTkObject_dtor_10126330.h"

void YkWndItemCtrlPlntSubE_deleting_dtor_inner_step(struct o_102093f0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_102093f0_v2 *ecx;
    uint32_t edx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    uint32_t t3;
    self->a_0[0].f_0_4 = (uintptr_t)c_1033b340;
    if (g_10664440 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10664440;
        *out_eax = (uintptr_t)ecx->f_0;
        *out_edx = in_edx;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_10664440 = 0;
        eax = t2;
        edx = t3;
    }
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubE_deleting_dtor_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndItemCtrlPlntSubE_deleting_dtor_inner_step((struct o_102093f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

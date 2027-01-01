/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4e30 */
#define XI_TYPED
#include "FsMacroEditTwo_dtor_101a4e30.h"
#include "CTkObject_dtor_10126330.h"

void FsMacroEditTwo_dtor(struct o_101a4e30_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_101a37a0_v0 *ecx;
    uint32_t edx;
    struct o_101a37a0_v0 *t1;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    uint32_t t4;
    self->f_0 = (struct o_100013c0_v172 *)c_10337418;
    self->f_14 = (uintptr_t)c_10337410;
    self->f_1c = (uintptr_t)c_1033740c;
    self->f_1c = (uintptr_t)c_10337364;
    t1 = self->f_18;
    self->f_14 = (uintptr_t)c_10337368;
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
        t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    self->f_0 = (struct o_100013c0_v172 *)c_10333360;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditTwo_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsMacroEditTwo_dtor((struct o_101a4e30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

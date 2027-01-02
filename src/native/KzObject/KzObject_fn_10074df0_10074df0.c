/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074df0 */
#define XI_TYPED
#include "KzObject_fn_10074df0_10074df0.h"
#include "YmTask_fn_100748f0_100748f0.h"

void KzObject_fn_10074df0(struct o_10074df0_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    struct o_10074df0_3 *ecx;
    uintptr_t t1;
    struct o_10010d20_v747 *t2;
    struct o_10074df0_3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    t1 = param_1->f_d58->f_c;
    t2 = param_1->f_d58;
    param_1->f_d58 = (struct o_10010d20_v747 *)t1;
    YmTask_fn_100748f0(t2, in_edx, out_edx);
    t3 = ((struct o_10074df0_3 *)(*out_ecx));
    ecx = t3;
    t4 = (uintptr_t)param_1->f_d54;
    ecx->f_8 = t4;
    if ((uintptr_t)param_1->f_d54 != param_1->f_d4c)
    {
        eax = (uintptr_t)param_1->f_d54;
    }
    else
    {
        eax = (uintptr_t)param_1->f_d54;
        param_1->f_d5c = (uintptr_t)ecx;
    }
    if (((struct o_10028930_v89 *)eax) != 0)
    {
        ((struct o_10028930_v89 *)eax)->f_c = (uintptr_t)ecx;
    }
    t5 = param_1->f_d50;
    param_1->f_d54 = (struct o_10028930_9 *)ecx;
    if (t5 == 0)
    {
        param_1->f_d50 = (uintptr_t)ecx;
    }
    ecx->f_4 = param_2;
    t6 = param_1->f_d44 + 1u;
    param_1->f_d44 = t6;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)ecx;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_10074df0(a0, a1, a2, a3, a4, a5) KzObject_fn_10074df0((struct o_10074df0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))

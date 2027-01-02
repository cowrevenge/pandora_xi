/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221270 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "KaHelpMes_fn_10220de0_10220de0.h"
#include "help_message_table_get_10220d30.h"

uintptr_t KaHelpMes_SetLoadMes(struct o_10221270_0 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t t1;
    struct o_10003640_1 *t2;
    uintptr_t t3;
    uintptr_t **t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = (uint32_t)self->f_64 | arg1;
    self->f_64 = t1;
    if (arg1 != 0x80000000u)
    {
        eax = 0u;
    }
    else
    {
        eax = 1u;
    }
    t2 = ((struct o_103860c4 *)&g_103860c0.a_0[1])->a_0[(int32_t)eax].f_0;
    t3 = *(uintptr_t *)(r_103860c0 + ((int32_t)eax) * XI_BY(8, 16));
    *out_eax = eax;
    *out_edx = t3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (help_message_table_get(t3, &pnx_callee_eax), ((uintptr_t **)pnx_callee_eax));
    }
    t5 = (*out_edx);
    t6 = KaHelpMes_fn_10220de0((struct o_10220de0_0 *)self, t4, (struct o_10220de0_2 *)t2);
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_SetLoadMes(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KaHelpMes_SetLoadMes((struct o_10221270_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

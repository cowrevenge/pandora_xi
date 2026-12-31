/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221270 */
#define XI_TYPED
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "help_message_table_get_10220d30.h"

/* not converted yet: KaHelpMes_fn_10220de0 */
#ifdef XI_JUDGE32
#include "KaHelpMes_fn_10220de0_10220de0.h"
#define KaHelpMes_fn_10220de0(a0, a1, a2) ((uintptr_t)(uint32_t)(KaHelpMes_fn_10220de0)((struct KaHelpMes *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t KaHelpMes_fn_10220de0(uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t KaHelpMes_SetLoadMes(struct o_10221270_0 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t t1;
    struct o_10023290_v29 *t2;
    uint32_t t3;
    uintptr_t **t4;
    uint32_t t5;
    uint32_t t6;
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
    t2 = ((struct o_103860c4 *)&g_103860c0.a_0[0].f_4)->a_0[(int32_t)eax].f_0;
    t3 = g_103860c0.a_0[(int32_t)eax].f_0;
    *out_eax = eax;
    *out_edx = t3;
    t4 = (help_message_table_get(t3, out_eax), ((uintptr_t **)(*out_eax)));
    t5 = (uint32_t)(*out_edx);
    t6 = ((uint32_t)KaHelpMes_fn_10220de0((uintptr_t)self, (uintptr_t)t4, (uintptr_t)t2));
    return t6;
}

#undef KaHelpMes_fn_10220de0

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_SetLoadMes(a0, a1, a2, a3, a4) KaHelpMes_SetLoadMes((struct o_10221270_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102211f0 */
#define XI_TYPED
#include "Help_wraps_help_message_table_get_a_102211f0.h"
#include "help_message_table_get_10220d30.h"

/* not converted yet: KaHelpMes_fn_10220de0 */
#ifdef XI_JUDGE32
#include "KaHelpMes_fn_10220de0_10220de0.h"
#define KaHelpMes_fn_10220de0(a0, a1, a2) ((uintptr_t)(uint32_t)(KaHelpMes_fn_10220de0)((struct KaHelpMes *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t KaHelpMes_fn_10220de0(uintptr_t, uintptr_t, uintptr_t);
#endif
void Help_wraps_help_message_table_get_a(struct o_102211f0_0 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    struct o_10023290_v29 *t3;
    uintptr_t **t4;
    uint32_t t5;
    t1 = self->f_6c | arg1;
    self->f_6c = t1;
    *out_eax = arg1;
    *out_edx = g_103860e0;
    t2 = g_103860e0;
    t3 = g_103860e4;
    t4 = (help_message_table_get(t2, out_eax), ((uintptr_t **)(*out_eax)));
    t5 = (uint32_t)(*out_edx);
    (((uint32_t)KaHelpMes_fn_10220de0((uintptr_t)(&self->p_30), (uintptr_t)t4, (uintptr_t)t3)), 0u);
    return;
}

#undef KaHelpMes_fn_10220de0

/* the judge's shim includes this file and calls it with 32-bit words */
#define Help_wraps_help_message_table_get_a(a0, a1, a2, a3, a4) Help_wraps_help_message_table_get_a((struct o_102211f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

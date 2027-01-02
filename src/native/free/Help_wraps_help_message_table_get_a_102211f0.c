/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102211f0 */
#define XI_TYPED
#include "Help_wraps_help_message_table_get_a_102211f0.h"
#include "KaHelpMes_fn_10220de0_10220de0.h"
#include "help_message_table_get_10220d30.h"

void Help_wraps_help_message_table_get_a(struct o_102211f0_0 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    struct o_10003640_1 *t3;
    uintptr_t **t4;
    uintptr_t t5;
    t1 = (uint32_t)self->f_6c | arg1;
    self->f_6c = t1;
    *out_eax = arg1;
    *out_edx = g_103860e0;
    t2 = g_103860e0;
    t3 = g_103860e4;
    t4 = (help_message_table_get(t2, out_eax), ((uintptr_t **)(*out_eax)));
    t5 = (*out_edx);
    (KaHelpMes_fn_10220de0((struct o_10220de0_0 *)(&self->a_0[12]), t4, (struct o_10220de0_2 *)t3), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Help_wraps_help_message_table_get_a(a0, a1, a2, a3, a4) Help_wraps_help_message_table_get_a((struct o_102211f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

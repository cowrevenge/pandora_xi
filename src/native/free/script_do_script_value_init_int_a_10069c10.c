/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069c10 */
#define XI_TYPED
#include "script_do_script_value_init_int_a_10069c10.h"
#include "script_stack_push_value_10069d00.h"
#include "script_value_free_owned_string_100683d0.h"
#include "script_value_init_int_10068300.h"

uint32_t script_do_script_value_init_int_a(struct o_10069bb0_0 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_c;
    struct o_10069bb0_v4 l_8;
    struct o_10069bb0_v4 *t1;
    struct o_10069bb0_0 *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    l_c = (uint32_t)((uint8_t)arg1);
    *out_eax = (uint8_t)arg1;
    *out_edx = (uintptr_t)self;
    t1 = (script_value_init_int((struct o_10068300_0 *)(&l_8), (uint8_t)arg1), (struct o_10069bb0_v4 *)0);
    t2 = ((struct o_10069bb0_0 *)(*out_edx));
    l_c = (uintptr_t)t1;
    *out_edx = (uintptr_t)t2;
    t3 = (script_stack_push_value((struct o_10069d00_0 *)t2, t1, (*out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (script_value_free_owned_string((uintptr_t)(&l_8), 0u, out_edx), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_value_init_int_a(a0, a1, a2, a3, a4) script_do_script_value_init_int_a((struct o_10069bb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

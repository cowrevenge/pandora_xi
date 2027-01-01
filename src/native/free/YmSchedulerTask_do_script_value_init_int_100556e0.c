/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100556e0 */
#define XI_TYPED
#include "YmSchedulerTask_do_script_value_init_int_100556e0.h"

/* not converted yet: script_value_init_int */
#ifdef XI_JUDGE32
#include "script_value_init_int_10068300.h"
#define script_value_init_int(a0, a1) ((uintptr_t)(uint32_t)(script_value_init_int)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t script_value_init_int(uintptr_t, uintptr_t);
#endif
/* not converted yet: YmSchedulerTask_interpret_actor_opcode_shared_step */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_interpret_actor_opcode_shared_step_10068340.h"
#define YmSchedulerTask_interpret_actor_opcode_shared_step(a0, a1) (YmSchedulerTask_interpret_actor_opcode_shared_step)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void YmSchedulerTask_interpret_actor_opcode_shared_step(uintptr_t, uintptr_t);
#endif
uintptr_t YmSchedulerTask_do_script_value_init_int(struct o_100556e0_0 *self, struct o_100556e0_1 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_4 == 0)
    {
        eax = (uintptr_t)self->f_4;
        goto L_1005574f;
    }
    eax = (uintptr_t)self->f_4;
    if ((arg2 - 0x22u) > 3u)
    {
        goto L_1005574f;
    }
    switch (arg2 - 34u)
    {
        case 0:
            goto L_100556fb;
        case 1:
            goto L_10055710;
        case 2:
            goto L_10055725;
        case 3:
            goto L_1005573a;
        default:
            XI_TRAP(0x0556f4u, "switch");
    }
    return 0;
L_100556fb:;
    t8 = ((struct o_100556e0_v2 *)eax)->f_c;
    *out_edx = t8;
    (YmSchedulerTask_interpret_actor_opcode_shared_step((uintptr_t)arg1, t8), 0u);
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    return (uintptr_t)arg1;
L_10055710:;
    t6 = ((struct o_100556e0_v2 *)eax)->f_10;
    *out_edx = in_edx;
    (YmSchedulerTask_interpret_actor_opcode_shared_step((uintptr_t)arg1, t6), 0u);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return (uintptr_t)arg1;
L_10055725:;
    t4 = ((struct o_100556e0_v2 *)eax)->f_14;
    *out_edx = in_edx;
    (YmSchedulerTask_interpret_actor_opcode_shared_step((uintptr_t)arg1, t4), 0u);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return (uintptr_t)arg1;
L_1005573a:;
    t2 = ((struct o_100556e0_v2 *)eax)->f_18;
    *out_edx = t2;
    (YmSchedulerTask_interpret_actor_opcode_shared_step((uintptr_t)arg1, t2), 0u);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return (uintptr_t)arg1;
L_1005574f:;
    *out_edx = in_edx;
    (script_value_init_int((uintptr_t)arg1, 0u), 0u);
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    return (uintptr_t)arg1;
    return eax;
}

#undef script_value_init_int
#undef YmSchedulerTask_interpret_actor_opcode_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_do_script_value_init_int(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmSchedulerTask_do_script_value_init_int((struct o_100556e0_0 *)(uintptr_t)(a0), (struct o_100556e0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100556e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_do_script_value_init_int_100556e0.h"
#include "YmSchedulerTask_interpret_actor_opcode_shared_step_10068340.h"
#include "script_value_init_int_10068300.h"

uint32_t YmSchedulerTask_do_script_value_init_int(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_1005574f;
    }
    eax = xi_ld32(self + (4));
    if (arg2 - 0x22u > 3u) goto L_1005574f;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10055764u + arg2 * 4u - 0x88u));
    switch (t1 - XI_RD)
    {
    case 0x100556fbu: goto L_100556fb;
    case 0x10055710u: goto L_10055710;
    case 0x10055725u: goto L_10055725;
    case 0x1005573au: goto L_1005573a;
    default: XI_TRAP(0x100556f4u, "switch");
    }
    return 0;
L_100556fb: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), t8), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    return arg1;
L_10055710: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), t6), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return arg1;
L_10055725: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), t4), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return arg1;
L_1005573a: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), t2), 0u);
    t3 = machine_edx;
    *out_edx = t3;
    return arg1;
L_1005574f: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (script_value_init_int(XI_CAST(uint32_t *, arg1), 0u), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    return arg1;
    return eax;
}

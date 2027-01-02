/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065990 */
#define XI_TYPED
#include "script_do_script_define_get_float_step_script_define_list_pop_10065990.h"
#include "script_define_list_pop_1006bb40.h"
#include "script_dump_defines_reset_member_helper_1006bb10.h"

struct o_10065990_v49 *script_do_script_define_get_float_step_script_define_list_pop(struct o_10065990_0 *self, struct o_10004f10_18 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    (script_dump_defines_reset_member_helper((struct o_10039410_0 *)(&self->a_100[3])), 0u);
    t1 = (*out_edx);
    *out_edx = t1;
    (script_define_list_pop((struct o_10064230_1 *)(&self->a_100[3]), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (script_define_list_pop((struct o_10064230_1 *)(&self->a_100[3]), &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    if (t3 == 0)
    {
        goto L_100659f8;
    }
    eax = t3;
    edx = t4;
    edi = t3;
L_100659b9:;
    ecx = (uintptr_t)((struct o_10065990_v11 *)edi)->f_c;
    esi = (uintptr_t)arg1;
L_100659be:;
    if (((struct o_100024f0_v27 *)ecx)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        cf = ((struct o_100024f0_v27 *)ecx)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_100659e2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    if (((uint8_t)edx) == 0u)
    {
        goto L_100659de;
    }
    if (((struct o_100024f0_v27 *)ecx)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        cf = ((struct o_100024f0_v27 *)ecx)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_100659e2;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    if (((uint8_t)edx) != 0u)
    {
        ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_100659be;
    }
L_100659de:;
    ecx = 0u;
L_100659e7:;
    if (((uint32_t)ecx) == 0u)
    {
        goto L_10065a01;
    }
    *out_edx = edx;
    t5 = (script_define_list_pop((struct o_10064230_1 *)(&self->a_100[3]), &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = t5;
        edx = t6;
        edi = t5;
        goto L_100659b9;
    }
L_100659f8:;
    return 0;
L_100659e2:;
    ecx = ((-cf) + 1u) - cf;
    goto L_100659e7;
L_10065a01:;
    return (struct o_10065990_v49 *)((struct o_10065990_v11 *)edi);
    return ((struct o_10065990_v49 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_define_get_float_step_script_define_list_pop(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)script_do_script_define_get_float_step_script_define_list_pop((struct o_10065990_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))

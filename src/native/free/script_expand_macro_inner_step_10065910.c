/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065910 */
#define XI_TYPED
#include "script_expand_macro_inner_step_10065910.h"
#include "script_dump_defines_reset_member_helper_1006bb10.h"
#include "script_expand_macro_inner_step_inner_step_1006bb20.h"

uintptr_t script_expand_macro_inner_step(struct o_10065910_0 *self, struct o_10004f10_18 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(script_dump_defines_reset_member_helper((struct o_10039410_0 *)(&self->f_100)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (script_expand_macro_inner_step_inner_step((struct o_1006bb20_0 *)(&self->f_100), out_eax), (*out_eax));
    t4 = (*out_edx);
    if (t3 == 0)
    {
        goto L_10065970;
    }
    eax = t3;
    edx = t4;
    edi = t3;
L_10065932:;
    ecx = (uintptr_t)(*((struct o_10004f10_18 **)edi));
    esi = (uintptr_t)arg1;
L_10065936:;
    if (((struct o_100024f0_v27 *)ecx)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        cf = ((struct o_100024f0_v27 *)ecx)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_1006595a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    if (((uint8_t)edx) == 0u)
    {
        goto L_10065956;
    }
    if (((struct o_100024f0_v27 *)ecx)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        cf = ((struct o_100024f0_v27 *)ecx)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_1006595a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    if (((uint8_t)edx) != 0u)
    {
        ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_10065936;
    }
L_10065956:;
    ecx = 0u;
L_1006595f:;
    if (((uint32_t)ecx) == 0u)
    {
        goto L_10065979;
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = (script_expand_macro_inner_step_inner_step((struct o_1006bb20_0 *)(&self->f_100), out_eax), (*out_eax));
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = t5;
        edx = t6;
        edi = t5;
        goto L_10065932;
    }
L_10065970:;
    return 0u;
L_1006595a:;
    ecx = ((-cf) + 1u) - cf;
    goto L_1006595f;
L_10065979:;
    return (uintptr_t)((struct o_10004f10_18 **)edi);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_expand_macro_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)script_expand_macro_inner_step((struct o_10065910_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

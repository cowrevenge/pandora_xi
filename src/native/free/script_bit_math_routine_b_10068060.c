/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068060 */
#define XI_TYPED
#include "script_bit_math_routine_b_10068060.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"

uintptr_t script_bit_math_routine_b(struct o_10068060_0 *self, struct o_10004f10_18 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    if (((int32_t)self->f_600) <= 0)
    {
        eax = self->f_600;
        edx = in_edx;
        goto L_100680ba;
    }
    edx = in_edx;
    edi = 0u;
L_10068076:;
    t1 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)self, edi, &pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    eax = t1;
    ecx = t2;
    edx = (uintptr_t)arg1;
    esi = t1;
L_10068082:;
    if (((struct o_100024f0_v27 *)edx)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)edx)->f_0;
        cf = ((struct o_100024f0_v27 *)edx)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_100680a6;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v27 *)edx)->f_0;
    ecx = (ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)edx)->f_0;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_100680a2;
    }
    if (((struct o_100024f0_v27 *)edx)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)edx)->f_1;
        cf = ((struct o_100024f0_v27 *)edx)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_100680a6;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v27 *)edx)->f_1;
    ecx = (ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)edx)->f_1;
    if (((uint8_t)eax) != 0u)
    {
        edx = (uintptr_t)((((struct o_100024f0_v27 *)edx) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_10068082;
    }
    edx = (uintptr_t)((((struct o_100024f0_v27 *)edx) + (1)));
L_100680a2:;
    eax = 0u;
L_100680ab:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_100680c4;
    }
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)self->f_600))
    {
        edi = (uint32_t)edi + 1u;
        goto L_10068076;
    }
    eax = self->f_600;
L_100680ba:;
    *out_edx = edx;
    return 0xffffffffu;
L_100680a6:;
    eax = ((-cf) + 1u) - cf;
    goto L_100680ab;
L_100680c4:;
    *out_edx = edx;
    return edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_bit_math_routine_b(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)script_bit_math_routine_b((struct o_10068060_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

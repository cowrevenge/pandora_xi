/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012d210 */
#define XI_TYPED
#include "CTkChat_scroll_lines_1012d210.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "FsAcquaintanceContainer_fn_1018d9f0_1018d9f0.h"
#include "FsAcquaintanceContainer_getCurrentTellPersonIndex_1012d1d0.h"

uintptr_t CTkChat_scroll_lines(struct o_1012d210_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    self->f_14 = (uint16_t)((uint16_t)(((uint16_t)arg1) + self->f_14));
    if (((int16_t)self->f_14) <= (-3))
    {
        edx = in_edx;
        goto L_1012d290;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_14;
    edx = in_edx;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg2);
    edi = arg1;
L_1012d22b:;
    if (((uint32_t)((int16_t)((uint32_t)eax))) == 0xfffffffeu)
    {
        goto L_1012d273;
    }
    eax = (uint32_t)((int16_t)((uint32_t)eax));
    if (eax == 0xffffffffu)
    {
        goto L_1012d266;
    }
    if (((int32_t)eax) < ((int32_t)((struct o_100d9ae0_v0 *)g_1066268c)->f_88))
    {
        goto L_1012d29b;
    }
    if (((uint8_t)ebx) == 0u)
    {
        self->f_14 = (uint16_t)0xfffcu;
        edi = 1u;
    }
    else
    {
        self->f_14 = (uint16_t)0xfffdu;
        ebx = ebx & 0xffffff00u;
        edi = 1u;
    }
L_1012d282:;
    self->f_14 = (uint16_t)((uint16_t)(((uint16_t)edi) + self->f_14));
    if (((int16_t)self->f_14) > (-3))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_14;
        goto L_1012d22b;
    }
L_1012d290:;
    t5 = FsAcquaintanceContainer_getCurrentTellPersonIndex((*out_edx), out_edx);
    self->f_14 = (uint16_t)((uint16_t)t5);
L_1012d29b:;
    return reg_eax;
L_1012d266:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_1012d27e:;
    if (((uint32_t)eax) != 0u)
    {
        goto L_1012d29b;
    }
    goto L_1012d282;
L_1012d273:;
    *out_edx = edx;
    t3 = (FsAcquaintanceContainer_fn_1018d9f0((struct o_1018d9f0_0 *)g_1066268c, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    goto L_1012d27e;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_scroll_lines(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CTkChat_scroll_lines((struct o_1012d210_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))

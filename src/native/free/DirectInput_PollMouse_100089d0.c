/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100089d0 */
#define XI_TYPED
#include "DirectInput_PollMouse_100089d0.h"
#include "DirectInput_InstallMouse_10007ef0.h"

void DirectInput_PollMouse(struct o_100089d0_0 *self, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t *t8;
    uint32_t zf;
    if (self->f_8c == 0)
    {
        goto L_10008a99;
    }
    eax = (uintptr_t)self->f_8c;
    if (g_1034f92c == 0u)
    {
        goto L_10008a99;
    }
    self->f_a30 = 0x10u;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = in_edx;
    t1 = *((uintptr_t *)eax);
    t2 = XI_CALL_AT(-12, (uintptr_t)((struct o_10007ef0_v68 *)t1)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 5u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0x14u, (uintptr_t)(&self->p_8f0), (uintptr_t)(&self->f_a30), (uintptr_t)0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)t2) > (-2147024726))
    {
        eax = t2;
        goto L_10008a7b;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    zf = ((uint32_t)t2 + 0x7ff8ff56u) == 0u;
    if (zf)
    {
        goto L_10008a26;
    }
    if (eax == 0x8007000cu)
    {
        goto L_10008a26;
    }
    if (eax != 0x8007001eu)
    {
        goto L_10008a7f;
    }
L_10008a26:;
    if (g_10456549 != 0u)
    {
        goto L_10008a5c;
    }
    g_10456549 = (uint8_t)1u;
    t5 = self->f_8c;
    *out_edx = *t5;
    t6 = *t5;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10007ef0_v68 *)t6)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t5);
    t7 = (*out_edx);
    {
        pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
        *out_edx = t7;
        (XI_AT(-16) DirectInput_InstallMouse(0u, (uintptr_t)self, reg_ebx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    self->f_a30 = 0u;
    edi = (uintptr_t)(&self->p_8f0);
    eax = 0u;
    ecx = 0x50u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return;
L_10008a5c:;
    t8 = self->f_8c;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10007ef0_v68 *)(*t8))->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t8);
    self->f_a30 = 0u;
    edi = (uintptr_t)(&self->p_8f0);
    eax = 0u;
    ecx = 0x50u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return;
L_10008a7b:;
    if (eax == 0)
    {
        goto L_10008a92;
    }
L_10008a7f:;
    self->f_a30 = 0u;
    edi = (uintptr_t)(&self->p_8f0);
    eax = 0u;
    ecx = 0x50u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return;
L_10008a92:;
    g_10456549 = (uint8_t)0u;
L_10008a99:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DirectInput_PollMouse(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) DirectInput_PollMouse((struct o_100089d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

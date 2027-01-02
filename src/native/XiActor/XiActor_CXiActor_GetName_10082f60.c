/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082f60 */
#define XI_TYPED
#include "XiActor_CXiActor_GetName_10082f60.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "CXiActor_build_display_name_100979b0.h"

uintptr_t XiActor_CXiActor_GetName(struct o_10082f60_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10082f60_t3 *t3;
    struct x_menu_conf1 *t4;
    uint32_t t5;
    uint32_t t6;
    g_1047d4f8 = (uint8_t)0u;
    if (self->f_70 == 0)
    {
        goto L_10082f98;
    }
    *out_edx = in_edx;
    t1 = CXiActor_IsInModelSlotTable((struct o_10085490_0 *)self);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = self->f_70;
        t4 = (XI_AT(-8) CXiActor_build_display_name((struct o_100979b0_0 *)t3, reg_ebx, edx, reg_esi));
        t5 = (uint32_t)(*out_ecx);
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = (uintptr_t)(&g_1047d4f8);
    L_10082f87:;
        t6 = *((uint8_t *)eax);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t6);
        if (((uint8_t)t6) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = (ecx & 0xffffff00u) | t6;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_10082f87;
        }
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    }
    *out_edx = edx;
    return (uintptr_t)(&g_1047d4f8);
L_10082f98:;
    return (uintptr_t)(&self->a_74[17]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_CXiActor_GetName(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) XiActor_CXiActor_GetName((struct o_10082f60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))

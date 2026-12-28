/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af0f0 */
#define XI_TYPED
#include "FsSkb_OnDestroyPrimitive_101af0f0.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "operator_delete_10311bf0.h"

void FsSkb_OnDestroyPrimitive(struct o_101af0f0_0 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->a_0[2].f_0 == 0)
    {
        eax = self->a_0[2].f_0;
        edx = in_edx;
    }
    else
    {
        eax = self->a_0[2].f_0;
        edx = in_edx;
        edi = 8u;
    L_101af104:;
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        t1 = ((XI_AT(-8) CTkMenuCtrlData_EnableDrawButton(self->a_0[2].f_0, edi, out_eax, out_edx)), (*out_eax));
        t2 = (*out_edx);
        if (((int32_t)((uint32_t)edi + 1u)) < 83)
        {
            eax = t1;
            edx = t2;
            edi = (uint32_t)edi + 1u;
            goto L_101af104;
        }
        edx = t2;
        if (((struct o_1022dad0_v1 *)g_10456a28)->f_8 != 0)
        {
            ecx = ((struct o_1022dad0_v1 *)g_10456a28)->f_8;
        }
        else
        {
            eax = g_10456a28;
            *out_edi = in_edi;
            *out_eax = eax;
            *out_edx = edx;
            t3 = ((XI_AT(-16) CTkMenuCtrlData_EnableDrawButton(self->a_0[2].f_0, 4u, out_eax, out_edx)), (*out_eax));
            t4 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t4;
            t5 = (uint32_t)((XI_AT(-16) CTkMenuCtrlData_EnableDrawButton(self->a_0[2].f_0, 0x55u, out_eax, out_edx)), (*out_eax));
            t6 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t6;
            t7 = (uint32_t)((XI_AT(-16) CTkMenuCtrlData_EnableDrawButton(self->a_0[2].f_0, 0x56u, out_eax, out_edx)), (*out_eax));
            t8 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t8;
            t9 = (uint32_t)((XI_AT(-16) CTkMenuCtrlData_EnableDrawButton(self->a_0[2].f_0, 0x57u, out_eax, out_edx)), (*out_eax));
            t10 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t10;
            t11 = (uint32_t)((XI_AT(-16) CTkMenuCtrlData_EnableDrawButton(self->a_0[2].f_0, 1u, out_eax, out_edx)), (*out_eax));
            t12 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t12;
            t13 = (uint32_t)((XI_AT(-16) CTkMenuCtrlData_EnableDrawButton(self->a_0[2].f_0, 2u, out_eax, out_edx)), (*out_eax));
            t14 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t14;
            t15 = self->a_0[2].f_0;
            *out_eax = ((XI_AT(-16) CTkMenuCtrlData_EnableDrawButton(t15, 3u, out_eax, out_edx)), (uint32_t)(*out_eax));
            t16 = (uint32_t)(*out_ecx);
            t17 = (*out_edx);
            ecx = t16;
            edx = t17;
        }
        if (self->a_0[12].f_0 == 0)
        {
            eax = self->a_0[12].f_0;
        }
        else
        {
            eax = self->a_0[12].f_0;
            *out_eax = (uint32_t)eax - 4u;
            t18 = (uint32_t)(XI_AT(-12) operator_delete((uint32_t)eax - 4u, out_eax, out_ecx));
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
        }
        self->a_0[12].f_0 = 0u;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsSkb_OnDestroyPrimitive((struct o_101af0f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

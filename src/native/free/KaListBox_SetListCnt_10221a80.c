/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221a80 */
#define XI_TYPED
#include "KaListBox_SetListCnt_10221a80.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "operator_delete_10311bf0.h"

uintptr_t KaListBox_SetListCnt(struct o_10221a80_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10221a80_v2 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_10221a80_v7 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_4c = arg2;
    t1 = self->f_8;
    self->f_40 = arg1;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ebp = arg1;
    }
    else
    {
        eax = (uintptr_t)t1;
        t2 = ((struct o_10221a80_v2 *)eax)->f_88;
        t2->f_10 = arg1;
        ebp = (uintptr_t)t2;
    }
    t3 = self->f_50;
    (XI_AT(-24) operator_delete((uintptr_t)t3, &pnx_callee_eax, out_ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = self->f_4c;
    self->f_50 = 0;
    if (t6 != 0)
    {
        eax = t6;
        ecx = t4;
        edx = t5;
        if (((int32_t)arg1) <= 0)
        {
            edi = 0u;
            goto L_10221af2;
        }
        edi = 0u;
    L_10221adf:;
        *out_eax = eax;
        *out_edx = self->f_0;
        t7 = self->f_0;
        t8 = XI_CALL_AT(-16, (uintptr_t)((struct o_100224d0_v1167 *)t7)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)edi);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if ((uint32_t)edi + (uint32_t)t8 == arg1)
        {
            ecx = t9;
            edx = t10;
            goto L_10221af2;
        }
        eax = (uint32_t)edi + (uint32_t)t8;
        ecx = t9;
        edx = t10;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1))
        {
            edi = (uint32_t)edi + 1u;
            goto L_10221adf;
        }
        edi = (uint32_t)edi + 1u;
    L_10221af2:;
        t11 = self->f_38;
        self->f_3c = edi;
        if (((int32_t)t11) > ((int32_t)edi))
        {
            eax = t11;
            *out_edx = edx;
            KaListBox_KaListBox_SetCursorIndex((struct o_10221e10_0 *)self, edi, out_edx);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            ecx = t12;
            edx = t13;
        }
        if (self->f_3c != 0)
        {
            eax = self->f_3c;
            t14 = ((uint32_t)eax * 4u) + 4u;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t15 = (XI_AT(-24) Allocator_Generic(XI_ROOM(t14), &pnx_callee_eax, out_ecx, out_edx));
            }
            self->f_50 = (uintptr_t *)t15;
            if (((int32_t)self->f_3c) < 0)
            {
                goto L_10221b3e;
            }
            eax = self->f_3c;
            edi = 0u;
        L_10221b27:;
            *out_eax = eax;
            t16 = XI_CALL_AT(-16, (uintptr_t)((struct o_100224d0_v1167 *)self->f_0)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)edi));
            self->f_50[(int32_t)((uint32_t)edi)] = t16;
            if (((int32_t)(((uint32_t)edi) + 1u)) <= ((int32_t)self->f_3c))
            {
                eax = self->f_3c;
                edi = ((uint32_t)edi) + 1u;
                goto L_10221b27;
            }
        L_10221b3e:;
            t17 = self->f_50[(int32_t)(self->f_38)];
            self->f_48 = t17;
        }
        t18 = (uint32_t)self->f_40 - (uint32_t)self->f_3c;
        t19 = self->f_3c;
        ((struct o_100057d0_v234 *)ebp)->f_c = t18;
        eax = t19;
        edx = t18;
    }
    else
    {
        edx = t5;
        if (((int32_t)self->f_40) > ((int32_t)self->f_48))
        {
            eax = self->f_40;
            ecx = self->f_48;
            self->f_3c = (uint32_t)((uint32_t)eax - (uint32_t)ecx);
            eax = (uint32_t)eax - (uint32_t)ecx;
        }
        else
        {
            eax = self->f_40;
            self->f_3c = 0u;
        }
    }
    if (((int32_t)arg1) <= 0)
    {
        goto L_10221b6e;
    }
    if (((int32_t)arg1) > ((int32_t)self->f_30))
    {
        goto L_10221b77;
    }
    *out_eax = eax;
    t20 = (XI_AT(-24) KaListBox_SetCursor((struct o_10221b90_0 *)self, arg1 - 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    return t20;
L_10221b6e:;
    *out_eax = eax;
    t21 = (XI_AT(-24) KaListBox_SetCursor((struct o_10221b90_0 *)self, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    eax = t21;
L_10221b77:;
    return eax;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_SetListCnt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) KaListBox_SetListCnt((struct o_10221a80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))

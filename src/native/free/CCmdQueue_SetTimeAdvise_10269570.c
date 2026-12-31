/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269570 */
#define XI_TYPED
#include "CCmdQueue_SetTimeAdvise_10269570.h"
#include "CBaseList_GetI_10269bb0.h"

uint32_t CCmdQueue_SetTimeAdvise(struct o_10269570_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    struct o_10269410_v53 *t3;
    struct o_10269320_v168 *t4;
    uintptr_t t5;
    struct o_10269410_v53 *t6;
    struct o_10269570_v14 *t7;
    struct o_10269570_v50 **t8;
    struct o_10269570_v50 *t9;
    uint32_t zf;
    if (self->f_60 != 0)
    {
        t1 = self->f_50;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t1);
        t2 = (*out_edx);
        if (((int32_t)self->f_28) <= 0)
        {
            edx = t2;
            ebx = 0u;
            edi = 0u;
        }
        else
        {
            edx = t2;
            t3 = self->f_20;
            *out_edx = edx;
            t4 = (CBaseList_GetI((struct o_10269bb0_0 *)t3, &pnx_callee_eax), ((struct o_10269320_v168 *)pnx_callee_eax));
            t5 = (*out_edx);
            edx = t5;
            ebx = t4->f_1c;
            edi = t4->f_18;
        }
        if (self->f_64 != 0u)
        {
            if (((int32_t)self->f_40) > 0)
            {
                t6 = self->f_38;
                t7 = (CBaseList_GetI((struct o_10269bb0_0 *)t6, &pnx_callee_eax), ((struct o_10269570_v14 *)pnx_callee_eax));
                if (((uint32_t)edi | ebx) == 0u)
                {
                    eax = (self->f_6c + t7->f_1c) + ((self->f_68 + (uint32_t)t7->f_18) < (uint32_t)t7->f_18);
                    ecx = self->f_68 + (uint32_t)t7->f_18;
                    goto L_102695e1;
                }
                eax = (self->f_6c + t7->f_1c) + ((self->f_68 + (uint32_t)t7->f_18) < (uint32_t)t7->f_18);
                ecx = self->f_68 + (uint32_t)t7->f_18;
                if (((int32_t)eax) > ((int32_t)ebx))
                {
                    goto L_102695e5;
                }
                sf = ((int32_t)(eax - ebx)) < 0;
                of = ((eax ^ ebx) & (eax ^ (eax - ebx))) >> 0x1fu;
                if (sf != of)
                {
                    goto L_102695e1;
                }
                if (ecx >= (uint32_t)edi)
                {
                    goto L_102695e5;
                }
            L_102695e1:;
                ebx = eax;
                edi = ecx;
            }
        }
    L_102695e5:;
        if (((int32_t)ebx) >= 0)
        {
            zf = ebx == 0u;
            sf = ((int32_t)ebx) < 0;
            if (!zf && !sf)
            {
                goto L_102695ef;
            }
            if (edi == 0)
            {
                goto L_10269631;
            }
        L_102695ef:;
            if (edi != self->f_58)
            {
                goto L_102695f9;
            }
            if (ebx == self->f_5c)
            {
                goto L_10269631;
            }
        L_102695f9:;
            if (self->f_54 != 0u)
            {
                ecx = self->f_54;
                t8 = self->f_60;
                *out_edx = (uintptr_t)(*t8);
                t9 = *t8;
                XI_CALL_AT(-12, (uintptr_t)t9->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t8, (uintptr_t)ecx);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                t12 = self->f_50;
                XI_CALL_AT(-12, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)t12);
            }
            t13 = self->f_50;
            t14 = (uintptr_t)self->f_60;
            XI_CALL_AT(-12, (uintptr_t)(*self->f_60)->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)t13, (uintptr_t)t14, (uintptr_t)edi, (uintptr_t)ebx, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)(&self->f_54));
            self->f_58 = edi;
            self->f_5c = ebx;
        }
    }
L_10269631:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_SetTimeAdvise(a0, a1, a2, a3, a4) (XI_SP(a2) CCmdQueue_SetTimeAdvise((struct o_10269570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

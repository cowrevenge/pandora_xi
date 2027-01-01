/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085620 */
#define XI_TYPED
#include "XiActor_XiActor_SuspendAllGenerater_10085620.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "YmGenerater_IsNever_100539e0.h"

uintptr_t XiActor_XiActor_SuspendAllGenerater(struct o_10085620_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    struct o_10085620_v33 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_10085620_v33 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10085620_v33 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_68 == 0)
    {
        eax = in_eax;
        goto L_10085685;
    }
    edx = in_edx;
    esi = (uintptr_t)self->f_68;
L_1008562c:;
    *out_eax = ((struct o_1005f6c0_v27 *)esi)->f_0;
    *out_edx = edx;
    t1 = ((struct o_1005f6c0_v27 *)esi)->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t1)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1005f6c0_v27 *)esi), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        *out_eax = eax;
        *out_edx = ((struct o_1005f6c0_v27 *)esi)->f_0;
        t4 = ((struct o_1005f6c0_v27 *)esi)->f_0;
        t5 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_v172 *)t4)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1005f6c0_v27 *)esi), (uintptr_t)0u, 0u);
        t6 = (*out_edx);
        t7 = CYyObject_IsKindOf((uintptr_t *)t5, (uintptr_t)(&g_1032b108), t6, &pnx_callee_eax, out_edx);
        t8 = (*out_edx);
        if (((uint8_t)t7) == 0u)
        {
            eax = t7;
            edx = t8;
        }
        else
        {
            edx = t8;
            *out_eax = ((struct o_1005f6c0_v27 *)esi)->f_0;
            *out_edx = edx;
            t9 = ((struct o_1005f6c0_v27 *)esi)->f_0;
            t10 = (struct o_10085620_v33 *)((struct o_10085620_v33 *)(XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t9)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1005f6c0_v27 *)esi), (uintptr_t)0u, 0u)));
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = YmGenerater_IsNever((struct o_100539e0_0 *)t10, (*out_edx), out_edx);
            t13 = (*out_edx);
            if (((uint8_t)t12) == 0u)
            {
                eax = t12;
                edx = t13;
            }
            else
            {
                edx = t13;
                edi = t10;
                if (edi->f_b0 == 0)
                {
                    eax = edi->f_b0;
                    t14 = (XI_AT(-20) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)edi, 0u, eax, edx, &pnx_callee_eax, out_edx));
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
                else
                {
                    eax = edi->f_b0;
                    ((struct o_10085620_v45 *)eax)->f_17a = (uint8_t)1u;
                }
            }
        }
    }
    if (((struct o_1005f6c0_v27 *)esi)->f_2c != 0)
    {
        esi = (uintptr_t)((struct o_1005f6c0_v27 *)esi)->f_2c;
        goto L_1008562c;
    }
L_10085685:;
    if (self->f_6c == 0)
    {
        goto L_100856e5;
    }
    esi = (uintptr_t)self->f_6c;
L_1008568c:;
    *out_eax = eax;
    *out_edx = ((struct o_10085620_v57 *)esi)->f_0;
    t16 = ((struct o_10085620_v57 *)esi)->f_0;
    t17 = XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t16)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10085620_v57 *)esi), (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    if (t17 == 0)
    {
        eax = t17;
    }
    else
    {
        edx = t18;
        *out_eax = ((struct o_10085620_v57 *)esi)->f_0;
        *out_edx = edx;
        t19 = ((struct o_10085620_v57 *)esi)->f_0;
        t20 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_v172 *)t19)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10085620_v57 *)esi), (uintptr_t)0u, 0u);
        t21 = (*out_edx);
        t22 = CYyObject_IsKindOf((uintptr_t *)t20, (uintptr_t)(&g_1032b108), t21, &pnx_callee_eax, out_edx);
        if (((uint8_t)t22) == 0u)
        {
            eax = t22;
        }
        else
        {
            eax = t22;
            *out_eax = eax;
            *out_edx = ((struct o_10085620_v57 *)esi)->f_0;
            t23 = ((struct o_10085620_v57 *)esi)->f_0;
            t24 = (struct o_10085620_v33 *)((struct o_10085620_v33 *)(XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t23)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10085620_v57 *)esi), (uintptr_t)0u, 0u)));
            t25 = (*out_edx);
            *out_edx = t25;
            t26 = YmGenerater_IsNever((struct o_100539e0_0 *)t24, (*out_edx), out_edx);
            t27 = (*out_edx);
            if (((uint8_t)t26) == 0u)
            {
                eax = t26;
            }
            else
            {
                edx = t27;
                edi = t24;
                if (edi->f_b0 == 0)
                {
                    eax = edi->f_b0;
                    t28 = (XI_AT(-20) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)edi, 0u, eax, edx, &pnx_callee_eax, out_edx));
                    eax = t28;
                }
                else
                {
                    eax = edi->f_b0;
                    ((struct o_10085620_v45 *)eax)->f_17a = (uint8_t)1u;
                }
            }
        }
    }
    if (((struct o_10085620_v57 *)esi)->f_30 != 0)
    {
        esi = (uintptr_t)((struct o_10085620_v57 *)esi)->f_30;
        goto L_1008568c;
    }
L_100856e5:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_SuspendAllGenerater(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiActor_XiActor_SuspendAllGenerater((struct o_10085620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

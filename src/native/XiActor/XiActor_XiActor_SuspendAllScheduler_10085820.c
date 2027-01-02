/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085820 */
#define XI_TYPED
#include "XiActor_XiActor_SuspendAllScheduler_10085820.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmParentTask_Suspend_10074a30.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

uintptr_t XiActor_XiActor_SuspendAllScheduler(struct o_10085820_0 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_v172 *t1;
    struct o_10085820_v32 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10085820_v90 *t27;
    uintptr_t t28;
    struct o_10005a40_v6732 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100013c0_v172 *t9;
    if (self->f_68 == 0)
    {
        eax = in_eax;
        goto L_10085884;
    }
    edx = in_edx;
    esi = (uintptr_t)self->f_68;
L_1008582c:;
    *out_eax = (uintptr_t)((struct o_10084fb0_v3 *)esi)->f_0;
    *out_edx = edx;
    t1 = ((struct o_10084fb0_v3 *)esi)->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10084fb0_v3 *)esi));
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
        *out_edx = (uintptr_t)((struct o_10084fb0_v3 *)esi)->f_0;
        t4 = ((struct o_10084fb0_v3 *)esi)->f_0;
        t5 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10084fb0_v3 *)esi));
        t6 = (*out_edx);
        t7 = CYyObject_IsKindOf((uintptr_t *)t5, (uintptr_t)(&g_1032b7f8), t6, out_eax, out_edx);
        t8 = (*out_edx);
        if (((uint8_t)t7) == 0u)
        {
            eax = t7;
            edx = t8;
        }
        else
        {
            edx = t8;
            *out_eax = (uintptr_t)((struct o_10084fb0_v3 *)esi)->f_0;
            *out_edx = edx;
            t9 = ((struct o_10084fb0_v3 *)esi)->f_0;
            t10 = (struct o_10085820_v32 *)XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t9 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10084fb0_v3 *)esi));
            t11 = (*out_edx);
            *out_eax = (uintptr_t)t10->f_80;
            *out_edx = t11;
            t12 = (uintptr_t)t10->f_80;
            t13 = t10->f_80->f_0;
            t14 = (YmResource_YmResource_GetRootParent((struct o_10072240_0 *)t13, out_eax), (*out_eax));
            t15 = (uint32_t)(*out_ecx);
            t16 = (*out_edx);
            if ((((struct o_100446a0_v232 *)t14)->f_1a >> 4u) & 1u)
            {
                eax = t14;
                edx = t16;
            }
            else
            {
                eax = t14;
                edx = t16;
                edi = (uintptr_t)t10;
                if (((struct o_10085820_v32 *)edi)->f_22 == 0u)
                {
                    *out_ebx = (uintptr_t)self;
                    t17 = YmParentTask_Suspend((struct o_10074a30_0 *)((struct o_10085820_v32 *)edi), eax, 0u, 0u, (uintptr_t)((struct o_10085820_v32 *)edi), (uintptr_t)((struct o_10084fb0_v3 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    t18 = (*out_edx);
                    eax = t17;
                    edx = t18;
                }
            }
        }
    }
    if (((struct o_10084fb0_v3 *)esi)->f_2c != 0)
    {
        esi = (uintptr_t)((struct o_10084fb0_v3 *)esi)->f_2c;
        goto L_1008582c;
    }
L_10085884:;
    if (self->f_6c == 0)
    {
        goto L_100858e2;
    }
    esi = (uintptr_t)self->f_6c;
L_1008588b:;
    *out_eax = eax;
    *out_edx = ((struct o_10085620_v57 *)esi)->f_0;
    t19 = ((struct o_10085620_v57 *)esi)->f_0;
    t20 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t19 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10085620_v57 *)esi));
    t21 = (*out_edx);
    if (t20 == 0)
    {
        eax = t20;
    }
    else
    {
        edx = t21;
        *out_eax = ((struct o_10085620_v57 *)esi)->f_0;
        *out_edx = edx;
        t22 = ((struct o_10085620_v57 *)esi)->f_0;
        t23 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t22 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10085620_v57 *)esi));
        t24 = (*out_edx);
        t25 = CYyObject_IsKindOf((uintptr_t *)t23, (uintptr_t)(&g_1032b7f8), t24, out_eax, out_edx);
        if (((uint8_t)t25) == 0u)
        {
            eax = t25;
        }
        else
        {
            eax = t25;
            *out_eax = eax;
            *out_edx = ((struct o_10085620_v57 *)esi)->f_0;
            t26 = ((struct o_10085620_v57 *)esi)->f_0;
            t27 = (struct o_10085820_v90 *)XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t26 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10085620_v57 *)esi));
            t28 = (*out_edx);
            *out_eax = (uintptr_t)t27->f_80;
            *out_edx = t28;
            t29 = t27->f_80;
            t30 = (YmResource_YmResource_GetRootParent((struct o_10072240_0 *)t29->f_0, out_eax), (*out_eax));
            t31 = (*out_edx);
            if ((((struct o_100446a0_v232 *)t30)->f_1a >> 4u) & 1u)
            {
                eax = ((uint32_t)t30 & 0xffffff00u) | (((struct o_100446a0_v232 *)t30)->f_1a >> 4u);
            }
            else
            {
                eax = ((uint32_t)t30 & 0xffffff00u) | (((struct o_100446a0_v232 *)t30)->f_1a >> 4u);
                edx = t31;
                edi = (uintptr_t)t27;
                if (((struct o_10085820_v90 *)edi)->f_22 == 0u)
                {
                    *out_ebx = (uintptr_t)self;
                    t32 = YmParentTask_Suspend((struct o_10074a30_0 *)((struct o_10085820_v90 *)edi), eax, 0u, 0u, (uintptr_t)((struct o_10085820_v90 *)edi), (uintptr_t)((struct o_10085620_v57 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    eax = t32;
                }
            }
        }
    }
    if (((struct o_10085620_v57 *)esi)->f_30 != 0)
    {
        esi = (uintptr_t)((struct o_10085620_v57 *)esi)->f_30;
        goto L_1008588b;
    }
L_100858e2:;
    *out_ebx = in_ebx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_SuspendAllScheduler(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) XiActor_XiActor_SuspendAllScheduler((struct o_10085820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))

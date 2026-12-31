/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102767c0 */
#define XI_TYPED
#include "sqgxContext_in_file_sqgxContext_102767c0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
void sqgxContext_in_file_sqgxContext(void *self, struct o_102767c0_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    struct o_100030c0_v14 **edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    struct o_100030c0_v14 *t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_100030c0_v14 *t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_100030c0_v14 *t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_100030c0_v14 *t20;
    uint32_t t21;
    uintptr_t t22;
    struct o_100030c0_v14 *t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_100030c0_v14 *t26;
    uint32_t t27;
    uintptr_t t28;
    struct o_100030c0_v14 *t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    struct o_100030c0_v14 *t32;
    uint32_t t33;
    uintptr_t t34;
    struct o_100030c0_v14 *t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t4;
    struct o_100030c0_v14 *t5;
    uint32_t t6;
    uint32_t t7;
    struct o_100030c0_v14 *t8;
    uint32_t t9;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 2u;
    esi = (uintptr_t)(&arg1->p_934);
L_102767d5:;
    if (((struct o_102767c0_v2 *)esi)->f_0 != 0u)
    {
        eax = ((struct o_102767c0_v2 *)esi)->f_0;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        ((uint32_t)sqMemFree(-32, eax, (uintptr_t)(&g_103b2e54), 0x11bu, 0u, out_eax, out_ecx, out_edx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ((struct o_102767c0_v2 *)esi)->f_0 = 0u;
        ((struct o_102767c0_v2 *)esi)[4].f_0 = 0u;
        ecx = t1;
        edx = t2;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_102767c0_v2 *)esi) + (1)));
        goto L_102767d5;
    }
    if (arg1->f_93c != 0u)
    {
        eax = arg1->f_93c;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        ((uint32_t)sqMemFree(-32, eax, (uintptr_t)(&g_103b2e54), 0x121u, 0u, out_eax, out_ecx, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        arg1->f_93c = 0u;
        arg1->f_94c = 0u;
        ecx = t3;
        edx = t4;
    }
    if (arg1->f_13c != 0)
    {
        eax = (uintptr_t)arg1->f_13c;
        *out_edx = (uint32_t)edx;
        t5 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-16, (uintptr_t)t5->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        arg1->f_144 = 0u;
        ecx = t6;
        edx = t7;
    }
    if (arg1->f_8fc != 0)
    {
        eax = (uintptr_t)arg1->f_8fc;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v14 **)eax));
        t8 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-16, (uintptr_t)t8->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
    if (arg1->f_900 != 0)
    {
        eax = (uintptr_t)arg1->f_900;
        *out_edx = edx;
        t11 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-16, (uintptr_t)t11->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t12 = (uint32_t)(*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    if (arg1->f_958 != 0)
    {
        eax = (uintptr_t)arg1->f_958;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v14 **)eax));
        t14 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-16, (uintptr_t)t14->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t15 = (uint32_t)(*out_ecx);
        t16 = (*out_edx);
        ecx = t15;
        edx = t16;
    }
    if (arg1->f_960 != 0)
    {
        eax = (uintptr_t)arg1->f_960;
        *out_edx = edx;
        t17 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-16, (uintptr_t)t17->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t17, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t18 = (uint32_t)(*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    }
    ebx = 2u;
    esi = (uintptr_t)(&arg1->a_968[0]);
L_10276883:;
    if ((*((struct o_100030c0_v14 ***)esi)) != 0)
    {
        eax = (uintptr_t)(*((struct o_100030c0_v14 ***)esi));
        *out_edx = (uintptr_t)(*((struct o_100030c0_v14 **)eax));
        t20 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-16, (uintptr_t)t20->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t21 = (uint32_t)(*out_ecx);
        t22 = (*out_edx);
        ecx = t21;
        edx = t22;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)(((struct o_100030c0_v14 ***)esi) + (1));
        goto L_10276883;
    }
    if (arg1->a_968[4] != 0)
    {
        eax = (uintptr_t)arg1->a_968[4];
        *out_edx = edx;
        t23 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-16, (uintptr_t)t23->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t23, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t24 = (uint32_t)(*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
    if (arg1->a_968[6] != 0)
    {
        eax = (uintptr_t)arg1->a_968[6];
        *out_edx = (uintptr_t)(*((struct o_100030c0_v14 **)eax));
        t26 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-16, (uintptr_t)t26->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t27 = (uint32_t)(*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
    }
    if (arg1->a_968[8] != 0)
    {
        eax = (uintptr_t)arg1->a_968[8];
        *out_edx = edx;
        t29 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-16, (uintptr_t)t29->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t29, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t30 = (uint32_t)(*out_ecx);
        t31 = (*out_edx);
        ecx = t30;
        edx = t31;
    }
    if (arg1->a_968[10] != 0)
    {
        eax = (uintptr_t)arg1->a_968[10];
        *out_edx = (uintptr_t)(*((struct o_100030c0_v14 **)eax));
        t32 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-16, (uintptr_t)t32->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t33 = (uint32_t)(*out_ecx);
        t34 = (*out_edx);
        ecx = t33;
        edx = t34;
    }
    if (arg1->a_968[37] == 0)
    {
        eax = (uintptr_t)arg1->a_968[37];
    }
    else
    {
        eax = (uintptr_t)arg1->a_968[37];
        *out_eax = (uintptr_t)((struct o_100030c0_v14 **)eax);
        t35 = *((struct o_100030c0_v14 **)eax);
        t36 = XI_CALL_AT(-16, (uintptr_t)t35->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t35, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t37 = (uint32_t)(*out_ecx);
        eax = t36;
        ecx = t37;
    }
    if (arg1->a_968[38] != 0)
    {
        edi = arg1->a_968[38];
        XI_CALL_AT(-16, (uintptr_t)(*edi)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)edi);
    }
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxContext_in_file_sqgxContext(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqgxContext_in_file_sqgxContext((void *)(uintptr_t)(a0), (struct o_102767c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

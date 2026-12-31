/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b960 */
#define XI_TYPED
#include "sqopOpcodeDestroy_in_file_sqgxDlist_1029b960.h"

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
void sqopOpcodeDestroy_in_file_sqgxDlist(void *self, struct o_1029b960_1 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct o_100030c0_v14 **eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100030c0_v14 ***esi;
    struct o_100030c0_v14 *t1;
    struct o_100030c0_v14 *t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_100030c0_v14 *t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_100030c0_v14 *t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_100030c0_v14 *t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t3;
    struct o_100030c0_v14 *t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_100030c0_v14 *t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg1->f_0 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_0;
        *out_edx = in_edx;
        t1 = *eax;
        XI_CALL_AT(0, (uintptr_t)t1->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)eax);
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        ecx = t2;
        edx = t3;
    }
    if (arg1->f_4 != 0)
    {
        eax = arg1->f_4;
        *out_edx = (uintptr_t)(*eax);
        t4 = *eax;
        XI_CALL_AT(-4, (uintptr_t)t4->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    ebx = 2u;
    esi = &arg1->a_8[0];
L_1029b988:;
    if ((*esi) != 0)
    {
        eax = *esi;
        *out_edx = edx;
        t7 = *eax;
        XI_CALL_AT(-4, (uintptr_t)t7->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)eax);
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + (1);
        goto L_1029b988;
    }
    if (arg1->a_8[2] != 0)
    {
        eax = arg1->a_8[2];
        *out_edx = (uintptr_t)(*eax);
        t10 = *eax;
        XI_CALL_AT(-12, (uintptr_t)t10->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        t11 = (uint32_t)(*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    }
    if (arg1->a_8[3] != 0)
    {
        eax = arg1->a_8[3];
        *out_edx = edx;
        t13 = *eax;
        XI_CALL_AT(-4, (uintptr_t)t13->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t13, (uintptr_t)eax);
        t14 = (uint32_t)(*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
    if (arg1->a_8[5] != 0)
    {
        eax = arg1->a_8[5];
        *out_edx = (uintptr_t)(*eax);
        t16 = *eax;
        XI_CALL_AT(-4, (uintptr_t)t16->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
    if (arg1->a_8[7] != 0)
    {
        eax = arg1->a_8[7];
        *out_edx = edx;
        t19 = *eax;
        XI_CALL_AT(-4, (uintptr_t)t19->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t19, (uintptr_t)eax);
        t20 = (uint32_t)(*out_ecx);
        t21 = (*out_edx);
        ecx = t20;
        edx = t21;
    }
    ((uint32_t)sqMemFree(-20, (uintptr_t)arg1, (uintptr_t)(&g_103bc70c), 0x91u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopOpcodeDestroy_in_file_sqgxDlist(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqopOpcodeDestroy_in_file_sqgxDlist((void *)(uintptr_t)(a0), (struct o_1029b960_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

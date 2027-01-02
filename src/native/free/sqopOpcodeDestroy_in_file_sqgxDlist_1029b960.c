/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b960 */
#define XI_TYPED
#include "sqopOpcodeDestroy_in_file_sqgxDlist_1029b960.h"
#include "sqMemFree_10276110.h"

uint32_t sqopOpcodeDestroy_in_file_sqgxDlist(void *self, struct o_1029b960_1 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100030c0_v5 ***esi;
    struct o_100030c0_v5 *t1;
    struct o_100030c0_v5 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100030c0_v5 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100030c0_v5 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100030c0_v5 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t3;
    struct o_100030c0_v5 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100030c0_v5 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1->f_0 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_0;
        *out_edx = in_edx;
        t1 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-4, (uintptr_t)t1->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        ecx = t2;
        edx = t3;
    }
    if (arg1->f_4 != 0)
    {
        eax = (uintptr_t)arg1->f_4;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t4 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-4, (uintptr_t)t4->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    ebx = 2u;
    esi = &arg1->a_8[0];
L_1029b988:;
    if ((*esi) != 0)
    {
        eax = (uintptr_t)(*esi);
        *out_edx = edx;
        t7 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-12, (uintptr_t)t7->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t8 = (*out_ecx);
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
    if (arg1->f_10 != 0)
    {
        eax = (uintptr_t)arg1->f_10;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t10 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-4, (uintptr_t)t10->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    }
    if (arg1->f_14 != 0)
    {
        eax = (uintptr_t)arg1->f_14;
        *out_edx = edx;
        t13 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-4, (uintptr_t)t13->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
    if (arg1->f_1c != 0)
    {
        eax = (uintptr_t)arg1->f_1c;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t16 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-4, (uintptr_t)t16->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
    if (arg1->f_24 == 0)
    {
        eax = (uintptr_t)arg1->f_24;
    }
    else
    {
        eax = (uintptr_t)arg1->f_24;
        reg_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t19 = *((struct o_100030c0_v5 **)eax);
        t20 = XI_CALL_AT(-4, (uintptr_t)t19->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    }
    reg_eax = eax;
    t23 = (uint32_t)(XI_AT(-20) sqMemFree((uintptr_t)arg1, (uintptr_t)(&g_103bc70c), 0x91u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    eax = t23;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopOpcodeDestroy_in_file_sqgxDlist(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqopOpcodeDestroy_in_file_sqgxDlist((void *)(uintptr_t)(a0), (struct o_1029b960_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

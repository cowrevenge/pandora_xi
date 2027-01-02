/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299ad0 */
#define XI_TYPED
#include "sqsdGlow_BakeOntoShape_10299ad0.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqObject_Release_10285760.h"
#include "SqsdGlow_ApplyShader_102999c0.h"
#include "SqshDispList_Create_102a2020.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxDlistEnd_1029b640.h"
#include "sqgxDlistNew_1029b5e0.h"

uintptr_t sqsdGlow_BakeOntoShape(void *self, struct o_10288e80_v401 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((struct o_10299ad0_2 *)arg2)->f_0 != 0xa0009u)
    {
        ecx = (uintptr_t)self;
        goto L_10299ae3;
    }
    if (((struct o_10299ad0_2 *)arg2)->f_50 != 0u)
    {
        eax = arg2;
        goto L_10299b40;
    }
    ecx = ((struct o_10299ad0_2 *)arg2)->f_50;
L_10299ae3:;
    l_4.f_0 = arg2;
    l_8.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) SqsdGlow_ApplyShader((struct o_102999c0_0 *)arg1, (struct o_102993d0_v15 *)arg2, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10299afa;
    }
    return arg2;
L_10299afa:;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-12) sqgxDlistNew(reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    l_c.f_0 = 4u;
    l_10.f_0 = arg2;
    *out_ecx = arg2;
    *out_edx = t5;
    t6 = (sqDrawableDraw((void *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, arg2), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    t9 = (XI_AT(-20) sqgxDlistEnd(0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, (struct o_1029b640_9 *)reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    *out_ecx = t10;
    {
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-20) SqshDispList_Create(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    ((struct o_10290fe0_v124 *)t12)->f_44 = t9;
    l_14.f_0 = arg2 + 0x14u;
    l_18.f_0 = t12 + 0x14u;
    *out_eax = t12 + 0x14u;
    *out_edx = arg2 + 0x14u;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (SqBounds_Copy(t12 + 0x14u, arg2 + 0x14u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t15 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&arg_at_8);
    (XI_AT(-32) SqObject_Release((*out_edx), (uintptr_t)(&arg_at_8), out_ecx, out_edx));
    eax = t12;
L_10299b40:;
    return eax;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdGlow_BakeOntoShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) sqsdGlow_BakeOntoShape((void *)(uintptr_t)(a0), (struct o_10288e80_v401 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))

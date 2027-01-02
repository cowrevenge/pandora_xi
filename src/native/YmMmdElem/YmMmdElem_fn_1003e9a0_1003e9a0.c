/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e9a0 */
#define XI_TYPED
#include "YmMmdElem_fn_1003e9a0_1003e9a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "fn_103134c6_103134c6.h"

uint32_t YmMmdElem_fn_1003e9a0(struct o_1003e9a0_0 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (!(((uint32_t)self->f_10c >> 0x1cu) & 1u))
    {
        eax = g_1047b9c4;
        if ((((uint32_t)eax) & 2u) != 0u)
        {
            edx = in_edx;
        }
        else
        {
            t6 = g_1047b9c4;
            g_1047b9c4 = (uint8_t)((uint8_t)(t6 | 2u));
            *out_eax = (uint32_t)eax;
            *out_edx = (((uint32_t)in_edx & 0xffffff00u) | t6) | 2u;
            t7 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047b9c8));
            t8 = (*out_ecx);
            t9 = (uint32_t)(*out_edx);
            *out_edx = t9;
            t10 = (XI_AT(-16) fn_103134c6((uintptr_t)c_1003eb10, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t11 = (uint32_t)(*out_edx);
            eax = t10;
            edx = t11;
        }
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-16) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047b9c8), (struct o_10023290_v211 *)(&g_10351fa0), reg_ebx, reg_edi, edx, reg_esi, reg_ebx, (struct o_100013c0_t3 *)reg_edi, (struct o_10023290_v211 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        edi = 1u;
    }
    else
    {
        eax = g_1047b9c4;
        if (((uint32_t)eax) & 1u)
        {
            edx = in_edx;
        }
        else
        {
            g_1047b9c4 = (uint8_t)((uint8_t)(((uint32_t)eax) | 1u));
            *out_eax = (uint32_t)eax;
            *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 1u));
            t1 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047b9b8));
            t2 = (*out_ecx);
            t3 = (uint32_t)(*out_edx);
            *out_edx = t3;
            t4 = (XI_AT(-16) fn_103134c6((uintptr_t)c_1003eb20, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t5 = (uint32_t)(*out_edx);
            eax = t4;
            edx = t5;
        }
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-16) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047b9b8), (struct o_10023290_v211 *)(&g_10351ec8), reg_ebx, reg_edi, edx, reg_esi, reg_ebx, (struct o_100013c0_t3 *)reg_edi, (struct o_10023290_v211 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        edi = 0u;
    }
    t12 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_edx = *(uint32_t *)&g_1047bc0c.f_0;
    t13 = *(uint32_t *)&g_1047bc0c.f_0;
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t12)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t12)), (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)0x3cu, (uintptr_t)t13);
    t14 = (*out_edx);
    t15 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    t16 = *((uintptr_t *)t15);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)t16)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)0x89u, (uintptr_t)0u);
    t17 = (*out_ecx);
    t18 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_edx = *((uintptr_t *)t18);
    t19 = *((uintptr_t *)t18);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)t19)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)0x1cu, (uintptr_t)0u);
    t20 = (*out_edx);
    t21 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    t22 = *((uintptr_t *)t21);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)t22)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 3u, (uintptr_t)t21, (uintptr_t)0x30u, (uintptr_t)0u);
    t23 = (*out_ecx);
    t24 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t24;
    *out_edx = *((uintptr_t *)t24);
    t25 = *((uintptr_t *)t24);
    t26 = XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)t25)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 3u, (uintptr_t)t24, (uintptr_t)0xeu, (uintptr_t)0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (self->f_16c_1 == 0x40u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        if ((g_1047b9c4 & 4u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 4u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 4u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047b9c4;
            g_1047b9c4 = (uint8_t)((uint8_t)(((uint32_t)ecx) | ((uint32_t)eax)));
            *out_eax = (uint32_t)eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | ((uint32_t)eax)));
            t29 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047b9d8));
            t30 = (*out_ecx);
            t31 = (uint32_t)(*out_edx);
            *out_edx = t31;
            t32 = (XI_AT(-16) fn_103134c6((uintptr_t)c_1003eb00, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t33 = (uint32_t)(*out_edx);
            eax = t32;
            edx = t33;
        }
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-16) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047b9d8), (struct o_10023290_v211 *)(&g_10352084), reg_ebx, reg_edi, edx, reg_esi, reg_ebx, (struct o_100013c0_t3 *)reg_edi, (struct o_10023290_v211 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        edi = edi + 2u;
    }
    return edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMmdElem_fn_1003e9a0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YmMmdElem_fn_1003e9a0((struct o_1003e9a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

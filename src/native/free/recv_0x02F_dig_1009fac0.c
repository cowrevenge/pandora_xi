/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009fac0 */
#define XI_TYPED
#include "recv_0x02F_dig_1009fac0.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "spell_id_is_valid_10086fc0.h"

uintptr_t recv_0x02F_dig(uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_10099ae0_v284 *)arg3)->f_8;
    *out_ecx = t1;
    *out_edx = arg3;
    {
        pnx_callee_eax = in_eax;
        t2 = (spell_id_is_valid(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1009fad8;
    }
    eax = t2;
    edx = t4;
    *out_edx = edx;
    return eax;
L_1009fad8:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] == 0)
    {
        goto L_1009fb46;
    }
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
    if (((struct o_10077950_v12 *)ecx)->f_78 != ((struct o_10099ae0_v284 *)edx)->f_4)
    {
        eax = ((struct o_10077950_v12 *)ecx)->f_78;
        goto L_1009fb46;
    }
    eax = ((struct o_10077950_v12 *)ecx)->f_78;
    if ((((struct o_10099ae0_v284 *)edx)->f_a & 0xfu) != 1u)
    {
        goto L_1009fb34;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10099ae0_v284 *)edx)->f_a & 0xfu);
    *out_edx = (uint32_t)edx;
    t5 = (uint32_t)CalcMove_fn_10095680((struct o_10084350_v0 *)ecx, 0xffu);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_1009fb16;
    }
    ecx = t6;
    edx = t7;
    *out_edx = (uint32_t)edx;
    t8 = CalcMove_fn_100956a0((struct o_10084350_v0 *)ecx, 0xffu);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        ecx = t9;
        goto L_1009fb34;
    }
    ecx = t9;
    edx = t10;
L_1009fb16:;
    if (!((((struct o_1009fac0_v43 *)ecx)->f_120 >> 9u) & 1u))
    {
        eax = ((struct o_1009fac0_v43 *)ecx)->f_120 >> 9u;
        goto L_1009fb34;
    }
    t11 = (((struct o_1009fac0_v43 *)ecx)->f_12c & 0xffffff00u) | ((uint8_t)(((struct o_1009fac0_v43 *)ecx)->f_12c | 0x30u));
    ((struct o_1009fac0_v43 *)ecx)->f_12c = t11;
    *out_edx = (uint32_t)edx;
    return (t11 & 0xffffff00u) | 1u;
L_1009fb34:;
    t12 = (((struct o_10062900_v141 *)ecx)->f_12c & 0xffffffefu) | 0x20u;
    ((struct o_10062900_v141 *)ecx)->f_12c = t12;
    edx = t12;
L_1009fb46:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x02F_dig(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)recv_0x02F_dig((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

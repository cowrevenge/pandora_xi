/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101436c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_mp_ctor_101436c0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_mp_ctor_call_helper_helper_101312e0.h"

void menu_mp_ctor(struct o_101436c0_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = param_2;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_100c3160_0 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (menu_mp_ctor_call_helper_helper((struct o_10002760_0 *)(&param_1->a_0[0].f_14_4), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_edx);
    edx = t3;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0u;
    param_1->a_0[0].f_1c_2 = (uint16_t)0u;
    param_1->a_0[0].f_1e_2 = (uint16_t)0u;
    param_1->a_0[0].f_20_2 = (uint16_t)0u;
    param_1->a_0[0].f_22_2 = (uint16_t)0u;
    param_1->a_0[0].f_24_2 = (uint16_t)0u;
    param_1->a_0[0].f_26_2 = (uint16_t)0u;
    eax = (uintptr_t)(&param_1->a_0[0].f_28_4);
    ecx = 0xau;
    edx = ((uint32_t)edx & 0xffffff00u) | 4u;
L_1014370e:;
    ((struct o_101436c0_v26 *)eax)->f_0 = 0u;
    ((struct o_101436c0_v26 *)eax)->f_4_2 = (uint16_t)0u;
    ((struct o_101436c0_v26 *)eax)->f_6_2 = (uint16_t)0u;
    ((struct o_101436c0_v26 *)eax)->f_8_2 = (uint16_t)0u;
    ((struct o_101436c0_v26 *)eax)->f_a_2 = (uint16_t)0u;
    ((struct o_101436c0_v26 *)eax)->f_c_2 = (uint16_t)0u;
    ((struct o_101436c0_v26 *)eax)->f_e_2 = (uint16_t)0u;
    ((struct o_101436c0_v26 *)eax)->f_10 = 2u;
    ((struct o_101436c0_v26 *)eax)->f_14 = 0u;
    ((struct o_101436c0_v26 *)eax)->f_1c_1 = (uint8_t)((uint8_t)((uint32_t)edx));
    ((struct o_101436c0_v26 *)eax)->f_18_2 = (uint16_t)0u;
    ((struct o_101436c0_v26 *)eax)->f_1a_2 = (uint16_t)0x27u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_101436c0_v26 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_1014370e;
    }
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10334200;
    param_1->f_168 = (uint8_t)1u;
    param_1->f_169 = (uint8_t)((uint8_t)((uint32_t)edx));
    param_1->f_16a = (uint8_t)7u;
    param_1->f_16b = (uint8_t)0xau;
    param_1->f_16c = (uint8_t)2u;
    param_1->f_16d = (uint8_t)5u;
    param_1->f_16e = (uint8_t)8u;
    param_1->f_16f = (uint8_t)0xbu;
    param_1->f_170 = (uint8_t)3u;
    param_1->f_171 = (uint8_t)6u;
    param_1->f_172 = (uint8_t)9u;
    param_1->f_173 = (uint8_t)0xcu;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_ctor(a0, a1, a2, a3, a4, a5, a6) menu_mp_ctor((struct o_101436c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

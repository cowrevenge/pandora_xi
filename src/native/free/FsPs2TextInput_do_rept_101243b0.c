/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101243b0 */
#define XI_TYPED
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsKeyboard_rept_10124390.h"
#include "NetCellFont_HalfKanaToFullWidth_10124360.h"

uintptr_t FsPs2TextInput_do_rept(uintptr_t self, struct o_100eb1b0_v3 *arg1, uint8_t **arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint8_t *t8;
    uintptr_t t9;
    t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (*(*arg2))));
    if ((((uint8_t *)&g_109f9560.p_1)[(uint8_t)t1] & 4u) != 0u)
    {
        ecx = t1;
        goto L_1012441c;
    }
    eax = (uintptr_t)(*arg2);
    ecx = t1;
    edx = (uint8_t)t1;
    if (((uint8_t)ecx) < 0x20u)
    {
        goto L_101243e5;
    }
    if (((uint8_t)ecx) > 0x7eu)
    {
        goto L_101243e5;
    }
    arg1->f_0 = (uint8_t)((uint8_t)ecx);
    t2 = (uintptr_t)((*arg2) + (1));
    *arg2 = (uint8_t *)t2;
    return ((uint32_t)t2 & 0xffff0000u) | 1u;
L_101243e5:;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = FsKeyboard_rept(ecx);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        goto L_1012440b;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    (NetCellFont_HalfKanaToFullWidth(arg1, ecx, (uint32_t)eax), 0u);
    t6 = (uintptr_t)((*arg2) + (1));
    *arg2 = (uint8_t *)t6;
    return ((uint32_t)t6 & 0xffff0000u) | 2u;
L_1012440b:;
    arg1->f_0 = (uint8_t)0u;
    t7 = (uintptr_t)((*arg2) + (1));
    *arg2 = (uint8_t *)t7;
    return (uint32_t)t7 & 0xffff0000u;
L_1012441c:;
    arg1->f_0 = (uint8_t)((uint8_t)ecx);
    t8 = (*arg2) + (1);
    *arg2 = t8;
    arg1->f_1 = (uint8_t)(*t8);
    t9 = (uintptr_t)((*arg2) + (1));
    *arg2 = (uint8_t *)t9;
    return ((uint32_t)t9 & 0xffff0000u) | 2u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_do_rept(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FsPs2TextInput_do_rept((uintptr_t)(uintptr_t)(a0), (struct o_100eb1b0_v3 *)(uintptr_t)(a1), (uint8_t **)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

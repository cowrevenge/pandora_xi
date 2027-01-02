/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102175c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqWndMainW_ctor_102175c0.h"
#include "FaqWndTextBox_ctor_1021b330.h"
#include "NetCellFont_ClearWords_10126320.h"

void FaqWndMainW_ctor(struct o_102175c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_n22518 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    t3 = FaqWndTextBox_ctor((struct o_1021b330_0 *)(((unsigned char *)param_1 + XI_BY(0x52, 0xa2))));
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = FaqWndTextBox_ctor((struct o_1021b330_0 *)(&param_1->a_0[0].f_60_4));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    ebp = 0x20u;
    edi = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x6e, 0xda)));
L_102175fc:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = FaqWndTextBox_ctor((struct o_1021b330_0 *)((struct o_102175c0_v27 *)edi));
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        edi = (uintptr_t)((((struct o_102175c0_v27 *)edi) + (1)));
        goto L_102175fc;
    }
    *out_eax = eax;
    *out_edx = edx;
    t9 = FaqWndTextBox_ctor((struct o_1021b330_0 *)(((unsigned char *)param_1 + XI_BY(0x22e, 0x45a))));
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    t11 = FaqWndTextBox_ctor((struct o_1021b330_0 *)(&param_1->a_0[3].f_80_4));
    t12 = (uint32_t)(*out_edx);
    eax = t11;
    edx = t12;
    FaqWndTextBox_ctor((struct o_1021b330_0 *)(((unsigned char *)param_1 + XI_BY(0x24a, 0x492))));
    param_1->a_0[0].f_0_4 = (uintptr_t)c_1033bd58;
    param_1->f_2c0 = (uint8_t)0u;
    edi = (uintptr_t)(&param_1->a_2c4[0]);
    eax = 0u;
    ecx = 0x20u;
    while ((uint32_t)ecx)
    {
        ((struct o_102175c0_v51 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    if (!(((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u))
    {
        eax = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_10217663;
    }
    eax = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (ecx == 2u)
    {
        goto L_10217668;
    }
    if (ecx == 3u)
    {
        goto L_10217668;
    }
L_10217663:;
    if (ecx == 2u)
    {
        goto L_10217671;
    }
L_10217668:;
    if (((uint32_t)eax) != 0u)
    {
        goto L_1021769f;
    }
    if (ecx != 3u)
    {
        goto L_1021769f;
    }
L_10217671:;
    eax = (uintptr_t)(((unsigned char *)&param_1->a_0[0].f_78_4 + 2));
    ecx = 0x20u;
L_10217679:;
    ((struct o_102175c0_v61 *)eax)->f_0 = (uint8_t)1u;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)((((struct o_102175c0_v61 *)eax) + (1)));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_10217679;
    }
    param_1->a_0[0].f_5e_1 = (uint8_t)1u;
    param_1->a_0[0].f_6c_1 = (uint8_t)1u;
    param_1->a_0[3].f_7e_1 = (uint8_t)1u;
    param_1->a_0[3].f_8c_1 = (uint8_t)1u;
    param_1->f_256_1 = (uint8_t)1u;
L_1021769f:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_ctor(a0, a1, a2, a3, a4) FaqWndMainW_ctor((struct o_102175c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

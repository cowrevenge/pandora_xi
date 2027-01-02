/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013be50 */
#define XI_TYPED
#include "CTkItemInfo_do_ClearWords_1013be50.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkItemInfo_do_ClearWords(struct o_1013be50_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = param_2;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1u;
    param_1->f_14 = 0u;
    param_1->f_18 = 0u;
    param_1->f_34e = (uint16_t)0u;
    param_1->f_350 = (uint16_t)0u;
    param_1->f_352 = (uint16_t)0u;
    param_1->f_354 = (uint16_t)0u;
    param_1->f_374 = 0u;
    param_1->f_380 = (uint8_t)0u;
    param_1->f_381 = (uint8_t)0u;
    param_1->f_382 = (uint8_t)0u;
    param_1->f_3a7 = (uint8_t)0u;
    param_1->f_0 = (struct o_1002dc10_v2383 *)c_10333ec0;
    *out_edx = edx;
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)param_1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t3 = (*out_edx);
    edx = t3;
    param_1->f_36c = 0u;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_1013bed7;
    }
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (ecx == 2u)
    {
        goto L_1013bedc;
    }
    if (ecx == 3u)
    {
        goto L_1013bedc;
    }
L_1013bed7:;
    if (((int32_t)ecx) > 1)
    {
        goto L_1013bef5;
    }
L_1013bedc:;
    param_1->f_344 = (uint8_t)3u;
    param_1->f_378 = 0u;
    param_1->f_37c = 0u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
L_1013bef5:;
    param_1->f_344 = (uint8_t)4u;
    param_1->f_378 = 0u;
    param_1->f_37c = 0u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_do_ClearWords(a0, a1, a2, a3, a4, a5) CTkItemInfo_do_ClearWords((struct o_1013be50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))

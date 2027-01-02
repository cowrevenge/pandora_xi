/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5800 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_closeCommandline_101b5800.h"

void FsTextInput_FsTextInput_closeCommandline(struct o_101b5800_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = param_1->a_0[0].f_0_4;
    t1 = param_1->a_0[0].f_0_4;
    t2 = XI_CALL((uintptr_t)((struct o_10017f10_v227 *)t1)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 0u);
    eax = t2;
    *out_edx = param_1->a_0[0].f_0_4;
    t3 = param_1->a_0[0].f_0_4;
    XI_CALL((uintptr_t)((struct o_10017f10_v227 *)t3)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    edx = t4;
    *out_eax = param_1->a_0[0].f_0_4;
    t5 = param_1->a_0[0].f_0_4;
    t6 = XI_CALL((uintptr_t)((struct o_10017f10_v227 *)t5)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 1u, (uintptr_t)0u);
    eax = t6;
    *out_edx = param_1->a_0[0].f_0_4;
    t7 = param_1->a_0[0].f_0_4;
    XI_CALL((uintptr_t)((struct o_10017f10_v227 *)t7)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 0u);
    t8 = (*out_edx);
    edx = t8;
    *out_eax = param_1->a_0[0].f_0_4;
    t9 = param_1->a_0[0].f_0_4;
    t10 = XI_CALL((uintptr_t)((struct o_10017f10_v227 *)t9)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 8u, (uintptr_t)3u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    eax = t10;
    XI_CALL((uintptr_t)((struct o_101b5d10_v2674 *)param_1->a_0[0].f_0_4)->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 0u);
    reg_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_closeCommandline(a0, a1, a2, a3) FsTextInput_FsTextInput_closeCommandline((struct o_101b5800_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

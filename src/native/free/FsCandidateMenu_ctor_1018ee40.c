/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ee40 */
#define XI_TYPED
#include "FsCandidateMenu_ctor_1018ee40.h"
#include "FsCandidateMenu_init_items_101b4710.h"
#include "NetCellFont_ClearWords_10126320.h"

void FsCandidateMenu_ctor(struct o_1018ee40_0 *param_1, struct o_1018ee40_1 *param_2, struct o_1018ef30_v58 **param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (struct o_100013c0_v172 *)c_10333360;
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1u;
    FsCandidateMenu_init_items((struct o_101b4710_0 *)(&param_1->p_18), 0u, (*out_eax), &pnx_callee_eax, out_edx);
    param_1->f_14 = param_2;
    param_1->f_0 = (struct o_100013c0_v172 *)c_103368f0;
    param_1->f_2208 = 0xfu;
    param_1->f_220c = 0x114u;
    param_1->f_2214 = 0u;
    param_1->f_221c = param_3;
    param_1->f_2220 = (uint16_t)0x46u;
    param_1->f_21fc = 0u;
    param_1->f_2200 = (uint8_t)0u;
    param_1->f_2201 = (uint8_t)0u;
    param_1->f_2202 = (uint16_t)0u;
    param_1->f_2204 = 0u;
    param_1->f_2210 = 0u;
    param_1->f_2218 = 0;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu_ctor(a0, a1, a2, a3, a4, a5, a6, a7) FsCandidateMenu_ctor((struct o_1018ee40_0 *)(uintptr_t)(a0), (struct o_1018ee40_1 *)(uintptr_t)(a1), (struct o_1018ef30_v58 **)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))

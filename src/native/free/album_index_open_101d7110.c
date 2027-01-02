/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7110 */
#define XI_TYPED
#include "album_index_open_101d7110.h"
#include "Mem_AllocDefault_1002c890.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkAlbum_ctor_101c6e50.h"

void album_index_open(struct o_101d7110_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_101d7110_v23 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    param_1->a_0[0].f_8_4 = 0u;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10338608;
    param_1->a_0[0].f_14_2 = (uint16_t)0u;
    param_1->a_0[0].f_18_2 = (uint16_t)0u;
    param_1->a_0[0].f_1a_2 = (uint16_t)0u;
    param_1->a_0[0].f_16_2 = (uint16_t)0u;
    param_1->a_0[0].f_20_4 = 0u;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = ((struct o_101d7110_v23 *)(XI_AT(-16) Mem_AllocDefault(0x328u, (*out_edx), out_ecx, out_edx)));
    t5 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
    if (((struct o_101d7110_v23 *)eax) == 0)
    {
        goto L_101d7169;
    }
    *out_eax = (uintptr_t)((struct o_101d7110_v23 *)eax);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-16) YkAlbum_ctor((struct o_10010d20_v1456 *)((struct o_101d7110_v23 *)eax), (uintptr_t)(g_1037ce40), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    param_1->a_0[0].f_20_4 = eax;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
L_101d7169:;
    param_1->a_0[0].f_20_4 = 0u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_index_open(a0, a1, a2, a3, a4, a5) (XI_SP(a1) album_index_open((struct o_101d7110_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

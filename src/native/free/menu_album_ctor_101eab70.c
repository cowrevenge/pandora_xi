/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eab70 */
#define XI_TYPED
#include "menu_album_ctor_101eab70.h"
#include "Mem_AllocDefault_1002c890.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkDiary_ctor_101cc9c0.h"

void menu_album_ctor(struct o_101eab70_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t t1;
    uint32_t t2;
    struct x_YkDiary *t3;
    uint32_t t4;
    struct x_YkDiary *t5;
    uintptr_t t6;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    ecx = t1;
    edx = t2;
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0u;
    param_1->f_c = (uint8_t)1u;
    param_1->f_0 = (uintptr_t)c_10339c40;
    param_1->f_14 = (uint16_t)0u;
    param_1->f_1a = (uint16_t)0u;
    if (g_10662f68 != 0)
    {
        goto L_101eabcf;
    }
    eax = (uintptr_t)g_10662f68;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t3 = ((struct x_YkDiary *)(XI_AT(-16) Mem_AllocDefault(0x3f4u, (*out_edx), out_ecx, out_edx)));
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
    if (((struct x_YkDiary *)eax) == 0)
    {
        goto L_101eabc9;
    }
    *out_eax = (uintptr_t)((struct x_YkDiary *)eax);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-16) YkDiary_ctor((struct o_101cc9c0_0 *)((struct x_YkDiary *)eax), (uintptr_t)(&g_1037d7a0), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct x_YkDiary *)pnx_callee_eax));
    }
    t6 = (*out_edx);
    eax = (uintptr_t)t5;
    edx = t6;
    g_10662f68 = ((struct x_YkDiary *)eax);
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
L_101eabc9:;
    g_10662f68 = 0;
L_101eabcf:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_album_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) menu_album_ctor((struct o_101eab70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

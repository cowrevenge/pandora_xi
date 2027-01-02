/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101410d0 */
#define XI_TYPED
#include "menu_do_HaveData_101410d0.h"
#include "CTkLoot_HaveData_1013eff0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsLanguageConfigEngMenu_do_GetHeadPosition_10118ad0.h"
#include "menu_do_RestoreWindow_10141030.h"

uint32_t menu_do_HaveData(uintptr_t self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_101410d0_0 *)self)->f_8 == 0)
    {
        eax = ((struct o_101410d0_0 *)self)->f_8;
        goto L_1014118d;
    }
    eax = ((struct o_101410d0_0 *)self)->f_8;
    if (((int32_t)arg_0x4) < 0)
    {
        goto L_1014118d;
    }
    ebx = arg_0x4;
    if (((int32_t)ebx) > 3)
    {
        goto L_1014118d;
    }
    arg_0x4 = self + 0x1cu;
    eax = self + 0x1cu;
    ecx = self;
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_10141106:;
    if (((struct o_10057fb0_v25934 *)&g_103701a8.a_0[(int32_t)((uint32_t)ebx)])->a_0[(int32_t)esi] == 0xffu)
    {
        goto L_1014115e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10057fb0_v25934 *)&g_103701a8.a_0[(int32_t)((uint32_t)ebx)])->a_0[(int32_t)esi];
    if (((uint8_t)eax) != 7u)
    {
        goto L_10141128;
    }
    *out_eax = eax;
    *out_ecx = g_10578214;
    *out_edx = edx;
    t1 = g_10578214;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (CTkLoot_HaveData(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10141158;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
L_10141128:;
    t5 = (((uint32_t)ecx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_10057fb0_v25934 *)&g_103701a8.a_0[(int32_t)((uint32_t)ebx)])->a_0[(int32_t)esi])))) + 1u;
    *out_edi = edi;
    *out_eax = eax;
    t6 = (XI_AT(-28) FsLanguageConfigEngMenu_do_GetHeadPosition((struct o_101181d0_0 *)((struct o_101410d0_0 *)self)->f_8, t5, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = ((uintptr_t *)arg_0x4);
    *t7 = t6;
    t8 = (uint32_t)((int8_t)((struct o_10057fb0_v25934 *)&g_103701a8.a_0[(int32_t)((uint32_t)ebx)])->a_0[(int32_t)esi]);
    g_103701c8[(int32_t)((uint32_t)edi)] = t8;
    arg_0x4 = (uintptr_t)(t7 + (1));
    eax = t6;
    ecx = (uintptr_t)(t7 + (1));
    edx = t8;
    edi = (uint32_t)edi + 1u;
L_10141158:;
    if (((int32_t)(esi + 1u)) < 8)
    {
        esi = esi + 1u;
        goto L_10141106;
    }
L_1014115e:;
    if (((struct o_101410d0_0 *)self)->f_8 == 0)
    {
        eax = ((struct o_101410d0_0 *)self)->f_8;
    }
    else
    {
        eax = ((struct o_101410d0_0 *)self)->f_8;
        ((struct o_10118db0_1 *)eax)->f_58 = (uint16_t)((uint16_t)edi);
        t9 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10118db0_1 *)((struct o_101410d0_0 *)self)->f_8)->f_4c;
        *out_edx = edx;
        t10 = (XI_AT(-28) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_101410d0_0 *)self)->f_8, 0u, 0u, in_df, t9, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, t9, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    if (edi == 0)
    {
        goto L_1014118d;
    }
    *out_ebp = self;
    *out_eax = eax;
    t12 = (XI_AT(-24) menu_do_RestoreWindow(self, (uint32_t)edi - 1u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t12;
L_1014118d:;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_HaveData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) menu_do_HaveData((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
